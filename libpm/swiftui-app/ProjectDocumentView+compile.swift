//--------------------------------------------------------------------------------------------------
//  Created by Pierre Molinaro on 18/01/2026.
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

extension ProjectDocumentView {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func compileProject () {
    self.mRootDirectoryNode.saveAllEditedFiles ()
    self.mProjectDocument.saveNow ()
    self.mSidebarSelectedItem = SidebarSelectedItem.compileLog
    self.mProjectDocument.mIssues.removeAll ()
    if let projectFileURL = self.mProjectDocument.mConfiguration.fileURL {
      Task { @MainActor in
        try? await Task.sleep (for: .seconds (0.1)) // Pour laisser le temps au projet d'être sauvegardé
        self.mProjectCompiler.compile (
          projectURL: projectFileURL,
          appendIssueCallBack: { self.mProjectDocument.mIssues.append ($0) }
        )
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
