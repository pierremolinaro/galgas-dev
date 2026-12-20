//--------------------------------------------------------------------------------------------------
//  Created by Pierre Molinaro on 11/01/2026.
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

struct ProjectWindowManagerView : View {

 // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mProjectDocument : ProjectDocument
  @State private var mInitialResizingDone = false

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init (projectDocument inDocument : ProjectDocument) {
    self.mProjectDocument = inDocument
    inDocument.mProjectSharedTextModel.setScannerFromSourceExtension (inDocument.mConfiguration.fileURL?.pathExtension)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var body : some View {
    ProjectDocumentView (projectDocument: self.mProjectDocument)
    .focusedSceneValue (
      \.activeDocument,
      ActiveDocumentFocusedValue (projectURL: self.mProjectDocument.mConfiguration.fileURL)
    )
    .onAppear { self.resizeOnceAndInstallFrameObservers () }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func resizeOnceAndInstallFrameObservers () {
    if !self.mInitialResizingDone {
      self.mInitialResizingDone = true
      if let projectFileURL = self.mProjectDocument.mConfiguration.fileURL {
        let guiSettingsURL = projectFileURL
          .deletingLastPathComponent ()
          .appendingPathComponent ("build")
          .appendingPathComponent ("helpers")
          .appendingPathComponent ("gui-settings.json")
        self.mProjectDocument.mUserInterfaceSetting.setProjectSettingsURL (guiSettingsURL)
      }
      if let window = NSApplication.shared.windows.first (where: { $0.isKeyWindow }) {
      //--- Apply document setting
        if let r = self.mProjectDocument.mUserInterfaceSetting.projectWindowFrame {
          window.setFrame (r, display: true)
        }
      //--- Add window frame change observers
        NotificationCenter.default.addObserver (
          self.mProjectDocument.mUserInterfaceSetting,
          selector: #selector (UserInterfaceSetting.projectWindowFrameDidChange (_:)),
          name: NSWindow.didResizeNotification,
          object: window
        )
        NotificationCenter.default.addObserver (
          self.mProjectDocument.mUserInterfaceSetting,
          selector: #selector (UserInterfaceSetting.projectWindowFrameDidChange (_:)),
          name: NSWindow.didMoveNotification,
          object: window
        )
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

//  func guiSettingsURL () -> URL {
//    return self.mProjectFileURL
//      .deletingLastPathComponent ()
//      .appendingPathComponent ("build")
//      .appendingPathComponent ("helpers")
//      .appendingPathComponent ("gui-settings.json")
//  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
