//--------------------------------------------------------------------------------------------------
//
//  Copyright (C) 1996, ..., 2023 Pierre Molinaro.
//
//--------------------------------------------------------------------------------------------------

#pragma once

//--------------------------------------------------------------------------------------------------

#include "Compiler.h"
#include "ProductionNameDescriptor.h"
#include "TemplateDelimiter.h"
#include "galgas-input-output.h"

//--------------------------------------------------------------------------------------------------

class IndexingDictionary ;

//--------------------------------------------------------------------------------------------------
//                 Top Down parsing utilities
//--------------------------------------------------------------------------------------------------

inline int32_t TOP_DOWN_TERMINAL (const int32_t inSymbol) { return inSymbol + 1 ; }

inline int32_t TOP_DOWN_NONTERMINAL (const int32_t inSymbol) { return - inSymbol - 1 ; }

inline int32_t TOP_DOWN_END_PRODUCTION (void) { return 0 ; }

//--------------------------------------------------------------------------------------------------
//                 Bottom Up parsing utilities (§)
//--------------------------------------------------------------------------------------------------

//inline int32_t BOTTOM_UP_SHIFT (const int32_t inSymbol) { return inSymbol + 2 ; }
#define BOTTOM_UP_SHIFT(inSymbol) ((inSymbol) + 2)

//inline int32_t BOTTOM_UP_REDUCE (const int32_t inSymbol) { return - inSymbol - 1 ; }
#define BOTTOM_UP_REDUCE(inSymbol) (- (inSymbol) - 1)

static const int32_t BOTTOM_UP_ACCEPT = 1 ;

static const int32_t BOTTOM_UP_END = -1 ;

//--------------------------------------------------------------------------------------------------

#ifndef DO_NOT_GENERATE_CHECKINGS
  #define LINE_AND_SOURCE_FILE sourceText ().sourceFilePath ().cString (), lineNumber ()
  #define COMMA_LINE_AND_SOURCE_FILE , LINE_AND_SOURCE_FILE
#else
  #define LINE_AND_SOURCE_FILE
  #define COMMA_LINE_AND_SOURCE_FILE
#endif

//--------------------------------------------------------------------------------------------------
//                 Lexique class
//--------------------------------------------------------------------------------------------------

class Lexique : public Compiler {
//--- Constructors and destructor
  public: Lexique (Compiler * inCallerCompiler,
                   const String & inSourceFileName,
                   const std::initializer_list <utf32> & inOpenTemplateDelimiter,
                   const std::initializer_list <utf32> & inCloseTemplateDelimiter,
                   const TemplateDelimiter inTemplateReplacementArray [],
                   const int32_t inTemplateReplacementArrayCount
                   COMMA_LOCATION_ARGS) ;

  public: Lexique (Compiler * inCallerCompiler,
                   const String & inSourceString,
                   const String & inStringForError,
                   const std::initializer_list <utf32> & inOpenTemplateDelimiter,
                   const std::initializer_list <utf32> & inCloseTemplateDelimiter,
                   const TemplateDelimiter inTemplateReplacementArray [],
                   const int32_t inTemplateReplacementArrayCount
                   COMMA_LOCATION_ARGS) ;

  public: virtual ~Lexique (void) ;

//--- No copy
  private: Lexique (const Lexique &) = delete ;
  private: Lexique & operator = (const Lexique &) = delete ;

//--- Indexing
  public: void enterIndexing (const uint32_t inIndexingKind,
                              const char * inIndexedKeyPosfix) ;
  public: void enterIndexedValue (const uint32_t inIndexingKind,
                                  const GGS_lstring & inValue) ;
  public: void enableIndexing (void) ;
  public: void generateIndexFile (void) ;
  protected: IndexingDictionary * mIndexingDictionary ;

//--- Scanner mode for template scanner
  protected: bool mTemplateTextMode ;
  protected: const std::initializer_list <utf32> mEnterCodeModeString ;
  protected: const std::initializer_list <utf32> mExitCodeModeString ;
  protected: const TemplateDelimiter * mTemplateReplacementArray ;
  protected: const int32_t mTemplateReplacementArrayCount ;


//--- Template String
  protected: int32_t findTemplateDelimiterIndex (const TemplateDelimiter * inTemplateDelimiterArray,
                                                 const int32_t inTemplateDelimiterArrayLength) ;

//--- Token list
  private: cToken * mFirstToken ;
  private: cToken * mLastToken ;
  private: cToken * mCurrentTokenPtr ;
  protected: void enterTokenFromPointer (cToken * inToken) ;
  private: int32_t mLastSeparatorIndex ;
  public: void appendLastSeparatorTo (String & ioString) const ;

  protected: cToken * currentTokenPtr (LOCATION_ARGS) const {
    macroValidPointerThere (mCurrentTokenPtr) ;
    return mCurrentTokenPtr ;
  }

//--- Syntax directed translation : accessing current token
  public: virtual String separatorString (void) const ;
  public: String tokenString (void) const ;

//--- Current character
  protected: utf32 mCurrentChar ;

//--- Previous character
  protected: utf32 mPreviousChar ;
  public: inline utf32 previousChar (void) const {
    return mPreviousChar ;
  }

//--- Locations for current token (significant only during lexical analysis phase)
  protected: LocationInSource mTokenStartLocation ;
  protected: LocationInSource mTokenEndLocation ;

//--- Advance
  protected: void advance (void) ; // One character
  protected: void advance (const int32_t inCount) ; // Several characters

//--- For Debugging parser
  private: String mTriggerNonTerminalSymbolList ;
  private: uint16_t mDebugDepthCounter ;
  private: bool mDebugIsRunning ;

  public: void enterProduction (const char * inProductionName,
                                const char * inLabel,
                                const char * inTag) ;

  public: void didParseTerminal (const char * inTerminalName,
                                 const String & inValue) ;

  public: void exitProduction (void) ;

//--- Reset Scanner for performing second pass
  private: void resetForSecondPass (void) ;

//--- Handling parsing context (for parse ... rewind ... end parse ; instruction)
  public: ParsingContext parsingContext (void) const ;
  public: void setParsingContext (const ParsingContext & inContext) ;

//--- Internal error during bottom-up parsing
  public: void internalBottomUpParserError (LOCATION_ARGS) ;

//--- Handling lexical error
  protected: void unknownCharacterLexicalError (LOCATION_ARGS) ;

  public: void lexicalError (const String & inLexicalErrorMessage
                             COMMA_LOCATION_ARGS) ;

//--- Signal a lexical warning
  protected: void lexicalWarning (const String & messageAlerte COMMA_LOCATION_ARGS) ;

//--- Handling syntax error
  private: void parsingError (const GenericUniqueArray <int32_t> & inExpectedTerminalsArray,
                              const cToken * inPreviousTokenPtr,
                              const cToken * inCurrentTokenPtr,
                              const int32_t inCurrentTokenCode
                              COMMA_LOCATION_ARGS) ;

//--- Get message for terminal
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const = 0 ;

//--- Static method for searching a string in an ordered list
//    returns -1 if not found, and associated code if found
  protected: static int32_t searchInList (const String & inString,
                                          const C_unicode_lexique_table_entry * inTableArray,
                                          const int32_t inTableSize) ;

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const = 0 ;

//--- Lexical analysis methods
  public: void performLexicalAnalysis (void) ;

  protected: bool testForChar_isUnicodeLetter (void) ;

  protected: bool testForInputUTF32CharRange (const utf32 inLowerBound,
                                              const utf32 inHigherBound) ;

  protected: bool testForInputUTF32Char (const utf32 inTestCharacter) ;

  protected: bool testForInputUTF32String (const std::initializer_list <utf32> & inTestString,
                                           const bool inAdvanceOnMatch) ;

  protected: bool notTestForInputUTF32String (const std::initializer_list <std::initializer_list <utf32>> & inTestString,
                                              const bool inAdvanceOnMatch,
                                              const char * inEndOfFileErrorMessage
                                              COMMA_LOCATION_ARGS) ;

  protected: void lexicalLog (LOCATION_ARGS) ;

//--- Methods for parsing during second pass
  public: void acceptTerminal (const int32_t inExpectedTerminal COMMA_LOCATION_ARGS) ;
  public: int32_t nextProductionIndex (void) ;
  public: virtual int32_t terminalVocabularyCount (void) const = 0 ;

//--- Perform top down parsing (called by LL (1) parser)
  public: bool performTopDownParsing (const int32_t * inProductionArray,
                                      const ProductionNameDescriptor * inProductionNameArray,
                                      const int32_t * inProductionIndexnArray,
                                      const int32_t * inFirstProductionIndexArray,
                                      const int32_t * inDecisionTableArray,
                                      const int32_t * inDecisionTableIndexArray,
                                      const int32_t inProgramCounterInitialValue) ;

  private: void buildExpectedTerminalsArrayOnSyntaxError (const int32_t inErrorProgramCounter,
                                                          const int32_t inErrorStackCount,
                                                          const GenericArray <int32_t> & inCurrentStack,
                                                          const GenericArray <int32_t> & inErrorStack,
                                                          const int32_t * inProductionArray,
                                                          const int32_t * inProductionIndexArray,
                                                          const int32_t * inFirstProductionIndexArray,
                                                          const int32_t * inDecisionTableArray,
                                                          const int32_t * inDecisionTableIndexArray,
                                                          GenericUniqueArray <int32_t> & outExpectedTerminalsArray) ;

  private: bool acceptTerminalForErrorSignaling (const int32_t inTerminal,
                                                 const int32_t * inProductionArray,
                                                 const int32_t * inProductionIndexArray,
                                                 const int32_t * inFirstProductionIndexArray,
                                                 const int32_t * inDecisionTableArray,
                                                 const int32_t * inDecisionTableIndexArray,
                                                 const GenericArray <int32_t> & inErrorStack,
                                                 const int32_t inErrorProgramCounter) ;

//--- Perform bottom up parsing (called by SLR and LR(1) parsers)
  public: bool performBottomUpParsing (const int32_t * inActionTableArray,
                                       const char * * inNonTerminalSymbolNameArray,
                                       const uint32_t * inActionTableIndexArray,
                                       const int32_t * * inSuccessorTableArray,
                                       const int32_t * inProductionsTableArray) ;

//--- Scanner pure virtual methods
  protected: virtual bool parseLexicalToken (void) = 0 ;

//--- Execution array built during first pass, and used by second pass parsing
  private: GenericUniqueArray <int32_t> mArrayForSecondPassParsing ;
  private: int32_t mIndexForSecondPassParsing ;

//--- Latex string (for --mode=latex command line option)
  private: String mLatexOutputString ;
  private: int32_t mLatexNextCharacterToEnterIndex ;
  private: void generateLatexFile (void) ;
  private: void appendCharacterToLatexFile (const utf32 inUnicodeCharacter) ;
  protected: void enterDroppedTerminal (const int32_t inTerminalIndex) ;
  protected: void signalLexicalErrorInLatexOutput (void) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const = 0 ;

//--- Lexical routines
  protected: void proc_multiplyU32 (const uint32_t inFactor,
                                    uint32_t & ioValue,
                                    const char * inResultTooLargeError) ;

  protected: void proc_multiplyU64 (const uint64_t inFactor,
                                    uint64_t & ioValue,
                                    const char * inResultTooLargeError) ;

  protected: void proc_enterCharacterIntoCharacter (utf32 & outCharacter,
                                                    const utf32 inCharacter) ;

  protected: void proc_convertStringToF64 (const String & inString,
                                           double & outValue,
                                           const char * inConversionError) ;

  protected: void proc_enterCharacterIntoString (String & ioString,
                                                 const utf32 inCharacter) ;

  protected: void proc_prependCharacter (String & ioString,
                                         const utf32 inCharacter) ;

  protected: void proc_enterHexDigitIntoASCIIcharacter (utf32 & ioValue,
                                                        const utf32 inCharacter,
                                                        const char * inNumberTooLargeError,
                                                        const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_enterDigitIntoASCIIcharacter (utf32 & ioValue,
                                                     const utf32 inCharacter,
                                                     const char * inNumberTooLargeError,
                                                     const char * inCharacterIsNotDigitError) ;

  protected: void proc_convertDecimalStringToU32 (const String & inDecimalString,
                                                  uint32_t & outValue,
                                                  const char * inNumberTooLargeError,
                                                  const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_convertDecimalStringToS32 (const String & inDecimalString,
                                                  int32_t & outValue,
                                                  const char * inNumberTooLargeError,
                                                  const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_convertDecimalStringToU64 (const String & inDecimalString,
                                                  uint64_t & outValue,
                                                  const char * inNumberTooLargeError,
                                                  const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_convertDecimalStringToS64 (const String & inDecimalString,
                                                  int64_t & outValue,
                                                  const char * inNumberTooLargeError,
                                                  const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_enterDigitIntoU32 (const utf32 inCharacter,
                                          uint32_t & ioValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_enterDigitIntoU64 (const utf32 inCharacter,
                                          uint64_t & ioValue,
                                          const char * inNumberTooLargeError,
                                          const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_enterHexDigitIntoU32 (const utf32 inCharacter,
                                             uint32_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_enterHexDigitIntoU64 (const utf32 inCharacter,
                                             uint64_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_convertU32ToS32 (const uint32_t inValue,
                                        int32_t & outValue,
                                        const char * inNumberTooLargeError) ;

  protected: void proc_convertU64ToS64 (const uint64_t inValue,
                                        int64_t & outValue,
                                        const char * inNumberTooLargeError) ;

  protected: void proc_negateS32 (int32_t & ioValue,
                                  const char * inNumberTooLargeError) ;

  protected: void proc_negateS64 (int64_t & ioValue,
                                  const char * inNumberTooLargeError) ;

  protected: void proc_negateBigInt (class BigSigned & ioValue) ;

  protected: void proc_enterBinDigitIntoU32 (const utf32 inCharacter,
                                             uint32_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotBinDigitError) ;

  protected: void proc_enterBinDigitIntoU64 (const utf32 inCharacter,
                                             uint64_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotBinDigitError) ;

  protected: void proc_enterOctDigitIntoU32 (const utf32 inCharacter,
                                             uint32_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotOctDigitError) ;

  protected: void proc_enterOctDigitIntoU64 (const utf32 inCharacter,
                                             uint64_t & ioValue,
                                             const char * inNumberTooLargeError,
                                             const char * inCharacterIsNotOctDigitError) ;

  protected: void proc_convertHexStringToU32 (const String & inDecimalString,
                                                uint32_t & outValue,
                                                const char * inNumberTooLargeError,
                                                const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_convertHexStringToU64 (const String & inDecimalString,
                                              uint64_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_convertHexStringToS32 (const String & inDecimalString,
                                              int32_t & outValue,
                                              const char * inNumberTooLargeError,
                                              const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_convertHexStringToS64 (const String & inHexString,
                                                   int64_t & outValue,
                                                   const char * inNumberTooLargeError,
                                                   const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_convertU32ToUnicodeChar (uint32_t & ioValue,
                                                utf32 & outUnicodeCharacter,
                                                const char * inUnassignedUnicodeValueError) ;

  protected: void proc_convertHTMLSequenceToUnicodeCharacter (String & ioStringValue,
                                                              utf32 & outUnicodeCharacter,
                                                              const char * inUnassignedHTMLSequenceError) ;

  protected: void proc_codePointToUnicode (const String & inElementString,
                                           String & ioTemplateString) ;

  protected: void proc_resetString (String & ioString) ;

  protected: void proc_setU32 (uint32_t & outValue,
                               const uint32_t inValue) ;

  protected: void proc_enterDecimalDigitIntoBigInt (const utf32 inCharacter,
                                                    class BigSigned & ioBigInt,
                                                    const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_enterHexDigitIntoBigInt (const utf32 inCharacter,
                                                class BigSigned & ioBigInt,
                                                const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_convertDecimalStringIntoBigInt (const String & inDecimalString,
                                                       BigSigned & outValue,
                                                       const char * inCharacterIsNotDecimalDigitError) ;

  protected: void proc_convertHexStringIntoBigInt (const String & inHexString,
                                                   BigSigned & outValue,
                                                   const char * inCharacterIsNotHexDigitError) ;

  protected: void proc_enterBinaryDigitIntoBigInt (const utf32 inCharacter,
                                                   class BigSigned & ioBigInt,
                                                   const char * inCharacterIsNotBinaryDigitError) ;

  protected: void proc_convertBinaryStringIntoBigInt (const String & inBinaryString,
                                                      BigSigned & outValue,
                                                      const char * inCharacterIsNotBinaryDigitError) ;

//--- Lexical functions

  protected: utf32 func_toLower (const utf32 inCharacter) const ;

  protected: utf32 func_toUpper (const utf32 inCharacter) const ;

} ;

//--------------------------------------------------------------------------------------------------
