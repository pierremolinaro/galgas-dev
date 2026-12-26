#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-8.h"


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @semanticInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateInstruction (class cPtr_semanticInstructionForGeneration * inObject,
                                              class GGS_stringset & io_ioInclusionSet,
                                              class GGS_u_33__32_ & io_ioTemporaryVariableIndex,
                                              class GGS_stringset & io_ioUnusedVariableCppNameSet,
                                              const class GGS_bool constin_inGenerateSyntaxDirectedTranslationString,
                                              class GGS_string & io_ioGeneratedCode,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticBlockInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticBlockInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_semanticBlockInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticBlockInstructionForGeneration (const class cPtr_semanticBlockInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticBlockInstructionForGeneration init_21_ (const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticBlockInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticBlockInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticBlockInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void semanticBlockInstructionForGeneration_init_21_ (const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand0,
                                                               Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_stringset & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_stringset & arg_ioUnusedVariableCppNameSet,
           const class GGS_bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_string & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mInstructionList ;


//--- Default constructor
  public: cPtr_semanticBlockInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_semanticBlockInstructionForGeneration (const GGS__5B_semanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@semanticBlockInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @semanticDeclarationForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_getImplementationCppFileName (const class cPtr_semanticDeclarationForGeneration * inObject,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @semanticDeclarationForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

class GGS_bool callExtensionGetter_hasCppHeaderFile (const class cPtr_semanticDeclarationForGeneration * inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @semanticDeclarationForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

class GGS_bool callExtensionGetter_isPredefined (const class cPtr_semanticDeclarationForGeneration * inObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @semanticDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

class GGS_headerKind callExtensionGetter_headerKind (const class cPtr_semanticDeclarationForGeneration * inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @semanticDeclarationForGeneration.appendPrimitiveTypeDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_appendPrimitiveTypeDeclaration (const cPtr_semanticDeclarationForGeneration * inObject,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @semanticDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_31_ (class cPtr_semanticDeclarationForGeneration * inObject,
                                                class GGS_stringset & io__5F_ioInclusionSet,
                                                class GGS_string & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @semanticDeclarationForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_32_ (class cPtr_semanticDeclarationForGeneration * inObject,
                                                const class GGS_string constin__5F_inOutputDirectory,
                                                class GGS_stringset & io__5F_ioInclusionSet,
                                                class GGS_string & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @semanticDeclarationForGeneration.appendTypeGenericImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_appendTypeGenericImplementation (const cPtr_semanticDeclarationForGeneration * inObject,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @semanticDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificImplementation (class cPtr_semanticDeclarationForGeneration * inObject,
                                                       const class GGS_unifiedTypeMap constin__5F_inUnifiedTypeMap,
                                                       class GGS_stringset & io__5F_ioInclusionSet,
                                                       class GGS_string & out_outImplementation,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @semanticDeclarationForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificFiles (class cPtr_semanticDeclarationForGeneration * inObject,
                                              const class GGS_string constin__5F_inProductDirectory,
                                              class GGS_stringset & io__5F_ioAllProductFileSet,
                                              class GGS__5B_string_5D_ & io__5F_ioSwiftAppProductFileList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @programComponentForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_programComponentForGeneration : public GGS_semanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_programComponentForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_programComponentForGeneration (const class cPtr_programComponentForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_stringset readProperty_mInclusionSet (void) const ;

  public: class GGS_string readProperty_mImplementationString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_programComponentForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const class GGS_string & inOperand0,
                                                                                                                               const class GGS_bool & inOperand1,
                                                                                                                               const class GGS_string & inOperand2,
                                                                                                                               const class GGS_stringset & inOperand3,
                                                                                                                               const class GGS_string & inOperand4,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_programComponentForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @programComponentForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_programComponentForGeneration : public cPtr_semanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void programComponentForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const class GGS_string & inOperand0,
                                                                                                                         const class GGS_bool & inOperand1,
                                                                                                                         const class GGS_string & inOperand2,
                                                                                                                         const class GGS_stringset & inOperand3,
                                                                                                                         const class GGS_string & inOperand4,
                                                                                                                         Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_headerKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_unifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_stringset & arg__ioInclusionSet,
           class GGS_string & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_stringset mProperty_mInclusionSet ;
  public: GGS_string mProperty_mImplementationString ;


//--- Default constructor
  public: cPtr_programComponentForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_programComponentForGeneration (const GGS_string & in_infoMessage,
                                              const GGS_bool & in_generateHeader,
                                              const GGS_string & in_implementationCppFileName,
                                              const GGS_stringset & in_mInclusionSet,
                                              const GGS_string & in_mImplementationString,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@programComponentForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   LEXIQUE  galgasScanner_34_
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_galgasScanner_34_ : public cToken {
  public: BigSigned mLexicalAttribute_bigintValue ;
  public: utf32 mLexicalAttribute_charValue ;
  public: double mLexicalAttribute_floatValue ;
  public: String mLexicalAttribute_tokenString ;
  public: uint32_t mLexicalAttribute_uint_33__32_value ;

  public: cTokenFor_galgasScanner_34_ (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_galgasScanner_34_ : public Lexique {

//--- Constructors
  public: Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                     const String & inSourceFileName
                                     COMMA_LOCATION_ARGS) ;

  public: Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                     const String & inSourceString,
                                     const String & inStringForError
                                     COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_string_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_galgasScanner_34_ (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken_literalDouble = 2 ;
  public: static const int32_t kToken_literalInt = 3 ;
  public: static const int32_t kToken__27_char_27_ = 4 ;
  public: static const int32_t kToken__24_terminal_24_ = 5 ;
  public: static const int32_t kToken_comment = 6 ;
  public: static const int32_t kToken_commentMark = 7 ;
  public: static const int32_t kToken__22__22__22_string_22__22__22_ = 8 ;
  public: static const int32_t kToken__22__22__22_string_23__28_ = 9 ;
  public: static const int32_t kToken__29__23_string_23__28_ = 10 ;
  public: static const int32_t kToken__29__23_string_22__22__22_ = 11 ;
  public: static const int32_t kToken__40_type = 12 ;
  public: static const int32_t kToken__3F_selector_3A_ = 13 ;
  public: static const int32_t kToken__3F_ = 14 ;
  public: static const int32_t kToken__3F__21_selector_3A_ = 15 ;
  public: static const int32_t kToken__3F__21_ = 16 ;
  public: static const int32_t kToken__21_selector_3A_ = 17 ;
  public: static const int32_t kToken__21_ = 18 ;
  public: static const int32_t kToken__21__3F_selector_3A_ = 19 ;
  public: static const int32_t kToken__21__3F_ = 20 ;
  public: static const int32_t kToken__3C_ = 21 ;
  public: static const int32_t kToken__3C__3D_ = 22 ;
  public: static const int32_t kToken__3C__3C_ = 23 ;
  public: static const int32_t kToken__3C_non_5F_terminal_3E_ = 24 ;
  public: static const int32_t kToken__22_string_22_ = 25 ;
  public: static const int32_t kToken_abstract = 26 ;
  public: static const int32_t kToken_after = 27 ;
  public: static const int32_t kToken_as = 28 ;
  public: static const int32_t kToken_before = 29 ;
  public: static const int32_t kToken_between = 30 ;
  public: static const int32_t kToken_block = 31 ;
  public: static const int32_t kToken_case = 32 ;
  public: static const int32_t kToken_class = 33 ;
  public: static const int32_t kToken_default = 34 ;
  public: static const int32_t kToken_do = 35 ;
  public: static const int32_t kToken_drop = 36 ;
  public: static const int32_t kToken_else = 37 ;
  public: static const int32_t kToken_elsif = 38 ;
  public: static const int32_t kToken_end = 39 ;
  public: static const int32_t kToken_enum = 40 ;
  public: static const int32_t kToken_error = 41 ;
  public: static const int32_t kToken_extension = 42 ;
  public: static const int32_t kToken_extern = 43 ;
  public: static const int32_t kToken_false = 44 ;
  public: static const int32_t kToken_fileprivate = 45 ;
  public: static const int32_t kToken_filewrapper = 46 ;
  public: static const int32_t kToken_final = 47 ;
  public: static const int32_t kToken_for = 48 ;
  public: static const int32_t kToken_fixit = 49 ;
  public: static const int32_t kToken_func = 50 ;
  public: static const int32_t kToken_grammar = 51 ;
  public: static const int32_t kToken_graph = 52 ;
  public: static const int32_t kToken_guard = 53 ;
  public: static const int32_t kToken_gui = 54 ;
  public: static const int32_t kToken_if = 55 ;
  public: static const int32_t kToken_in = 56 ;
  public: static const int32_t kToken_indexing = 57 ;
  public: static const int32_t kToken_init = 58 ;
  public: static const int32_t kToken_is = 59 ;
  public: static const int32_t kToken_label = 60 ;
  public: static const int32_t kToken_let = 61 ;
  public: static const int32_t kToken_lexique = 62 ;
  public: static const int32_t kToken_list = 63 ;
  public: static const int32_t kToken_loop = 64 ;
  public: static const int32_t kToken_map = 65 ;
  public: static const int32_t kToken_mutating = 66 ;
  public: static const int32_t kToken_nil = 67 ;
  public: static const int32_t kToken_not = 68 ;
  public: static const int32_t kToken_on = 69 ;
  public: static const int32_t kToken_optionset = 70 ;
  public: static const int32_t kToken_or = 71 ;
  public: static const int32_t kToken_override = 72 ;
  public: static const int32_t kToken_package = 73 ;
  public: static const int32_t kToken_public = 74 ;
  public: static const int32_t kToken_protected = 75 ;
  public: static const int32_t kToken_private = 76 ;
  public: static const int32_t kToken_proc = 77 ;
  public: static const int32_t kToken_project = 78 ;
  public: static const int32_t kToken_repeat = 79 ;
  public: static const int32_t kToken_rewind = 80 ;
  public: static const int32_t kToken_rule = 81 ;
  public: static const int32_t kToken_select = 82 ;
  public: static const int32_t kToken_self = 83 ;
  public: static const int32_t kToken_send = 84 ;
  public: static const int32_t kToken_sortedarray = 85 ;
  public: static const int32_t kToken_spoil = 86 ;
  public: static const int32_t kToken_super = 87 ;
  public: static const int32_t kToken_struct = 88 ;
  public: static const int32_t kToken_style = 89 ;
  public: static const int32_t kToken_switch = 90 ;
  public: static const int32_t kToken_syntax = 91 ;
  public: static const int32_t kToken_tag = 92 ;
  public: static const int32_t kToken_then = 93 ;
  public: static const int32_t kToken_true = 94 ;
  public: static const int32_t kToken_var = 95 ;
  public: static const int32_t kToken_warning = 96 ;
  public: static const int32_t kToken_while = 97 ;
  public: static const int32_t kToken_with = 98 ;
  public: static const int32_t kToken__23_binaryFileExtension = 99 ;
  public: static const int32_t kToken__23_clonable = 100 ;
  public: static const int32_t kToken__23_comparable = 101 ;
  public: static const int32_t kToken__23_equatable = 102 ;
  public: static const int32_t kToken__23_errorMessage = 103 ;
  public: static const int32_t kToken__23_from = 104 ;
  public: static const int32_t kToken__23_generatedInSeparateFile = 105 ;
  public: static const int32_t kToken__23_initArgLabel = 106 ;
  public: static const int32_t kToken__23_insertAfter = 107 ;
  public: static const int32_t kToken__23_insertBefore = 108 ;
  public: static const int32_t kToken__23_insertOrReplaceSetter = 109 ;
  public: static const int32_t kToken__23_insertSetter = 110 ;
  public: static const int32_t kToken__23_noAdvanceOnMatch = 111 ;
  public: static const int32_t kToken__23_nonAtomicSelection = 112 ;
  public: static const int32_t kToken__23_replaceBy = 113 ;
  public: static const int32_t kToken__23_remove = 114 ;
  public: static const int32_t kToken__23_removeSetter = 115 ;
  public: static const int32_t kToken__23_replaceSetter = 116 ;
  public: static const int32_t kToken__23_searchMethod = 117 ;
  public: static const int32_t kToken__23_searchSubscript = 118 ;
  public: static const int32_t kToken__23_searchString = 119 ;
  public: static const int32_t kToken__23_textFileExtension = 120 ;
  public: static const int32_t kToken__23_translatable = 121 ;
  public: static const int32_t kToken__23_unused = 122 ;
  public: static const int32_t kToken__23_usefull = 123 ;
  public: static const int32_t kToken__2A_ = 124 ;
  public: static const int32_t kToken__2C_ = 125 ;
  public: static const int32_t kToken__2B_ = 126 ;
  public: static const int32_t kToken__26__2B_ = 127 ;
  public: static const int32_t kToken__26__2D_ = 128 ;
  public: static const int32_t kToken__26__2A_ = 129 ;
  public: static const int32_t kToken__26__2F_ = 130 ;
  public: static const int32_t kToken__3E_ = 131 ;
  public: static const int32_t kToken__3B_ = 132 ;
  public: static const int32_t kToken__3A_ = 133 ;
  public: static const int32_t kToken__3A__3E_ = 134 ;
  public: static const int32_t kToken__2D_ = 135 ;
  public: static const int32_t kToken__28_ = 136 ;
  public: static const int32_t kToken__29_ = 137 ;
  public: static const int32_t kToken__2D__3E_ = 138 ;
  public: static const int32_t kToken__3D__3D_ = 139 ;
  public: static const int32_t kToken__3D_ = 140 ;
  public: static const int32_t kToken__26__26_ = 141 ;
  public: static const int32_t kToken__25_ = 142 ;
  public: static const int32_t kToken__5B_ = 143 ;
  public: static const int32_t kToken__5D_ = 144 ;
  public: static const int32_t kToken__2B__2B__3D_ = 145 ;
  public: static const int32_t kToken__2E_ = 146 ;
  public: static const int32_t kToken__40__28_ = 147 ;
  public: static const int32_t kToken__2E__2E__2E_ = 148 ;
  public: static const int32_t kToken__2E__2E__3C_ = 149 ;
  public: static const int32_t kToken__2B__3D_ = 150 ;
  public: static const int32_t kToken__2D__3D_ = 151 ;
  public: static const int32_t kToken__2A__3D_ = 152 ;
  public: static const int32_t kToken__2F__3D_ = 153 ;
  public: static const int32_t kToken__26__3D_ = 154 ;
  public: static const int32_t kToken__7C__3D_ = 155 ;
  public: static const int32_t kToken__5E__3D_ = 156 ;
  public: static const int32_t kToken__2F_ = 157 ;
  public: static const int32_t kToken__21__3D_ = 158 ;
  public: static const int32_t kToken__3E__3D_ = 159 ;
  public: static const int32_t kToken__26_ = 160 ;
  public: static const int32_t kToken__7B_ = 161 ;
  public: static const int32_t kToken__7D_ = 162 ;
  public: static const int32_t kToken__7C__7C_ = 163 ;
  public: static const int32_t kToken__7C_ = 164 ;
  public: static const int32_t kToken__5E_ = 165 ;
  public: static const int32_t kToken__3E__3E_ = 166 ;
  public: static const int32_t kToken__7E_ = 167 ;
  public: static const int32_t kToken__3D__3D__3D_ = 168 ;
  public: static const int32_t kToken__21__3D__3D_ = 169 ;
  public: static const int32_t kToken__3F__5E_ = 170 ;
  public: static const int32_t kToken__21__5E_ = 171 ;
  public: static const int32_t kToken__2D__5E_ = 172 ;

//--- Key words table 'galgasKeyWordList'
  public: static int32_t search_into_galgasKeyWordList (const String & inSearchedString) ;

//--- Key words table 'attributeKeyWordList'
  public: static int32_t search_into_attributeKeyWordList (const String & inSearchedString) ;

//--- Key words table 'galgasDelimitorsList'
  public: static int32_t search_into_galgasDelimitorsList (const String & inSearchedString) ;


//--- Routines
  protected: void proc_backSlashEscape (cTokenFor_galgasScanner_34_ & token) ;


//--- Assign from attribute
  public: GGS_lbigint synthetizedAttribute_bigintValue (void) const ;
  public: GGS_lchar synthetizedAttribute_charValue (void) const ;
  public: GGS_lf_36__34_ synthetizedAttribute_floatValue (void) const ;
  public: GGS_lstring synthetizedAttribute_tokenString (void) const ;
  public: GGS_lu_33__32_ synthetizedAttribute_uint_33__32_value (void) const ;


//--- Attribute access
  public: BigSigned attributeValue_bigintValue (void) const ;
  public: utf32 attributeValue_charValue (void) const ;
  public: double attributeValue_floatValue (void) const ;
  public: String attributeValue_tokenString (void) const ;
  public: uint32_t attributeValue_uint_33__32_value (void) const ;


//--- indexing keys
  public: static const uint32_t kIndexing_classDefinition = 0 ;
  public: static const uint32_t kIndexing_enumDefinition = 1 ;
  public: static const uint32_t kIndexing_structDefinition = 2 ;
  public: static const uint32_t kIndexing_mapDefinition = 3 ;
  public: static const uint32_t kIndexing_dictionaryDefinition = 4 ;
  public: static const uint32_t kIndexing_externTypeDefinition = 5 ;
  public: static const uint32_t kIndexing_filewrapperDefinition = 6 ;
  public: static const uint32_t kIndexing_filewrapperReference = 7 ;
  public: static const uint32_t kIndexing_graphDefinition = 8 ;
  public: static const uint32_t kIndexing_classReferencedAsSuperClass = 9 ;
  public: static const uint32_t kIndexing_typeReferenceInConstructor = 10 ;
  public: static const uint32_t kIndexing_typeReferenceInTypeMethod = 11 ;
  public: static const uint32_t kIndexing_routineDefinition = 12 ;
  public: static const uint32_t kIndexing_routineCall = 13 ;
  public: static const uint32_t kIndexing_functionDefinition = 14 ;
  public: static const uint32_t kIndexing_functionCall = 15 ;
  public: static const uint32_t kIndexing_terminalDeclaration = 16 ;
  public: static const uint32_t kIndexing_terminalReference = 17 ;
  public: static const uint32_t kIndexing_ruleDefinition = 18 ;
  public: static const uint32_t kIndexing_ruleReference = 19 ;
  public: static const uint32_t kIndexing_abstractExtensionSetterDefinition = 20 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionSetter = 21 ;
  public: static const uint32_t kIndexing_overrideabstractExtensionSetterDefinition = 22 ;
  public: static const uint32_t kIndexing_extensionSetterDefinition = 23 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionSetter = 24 ;
  public: static const uint32_t kIndexing_overrideExtensionSetterDefinition = 25 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionSetterDefinition = 26 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionSetter = 27 ;
  public: static const uint32_t kIndexing_abstractExtensionMethodDefinition = 28 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionMethod = 29 ;
  public: static const uint32_t kIndexing_overrideAbstractExtensionMethodDefinition = 30 ;
  public: static const uint32_t kIndexing_extensionMethodDefinition = 31 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionMethod = 32 ;
  public: static const uint32_t kIndexing_overrideExtensionMethodDefinition = 33 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionMethodDefinition = 34 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionMethod = 35 ;
  public: static const uint32_t kIndexing_abstractExtensionGetterDefinition = 36 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionGetter = 37 ;
  public: static const uint32_t kIndexing_overrideAbstractExtensionGetterDefinition = 38 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionGetter = 39 ;
  public: static const uint32_t kIndexing_extensionGetterDefinition = 40 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionGetter = 41 ;
  public: static const uint32_t kIndexing_overrideExtensionGetterDefinition = 42 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionGetter = 43 ;
  public: static const uint32_t kIndexing_optionComponentDefinition = 44 ;
  public: static const uint32_t kIndexing_optionComponentReference = 45 ;
  public: static const uint32_t kIndexing_grammarComponentDefinition = 46 ;
  public: static const uint32_t kIndexing_grammarComponentReference = 47 ;
  public: static const uint32_t kIndexing_indexingNameDefinition = 48 ;
  public: static const uint32_t kIndexing_indexingNameReference = 49 ;

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_galgasScanner_34_ & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 172 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_galgasScanner_34_ & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @superMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_superMethodCallInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_superMethodCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_superMethodCallInstructionForGeneration (const class cPtr_superMethodCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_location readProperty_mInstructionLocation (void) const ;

  public: class GGS_string readProperty_mMethodName (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mBaseType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_superMethodCallInstructionForGeneration init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                       const class GGS_string & inOperand1,
                                                                                       const class GGS__5B_actualParameterForGeneration_5D_ & inOperand2,
                                                                                       const class GGS_bool & inOperand3,
                                                                                       const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_superMethodCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @superMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_superMethodCallInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void superMethodCallInstructionForGeneration_init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                 const class GGS_string & inOperand1,
                                                                                 const class GGS__5B_actualParameterForGeneration_5D_ & inOperand2,
                                                                                 const class GGS_bool & inOperand3,
                                                                                 const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_stringset & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_stringset & arg_ioUnusedVariableCppNameSet,
           const class GGS_bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_string & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_location mProperty_mInstructionLocation ;
  public: GGS_string mProperty_mMethodName ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_bool mProperty_mHasCompilerArgument ;
  public: GGS_unifiedTypeMapEntry mProperty_mBaseType ;


//--- Default constructor
  public: cPtr_superMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_superMethodCallInstructionForGeneration (const GGS_location & in_mInstructionLocation,
                                                        const GGS_string & in_mMethodName,
                                                        const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                        const GGS_bool & in_mHasCompilerArgument,
                                                        const GGS_unifiedTypeMapEntry & in_mBaseType,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@superMethodCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_syntaxSendInstructionAST : public GGS_syntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_syntaxSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_syntaxSendInstructionAST (const class cPtr_syntaxSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxSendInstructionAST init_21__21_ (const class GGS_location & inOperand0,
                                                            const class GGS_semanticExpressionAST & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_syntaxSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @syntaxSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_syntaxSendInstructionAST : public cPtr_syntaxInstructionAST {

//--------------------------------- Initializers
  public: void syntaxSendInstructionAST_init_21__21_ (const class GGS_location & inOperand0,
                                                      const class GGS_semanticExpressionAST & inOperand1,
                                                      Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_bool arg_inHasTranslateFeature,
           const class GGS_terminalMap arg_inTerminalMap,
           const class GGS_string arg_inLexiqueName,
           const class GGS_nonterminalMap arg_inNonterminalMap,
           const class GGS_string arg_inComponentName,
           const class GGS_stringset arg_inIndexNameSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS_u_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_terminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_nonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_u_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_syntaxSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_syntaxSendInstructionAST (const GGS_location & in_mInstructionLocation,
                                         const GGS_semanticExpressionAST & in_mExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@syntaxSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxSendInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_syntaxSendInstructionForGeneration : public GGS_syntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_syntaxSendInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_syntaxSendInstructionForGeneration (const class cPtr_syntaxSendInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxSendInstructionForGeneration init_21__21_ (const class GGS_location & inOperand0,
                                                                      const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_syntaxSendInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @syntaxSendInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_syntaxSendInstructionForGeneration : public cPtr_syntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void syntaxSendInstructionForGeneration_init_21__21_ (const class GGS_location & inOperand0,
                                                                const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_stringset & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_stringset & arg_ioUnusedVariableCppNameSet,
           const class GGS_bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_string & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_syntaxSendInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_syntaxSendInstructionForGeneration (const GGS_location & in_mInstructionLocation,
                                                   const GGS_semanticExpressionForGeneration & in_mExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@syntaxSendInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @errorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_errorInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_errorInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_errorInstructionAST (const class cPtr_errorInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mLocationExpression (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mMessageExpression (void) const ;

  public: class GGS__5B_lstring_5D_ readProperty_mBuiltVariableList (void) const ;

  public: class GGS__5B_fixitElementAST_5D_ readProperty_mFixitListAST (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_errorInstructionAST init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                   const class GGS_semanticExpressionAST & inOperand1,
                                                                   const class GGS_semanticExpressionAST & inOperand2,
                                                                   const class GGS__5B_lstring_5D_ & inOperand3,
                                                                   const class GGS__5B_fixitElementAST_5D_ & inOperand4,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_errorInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @errorInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_errorInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void errorInstructionAST_init_21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                             const class GGS_semanticExpressionAST & inOperand1,
                                                             const class GGS_semanticExpressionAST & inOperand2,
                                                             const class GGS__5B_lstring_5D_ & inOperand3,
                                                             const class GGS__5B_fixitElementAST_5D_ & inOperand4,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mLocationExpression ;
  public: GGS_semanticExpressionAST mProperty_mMessageExpression ;
  public: GGS__5B_lstring_5D_ mProperty_mBuiltVariableList ;
  public: GGS__5B_fixitElementAST_5D_ mProperty_mFixitListAST ;


//--- Default constructor
  public: cPtr_errorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_errorInstructionAST (const GGS_location & in_mInstructionLocation,
                                    const GGS_semanticExpressionAST & in_mLocationExpression,
                                    const GGS_semanticExpressionAST & in_mMessageExpression,
                                    const GGS__5B_lstring_5D_ & in_mBuiltVariableList,
                                    const GGS__5B_fixitElementAST_5D_ & in_mFixitListAST,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@errorInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @procCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_procCallInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_procCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_procCallInstructionAST (const class cPtr_procCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mRoutineName (void) const ;

  public: class GGS__5B_actualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_procCallInstructionAST init_21__21__21_ (const class GGS_location & inOperand0,
                                                              const class GGS_lstring & inOperand1,
                                                              const class GGS__5B_actualParameterAST_5D_ & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_procCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @procCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_procCallInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void procCallInstructionAST_init_21__21__21_ (const class GGS_location & inOperand0,
                                                        const class GGS_lstring & inOperand1,
                                                        const class GGS__5B_actualParameterAST_5D_ & inOperand2,
                                                        Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mRoutineName ;
  public: GGS__5B_actualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_procCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_procCallInstructionAST (const GGS_location & in_mInstructionLocation,
                                       const GGS_lstring & in_mRoutineName,
                                       const GGS__5B_actualParameterAST_5D_ & in_mActualParameterList,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@procCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @selfDivEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_selfDivEqualExpressionInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_selfDivEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_selfDivEqualExpressionInstructionAST (const class cPtr_selfDivEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_selfDivEqualExpressionInstructionAST init_21__21_ (const class GGS_location & inOperand0,
                                                                        const class GGS_semanticExpressionAST & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfDivEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @selfDivEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_selfDivEqualExpressionInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void selfDivEqualExpressionInstructionAST_init_21__21_ (const class GGS_location & inOperand0,
                                                                  const class GGS_semanticExpressionAST & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_selfDivEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_selfDivEqualExpressionInstructionAST (const GGS_location & in_mInstructionLocation,
                                                     const GGS_semanticExpressionAST & in_mExpression,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@selfDivEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @selfPlusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_selfPlusEqualExpressionInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_selfPlusEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_selfPlusEqualExpressionInstructionAST (const class cPtr_selfPlusEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_selfPlusEqualExpressionInstructionAST init_21__21_ (const class GGS_location & inOperand0,
                                                                         const class GGS_semanticExpressionAST & inOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfPlusEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @selfPlusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_selfPlusEqualExpressionInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void selfPlusEqualExpressionInstructionAST_init_21__21_ (const class GGS_location & inOperand0,
                                                                   const class GGS_semanticExpressionAST & inOperand1,
                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_selfPlusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_selfPlusEqualExpressionInstructionAST (const GGS_location & in_mInstructionLocation,
                                                      const GGS_semanticExpressionAST & in_mExpression,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@selfPlusEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @selfMinusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_selfMinusEqualExpressionInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_selfMinusEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_selfMinusEqualExpressionInstructionAST (const class cPtr_selfMinusEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_selfMinusEqualExpressionInstructionAST init_21__21_ (const class GGS_location & inOperand0,
                                                                          const class GGS_semanticExpressionAST & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfMinusEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @selfMinusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_selfMinusEqualExpressionInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void selfMinusEqualExpressionInstructionAST_init_21__21_ (const class GGS_location & inOperand0,
                                                                    const class GGS_semanticExpressionAST & inOperand1,
                                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_selfMinusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_selfMinusEqualExpressionInstructionAST (const GGS_location & in_mInstructionLocation,
                                                       const GGS_semanticExpressionAST & in_mExpression,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@selfMinusEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @selfMulEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_selfMulEqualExpressionInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_selfMulEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_selfMulEqualExpressionInstructionAST (const class cPtr_selfMulEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_selfMulEqualExpressionInstructionAST init_21__21_ (const class GGS_location & inOperand0,
                                                                        const class GGS_semanticExpressionAST & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfMulEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @selfMulEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_selfMulEqualExpressionInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void selfMulEqualExpressionInstructionAST_init_21__21_ (const class GGS_location & inOperand0,
                                                                  const class GGS_semanticExpressionAST & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_selfMulEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_selfMulEqualExpressionInstructionAST (const GGS_location & in_mInstructionLocation,
                                                     const GGS_semanticExpressionAST & in_mExpression,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@selfMulEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @opAssignmentOperator.features (as function)
//--------------------------------------------------------------------------------------------------

class GGS_typeFeatures extensionGetter_features (const class GGS_opAssignmentOperator & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @opAssignExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_opAssignExpressionInstructionAST : public GGS_semanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_opAssignExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_opAssignExpressionInstructionAST (const class cPtr_opAssignExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_bool readProperty_mPrefixedBySelf (void) const ;

  public: class GGS_lstring readProperty_mReceiverName (void) const ;

  public: class GGS__5B_lstring_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_opAssignmentOperator readProperty_mOperator (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_opAssignExpressionInstructionAST init_21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                    const class GGS_bool & inOperand1,
                                                                                    const class GGS_lstring & inOperand2,
                                                                                    const class GGS__5B_lstring_5D_ & inOperand3,
                                                                                    const class GGS_opAssignmentOperator & inOperand4,
                                                                                    const class GGS_semanticExpressionAST & inOperand5,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_opAssignExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @opAssignExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_opAssignExpressionInstructionAST : public cPtr_semanticInstructionAST {

//--------------------------------- Initializers
  public: void opAssignExpressionInstructionAST_init_21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                              const class GGS_bool & inOperand1,
                                                                              const class GGS_lstring & inOperand2,
                                                                              const class GGS__5B_lstring_5D_ & inOperand3,
                                                                              const class GGS_opAssignmentOperator & inOperand4,
                                                                              const class GGS_semanticExpressionAST & inOperand5,
                                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_bool mProperty_mPrefixedBySelf ;
  public: GGS_lstring mProperty_mReceiverName ;
  public: GGS__5B_lstring_5D_ mProperty_mStructAttributeList ;
  public: GGS_opAssignmentOperator mProperty_mOperator ;
  public: GGS_semanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_opAssignExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_opAssignExpressionInstructionAST (const GGS_location & in_mInstructionLocation,
                                                 const GGS_bool & in_mPrefixedBySelf,
                                                 const GGS_lstring & in_mReceiverName,
                                                 const GGS__5B_lstring_5D_ & in_mStructAttributeList,
                                                 const GGS_opAssignmentOperator & in_mOperator,
                                                 const GGS_semanticExpressionAST & in_mExpression,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@opAssignExpressionInstructionAST" ; }



} ;


