//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
//   LEXIQUE projectComponentScanner
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

class ScannerFor_projectComponentScanner : AbstractScanner {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mDebug = false
  private let mVerboseDebug = false
  private var mTokenArray = [LexicalToken] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func popUpDefinitionList () -> [[UInt16]] {
    return gPopUpData_projectComponentScanner
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func lineComment () -> String? {
    return gLineComment_projectComponentScanner
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func selectionRange (forProposedRange inProposedSelectionRange : NSRange,
                                granularity inGranularity : NSSelectionGranularity,
                                nsTextViewComputedRange inTextViewComputedRange : NSRange) -> NSRange {
    var result = inTextViewComputedRange
    switch inGranularity {
    case .selectByCharacter :
      ()
    case .selectByWord :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found, self.atomicSelectionFor (token: token.tokenCode) {
          result = tokenRange
        }
      }
    case .selectByParagraph :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found {
          result = tokenRange
        }
      }
    @unknown default:
      ()
    }
    return result
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Scanner
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mLexicalAttribute_bigintValue : String = ""
  private var mLexicalAttribute_charValue : UInt32 = 0
  private var mLexicalAttribute_tokenString : String = ""
  private var mLexicalAttribute_uint32value : UInt32 = 0

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func lexiqueIdentifier () -> String {
    return projectComponentScanner_lexiqueIdentifier ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func isTemplateLexique () -> Bool {
    return false
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func terminalVocabularyCount () -> Int {
    return 28
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func styleIndexFor (token inTokenIndex : UInt16) -> UInt8 {
    let kTerminalSymbolStyles : [UInt8] = [
      0, // Default
      0, // 1 : projectComponentScanner_1_identifier
      6, // 2 : projectComponentScanner_1_literalInt
      8, // 3 : projectComponentScanner_1__27_char_27_
      12, // 4 : projectComponentScanner_1_comment
      12, // 5 : projectComponentScanner_1_commentMark
      9, // 6 : projectComponentScanner_1__22_string_22_
      11, // 7 : projectComponentScanner_1__23_macAppBundleBaseName
      11, // 8 : projectComponentScanner_1__23_codeblocks_2D_linux_33__32_
      11, // 9 : projectComponentScanner_1__23_codeblocks_2D_linux_36__34_
      11, // 10 : projectComponentScanner_1__23_codeblocks_2D_windows
      11, // 11 : projectComponentScanner_1__23_libpmCustomPath
      11, // 12 : projectComponentScanner_1__23_productName
      11, // 13 : projectComponentScanner_1__23_version
      11, // 14 : projectComponentScanner_1__23_macCodeSign
      11, // 15 : projectComponentScanner_1__23_makefile_2D_macosx
      11, // 16 : projectComponentScanner_1__23_makefile_2D_unix
      11, // 17 : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx
      11, // 18 : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx
      11, // 19 : projectComponentScanner_1__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx
      11, // 20 : projectComponentScanner_1__23_makefile_2D_win_33__32__2D_on_2D_macosx
      11, // 21 : projectComponentScanner_1__23_macSwiftApp
      11, // 22 : projectComponentScanner_1__23_lexical_2D_style
      11, // 23 : projectComponentScanner_1__23_bool_2D_build_2D_option
      11, // 24 : projectComponentScanner_1__23_string_2D_build_2D_option
      11, // 25 : projectComponentScanner_1__23_u_33__32__2D_build_2D_option
      2, // 26 : projectComponentScanner_1__2E_
      2, // 27 : projectComponentScanner_1__3A_
      2, // 28 : projectComponentScanner_1__2D__3E_
      13, // 29 : projectComponentScanner_2_ERROR
      14  // 30 : projectComponentScanner_2_TEMPLATE
    ]
    return kTerminalSymbolStyles [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func atomicSelectionFor (token inTokenIndex : UInt16) -> Bool {
    let kTerminalAtomicSelection : [Bool] = [
      false, // Default
      true, // 1 : projectComponentScanner_1_identifier
      true, // 2 : projectComponentScanner_1_literalInt
      true, // 3 : projectComponentScanner_1__27_char_27_
      false, // 4 : projectComponentScanner_1_comment
      false, // 5 : projectComponentScanner_1_commentMark
      false, // 6 : projectComponentScanner_1__22_string_22_
      true, // 7 : projectComponentScanner_1__23_macAppBundleBaseName
      true, // 8 : projectComponentScanner_1__23_codeblocks_2D_linux_33__32_
      true, // 9 : projectComponentScanner_1__23_codeblocks_2D_linux_36__34_
      true, // 10 : projectComponentScanner_1__23_codeblocks_2D_windows
      true, // 11 : projectComponentScanner_1__23_libpmCustomPath
      true, // 12 : projectComponentScanner_1__23_productName
      true, // 13 : projectComponentScanner_1__23_version
      true, // 14 : projectComponentScanner_1__23_macCodeSign
      true, // 15 : projectComponentScanner_1__23_makefile_2D_macosx
      true, // 16 : projectComponentScanner_1__23_makefile_2D_unix
      true, // 17 : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx
      true, // 18 : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx
      true, // 19 : projectComponentScanner_1__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx
      true, // 20 : projectComponentScanner_1__23_makefile_2D_win_33__32__2D_on_2D_macosx
      true, // 21 : projectComponentScanner_1__23_macSwiftApp
      true, // 22 : projectComponentScanner_1__23_lexical_2D_style
      true, // 23 : projectComponentScanner_1__23_bool_2D_build_2D_option
      true, // 24 : projectComponentScanner_1__23_string_2D_build_2D_option
      true, // 25 : projectComponentScanner_1__23_u_33__32__2D_build_2D_option
      true, // 26 : projectComponentScanner_1__2E_
      true, // 27 : projectComponentScanner_1__3A_
      true, // 28 : projectComponentScanner_1__2D__3E_
      false, // 29 : projectComponentScanner_2_ERROR
      false  // 30 : projectComponentScanner_2_TEMPLATE
    ]
    return kTerminalAtomicSelection [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func indexingTitles () -> [String] {

    return []
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final var mLexicalStyleSnapShot = LexicalStyleSnapShot ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalColoringAfterUserDefaultChange (textStorage inTextStorage : NSTextStorage) {
    if self.mDebug { Swift.print ("performLexicalColoringAfterUserDefaultChange") }
    let start = Date ()
    if stylesDidChange (&self.mLexicalStyleSnapShot) {
      let nsString = inTextStorage.string as NSString
      let fullRange = NSRange (location: 0, length: nsString.length)
    //---- Apply default attributes
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      inTextStorage.font = defaultFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      inTextStorage.setAttributes (defaultAttributes, range: fullRange)
    //--- Apply styles
      for token in self.mTokenArray {
        let idx = Int (self.styleIndexFor (token: token.tokenCode))
        if idx > 0, idx < (self.mLexicalStyleSnapShot.mAttributeArray.count - 1),
           let attributes = self.mLexicalStyleSnapShot.mAttributeArray [idx - 1] {
          inTextStorage.addAttributes (attributes, range: token.range)
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  done: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalAnalysisAndColoring (textStorage inTextStorage : NSTextStorage,
                                                   editedRange inEditedRange : NSRange,
                                                   changeInLength inDelta : Int,
                                                   popMenuItems ioPopupMenuItems : inout [IdentifiableAttributedString]) {
    if self.mDebug { Swift.print ("performLexicalAnalysisAndColoring \(inEditedRange), delta \(inDelta), \(self.mTokenArray.count) tokens") }
    let nsString = inTextStorage.string as NSString
  //---
    var savedTokenCount = 0
    var found = false
    while savedTokenCount < self.mTokenArray.count, !found {
      if self.mTokenArray [savedTokenCount].range.upperBound < inEditedRange.location {
        savedTokenCount += 1
      }else{
        found = true
      }
    }
    if self.mDebug { Swift.print ("  savedTokenCount \(savedTokenCount), currently \(self.mTokenArray.count) tokens") }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end: \(self.mTokenArray.count) tokens") }
  //--- Translater les tokens suivants
    var i = savedTokenCount + 1
    while i < self.mTokenArray.count {
      let token = self.mTokenArray [i]
      let newToken = LexicalToken (
        range: NSRange (location: token.range.location + inDelta, length: token.range.length),
        tokenCode: token.tokenCode,
        templateDelimiterIndex: token.templateDelimiterIndex
      )
      self.mTokenArray [i] = newToken
      i += 1
    }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end, after delta correction: \(self.mTokenArray.count) tokens") }
  //--- Perform lexical analysis
    let start = Date ()
    if savedTokenCount == 0 {
      self.resetScannerLocation (withString: nsString)
    }else{
      self.resetScanner (
        withString: nsString,
        location: self.mTokenArray [savedTokenCount-1].range.upperBound,
        templateDelimiterIndex : self.mTokenArray [savedTokenCount-1].templateDelimiterIndex
      )
    }
    if self.mDebug { Swift.print ("  Scanning start location: \(self.currentLocation)") }
    var stop = false
    var insertionIndex = savedTokenCount
    while self.currentLocation < nsString.length, !stop {
      let token : LexicalToken = self.parseLexicalTokenForLexicalColoring ()
      if token.tokenCode > 0 { // For eliminating separators
        if self.mVerboseDebug { Swift.print ("  -> new token \(token.range) '\(nsString.substring (with: token.range))'") }
      //--- Eliminate previous tokens before new token location
        if insertionIndex < self.mTokenArray.count,
              self.mTokenArray [insertionIndex] == token,
              token.range.location > inEditedRange.upperBound {
          if self.mVerboseDebug { Swift.print ("    stop at \(insertionIndex)") }
          stop = true
        }else{
          while insertionIndex < self.mTokenArray.count,
                self.mTokenArray [insertionIndex].range.lowerBound <= token.range.location {
            if self.mVerboseDebug { Swift.print ("    remove token \(self.mTokenArray [insertionIndex].range) at \(insertionIndex)") }
            self.mTokenArray.remove (at: insertionIndex)
          }
          if insertionIndex == self.mTokenArray.count {
            if self.mVerboseDebug { Swift.print ("    append token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.append (token)
            insertionIndex += 1
          }else{
            if self.mVerboseDebug {  Swift.print ("    insert token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.insert (token, at: insertionIndex)
            insertionIndex += 1
          }
        }
      }
    }
    if self.mDebug { Swift.print ("  Lexical analysis time: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  //---- Apply default attributes
    let modificationStart = min (inEditedRange.location, (savedTokenCount == 0)
      ? 0
      : self.mTokenArray [savedTokenCount - 1].range.upperBound)
    let modificationEnd = max (inEditedRange.upperBound, (insertionIndex == self.mTokenArray.count)
       ? nsString.length
       : self.mTokenArray [insertionIndex].range.upperBound
    )
    if self.mDebug { Swift.print ("  Attributes will change from char index \(modificationStart) to \(modificationEnd)") }
    let start2 = Date ()
    if modificationStart < modificationEnd {
      let modifiedRange = NSRange (location: modificationStart, length: modificationEnd - modificationStart)
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      if self.mVerboseDebug { Swift.print ("Apply default attributes \(modifiedRange)") }
      inTextStorage.setAttributes (defaultAttributes, range: modifiedRange)
    //--- Apply styles
      var idx = 0
      stop = false
      while idx < self.mTokenArray.count, !stop { // Apply token styles
        let token = self.mTokenArray [idx]
        idx += 1
        if token.range.lowerBound >= modifiedRange.upperBound {
          stop = true
        }else if token.range.upperBound > modifiedRange.lowerBound {
          let styleIndex = Int (self.styleIndexFor (token: token.tokenCode))
          if styleIndex > 0, styleIndex < (self.mLexicalStyleSnapShot.mAttributeArray.count - 1),
             let attributes = self.mLexicalStyleSnapShot.mAttributeArray [styleIndex - 1] {
            inTextStorage.addAttributes (attributes, range: token.range)
          }
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  Adding attributes: \(Int (Date ().timeIntervalSince (start2) * 1000.0)) ms") }
    ioPopupMenuItems = self.updateEntryPopUpButtons (self.mTokenArray)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Lexical analysis
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func parseLexicalTokenForLexicalColoring () -> LexicalToken {
    var loop = true
    var scanningOk = true
    self.mLexicalAttribute_bigintValue = ""
    self.mLexicalAttribute_charValue = 0
    self.mLexicalAttribute_tokenString = ""
    self.mLexicalAttribute_uint32value = 0
    var tokenCode : UInt16 = 0
    let startLocation = self.currentLocation
    if scanningOk && (self.testForChar_isUnicodeLetter () || self.testForInputChar (95)) {
      while (loop && scanningOk) {
        scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
        if scanningOk && (self.testForChar_isUnicodeLetter () || self.testForInputChar (95) || self.testForInput (fromChar: 48, toChar:57)) {
        }else{
          loop = false
        }
      }
      loop = true
      tokenCode = projectComponentScanner_1_identifier
    }else if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
      scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
          scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
        }else if scanningOk && (self.testForInputChar (95)) {
        }else{
          loop = false
        }
      }
      loop = true
      scanner_cocoa_routine_convertDecimalStringIntoBigInt (&scanningOk, mLexicalAttribute_tokenString, &self.mLexicalAttribute_bigintValue)
      tokenCode = projectComponentScanner_1_literalInt
    }else if scanningOk && (self.testForInputChar (35)) {
      if scanningOk && (self.testForChar_isUnicodeLetter ()) {
        while (loop && scanningOk) {
          scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
          if scanningOk && (self.testForChar_isUnicodeLetter () || self.testForInputChar (45) || self.testForInput (fromChar: 48, toChar:57)) {
          }else{
            loop = false
          }
        }
        loop = true
      }else{
        scanningOk = false
      }
      if (tokenCode == 0) {
        tokenCode = search_into_projectComponentScanner_attributeKeyWordList (mLexicalAttribute_tokenString) ;
      }
      if tokenCode == 0 {
        scanningOk = false
      }
    }else if scanningOk && (self.testForInputChar (39)) {
      if scanningOk && (self.testForInputChar (92)) {
        if scanningOk && (self.testForInputChar (102)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 12)
        }else if scanningOk && (self.testForInputChar (110)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 10)
        }else if scanningOk && (self.testForInputChar (114)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 13)
        }else if scanningOk && (self.testForInputChar (116)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 9)
        }else if scanningOk && (self.testForInputChar (118)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 11)
        }else if scanningOk && (self.testForInputChar (92)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 92)
        }else if scanningOk && (self.testForInputChar (48)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 0)
        }else if scanningOk && (self.testForInputChar (39)) {
          scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, 39)
        }else if scanningOk && (self.testForInputChar (117)) {
          if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
            scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
            if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
              scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
              if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                  scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                  scanner_cocoa_routine_convertU32ToUnicodeChar (&scanningOk, &self.mLexicalAttribute_uint32value, &self.mLexicalAttribute_charValue)
                }else{
                  scanningOk = false
                }
              }else{
                scanningOk = false
              }
            }else{
              scanningOk = false
            }
          }else{
            scanningOk = false
          }
        }else if scanningOk && (self.testForInputChar (85)) {
          if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
            scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
            if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
              scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
              if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                  scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                  if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                    scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                    if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                      scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                      if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                        scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                        if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                          scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                          scanner_cocoa_routine_convertU32ToUnicodeChar (&scanningOk, &self.mLexicalAttribute_uint32value, &self.mLexicalAttribute_charValue)
                        }else{
                          scanningOk = false
                        }
                      }else{
                        scanningOk = false
                      }
                    }else{
                      scanningOk = false
                    }
                  }else{
                    scanningOk = false
                  }
                }else{
                  scanningOk = false
                }
              }else{
                scanningOk = false
              }
            }else{
              scanningOk = false
            }
          }else{
            scanningOk = false
          }
        }else{
          scanningOk = false
        }
      }else if scanningOk && (self.testForInput (fromChar: 32, toChar:65533)) {
        scanner_cocoa_routine_enterCharacterIntoCharacter (&scanningOk, &self.mLexicalAttribute_charValue, self.previousChar)
      }else{
        scanningOk = false
      }
      if scanningOk && (self.testForInputChar (39)) {
        tokenCode = projectComponentScanner_1__27_char_27_
      }else{
        scanningOk = false
      }
    }else if scanningOk && (self.testForInputString ("//", advance: true)) {
      if scanningOk && (self.testForInputChar (33)) {
        while (loop && scanningOk) {
          if scanningOk && (self.testForInput (fromChar: 1, toChar:9) || self.testForInputChar (11) || self.testForInputChar (12) || self.testForInput (fromChar: 14, toChar:65533)) {
          }else{
            loop = false
          }
        }
        loop = true
        tokenCode = projectComponentScanner_1_commentMark
      }else{
        while (loop && scanningOk) {
          if scanningOk && (self.testForInput (fromChar: 1, toChar:9) || self.testForInputChar (11) || self.testForInputChar (12) || self.testForInput (fromChar: 14, toChar:1114111)) {
          }else{
            loop = false
          }
        }
        loop = true
        tokenCode = projectComponentScanner_1_comment
      }
    }else if scanningOk && self.testForInputString ("->", advance: true) {
      tokenCode = projectComponentScanner_1__2D__3E_
    }else if scanningOk && self.testForInputString (":", advance: true) {
      tokenCode = projectComponentScanner_1__3A_
    }else if scanningOk && self.testForInputString (".", advance: true) {
      tokenCode = projectComponentScanner_1__2E_
    }else if scanningOk && (self.testForInputChar (34)) {
      while (loop && scanningOk) {
        if scanningOk && (self.testForInputChar (92)) {
          if scanningOk && (self.testForInputChar (102)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 12)
          }else if scanningOk && (self.testForInputChar (110)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 10)
          }else if scanningOk && (self.testForInputChar (114)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 13)
          }else if scanningOk && (self.testForInputChar (116)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 9)
          }else if scanningOk && (self.testForInputChar (118)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 11)
          }else if scanningOk && (self.testForInputChar (92)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 92)
          }else if scanningOk && (self.testForInputChar (34)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 34)
          }else if scanningOk && (self.testForInputChar (39)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 39)
          }else if scanningOk && (self.testForInputChar (63)) {
            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 63)
          }else if scanningOk && (self.testForInputChar (117)) {
            if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
              scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
              if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                  scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                  if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                    scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                    scanner_cocoa_routine_convertU32ToUnicodeChar (&scanningOk, &self.mLexicalAttribute_uint32value, &self.mLexicalAttribute_charValue)
                    scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, mLexicalAttribute_charValue)
                  }else{
                    scanningOk = false
                  }
                }else{
                  scanningOk = false
                }
              }else{
                scanningOk = false
              }
            }else{
              scanningOk = false
            }
          }else if scanningOk && (self.testForInputChar (85)) {
            if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
              scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
              if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                  scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                  if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                    scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                    if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                      scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                      if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                        scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                        if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                          scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                          if scanningOk && (self.testForInput (fromChar: 48, toChar:57) || self.testForInput (fromChar: 97, toChar:102) || self.testForInput (fromChar: 65, toChar:70)) {
                            scanner_cocoa_routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
                            scanner_cocoa_routine_convertU32ToUnicodeChar (&scanningOk, &self.mLexicalAttribute_uint32value, &self.mLexicalAttribute_charValue)
                            scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, mLexicalAttribute_charValue)
                          }else{
                            scanningOk = false
                          }
                        }else{
                          scanningOk = false
                        }
                      }else{
                        scanningOk = false
                      }
                    }else{
                      scanningOk = false
                    }
                  }else{
                    scanningOk = false
                  }
                }else{
                  scanningOk = false
                }
              }else{
                scanningOk = false
              }
            }else{
              scanningOk = false
            }
          }else{
            scanningOk = false
          }
        }else if scanningOk && (self.testForInputChar (32) || self.testForInputChar (33) || self.testForInput (fromChar: 35, toChar:65533)) {
          scanner_cocoa_routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
        }else{
          loop = false
        }
      }
      loop = true
      if scanningOk && (self.testForInputChar (34)) {
        tokenCode = projectComponentScanner_1__22_string_22_
      }else{
        scanningOk = false
      }
    }else if scanningOk && (self.testForInput (fromChar: 1, toChar:32)) {
    }else if self.testForInputChar (0) { // End of source text ?
      tokenCode = projectComponentScanner_1_ ; // Empty string code
    }else{ // Unknown input character
      tokenCode = projectComponentScanner_2_TEMPLATE
      self.advance ()
    }
    return LexicalToken (
      range: NSRange (location: startLocation, length: self.currentLocation - startLocation),
      tokenCode: tokenCode,
      templateDelimiterIndex: self.mEndTemplateDelimiterIndex
    )
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
//             Key words table 'attributeKeyWordList'      
//--------------------------------------------------------------------------------------------------

fileprivate let kDictionary_projectComponentScanner_attributeKeyWordList : [String : UInt16] = [
  "version" : projectComponentScanner_1__23_version,
  "macCodeSign" : projectComponentScanner_1__23_macCodeSign,
  "macSwiftApp" : projectComponentScanner_1__23_macSwiftApp,
  "productName" : projectComponentScanner_1__23_productName,
  "lexical-style" : projectComponentScanner_1__23_lexical_2D_style,
  "makefile-unix" : projectComponentScanner_1__23_makefile_2D_unix,
  "libpmCustomPath" : projectComponentScanner_1__23_libpmCustomPath,
  "makefile-macosx" : projectComponentScanner_1__23_makefile_2D_macosx,
  "u32-build-option" : projectComponentScanner_1__23_u_33__32__2D_build_2D_option,
  "bool-build-option" : projectComponentScanner_1__23_bool_2D_build_2D_option,
  "codeblocks-linux32" : projectComponentScanner_1__23_codeblocks_2D_linux_33__32_,
  "codeblocks-linux64" : projectComponentScanner_1__23_codeblocks_2D_linux_36__34_,
  "codeblocks-windows" : projectComponentScanner_1__23_codeblocks_2D_windows,
  "string-build-option" : projectComponentScanner_1__23_string_2D_build_2D_option,
  "macAppBundleBaseName" : projectComponentScanner_1__23_macAppBundleBaseName,
  "makefile-win32-on-macosx" : projectComponentScanner_1__23_makefile_2D_win_33__32__2D_on_2D_macosx,
  "makefile-x86linux32-on-macosx" : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx,
  "makefile-x86linux64-on-macosx" : projectComponentScanner_1__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx,
  "makefile-arm64-linux-on-macosx" : projectComponentScanner_1__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx
]

fileprivate func search_into_projectComponentScanner_attributeKeyWordList (_ inSearchedString : String) -> UInt16 {
  return kDictionary_projectComponentScanner_attributeKeyWordList [inSearchedString, default: projectComponentScanner_1_]
}



//--------------------------------------------------------------------------------------------------

func projectComponentScanner_lexiqueIdentifier () -> String {
  return "projectComponentScanner"
}

//--------------------------------------------------------------------------------------------------

func projectComponentScanner_styleNameFor (styleIndex inIndex : UInt8) -> String {
  let kStyleArray : [String] = [
    "", // 0 (default style is denoted by an empty string)
  ]
  return kStyleArray [Int (inIndex)]
}

//--------------------------------------------------------------------------------------------------

func projectComponentScanner_styleIdentifierForEx (styleIndex inIndex : UInt8) -> String {
  let kStyleArray : [String] = [
  ]
  return kStyleArray [Int (inIndex)]
}

//--------------------------------------------------------------------------------------------------
//                           Template Replacements
//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
//                           Template Delimiters
//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
//         T E R M I N A L    S Y M B O L    E N U M E R A T I O N
//--------------------------------------------------------------------------------------------------

let projectComponentScanner_1_ : UInt16 = 0
let projectComponentScanner_1_identifier : UInt16 = 1
let projectComponentScanner_1_literalInt : UInt16 = 2
let projectComponentScanner_1__27_char_27_ : UInt16 = 3
let projectComponentScanner_1_comment : UInt16 = 4
let projectComponentScanner_1_commentMark : UInt16 = 5
let projectComponentScanner_1__22_string_22_ : UInt16 = 6
let projectComponentScanner_1__23_macAppBundleBaseName : UInt16 = 7
let projectComponentScanner_1__23_codeblocks_2D_linux_33__32_ : UInt16 = 8
let projectComponentScanner_1__23_codeblocks_2D_linux_36__34_ : UInt16 = 9
let projectComponentScanner_1__23_codeblocks_2D_windows : UInt16 = 10
let projectComponentScanner_1__23_libpmCustomPath : UInt16 = 11
let projectComponentScanner_1__23_productName : UInt16 = 12
let projectComponentScanner_1__23_version : UInt16 = 13
let projectComponentScanner_1__23_macCodeSign : UInt16 = 14
let projectComponentScanner_1__23_makefile_2D_macosx : UInt16 = 15
let projectComponentScanner_1__23_makefile_2D_unix : UInt16 = 16
let projectComponentScanner_1__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx : UInt16 = 17
let projectComponentScanner_1__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx : UInt16 = 18
let projectComponentScanner_1__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx : UInt16 = 19
let projectComponentScanner_1__23_makefile_2D_win_33__32__2D_on_2D_macosx : UInt16 = 20
let projectComponentScanner_1__23_macSwiftApp : UInt16 = 21
let projectComponentScanner_1__23_lexical_2D_style : UInt16 = 22
let projectComponentScanner_1__23_bool_2D_build_2D_option : UInt16 = 23
let projectComponentScanner_1__23_string_2D_build_2D_option : UInt16 = 24
let projectComponentScanner_1__23_u_33__32__2D_build_2D_option : UInt16 = 25
let projectComponentScanner_1__2E_ : UInt16 = 26
let projectComponentScanner_1__3A_ : UInt16 = 27
let projectComponentScanner_1__2D__3E_ : UInt16 = 28
let projectComponentScanner_2_ERROR : UInt16 = 29
let projectComponentScanner_2_TEMPLATE : UInt16 = 30

//--------------------------------------------------------------------------------------------------

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2


