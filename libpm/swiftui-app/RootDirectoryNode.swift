//--------------------------------------------------------------------------------------------------
//  Created by Pierre Molinaro on 23/10/2025.
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

@Observable final class RootDirectoryNode {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var mProjectURL : URL?
  var mChildren : [SourceFileNode]
  var mSelectedFileNodeID : SourceFileNodeID? = nil
  private var mStream : FSEventStreamRef? = nil

  private var mIssues : [CompilationIssue]

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init (url inURL : URL?,
        issues inIssues : [CompilationIssue]) {
    self.mProjectURL = inURL
    self.mChildren = []
    self.mIssues = inIssues
    noteObjectAllocation (self)
    self.loadChildren ()
    self.startMonitoring ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @MainActor deinit { // Stop monitoring
    self.stopMonitoring ()
    noteObjectDeallocation (self)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  fileprivate func loadChildren () {
    guard let projectURL = self.mProjectURL else { return }
    let fm = FileManager ()
    if let contents = try? fm.contentsOfDirectory (
        at: projectURL,
        includingPropertiesForKeys: nil,
        options: [.skipsHiddenFiles]
      ) {
      let sortedContents = contents.sorted {
        $0.lastPathComponent.localizedCompare ($1.lastPathComponent) == .orderedAscending
      }
      self.mChildren = sortedContents.map { SourceFileNode (url: $0, rootNode: self) }
    }else{
      self.mChildren = []
    }
    var nodeIDSet = Set <SourceFileNodeID> ()
    self.buildNodeIDSet (&nodeIDSet)
    if let fileNodeID = self.mSelectedFileNodeID, !nodeIDSet.contains (fileNodeID) {
      self.mSelectedFileNodeID = nil
    }
    for nodeID in self.mSourceTextDictionary.keys {
      if !nodeIDSet.contains (nodeID) {
        self.mSourceTextDictionary [nodeID] = nil
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func loadChildrenAndSelect (_ inNodeID : SourceFileNodeID) {
    self.loadChildren ()
    self.mSelectedFileNodeID = inNodeID
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func buildNodeIDSet (_ ioNodeIDSet : inout Set <SourceFileNodeID>) {
    for child in self.mChildren {
      child.buildNodeIDSet (&ioNodeIDSet)
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mEventStreamCallback : FSEventStreamCallback = { streamRef, clientCallbackInfo, numEvents, eventPathsPtr, eventFlags, _ in
    guard let info = clientCallbackInfo else { return }
    let watcher = Unmanaged <RootDirectoryNode>.fromOpaque (info).takeUnretainedValue ()
    watcher.loadChildren ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func startMonitoring () {
    guard let projectURL = self.mProjectURL else { return }
  //--- Use an FSEvent for tracking Canari System Library changes
    let pathsToWatch : [String] = [projectURL.path]
  //--- Latency
    let latency : CFTimeInterval = 0.25 // Latency in seconds
    var context = FSEventStreamContext ()
    context.info = UnsafeMutableRawPointer (Unmanaged.passUnretained (self).toOpaque ())
  //--- Flags
    let streamCreationFlags = FSEventStreamCreateFlags (
      kFSEventStreamCreateFlagFileEvents // Pour les événements de fichiers
    )
  //--- Créer un flux d'événements pour chaque répertoire à surveiller
    self.mStream = FSEventStreamCreate (
      kCFAllocatorDefault,
      self.mEventStreamCallback,
      &context,
      pathsToWatch as CFArray,
      FSEventStreamEventId (kFSEventStreamEventIdSinceNow),
      latency,
      streamCreationFlags
    )
  //-- Lancer le flux d'événements sur le thread principal
    FSEventStreamSetDispatchQueue (self.mStream!, DispatchQueue.main)
    FSEventStreamStart (self.mStream!)
//    print ("Surveillance démarrée")
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func stopMonitoring () {
    if let stream = self.mStream  {
      FSEventStreamStop (stream)
      FSEventStreamInvalidate (stream)
      self.mStream = nil
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func fileURL (forID inID : SourceFileNodeID) -> URL? {
    for child in self.mChildren {
      if let url = child.fileURL (forID: inID) {
        return url
      }
    }
    return nil
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //MARK: Directory expansion
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mExpandedDictionary : [SourceFileNodeID : Bool] = [:]

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func setExpanded (_ inExpanded : Bool, forDirectoryID inID : SourceFileNodeID) {
    self.mExpandedDictionary [inID] = inExpanded
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func isExpanded (forDirectoryID inID : SourceFileNodeID) -> Bool {
    return self.mExpandedDictionary [inID] ?? false
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //MARK: Source text dictionary
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mSourceTextDictionary : [SourceFileNodeID : SharedTextModel] = [:]

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func findOrAddSourceText (forNodeID inID : SourceFileNodeID) -> SharedTextModel? {
    if let stm = self.mSourceTextDictionary [inID] {
      return stm
    }else if let fileURL = self.fileURL (forID: inID),
             let data = try? Data (contentsOf: fileURL),
             let str = String (data: data, encoding: .utf8) {
      let stm = SharedTextModel ()
      stm.setFileURLGetter { fileURL }
      stm.setScanner (scannerFor (extension: fileURL.pathExtension))
      stm.setWriteFileCallback { str in self.scheduleSave (forNodeID: inID, contents: str) }
      stm.setString (str)
      stm.setIssues (self.mIssues)
      self.mSourceTextDictionary [inID] = stm
      return stm
    }else{
      return nil
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func fileLastPathComponent (forNodeID inID : SourceFileNodeID) -> String {
    if let fileURL = self.fileURL (forID: inID) {
      fileURL.lastPathComponent
    }else{
      "?"
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //  Saving
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mScheduledSaveDictionary : [SourceFileNodeID : String] = [:]
  @ObservationIgnored private var mSavingTask = [SourceFileNodeID : Task<Void, Never>] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func scheduleSave (forNodeID inID : SourceFileNodeID, contents inString : String) {
    if self.mScheduledSaveDictionary [inID] == nil {
      Task { @MainActor in
        self.mSavingTask [inID]?.cancel ()
        self.mSavingTask [inID] = Task { @MainActor in
          try? await Task.sleep (for: .seconds (AUTOMATIC_SAVE_DELAY))
          if !Task.isCancelled {
            self.saveFile (forNodeID: inID)
          }
          self.mSavingTask [inID] = nil
        }
      }
//      DispatchQueue.main.asyncAfter (deadline: .now () + AUTOMATIC_SAVE_DELAY) {
//        self.saveFile (forNodeID: inID)
//      }
    //--- Trigger a change for updating file saving status
      self.mSelectedFileNodeID = self.mSelectedFileNodeID
      self.mScheduledSaveDictionary [inID] = inString
      let keySet = Set (self.mScheduledSaveDictionary.keys)
      for i in 0 ..< self.mChildren.count {
        self.mChildren [i].propagateFileEditionState (keySet)
      }
    }else{
      self.mScheduledSaveDictionary [inID] = inString
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func saveFile (forNodeID inID : SourceFileNodeID) {
    if let fileURL = self.fileURL (forID: inID),
       let str = self.mScheduledSaveDictionary [inID],
       let data = str.data (using: .utf8) {
      try? data.write (to: fileURL)
    }
    self.mScheduledSaveDictionary [inID] = nil
    let keySet = Set (self.mScheduledSaveDictionary.keys)
    for i in 0 ..< self.mChildren.count {
      self.mChildren [i].propagateFileEditionState (keySet)
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func isFileEdited (forNodeID inID : SourceFileNodeID) -> Bool {
    return self.mScheduledSaveDictionary [inID] != nil
  }


  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func saveAllEditedFiles () {
  //--- Save project ?

  //--- Save all edited files
    for (fileID, str) in self.mScheduledSaveDictionary {
      if let fileURL = self.fileURL (forID: fileID),
         let data = str.data (using: .utf8) {
        try? data.write (to: fileURL)
      }
    }
    self.mScheduledSaveDictionary.removeAll ()
    for i in 0 ..< self.mChildren.count {
      self.mChildren [i].propagateFileEditionState (Set ())
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @objc func indexingContextualMenuAction (_ inSender : Any?) {
    if let menuItem = inSender as? NSMenuItem,
       let reference = menuItem.representedObject as? String {
      let components = reference.split (separator: ":")
      let location = Int (components [2])!
      let sourceURL = URL (fileURLWithPath: String (components [4]))
      let sourceFileNodeID = SourceFileNodeID (url: sourceURL)
      self.mSelectedFileNodeID = sourceFileNodeID
      ScrollSourceToLineNotification.notify (location: location)
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
