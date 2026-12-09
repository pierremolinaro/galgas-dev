//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 1996, ..., 2024 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#include "Lexique.h"
#include "all-predefined-types.h"
#include "MF_MemoryControl.h"
#include "utf32.h"
#include "execution-mode.h"
#include "IndexingDictionary.h"
#include "FileManager.h"

//--------------------------------------------------------------------------------------------------

#include <string.h>
#include <errno.h>
#include <stdlib.h>
#include <ctype.h>

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Constructors, Destructor
#endif

//--------------------------------------------------------------------------------------------------

TemplateDelimiter::TemplateDelimiter (const std::initializer_list <utf32> & inStartString,
    const int32_t inStartStringLength,
    const std::initializer_list <utf32> & inEndString,
    const int32_t inEndStringLength,
    void (* inReplacementFunction) (Lexique & inLexique, const String & inElementString, String & ioTemplateString),
    const bool inDiscardStartString) :
mStartString (inStartString),
mStartStringLength (inStartStringLength),
mEndString (inEndString),
mEndStringLength (inEndStringLength),
mReplacementFunction (inReplacementFunction),
mDiscardStartString (inDiscardStartString) {
}

//--------------------------------------------------------------------------------------------------

TemplateDelimiter::TemplateDelimiter (const TemplateDelimiter & inOperand) :
mStartString (inOperand.mStartString),
mStartStringLength (inOperand.mStartStringLength),
mEndString (inOperand.mEndString),
mEndStringLength (inOperand.mEndStringLength),
mReplacementFunction (inOperand.mReplacementFunction),
mDiscardStartString (inOperand.mDiscardStartString) {
}

//--------------------------------------------------------------------------------------------------

Lexique::Lexique (Compiler * inCallerCompiler,
                  const String & inSourceFileName,
                  const std::initializer_list <utf32> & inOpenTemplateDelimiter,
                  const std::initializer_list <utf32> & inCloseTemplateDelimiter,
                  const TemplateDelimiter inTemplateReplacementArray [],
                  const int32_t inTemplateReplacementArrayCount
                  COMMA_LOCATION_ARGS) :
Compiler (inCallerCompiler COMMA_THERE),
mIndexingDictionary (nullptr),
mTemplateTextMode (false),
mEnterCodeModeString (inOpenTemplateDelimiter),
mExitCodeModeString (inCloseTemplateDelimiter),
mTemplateReplacementArray (inTemplateReplacementArray),
mTemplateReplacementArrayCount (inTemplateReplacementArrayCount),
mFirstToken (nullptr),
mLastToken (nullptr),
mCurrentTokenPtr (nullptr),
mLastSeparatorIndex (0),
mCurrentChar (utf32 ('\0')),
mPreviousChar (utf32 ('\0')),
mTokenStartLocation (),
mTokenEndLocation (),
mTriggerNonTerminalSymbolList (),
mDebugDepthCounter (0),
mDebugIsRunning (false),
mArrayForSecondPassParsing (),
mIndexForSecondPassParsing (0),
mLatexOutputString (),
mLatexNextCharacterToEnterIndex (0) {
//---
  if (inSourceFileName.length () > 0) {
    logFileRead (inSourceFileName) ;
    bool ok = false ;
    const String sourceString = FileManager::stringWithContentOfFile (inSourceFileName, ok) ;
    if (ok) {
      const SourceTextInString source (sourceString,
                                         inSourceFileName,
                                         false) ; // Do not print source string
      resetAndLoadSourceFromText (source) ;
      mTokenStartLocation.resetWithSourceText (source) ;
      mTokenEndLocation.resetWithSourceText (source) ;
    }else if (inCallerCompiler != nullptr) {
      String errorMessage = "cannot read '" ;
      errorMessage.appendString (inSourceFileName) ;
      errorMessage.appendCString ("': this file does not exist or is not encoded in UTF8") ;
      inCallerCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE)  ;
    }
  }
  mCurrentChar = sourceText ().readCharOrNul (0 COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

Lexique::Lexique (Compiler * inCallerCompiler,
                  const String & inSourceString,
                  const String & inStringForError,
                  const std::initializer_list <utf32> & inOpenTemplateDelimiter,
                  const std::initializer_list <utf32> & inCloseTemplateDelimiter,
                  const TemplateDelimiter inTemplateReplacementArray [],
                  const int32_t inTemplateReplacementArrayCount
                  COMMA_LOCATION_ARGS) :
Compiler (inCallerCompiler COMMA_THERE),
mIndexingDictionary (nullptr),
mTemplateTextMode (false),
mEnterCodeModeString (inOpenTemplateDelimiter),
mExitCodeModeString (inCloseTemplateDelimiter),
mTemplateReplacementArray (inTemplateReplacementArray),
mTemplateReplacementArrayCount (inTemplateReplacementArrayCount),
mFirstToken (nullptr),
mLastToken (nullptr),
mCurrentTokenPtr (nullptr),
mLastSeparatorIndex (0),
mCurrentChar (utf32 ('\0')),
mPreviousChar (utf32 ('\0')),
mTokenStartLocation (),
mTokenEndLocation (),
mTriggerNonTerminalSymbolList (),
mDebugDepthCounter (0),
mDebugIsRunning (false),
mArrayForSecondPassParsing (),
mIndexForSecondPassParsing (0),
mLatexOutputString (),
mLatexNextCharacterToEnterIndex (0) {
  const SourceTextInString source (inSourceString, inStringForError, true) ;
  resetAndLoadSourceFromText (source) ;
  mTokenStartLocation.resetWithSourceText (source) ;
  mTokenEndLocation.resetWithSourceText (source) ;
  mCurrentChar = sourceText ().readCharOrNul (0 COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

Lexique::~Lexique (void) {
  macroMyDelete (mIndexingDictionary) ;
  mLastToken = nullptr ;
  mCurrentTokenPtr = nullptr ;
  while (mFirstToken != nullptr) {
    cToken * p = mFirstToken->mNextToken ;
    macroMyDelete (mFirstToken) ;
    mFirstToken = p ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Scanner configuration
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::appendLastSeparatorTo (String & ioString) const {
  if (nullptr != mLastToken) {
    const int32_t lastSeparatorStart = mLastToken->mEndLocation.index () + 1 ;
    const String lastSeparatorString = sourceText ().sourceString ().subStringFromIndex (lastSeparatorStart) ;
    ioString.appendString (lastSeparatorString) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::enterTokenFromPointer (cToken * inToken) {
  macroValidPointer (inToken) ;
//--- Append separator and comments
  const int32_t tokenStart = mTokenStartLocation.index () ;
  if (tokenStart > mLastSeparatorIndex) {
    const String sep = sourceText ().sourceString ().subString (mLastSeparatorIndex, tokenStart -mLastSeparatorIndex) ;
    inToken->mSeparatorStringBeforeToken.appendString (sep) ;
  }
  mLastSeparatorIndex = mTokenEndLocation.index () + 1 ;
//--- Enter token in token list
  if (mLastToken == nullptr) {
    mFirstToken = inToken ;
  }else{
    mLastToken->mNextToken = inToken ;
  }
  mLastToken = inToken ;
//---
  if (executionModeIsLexicalAnalysisOnly ()) {
    String s ;
    for (int32_t i=inToken->mStartLocation.index () ; i<=inToken->mEndLocation.index () ; i++) {
      const utf32 c = sourceText ().readCharOrNul (i COMMA_HERE) ;
      if (c.u32 () != '\0') {
        s.appendChar (c) ;
      }
    }
    gCout.appendCString ("  ") ;
    gCout.appendString (getCurrentTokenString (inToken)) ;
    gCout.appendCString (", from location ") ;
    gCout.appendSigned (inToken->mStartLocation.index ()) ;
    gCout.appendCString (" (line ") ;
    gCout.appendSigned (inToken->mStartLocation.lineNumber ()) ;
    gCout.appendCString (", column ") ;
    gCout.appendSigned (inToken->mStartLocation.columnNumber ()) ;
    gCout.appendCString (")") ;
    gCout.appendCString (" to location ") ;
    gCout.appendSigned (inToken->mEndLocation.index ()) ;
    gCout.appendCString (" (line ") ;
    gCout.appendSigned (inToken->mEndLocation.lineNumber ()) ;
    gCout.appendCString (", column ") ;
    gCout.appendSigned (inToken->mEndLocation.columnNumber ()) ;
    gCout.appendCString (")") ;
    if (inToken->mTemplateStringBeforeToken.length () > 0) {
      gCout.appendCString (", template '") ;
      gCout.appendString (inToken->mTemplateStringBeforeToken) ;
      gCout.appendCString ("'") ;
    }
    gCout.appendNewLine () ; ;
  }else if (executionModeIsLatex ()) {
    while (mLatexNextCharacterToEnterIndex < inToken->mStartLocation.index ()) {
      const utf32 c = sourceText ().readCharOrNul (mLatexNextCharacterToEnterIndex COMMA_HERE) ;
      appendCharacterToLatexFile (c) ;
      mLatexNextCharacterToEnterIndex += 1 ;
    }
    const String styleName = styleNameForIndex (styleIndexForTerminal (inToken->mTokenCode)) ;
    if (styleName.length () > 0) {
      mLatexOutputString.appendCString ("\\") ;
      mLatexOutputString.appendString (styleName) ;
      mLatexOutputString.appendString (latexModeStyleSuffixString ()) ;
      mLatexOutputString.appendCString ("{") ;
    }
    for (int32_t i=inToken->mStartLocation.index () ; i<=inToken->mEndLocation.index () ; i++) {
      const utf32 c = sourceText ().readCharOrNul (i COMMA_HERE) ;
      if (c.u32 () != '\0') {
        appendCharacterToLatexFile (c) ;
      }
    }
    if (styleName.length () > 0) {
      mLatexOutputString.appendCString ("}") ;
    }
  //---
    mLatexNextCharacterToEnterIndex = inToken->mEndLocation.index () + 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::resetForSecondPass (void) {
//  mTemplateTextMode = mExitCodeModeString.size () > 0 ;
  mCurrentLocation.resetWithSourceText (sourceText ()) ;
  mTemplateTextMode = mExitCodeModeString.size () > 0 ;
  mCurrentChar = sourceText ().readCharOrNul (0 COMMA_HERE) ;
  mPreviousChar = utf32 ('\0') ;
  mCurrentTokenPtr = mFirstToken ;
  if (mCurrentTokenPtr != nullptr) {
    mStartLocationForHere = mCurrentTokenPtr->mStartLocation ;
    mEndLocationForHere = mCurrentTokenPtr->mEndLocation ;
    mStartLocationForNext = mCurrentTokenPtr->mStartLocation ;
    mEndLocationForNext = mCurrentTokenPtr->mEndLocation ;
    mTemplateString.appendString (mCurrentTokenPtr->mTemplateStringBeforeToken) ;
    mCurrentLocation = mCurrentTokenPtr->mEndLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Template Delimiter Scanning
#endif

//--------------------------------------------------------------------------------------------------

int32_t Lexique::findTemplateDelimiterIndex (const TemplateDelimiter * inTemplateDelimiterArray,
                                             const int32_t inTemplateDelimiterArrayLength) {
  int32_t templateIndex = 0 ;
  bool found = false ;

  while ((templateIndex < inTemplateDelimiterArrayLength) && ! found) {
    found = testForInputUTF32String (inTemplateDelimiterArray [templateIndex].mStartString,
                                     inTemplateDelimiterArray [templateIndex].mDiscardStartString) ;
    templateIndex += 1 ;
  }
  templateIndex -= 1 ;
  if (! found) {
    templateIndex = -1 ;
  }
  return templateIndex ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Lexical Analysis
#endif

//--------------------------------------------------------------------------------------------------
//
//   performLexicalAnalysis
//
//--------------------------------------------------------------------------------------------------

void Lexique::performLexicalAnalysis (void) {
  if (executionModeIsLexicalAnalysisOnly ()) {
    gCout.appendCString ("*** PERFORM LEXICAL ANALYSIS ONLY (--mode=lexical-only option) ***\n") ;
  }
  mTemplateTextMode = mExitCodeModeString.size () > 0 ;
  bool loop = true ;
  while (loop) {
    loop = parseLexicalToken () ;
  }
  if (executionModeIsLexicalAnalysisOnly ()) {
    gCout.appendCString ("*** END OF LEXICAL ANALYSIS ***\n") ;
  }else if (executionModeIsLatex ()) {
    generateLatexFile () ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//        Methods for scanning
//
//--------------------------------------------------------------------------------------------------

void Lexique::advance (void) {
  mTokenEndLocation = mCurrentLocation ;
  mPreviousChar = mCurrentChar ;
  if (mCurrentChar.u32 () != '\0') {
    mCurrentLocation.gotoNextLocation () ;
    mCurrentChar = sourceText ().readCharOrNul (mCurrentLocation.index () COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::advance (const int32_t inCount) {
  for (int32_t i=0 ; i<inCount ; i++) {
    advance () ;
  }
}

//--------------------------------------------------------------------------------------------------

bool Lexique::testForInputUTF32CharRange (const utf32 inLowBound,
                                          const utf32 inHighBound) {
  const bool ok = (inLowBound.u32 () <= mCurrentChar.u32 ())
     && (mCurrentChar.u32 () <= inHighBound.u32 ()) ;
  if (ok) {
    advance () ;
  }
  return ok ;
}

//--------------------------------------------------------------------------------------------------

bool Lexique::testForInputUTF32Char (const utf32 inChar) {
  const bool ok = inChar == mCurrentChar ;
  if (ok) {
    advance () ;
  }
  return ok ;
}

//--------------------------------------------------------------------------------------------------

bool Lexique::testForChar_isUnicodeLetter (void)  {
  const bool ok = mCurrentChar.isLetter () ;
  if (ok) {
    advance () ;
  }
  return ok ;
}

//--------------------------------------------------------------------------------------------------

bool Lexique::testForInputUTF32String (const std::initializer_list <utf32> & inTestCstring,
                                       const bool inAdvanceOnMatch) {
//--- Test
  bool ok = true ;
  int32_t i = 0 ;
  for (auto it = inTestCstring.begin () ; (it != inTestCstring.end ()) && ok ; it++) {
    ok = sourceText ().readCharOrNul (mCurrentLocation.index () + i COMMA_HERE) == (* it) ;
    i += 1 ;
  }
//--- Avancer dans la lecture si test ok et fin de source non atteinte
  if (ok && inAdvanceOnMatch) {
    advance (int32_t (inTestCstring.size ())) ;
  }
//---
  return ok ;
}

//--------------------------------------------------------------------------------------------------

bool Lexique::notTestForInputUTF32String (const std::initializer_list <std::initializer_list <utf32>> & inStringArray,
                                          const bool inAdvanceOnMatch,
                                          const char * inEndOfFileErrorMessage
                                          COMMA_LOCATION_ARGS) {
  bool found = sourceText ().readCharOrNul (mCurrentLocation.index () COMMA_HERE).u32 () != '\0' ;
  if (!found) { // End of input file reached
    lexicalError (inEndOfFileErrorMessage COMMA_THERE) ;
  }else{
  //--- Test
    found = false ;
    for (auto str = inStringArray.begin () ; (str != inStringArray.end ()) && !found ; str++) {
      int32_t i = 0 ;
      found = true ;
      for (auto it = str->begin () ; (it != str->end ()) && found ; it++) {
        found = sourceText ().readCharOrNul (mCurrentLocation.index () + i COMMA_HERE) == (* it) ;
        i += 1 ;
      }
      if (found && inAdvanceOnMatch) {
        advance (int32_t (str->size ())) ;
      }
    }
    if (!found) {
      advance () ;
    }
  }
//---
  return !found ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::lexicalLog (LOCATION_ARGS) {
  String message ;
  message.appendCString ("LEXICAL LOG:'") ;
  message.appendStringAsCLiteralCharConstant (mCurrentChar) ;
  message.appendCString ("'") ;
  printMessageLn (message COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//
//    Search in an ordered list (used for searching into scanner generated tables)
//
//--------------------------------------------------------------------------------------------------

int32_t Lexique::searchInList (const String & inString,
                               const C_unicode_lexique_table_entry * inTableArray,
                               const int32_t inTableSize) {
  const int32_t searchedStringLength = inString.length () ;
  int32_t code = -1 ; // -1 means 'not found'
  int32_t bottom = 0 ;
  int32_t top = inTableSize - 1 ;

  while ((code < 0) && (top >= bottom)) {
    const int32_t index = (bottom + top) / 2 ;
    int32_t result = searchedStringLength - int32_t (inTableArray [index].mEntryString.size ()) ;
    if (result == 0) {
      result = inString.compareWithInitializerList (inTableArray [index].mEntryString) ;
    }
    if (result < 0) { // <
      top = index - 1 ;
    }else if (result > 0) { // >
      bottom = index + 1 ;
    }else{
      code = inTableArray [index].mTokenCode ;
    }
  }
  return code ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Handling an error
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::internalBottomUpParserError (LOCATION_ARGS) {
  #ifndef DO_NOT_GENERATE_CHECKINGS
    printf ("*** Fatal error: Internal bottom-up parser error at line %d of file '%s'.\n", IN_SOURCE_LINE, IN_SOURCE_FILE) ;
  #else
    printf ("*** Fatal error: Internal bottom-up parser error.\n") ;
  #endif
  exit (1) ;
}

//--------------------------------------------------------------------------------------------------
//
//           Lexical error
//
//--------------------------------------------------------------------------------------------------

void Lexique::unknownCharacterLexicalError (LOCATION_ARGS) {
  String errorMessage ;
  errorMessage.appendCString ("Unknown character: ") ;
  errorMessage.appendString (mCurrentChar.unicodeName ()) ;
  errorMessage.appendCString (" (Unicode ") ;
  errorMessage.appendUnsigned0xHex (mCurrentChar.u32 ()) ;
  errorMessage.appendCString (")") ;
  lexicalError (errorMessage COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::lexicalError (const String & inLexicalErrorMessage
                            COMMA_LOCATION_ARGS) {
  signalLexicalError (this, sourceText (), IssueWithFixIt (mCurrentLocation, mCurrentLocation, GenericArray <FixItDescription> ()), inLexicalErrorMessage COMMA_THERE) ;
  if (executionModeIsLatex ()) {
    signalLexicalErrorInLatexOutput () ;
  }
  throw C_lexicalErrorException () ;
}

//--------------------------------------------------------------------------------------------------
//
//                Signaler une erreur syntaxique
//
//--------------------------------------------------------------------------------------------------

void Lexique::parsingError (const GenericUniqueArray <int32_t> & inExpectedTerminalsArray,
                            const cToken * inPreviousTokenPtr,
                            const cToken * inCurrentTokenPtr,
                            const int32_t inCurrentTokenCode
                            COMMA_LOCATION_ARGS) {
//--- Build error message
  String foundTokenMessage = getMessageForTerminal (inCurrentTokenCode) ;
  const int32_t expectedTerminalsCount = inExpectedTerminalsArray.count () ;
  GenericUniqueArray <String> expectedTokenNames (expectedTerminalsCount, String () COMMA_HERE) ;
  for (int32_t i=0 ; i<expectedTerminalsCount ; i++) {
    expectedTokenNames (i COMMA_HERE) = getMessageForTerminal (inExpectedTerminalsArray (i COMMA_HERE)) ;
  }
//--- Sort expected token name array
  expectedTokenNames.sortArrayUsingCompareMethod () ;
//--- Signal error
  signalParsingError (
    this,
    sourceText (),
    (inPreviousTokenPtr == nullptr) ? LocationInSource () : inPreviousTokenPtr->mEndLocation,
    IssueWithFixIt (inCurrentTokenPtr->mStartLocation, inCurrentTokenPtr->mEndLocation, GenericArray <FixItDescription> ()),
    foundTokenMessage,
    expectedTokenNames
    COMMA_THERE
  ) ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Scanner warning
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::lexicalWarning (const String & inLexicalWarningMessage
                              COMMA_LOCATION_ARGS) {
  signalLexicalWarning (
    this,
    sourceText (),
    IssueWithFixIt (mCurrentLocation, mCurrentLocation, GenericArray <FixItDescription> ()),
    inLexicalWarningMessage
    COMMA_THERE
  ) ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Second pass methods
#endif

//--------------------------------------------------------------------------------------------------
//
//                         Get next production index
//
//--------------------------------------------------------------------------------------------------

int32_t Lexique::nextProductionIndex (void) {
  int32_t result = 0 ;
  if (mIndexForSecondPassParsing < mArrayForSecondPassParsing.count ()) {
    result = mArrayForSecondPassParsing (mIndexForSecondPassParsing COMMA_HERE) ;
    mIndexForSecondPassParsing += 1 ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

String Lexique::separatorString (void) const {
  String result ;
  if (mCurrentTokenPtr != nullptr) {
    result = mCurrentTokenPtr->mSeparatorStringBeforeToken ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

String Lexique::tokenString (void) const {
  String result ;
  if (mCurrentTokenPtr != nullptr) {
    const int32_t tokenStart = mCurrentTokenPtr->mStartLocation.index () ;
    const int32_t tokenLength = mCurrentTokenPtr->mEndLocation.index () - tokenStart + 1 ;
    result = sourceText ().sourceString ().subString (tokenStart, tokenLength) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//
//   Accept current token by shifting it
//
//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  #define IN_EXPECTED_TERMINAL inExpectedTerminal
#else
  #define IN_EXPECTED_TERMINAL
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::acceptTerminal (const int32_t IN_EXPECTED_TERMINAL
                              COMMA_LOCATION_ARGS) {
  #ifndef DO_NOT_GENERATE_CHECKINGS
    int32_t currentTokenCode = 0 ;
  #endif
  if (mCurrentTokenPtr != nullptr) {
    #ifndef DO_NOT_GENERATE_CHECKINGS
      currentTokenCode = mCurrentTokenPtr->mTokenCode ;
    #endif
    mStartLocationForHere = mCurrentTokenPtr->mStartLocation ;
    mEndLocationForHere = mCurrentTokenPtr->mEndLocation ;
    mCurrentTokenPtr = mCurrentTokenPtr->mNextToken ;
    if (mCurrentTokenPtr != nullptr) {
      macroValidPointer (mCurrentTokenPtr) ;
      mStartLocationForNext = mCurrentTokenPtr->mStartLocation ;
      mEndLocationForNext = mCurrentTokenPtr->mEndLocation ;
      mTemplateString.appendString (mCurrentTokenPtr->mTemplateStringBeforeToken) ;
      mTemplateStringLocation = mCurrentTokenPtr->mStartLocation ;
      mCurrentLocation = mCurrentTokenPtr->mEndLocation ;
    }
  }
  #ifndef DO_NOT_GENERATE_CHECKINGS
    if (currentTokenCode != inExpectedTerminal) {
      const String currentTokenString = getMessageForTerminal (currentTokenCode) ;
      const String expectedTokenString = getMessageForTerminal (inExpectedTerminal) ;
      macroAssertThere (false,
                      "Internal second pass parsing error (current token:%s, expected token:%s)",
                      (intptr_t) currentTokenString.cString (),
                      (intptr_t) expectedTokenString.cString ()) ;
    }
  #endif
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Indexing
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::enterIndexing (const uint32_t inIndexingKind,
                             const char * inIndexedKeyPosfix) {
  if ((nullptr != mIndexingDictionary) && (sourceText ().sourceFilePath ().length () > 0)) {
    const uint32_t tokenStartLocation = uint32_t (mCurrentTokenPtr->mStartLocation.index ()) ;
    const uint32_t tokenLine = uint32_t (mCurrentTokenPtr->mStartLocation.lineNumber ()) ;
    const uint32_t tokenLength  = uint32_t (mCurrentTokenPtr->mEndLocation.index ()) - tokenStartLocation + 1 ;
    const String indexedKey = sourceText ().sourceString ().subString (int32_t (tokenStartLocation), int32_t (tokenLength)) + inIndexedKeyPosfix ;
    mIndexingDictionary->addIndexedKey (inIndexingKind,
                                        indexedKey,
                                        sourceText ().sourceFilePath (),
                                        tokenLine,
                                        tokenStartLocation,
                                        tokenLength) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::enterIndexedValue (const uint32_t inIndexingKind,
                                 const GGS_lstring & inIndexedValue) {
  if ((nullptr != mIndexingDictionary) && inIndexedValue.isValid ()) {
    const uint32_t tokenStartLocation = uint32_t (inIndexedValue.mProperty_location.startLocation ().index ()) ;
    const uint32_t tokenLine = uint32_t (inIndexedValue.mProperty_location.startLocation ().lineNumber ()) ;
    const uint32_t tokenLength = uint32_t (inIndexedValue.mProperty_location.endLocation ().index ()) - tokenStartLocation + 1 ;
    const String indexedKey = inIndexedValue.mProperty_string.stringValue () ;
    printf ("%u %u %u\n", tokenStartLocation, tokenLine, tokenLength) ;
    mIndexingDictionary->addIndexedKey (inIndexingKind,
                                        indexedKey,
                                        inIndexedValue.mProperty_location.sourceText ().sourceFilePath (),
                                        tokenLine,
                                        tokenStartLocation,
                                        tokenLength) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::enableIndexing (void) {
  macroMyNew (mIndexingDictionary, IndexingDictionary) ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::generateIndexFile (void) {
  if (nullptr != mIndexingDictionary) {
    mIndexingDictionary->generateIndexFile (indexingModeOutputFilePath ()) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Handling Parsing context
#endif

//--------------------------------------------------------------------------------------------------

ParsingContext Lexique::parsingContext (void) const {
  ParsingContext context ;
  context.mParsingArrayIndex = mIndexForSecondPassParsing ;
  context.mLocation = mCurrentLocation ;
  context.mCurrentChar = mCurrentChar ;
  context.mPreviousChar = mPreviousChar ;
  context.mCurrentTokenPtr = mCurrentTokenPtr ;
  context.mTemplateString = mTemplateString ;
  return context ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::setParsingContext (const ParsingContext & inContext) {
  mIndexForSecondPassParsing = inContext.mParsingArrayIndex ;
  mCurrentTokenPtr = inContext.mCurrentTokenPtr ;
  mCurrentLocation = inContext.mLocation ;
  mCurrentChar = inContext.mCurrentChar ;
  mPreviousChar = inContext.mPreviousChar ;
  mTemplateString = inContext.mTemplateString ;
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark For Debugging parser
#endif

//--------------------------------------------------------------------------------------------------
//
//  For Debugging parser
//
//--------------------------------------------------------------------------------------------------

void Lexique::enterProduction (const char * inProductionName,
                               const char * inLabel,
                               const char * inTag) {
//--- If Debug is not running, check if trigger list contains non terminal
  if (! mDebugIsRunning) {
    GenericUniqueArray <String> stringArray ;
    mTriggerNonTerminalSymbolList.componentsSeparatedByString (inProductionName, stringArray) ;
    mDebugIsRunning = stringArray.count () > 1 ;
  }
  if (mDebugIsRunning) {
    String message ;
    for (uint16_t i=1 ; i<mDebugDepthCounter ; i++) {
      message.appendCString ("|  ") ;
    }
    message.appendString ((mDebugDepthCounter > 0) ? "|- " : "") ;
    message.appendString (inProductionName) ;
    if (inLabel != nullptr) {
      message.appendCString (" label '") ;
      message.appendString (inLabel) ;
      message.appendCString ("'") ;
    }
    if ((inTag != nullptr) && (inTag [0] != '\0')) {
      message.appendCString (" tag '") ;
      message.appendString (inTag) ;
      message.appendCString ("'") ;
    }
    ggs_printMessageLn (message COMMA_HERE) ;
    mDebugDepthCounter += 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::exitProduction (void) {
  if (mDebugIsRunning) {
    mDebugDepthCounter -= 1 ;
    mDebugIsRunning = mDebugDepthCounter > 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::didParseTerminal (const char * inTerminalName,
                                const String & inValue) {
  if (mDebugIsRunning) {
    String message ;
    for (uint16_t i=1 ; i<mDebugDepthCounter ; i++) {
      message.appendCString ("|  ") ;
    }
    message.appendString ((mDebugDepthCounter > 0) ? "|- " : "") ;
    message.appendString (inTerminalName) ;
    if (inValue.length () > 0) {
      message.appendString (inValue) ;
    }
    ggs_printMessageLn (message COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Generate Latex file
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::enterDroppedTerminal (const int32_t inTerminalIndex) {
  if (executionModeIsLatex ()) {
    while (mLatexNextCharacterToEnterIndex < mTokenStartLocation.index ()) {
      const utf32 c = sourceText ().readCharOrNul (mLatexNextCharacterToEnterIndex COMMA_HERE) ;
      appendCharacterToLatexFile (c) ;
      mLatexNextCharacterToEnterIndex += 1 ;
    }
    const String styleName = styleNameForIndex (styleIndexForTerminal (inTerminalIndex)) ;
    if (styleName.length () > 0) {
      mLatexOutputString.appendCString ("\\") ;
      mLatexOutputString.appendString (styleName) ;
      mLatexOutputString.appendString (latexModeStyleSuffixString ()) ;
      mLatexOutputString.appendCString ("{") ;
    }
    for (int32_t i=mTokenStartLocation.index () ; i<=mTokenEndLocation.index () ; i++) {
      const utf32 c = sourceText ().readCharOrNul (i COMMA_HERE) ;
      if (c.u32 () != '\0') {
        appendCharacterToLatexFile (c) ;
      }
    }
    if (styleName.length () > 0) {
      mLatexOutputString.appendCString ("}") ;
    }
  //---
    mLatexNextCharacterToEnterIndex = mTokenEndLocation.index () + 1 ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::appendCharacterToLatexFile (const utf32 inUnicodeCharacter) {
  switch (inUnicodeCharacter.u32 ()) {
  case '>' : mLatexOutputString.appendCString ("\\textgreater{}") ; break ;
  case '<' : mLatexOutputString.appendCString ("\\textless{}") ; break ;
  case '~' : mLatexOutputString.appendCString ("$\\sim$") ; break ;
  case '^' : mLatexOutputString.appendCString ("$\\wedge$") ; break ;
  case '|' : mLatexOutputString.appendCString ("\\textbar{}") ; break ;
  case '&' : mLatexOutputString.appendCString ("\\&") ; break ;
  case '%' : mLatexOutputString.appendCString ("\\%") ; break ;
  case '#' : mLatexOutputString.appendCString ("\\#") ; break ;
  case '$' : mLatexOutputString.appendCString ("\\$") ; break ;
  case ' ' : mLatexOutputString.appendCString ("\\hspace*{.6em}") ; break ;
  case '\n' : mLatexOutputString.appendCString ("\\newline\n") ; break ;
  case '{' : mLatexOutputString.appendCString ("\\{") ; break ;
  case '}' : mLatexOutputString.appendCString ("\\}") ; break ;
  case '_' : mLatexOutputString.appendCString ("\\_") ; break ;
  case '\\' : mLatexOutputString.appendCString ("\\textbackslash{}")  ; break ;
  case '\'' : mLatexOutputString.appendCString ("\\textquotesingle{}") ; break ;
  case '"' : mLatexOutputString.appendCString ("\"") ; break ;
  default:
    mLatexOutputString.appendChar (inUnicodeCharacter) ;
    mLatexOutputString.appendCString ("{}") ;
    break ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::signalLexicalErrorInLatexOutput (void) {
  mLatexOutputString.appendCString ("\\lexicalError") ;
  mLatexOutputString.appendString (latexModeStyleSuffixString ()) ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::generateLatexFile (void) {
  const String latexFilePath = sourceText ().sourceFilePath () + ".tex" ;
//--- Suppress last '\newline'
  const String newLine = "\\newline\n" ;
  if (mLatexOutputString.endsWithString (newLine)) {
    mLatexOutputString = mLatexOutputString.subString (0, mLatexOutputString.length () - newLine.length ()) ;
  }
  FileManager::writeStringToFile (mLatexOutputString, latexFilePath) ;
}

//--------------------------------------------------------------------------------------------------
//  SCANNER ROUTINES
//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Scanner routines
#endif

//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  #define LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS , sourceText ().sourceFilePath ().cString (), lineNumber ()
#else
  #define LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS
#endif

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterHexDigitIntoASCIIcharacter (utf32 & ioValue,
                                                    const utf32 inChar,
                                                    const char * inErrorCodeGreaterThan255,
                                                    const char * inErrorNotHexDigitCharacter) {
  if (isxdigit (int (inChar.u32 ()))) {
    uint32_t tempo = ioValue.u32 () << 4 ;
    if ((inChar.u32 () >= '0') && (inChar.u32 () <= '9')) {
      tempo += inChar.u32 () - '0' ;
    }else if ((inChar.u32 () >= 'A') && (inChar.u32 () <= 'F')) {
      tempo += inChar.u32 () + 10 - 'A' ;
    }else{
      tempo += inChar.u32 () + 10 - 'a' ;
    }
    if (tempo > 255) {
      lexicalError (inErrorCodeGreaterThan255 LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      ioValue = utf32 (tempo) ;
    }
  }else{
    lexicalError (inErrorNotHexDigitCharacter LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterDigitIntoASCIIcharacter (utf32 & ioValue,
                                                 const utf32 inChar,
                                                 const char * inErrorCodeGreaterThan255,
                                                 const char * inErrorNotDigitCharacter) {
  if ((inChar.u32 () >= '0') && (inChar.u32 () <= '9')) {
    uint32_t tempo = ioValue.u32 () ;
    tempo *= 10  ;
    tempo += inChar.u32 () - '0' ;
    if (tempo > 255) {
      lexicalError (inErrorCodeGreaterThan255 LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      ioValue = utf32 (tempo) ;
    }
  }else{
    lexicalError (inErrorNotDigitCharacter LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterCharacterIntoString (String & ioString,
                                             const utf32 inChar) {
  ioString.appendChar (inChar) ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_prependCharacter (String & ioString,
                                     const utf32 inCharacter) {
  ioString.insertCharacterAtIndex (inCharacter, 0 COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertStringToF64 (const String & inString,
                                       double & outValue,
                                       const char * inConversionError) {
  const double value = ::strtod (inString.cString (), nullptr) ;
  if (errno == ERANGE) {
    lexicalError (inConversionError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    outValue = value ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_setU32 (uint32_t & outValue,
                           const uint32_t inValue) {
  outValue = inValue ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterCharacterIntoCharacter (utf32 & outCharacter,
                                                const utf32 inCharacter) {
  outCharacter = inCharacter ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_negateS32 (int32_t & ioValue,
                              const char * inNumberTooLargeError) {
  if (ioValue == INT32_MIN) {
    lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    ioValue = - ioValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_negateS64 (int64_t & ioValue,
                              const char * inNumberTooLargeError) {
  if (ioValue == INT64_MIN) {
    lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    ioValue = - ioValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertU32ToS32 (const uint32_t inValue,
                                    int32_t & outValue,
                                    const char * inNumberTooLargeError) {
  if (inValue > INT32_MAX) {
    lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    outValue = (int32_t) inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertU64ToS64 (const uint64_t inValue,
                                    int64_t & outValue,
                                    const char * inNumberTooLargeError) {
  if (inValue > INT64_MAX) {
    lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    outValue = (int64_t) inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterDigitIntoU32 (const utf32 inCharacter,
                                      uint32_t & inValue,
                                      const char * inNumberTooLargeError,
                                      const char * inCharacterIsNotDecimalDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '9')) {
    lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint32_t digit = inCharacter.u32 () - '0' ;
    const uint32_t max = UINT32_MAX / 10 ;
    if (inValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else if ((inValue == max) && (digit > 5)) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      inValue = inValue * 10 + digit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterDigitIntoU64 (const utf32 inCharacter,
                                      uint64_t & ioValue,
                                      const char * inNumberTooLargeError,
                                      const char * inCharacterIsNotDecimalDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '9')) {
    lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint64_t digit = inCharacter.u32 () - '0' ;
    const uint64_t max = UINT64_MAX / 10 ;
    if (ioValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else if ((ioValue == max) && (digit > 5)) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      ioValue = ioValue * 10 + digit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterHexDigitIntoU32 (const utf32 inCharacter,
                                          uint32_t & ioValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotHexDigitError) {
  bool carOk = (inCharacter.u32 () >= '0') && (inCharacter.u32 () <= '9') ;
  uint32_t digit = inCharacter.u32 () - '0' ;
  if (! carOk) {
    carOk = (inCharacter.u32 () >= 'A') && (inCharacter.u32 () <= 'F') ;
    digit = inCharacter.u32 () - 'A' + 10 ;
  }
  if (! carOk) {
    carOk = (inCharacter.u32 () >= 'a') && (inCharacter.u32 () <= 'f') ;
    digit = inCharacter.u32 () - 'a' + 10 ;
  }
  if (! carOk) {
    lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint32_t max = UINT32_MAX >> 4 ;
    if (ioValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      ioValue = (ioValue << 4) + digit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterHexDigitIntoU64 (const utf32 inCharacter,
                                         uint64_t & ioValue,
                                         const char * inNumberTooLargeError,
                                         const char * inCharacterIsNotHexDigitError) {
  bool carOk = (inCharacter.u32 () >= '0') && (inCharacter.u32 () <= '9') ;
  uint64_t digit = inCharacter.u32 () - '0' ;
  if (! carOk) {
    carOk = (inCharacter.u32 () >= 'A') && (inCharacter.u32 () <= 'F') ;
    digit = inCharacter.u32 () - 'A' + 10 ;
  }
  if (! carOk) {
    carOk = (inCharacter.u32 () >= 'a') && (inCharacter.u32 () <= 'f') ;
    digit = inCharacter.u32 () - 'a' + 10 ;
  }
  if (! carOk) {
    lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint64_t max = UINT64_MAX >> 4 ;
    if (ioValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      ioValue = (ioValue << 4) + digit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertDecimalStringToU32 (const String & inDecimalString,
                                              uint32_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotDecimalDigitError) {
  outValue = 0 ;
  bool ok = true ;
  const uint32_t max = UINT32_MAX / 10 ;
  for (int32_t i=0 ; (i<inDecimalString.length ()) && ok ; i++) {
    const utf32 c = inDecimalString.charAtIndex (i COMMA_HERE) ;
    if ((c.u32 () < '0') || (c.u32 () > '9')) {
      lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }else{
      const uint32_t digit = (uint32_t) (c.u32 () - '0') ;
      if (outValue > max) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else if ((outValue == max) && (digit > (UINT32_MAX % 10))) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else{
        outValue = outValue * 10 + digit ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertDecimalStringToS32 (const String & inDecimalString,
                                              int32_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotDecimalDigitError) {
  outValue = 0 ;
  bool ok = true ;
  for (int32_t i=0 ; (i<inDecimalString.length ()) && ok ; i++) {
    const utf32 c = inDecimalString.charAtIndex (i COMMA_HERE) ;
    if ((c.u32 () < '0') || (c.u32 () > '9')) {
      lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const int32_t digit = (int32_t) (c.u32 () - '0') ;
      const int32_t max = INT32_MAX / 10 ;
      if (outValue > max) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else if ((outValue == max) && (digit > (INT32_MAX % 10))) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else{
        outValue = outValue * 10 + digit ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertDecimalStringToU64 (const String & inDecimalString,
                                              uint64_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotDecimalDigitError) {
  outValue = 0 ;
  bool ok = true ;
  for (int32_t i=0 ; (i<inDecimalString.length ()) && ok ; i++) {
    const utf32 c = inDecimalString.charAtIndex (i COMMA_HERE) ;
    if ((c.u32 () < '0') || (c.u32 () > '9')) {
      lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const uint64_t digit = (uint64_t) (c.u32 () - '0') ;
      const uint64_t max = UINT64_MAX / 10 ;
      if (outValue > max) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else if ((outValue == max) && (UINT64_MAX % 10)) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else{
        outValue = outValue * 10 + digit ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertDecimalStringToS64 (const String & inDecimalString,
                                              int64_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotDecimalDigitError) {
  outValue = 0 ;
  bool ok = true ;
  for (int32_t i=0 ; (i<inDecimalString.length ()) && ok ; i++) {
    const utf32 c = inDecimalString.charAtIndex (i COMMA_HERE) ;
    if ((c.u32 () < '0') || (c.u32 () > '9')) {
      lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const int64_t digit = (int64_t) (c.u32 () - '0') ;
      const int64_t max = INT64_MAX / 10 ;
      if (outValue > max) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else if ((outValue == max) && (digit > (INT64_MAX % 10))) {
        lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
        ok = false ;
      }else{
        outValue = outValue * 10 + digit ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterBinDigitIntoU32 (const utf32 inCharacter,
                                         uint32_t & inValue,
                                         const char * inNumberTooLargeError,
                                         const char * inCharacterIsNotBinDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '1')) {
    lexicalError (inCharacterIsNotBinDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint32_t max = UINT32_MAX >> 1 ;
    if (inValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const uint32_t bit = inCharacter.u32 () - '0' ;
      inValue = (inValue << 1) | bit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterBinDigitIntoU64 (const utf32 inCharacter,
                                         uint64_t & ioValue,
                                         const char * inNumberTooLargeError,
                                         const char * inCharacterIsNotBinDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '1')) {
    lexicalError (inCharacterIsNotBinDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint64_t max = UINT64_MAX >> 1 ;
    if (ioValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const uint64_t bit = (uint64_t) (inCharacter.u32 () - '0') ;
      ioValue = (ioValue << 1) | bit ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterOctDigitIntoU32 (const utf32 inCharacter,
                                         uint32_t & inValue,
                                         const char * inNumberTooLargeError,
                                         const char * inCharacterIsNotOctDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '7')) {
    lexicalError (inCharacterIsNotOctDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint32_t max = UINT32_MAX >> 3 ;
    if (inValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const uint32_t octVal = inCharacter.u32 () - '0' ;
      inValue = (inValue << 3) | octVal ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterOctDigitIntoU64 (const utf32 inCharacter,
                                         uint64_t & ioValue,
                                         const char * inNumberTooLargeError,
                                         const char * inCharacterIsNotOctDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '7')) {
    lexicalError (inCharacterIsNotOctDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint64_t max = UINT64_MAX >> 3 ;
    if (ioValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
    }else{
      const uint64_t octVal = inCharacter.u32 () - '0' ;
      ioValue = (ioValue << 3) | octVal ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_multiplyU32 (const uint32_t inFactor,
                                uint32_t & ioValue,
                                const char * inResultTooLargeError) {
  const uint64_t factor = inFactor ;
  const uint64_t value = ioValue ;
  const uint64_t result = factor * value ;
  if (result > UINT32_MAX) {
    lexicalError (inResultTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    ioValue = (uint32_t) (result & UINT32_MAX) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_multiplyU64 (const uint64_t inFactor,
                                uint64_t & ioValue,
                                const char * inResultTooLargeError) {
  const uint64_t lowWord1 = inFactor & UINT32_MAX ;
  const uint64_t highWord1 = inFactor >> 32 ;
  const uint64_t lowWord2 = ioValue & UINT32_MAX ;
  const uint64_t highWord2 = ioValue >> 32 ;
  const uint64_t lowResult = lowWord1 * lowWord2 ;
  const uint64_t crossResult = (lowWord1 * highWord2) + (lowWord2 * highWord1) + (lowResult >> 32) ;
  const uint64_t highResult = (highWord1 * highWord2) + (crossResult >> 32) ;
  if (highResult > 0) {
    lexicalError (inResultTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    ioValue = (crossResult << 32) + (lowResult & UINT32_MAX) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHexStringToU32 (const String & inHexString,
                                          uint32_t & outValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotHexDigitError) {
  outValue = 0 ;
  bool ok = true ;
  const uint32_t max = UINT32_MAX >> 4 ;
  for (int32_t i=0 ; (i<inHexString.length ()) && ok ; i++) {
    const utf32 c = inHexString.charAtIndex (i COMMA_HERE) ;
    if (outValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }else if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
      const uint32_t digit = (uint32_t) (c.u32 () - '0') ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'A') && (c.u32 () <= 'F')) {
      const uint32_t digit = (uint32_t) (c.u32 () - 'A' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'a') && (c.u32 () <= 'f')) {
      const uint32_t digit = (uint32_t) (c.u32 () - 'a' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else{
      lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHexStringToU64 (const String & inHexString,
                                          uint64_t & outValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotHexDigitError) {
  outValue = 0 ;
  bool ok = true ;
  const uint64_t max = UINT64_MAX >> 4 ;
  for (int32_t i=0 ; (i<inHexString.length ()) && ok ; i++) {
    const utf32 c = inHexString.charAtIndex (i COMMA_HERE) ;
    if (outValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }else if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
      const uint64_t digit = (uint64_t) (c.u32 () - '0') ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'A') && (c.u32 () <= 'F')) {
      const uint64_t digit = (uint64_t) (c.u32 () - 'A' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'a') && (c.u32 () <= 'f')) {
      const uint64_t digit = (uint64_t) (c.u32 () - 'a' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else{
      lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHexStringToS32 (const String & inHexString,
                                          int32_t & outValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotHexDigitError) {
  outValue = 0 ;
  bool ok = true ;
  const int32_t max = INT32_MAX >> 4 ;
  for (int32_t i=0 ; (i<inHexString.length ()) && ok ; i++) {
    const utf32 c = inHexString.charAtIndex (i COMMA_HERE) ;
    if (outValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }else if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
      const int32_t digit = (int32_t) (c.u32 () - '0') ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'A') && (c.u32 () <= 'F')) {
      const int32_t digit = (int32_t) (c.u32 () - 'A' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'a') && (c.u32 () <= 'f')) {
      const int32_t digit = (int32_t) (c.u32 () - 'a' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else{
      lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHexStringToS64 (const String & inHexString,
                                          int64_t & outValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotHexDigitError) {
  outValue = 0 ;
  bool ok = true ;
  const int64_t max = INT64_MAX >> 4 ;
  for (int32_t i=0 ; (i<inHexString.length ()) && ok ; i++) {
    const utf32 c = inHexString.charAtIndex (i COMMA_HERE) ;
    if (outValue > max) {
      lexicalError (inNumberTooLargeError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }else if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
      const int64_t digit = (int64_t) (c.u32 () - '0') ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'A') && (c.u32 () <= 'F')) {
      const int64_t digit = (int64_t) (c.u32 () - 'A' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else if ((c.u32 () >= 'a') && (c.u32 () <= 'f')) {
      const int64_t digit = (int64_t) (c.u32 () - 'a' + 10) ;
      outValue = (outValue << 4) + digit ;
    }else{
      lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
      ok = false ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertU32ToUnicodeChar (uint32_t & ioValue,
                                                       utf32 & outUnicodeCharacter,
                                                       const char * inUnassignedUnicodeValueError) {
  outUnicodeCharacter = utf32 (ioValue) ;
  if (!outUnicodeCharacter.isAssigned ()) {
    lexicalError (inUnassignedUnicodeValueError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
  ioValue = 0 ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHTMLSequenceToUnicodeCharacter (String & ioStringValue,
                                                          utf32 & outUnicodeCharacter,
                                                          const char * inUnassignedHTMLSequenceError) {
  outUnicodeCharacter = unicodeCharacterFromHTMLSequence (ioStringValue) ;
  if (outUnicodeCharacter.u32 () == 0) {
    lexicalError (inUnassignedHTMLSequenceError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
  ioStringValue.removeAllKeepingCapacity () ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_codePointToUnicode (const String & inElementString,
                                       String & ioTemplateString) {
  if (inElementString.length () == 0) {
    lexicalError ("the escape sequence '&#...;' contains no character(s)" COMMA_HERE) ;
  }else if ((inElementString.charAtIndex (0 COMMA_HERE).u32 () == 'x') || (inElementString.charAtIndex (0 COMMA_HERE).u32 () == 'X')) {
    bool ok = true ;
    uint32_t code = 0 ;
    for (int32_t i=1 ; (i<inElementString.length ()) && ok ; i++) {
      code <<= 4 ;
      const utf32 c = inElementString.charAtIndex (i COMMA_HERE) ;
      if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
        code += c.u32 () - '0' ;
      }else if ((c.u32 () >= 'A') && (c.u32 () <= 'F')) {
        code += c.u32 () + 10 - 'A' ;
      }else if ((c.u32 () >= 'a') && (c.u32 () <= 'f')) {
        code += c.u32 () + 10 - 'a' ;
      }else{
        ok = false ;
        lexicalError ("the escape sequence '&#...;' contains non hexadecimal character(s)" COMMA_HERE) ;
      }
    }
    if (utf32 (code).isAssigned ()) {
      ioTemplateString.appendChar (utf32 (code)) ;
    }else{
      lexicalError ("the escape sequence '&#...;' is not an assigned unicode character" COMMA_HERE) ;
    }
  }else{ // Decimal value
    bool ok = true ;
    uint32_t code = 0 ;
    for (int32_t i=0 ; (i<inElementString.length ()) && ok ; i++) {
      code *= 10 ;
      const utf32 c = inElementString.charAtIndex (i COMMA_HERE) ;
      if ((c.u32 () >= '0') && (c.u32 () <= '9')) {
        code += c.u32 () - '0' ;
      }else{
        ok = false ;
        lexicalError ("the escape sequence '&#...;' contains non decimal character(s)" COMMA_HERE) ;
      }
    }
    if (utf32 (code).isAssigned ()) {
      ioTemplateString.appendChar (utf32 (code)) ;
    }else{
      lexicalError ("the escape sequence '&#...;' is not an assigned unicode character" COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_resetString (String & ioString) {
  ioString.removeAllKeepingCapacity () ;
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterDecimalDigitIntoBigInt (const utf32 inCharacter,
                                                BigSigned & ioBigInt,
                                                const char * inCharacterIsNotDecimalDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '9')) {
    lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint8_t digit = uint8_t (inCharacter.u32 () - '0') ;
    ioBigInt *= 10 ;
    ioBigInt += digit ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterHexDigitIntoBigInt (const utf32 inCharacter,
                                            BigSigned & ioBigInt,
                                            const char * inCharacterIsNotDecimalDigitError) {

  if ((inCharacter.u32 () >= '0') && (inCharacter.u32 () <= '9')) {
    const uint8_t digit = uint8_t (inCharacter.u32 () - '0') ;
    ioBigInt *= 16 ;
    ioBigInt += digit ;
  }else if ((inCharacter.u32 () >= 'A') && (inCharacter.u32 () <= 'F')) {
    const uint8_t digit = uint8_t (inCharacter.u32 () - 'A' + 10) ;
    ioBigInt *= 16 ;
    ioBigInt += digit ;
  }else if ((inCharacter.u32 () >= 'a') && (inCharacter.u32 () <= 'f')) {
    const uint8_t digit = uint8_t (inCharacter.u32 () - 'a' + 10) ;
    ioBigInt *= 16 ;
    ioBigInt += digit ;
  }else{
    lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertDecimalStringIntoBigInt (const String & inDecimalString,
                                                   BigSigned & outValue,
                                                   const char * inCharacterIsNotDecimalDigitError) {
  bool ok = true ;
  outValue = BigSigned (inDecimalString.cString (), BigUnsignedBase::ten, ok) ;
  if (! ok) {
    lexicalError (inCharacterIsNotDecimalDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertHexStringIntoBigInt (const String & inHexString,
                                               BigSigned & outValue,
                                               const char * inCharacterIsNotHexDigitError) {
  bool ok = true ;
  outValue = BigSigned (inHexString.cString (), BigUnsignedBase::sixteen, ok) ;
  if (! ok) {
    lexicalError (inCharacterIsNotHexDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_enterBinaryDigitIntoBigInt (const utf32 inCharacter,
                                               BigSigned & ioBigInt,
                                               const char * inCharacterIsNotBinaryDigitError) {
  if ((inCharacter.u32 () < '0') || (inCharacter.u32 () > '1')) {
    lexicalError (inCharacterIsNotBinaryDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }else{
    const uint8_t digit = uint8_t (inCharacter.u32 () - '0') ;
    ioBigInt *= 2 ;
    ioBigInt += digit ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_convertBinaryStringIntoBigInt (const String & inBinaryString,
                                                  BigSigned & outValue,
                                                  const char * inCharacterIsNotBinaryDigitError) {
  bool ok = true ;
  outValue = BigSigned (inBinaryString.cString (), BigUnsignedBase::two, ok) ;
  if (! ok) {
    lexicalError (inCharacterIsNotBinaryDigitError LINE_AND_SOURCE_FILE_FOR_SCANNER_ACTIONS) ;
  }
}

//--------------------------------------------------------------------------------------------------

void Lexique::proc_negateBigInt (BigSigned & ioValue) {
  ioValue.negateInPlace () ;
}

//--------------------------------------------------------------------------------------------------
//  SCANNER FUNCTION
//--------------------------------------------------------------------------------------------------

#ifdef PRAGMA_MARK_ALLOWED
  #pragma mark Scanner function
#endif

//--------------------------------------------------------------------------------------------------

utf32 Lexique::func_toLower (const utf32 c) const {
  return c.toLower () ;
}

//--------------------------------------------------------------------------------------------------

utf32 Lexique::func_toUpper (const utf32 c) const {
  return c.toUpper () ;
}

//--------------------------------------------------------------------------------------------------
