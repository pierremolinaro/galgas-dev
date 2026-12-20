//--------------------------------------------------------------------------------------------------
//  Created by Pierre Molinaro on 11/09/2025.
//--------------------------------------------------------------------------------------------------

import SwiftUI
import UniformTypeIdentifiers

//--------------------------------------------------------------------------------------------------

@Observable final class ProjectDocument : Document {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // MODEL
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

//  private var mString = "Hello, world!"
//
//  var string : String { self.mString }
//
//  func setString (_ inString : String) {
//    if self.mString != inString {
//      self.mString = inString
//      self.scheduleAutoSave ()
//    }
//  }

  var mProjectSharedTextModel = SharedTextModel ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // PROPERTIES
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  let mUserInterfaceSetting = UserInterfaceSetting ()

  private(set) var mConfiguration : URLDocumentConfiguration
  @ObservationIgnored private var mSavingTask : Task<Void, Never>? = nil
  private(set) var mEdited = false
  var mIssues : [CompilationIssue] = []

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init (configuration inConfiguration : URLDocumentConfiguration) {
    self.mConfiguration = inConfiguration
//    print ("inConfiguration.fileURL \(inConfiguration.fileURL)")
//    print ("self.mConfiguration.fileURL \(self.mConfiguration.fileURL)")
    if let url = inConfiguration.fileURL {
      self.mProjectSharedTextModel.setScannerFromSourceExtension (url.pathExtension)
    }
//    self.mProjectSharedTextModel.setTextDidChangeCallBack (self.scheduleAutoSave)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  nonisolated func reader (configuration: sending ReadConfiguration) -> sending FileWrapperDocumentReader <String> {
    Task { @MainActor in
      if let url = self.mConfiguration.fileURL {
        self.mProjectSharedTextModel.setScannerFromSourceExtension (url.pathExtension)
      }
    }
    return FileWrapperDocumentReader (configuration) { fileWrapper in
      if let data = fileWrapper.regularFileContents {
        return String (decoding: data, as: UTF8.self)
      }else{
        throw CocoaError (.fileReadCorruptFile)
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  nonisolated func writer (configuration: sending WriteConfiguration) -> sending FileWrapperDocumentWriter<String> {
    FileWrapperDocumentWriter (configuration) { snapshot, _ in
      FileWrapper (regularFileWithContents: Data (snapshot.utf8))
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @MainActor func snapshot (contentType: UTType) async throws -> sending String {
    self.mProjectSharedTextModel.documentString
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @MainActor func apply (snapshot : sending String, previous : sending String?) async throws {
    self.mProjectSharedTextModel.setString (snapshot)
    self.mProjectSharedTextModel.setTextDidChangeCallBack (self.scheduleAutoSave)
    if previous != nil {
      self.scheduleAutoSave ()
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func scheduleAutoSave () {
    self.mSavingTask?.cancel ()
    self.mSavingTask = Task { @MainActor in
      self.mEdited = true
      try? await Task.sleep (for: .seconds (2))
      if !Task.isCancelled, let doc = NSDocumentController.shared.currentDocument {
        doc.save (nil)
        self.mEdited = false
      }
      self.mSavingTask = nil
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func saveNow () {
    if let savingTask = self.mSavingTask {
      savingTask.cancel ()
      let doc = NSDocumentController.shared.currentDocument
      doc?.save (nil)
      self.mEdited = false
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
