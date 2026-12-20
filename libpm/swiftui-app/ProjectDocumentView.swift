//--------------------------------------------------------------------------------------------------

import SwiftUI
import Combine

//--------------------------------------------------------------------------------------------------

struct ProjectDocumentView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State var mSidebarSelectedItem = SidebarSelectedItem.fileList
  @State var mProjectCompiler = ProjectCompiler ()

  let mProjectDocument : ProjectDocument
  @State var mRootDirectoryNode : RootDirectoryNode

  @State private var mSelectedIssue : UUID? = nil

  @AppStorage("compile.log.auto.scroll") private var mCompileLogAutoScroll = true

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // Search
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @AppStorage("search.string") var mSearchString = ""
  @AppStorage("case.sensitive.search") var mCaseSensitiveSearch = true
  @AppStorage("recent.searchs") var mRecentSearchData = Data ()
  @State var mSearchMessage = "No Result"
  @State var mSearchResults : [SearchResultNode] = []
  @State var mSelectedSearchResultID : UUID? = nil
  @State var mSearchResultSections : Set <UUID> = []

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var mRecentSearches : [String] {
    (try? JSONDecoder().decode ([String].self, from: self.mRecentSearchData)) ?? []
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init (projectDocument inDocument : ProjectDocument) {
    self.mProjectDocument = inDocument
    let projectURL : URL? = inDocument.mConfiguration.fileURL
//    let projectSharedTextModel = SharedTextModel ()
//    self.mSharedTextModel = projectSharedTextModel
    let rootDirectoryNode = RootDirectoryNode (
      url: projectURL?.deletingLastPathComponent ().appendingPathComponent ("sources"),
      issues: inDocument.mIssues
    )
    self.mRootDirectoryNode = rootDirectoryNode
//    if let url = projectURL {
//      inDocument.mProjectSharedTextModel.setScanner (scannerFor (extension: url.pathExtension))
//    }
//    projectSharedTextModel.setWriteFileCallback (self.projectDocumentStringDidChange)
//    inDocument.mProjectSharedTextModel.setString (inDocument.string)
    inDocument.mProjectSharedTextModel.setIssues (inDocument.mIssues)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

//  private func projectDocumentStringDidChange (_ inString : String) {
//    self.mProjectDocument.setString (inString)
//  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var body : some View {
    NavigationSplitView () {
      self.sidebarView
      .navigationSplitViewColumnWidth (min: 150, ideal: 250, max: 500)
    }detail: {
      self.detailView
      .toolbar {
         ToolbarItemGroup (placement: .principal) {
           if let fileNodeID = self.mRootDirectoryNode.mSelectedFileNodeID {
             Text (self.mRootDirectoryNode.fileLastPathComponent (forNodeID: fileNodeID)).font (Font (NSFont.titleBarFont(ofSize: 0)))
             if self.mRootDirectoryNode.isFileEdited (forNodeID: fileNodeID) {
               Text (" — Edited").font (Font (NSFont.titleBarFont(ofSize: 0)))
            }
          }
        }
      }
    }
  //--- Compile project
    .onReceive (NotificationCenter.default.publisher (for: Notification.Name.myCompileProjectCommand)) {
      if let projectURL : URL = $0.object as? URL, projectURL == self.mProjectDocument.mConfiguration.fileURL {
        self.compileProject ()
      }
    }
  //--- Save all edited files
    .onReceive (NotificationCenter.default.publisher (for: Notification.Name.mySaveAllCommand)) { _ in
      self.mRootDirectoryNode.saveAllEditedFiles ()
    }
  //--- Show issue in sidebar
    .onReceive (NotificationCenter.default.publisher (for: Notification.Name.myShowIssueInSidebar)) {
      if let issueID = $0.object as? UUID {
        self.mSelectedIssue = issueID
        self.mSidebarSelectedItem = .issues
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @ViewBuilder private var sidebarView : some View {
    VStack {
      Divider ()
      HStack {
        Picker("", selection: self.$mSidebarSelectedItem) {
          ForEach (SidebarSelectedItem.allCases, id: \.self) {
            Image (systemName: $0.systemImageName).tag ($0)
          }
        }.pickerStyle (.segmented)
        Spacer ().frame (width: 6)
      }
      switch self.mSidebarSelectedItem {
      case .fileList :
        VStack {
          Text ("Source files").font (.caption)
          HStack {
            Spacer ().frame (width: 8)
            Button ("Project \(self.mProjectDocument.mConfiguration.fileURL?.lastPathComponent, default: "<nil>")") { self.mRootDirectoryNode.mSelectedFileNodeID = nil }
            if self.mProjectDocument.mEdited {
              Text ("●")
            }
            Spacer ()
          }
          ScrollViewReader { (proxy : ScrollViewProxy) in
            List (selection: self.$mRootDirectoryNode.mSelectedFileNodeID) {
              ForEach (self.$mRootDirectoryNode.mChildren, id: \.id) { child in
                SourceFileNodeView (node: child, selection: self.$mRootDirectoryNode.mSelectedFileNodeID)
              }
            }
            .onAppear { proxy.scrollTo (self.mRootDirectoryNode.mSelectedFileNodeID)  }
            .onChange (of: self.mRootDirectoryNode.mSelectedFileNodeID) { self.fileSelectionDidChange (proxy) }
            .listStyle (.sidebar)
            .frame (minWidth: 400, minHeight: 500)
          }
        }
      case .compileLog :
        Text ("Compile log").font (.caption)
        Toggle ("Auto Scroll", isOn: self.$mCompileLogAutoScroll).controlSize (.small)
        CompileLogView (
          attributedString: self.mProjectCompiler.compileLog,
          autoScroll: self.mCompileLogAutoScroll
        )
      case .issues:
        Text ("Issues").font (.caption)
        if self.mProjectDocument.mIssues.isEmpty {
          Text ("No Issue").frame (maxHeight: .infinity).foregroundStyle (.secondary)
        }else{
          List (self.mProjectDocument.mIssues, id: \.id, selection: self.$mSelectedIssue) { issue in
            Button {
              self.mSelectedIssue = issue.id
              self.showSelectedIssueInSource ()
            } label: {
              issue.view ().frame (maxWidth: .infinity, alignment: .leading)
            }
            .buttonStyle (.plain)
          }
        }
      case .search:
        self.searchViewForSidebar ()
      }
    }
//    .toolbar (removing: .sidebarToggle)
    .toolbar { self.sidebarViewToolbar () }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func showSelectedIssueInSource () {
    DispatchQueue.main.async {
      if let selectedIssueID = self.mSelectedIssue,
        let idx = self.mProjectDocument.mIssues.firstIndex (where: { $0.id == selectedIssueID }) {
        let fileURL = self.mProjectDocument.mIssues [idx].fileURL
        if fileURL == self.mProjectDocument.mConfiguration.fileURL {
          self.mRootDirectoryNode.mSelectedFileNodeID = nil // Affiche le projet
        }else{
          self.mRootDirectoryNode.mSelectedFileNodeID = SourceFileNodeID (url: fileURL)
        }
        ScrollSourceToLineNotification.notify (location: self.mProjectDocument.mIssues [idx].mStartLocation)
      }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @ViewBuilder private func sidebarViewToolbar () -> some View {
    if self.mProjectCompiler.isCompilingProject {
      ProgressView ().progressViewStyle (.circular).controlSize (.small)
    }else{
      Button (action: self.compileProject) { Label ("Compile", systemImage: "hammer") }
      .help (LocalizedStringKey ("Compile the project"))
    }
    Button (action: self.mProjectCompiler.cancelCompilation) { Label ("Stop", systemImage: "stop.circle") }
    .help (LocalizedStringKey ("Cancel compilation"))
    .disabled (!self.mProjectCompiler.isCompilingProject)
    if self.mProjectCompiler.errorCount > 0 {
      Text ("⚠\(self.mProjectCompiler.errorCount)").foregroundColor(.red).bold()
    }
    if self.mProjectCompiler.warningCount > 0 {
      Text ("⚠\(self.mProjectCompiler.warningCount)").foregroundColor(.orange).bold()
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @ViewBuilder private var detailView : some View {
    if let fileNodeID = self.mRootDirectoryNode.mSelectedFileNodeID {
      if let stm = self.mRootDirectoryNode.findOrAddSourceText (forNodeID: fileNodeID) {
        TextSyntaxColoringView (
          model: stm,
          issueArray: self.mProjectDocument.mIssues,
          url: self.mRootDirectoryNode.fileURL (forID: fileNodeID),
          populateContextualMenuCallBack: { self.populate (contextualMenu: $0, forString: $1, withIndexingTitles: $2) }
        )
        .id (fileNodeID) // Force le rafraîchissement à chaque changement de fileNodeID
      }else{
        EmptyView ()
      }
    }else{ // Edit project file
      TextSyntaxColoringView (
        model: self.mProjectDocument.mProjectSharedTextModel,
        issueArray: self.mProjectDocument.mIssues,
        url: self.mProjectDocument.mConfiguration.fileURL,
        populateContextualMenuCallBack: { self.populate (contextualMenu: $0, forString: $1, withIndexingTitles: $2) }
      )
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private func fileSelectionDidChange (_ inProxy : ScrollViewProxy) {
    if let selectedID = self.mRootDirectoryNode.mSelectedFileNodeID {
      DispatchQueue.main.async { inProxy.scrollTo (selectedID, anchor: nil) }
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  enum SidebarSelectedItem : CaseIterable {
    case fileList, compileLog, issues, search

    var systemImageName : String {
      switch self {
      case .fileList: return "folder"
      case .compileLog: return "hammer"
      case .issues: return "exclamationmark.triangle"
      case .search: return "magnifyingglass"
      }
    }

  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
