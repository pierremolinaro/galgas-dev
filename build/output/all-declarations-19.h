#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-18.h"


//--------------------------------------------------------------------------------------------------
//   Routine buildNonterminalDeclarationsMap??&!
//--------------------------------------------------------------------------------------------------

void routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (const class GGS__5B_nonterminalDeclarationAST_5D_ constinArgument0,
                                                              const class GGS_semanticContext constinArgument1,
                                                              class GGS_unifiedTypeMap & ioArgument2,
                                                              class GGS_nonterminalMap & outArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfRuleLabel?&???&???????&!!!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (const class GGS_lstring constinArgument0,
                                                                                                              class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                              const class GGS__5B_formalParameterAST_5D_ constinArgument2,
                                                                                                              const class GGS__5B_syntaxInstructionAST_5D_ constinArgument3,
                                                                                                              const class GGS_analysisContext constinArgument4,
                                                                                                              class GGS_unifiedTypeMap & ioArgument5,
                                                                                                              const class GGS_terminalMap constinArgument6,
                                                                                                              const class GGS_bool constinArgument7,
                                                                                                              const class GGS_string constinArgument8,
                                                                                                              const class GGS_nonterminalMap constinArgument9,
                                                                                                              const class GGS_string constinArgument10,
                                                                                                              const class GGS_location constinArgument11,
                                                                                                              const class GGS_stringset constinArgument12,
                                                                                                              class GGS_u_33__32_ & ioArgument13,
                                                                                                              class GGS__5B_formalParameterForGeneration_5D_ & outArgument14,
                                                                                                              class GGS__5B_formalParameterSignatureElement_5D_ & outArgument15,
                                                                                                              class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument16,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function arrayTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_arrayTypeHeader_31_ (const class GGS_string & constinArgument0,
                                               const class GGS_string & constinArgument1,
                                               const class GGS_string & constinArgument2,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function arrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_arrayTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                           const class GGS_string & constinArgument1,
                                                           const class GGS_bool & constinArgument2,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeDictionaryTypeName
//--------------------------------------------------------------------------------------------------

class GGS_string function_makeDictionaryTypeName (const class GGS_string & constinArgument0,
                                                  const class GGS_string & constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function dictTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_dictTypeHeader_31_ (const class GGS_string & constinArgument0,
                                              const class GGS__5B_enumerationDescriptor_5D_ & constinArgument1,
                                              const class GGS_string & constinArgument2,
                                              const class GGS_string & constinArgument3,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function dictTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_dictTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                          const class GGS__5B_enumerationDescriptor_5D_ & constinArgument1,
                                                          const class GGS_string & constinArgument2,
                                                          const class GGS_string & constinArgument3,
                                                          const class GGS_string & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function kForbiddenKeysForStruct
//--------------------------------------------------------------------------------------------------

class GGS_stringset function_kForbiddenKeysForStruct (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function structTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_structTypeHeader_31_ (const class GGS_string & constinArgument0,
                                                const class GGS_string & constinArgument1,
                                                const class GGS__5B_typedProperty_5D_ & constinArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function structTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_structTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                            const class GGS_string & constinArgument1,
                                                            const class GGS__5B_typedProperty_5D_ & constinArgument2,
                                                            const class GGS__5B_typedProperty_5D_ & constinArgument3,
                                                            const class GGS_string & constinArgument4,
                                                            const class GGS_bool & constinArgument5,
                                                            const class GGS_bool & constinArgument6,
                                                            const class GGS_bool & constinArgument7,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedTypeName
//--------------------------------------------------------------------------------------------------

class GGS_string function_makeEmbeddedTypeName (const class GGS_string & constinArgument0,
                                                const class GGS_string & constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeOptionalTypeName
//--------------------------------------------------------------------------------------------------

class GGS_string function_makeOptionalTypeName (const class GGS_string & constinArgument0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_enumTypeHeader_31_ (const class GGS_string & constinArgument0,
                                              const class GGS__5B_enumConstantForGeneration_5D_ & constinArgument1,
                                              const class GGS_bool & constinArgument2,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_enumTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                          const class GGS_string & constinArgument1,
                                                          const class GGS__5B_enumConstantForGeneration_5D_ & constinArgument2,
                                                          const class GGS_bool & constinArgument3,
                                                          const class GGS_bool & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionSetTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_optionSetTypeHeader_31_ (const class GGS_string & constinArgument0,
                                                   const class GGS_string & constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionSetTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_optionSetTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                               const class GGS_string & constinArgument1,
                                                               const class GGS__5B_lstring_5D_ & constinArgument2,
                                                               const class GGS_bigint & constinArgument3,
                                                               const class GGS_bool & constinArgument4,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine check_K_L_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const class GGS_lstring constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function graphTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_graphTypeHeader_31_ (const class GGS_string & constinArgument0,
                                               const class GGS_string & constinArgument1,
                                               const class GGS_unifiedTypeMapEntry & constinArgument2,
                                               const class GGS_unifiedTypeMapEntry & constinArgument3,
                                               const class GGS_unifiedTypeMapEntry & constinArgument4,
                                               const class GGS_unifiedTypeMapEntry & constinArgument5,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function graphTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_graphTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                           const class GGS_unifiedTypeMapEntry & constinArgument1,
                                                           const class GGS_unifiedTypeMapEntry & constinArgument2,
                                                           const class GGS__5B_graphInsertModifier_5D_ & constinArgument3,
                                                           const class GGS_unifiedTypeMapEntry & constinArgument4,
                                                           const class GGS_unifiedTypeMapEntry & constinArgument5,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionalTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_optionalTypeHeader_31_ (const class GGS_string & constinArgument0,
                                                  const class GGS_string & constinArgument1,
                                                  const class GGS_string & constinArgument2,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionalTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_optionalTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                              const class GGS_string & constinArgument1,
                                                              const class GGS_string & constinArgument2,
                                                              const class GGS_bool & constinArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedElementTypeName
//--------------------------------------------------------------------------------------------------

class GGS_string function_makeEmbeddedElementTypeName (const class GGS_string & constinArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedElementTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_lstring function_makeEmbeddedElementTypeLName (const class GGS_lstring & constinArgument0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function kForbiddenKeysForMap
//--------------------------------------------------------------------------------------------------

class GGS_stringset function_kForbiddenKeysForMap (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine check_K_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const class GGS_lstring constinArgument0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function mapTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_string function_mapTypeHeader_31_ (const class GGS_string & constinArgument0,
                                             const class GGS__5B_enumerationDescriptor_5D_ & constinArgument1,
                                             const class GGS_unifiedTypeMapEntry & constinArgument2,
                                             const class GGS_string & constinArgument3,
                                             const class GGS_bool & constinArgument4,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function mapTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_mapTypeSpecificImplementation (const class GGS_string & constinArgument0,
                                                         const class GGS__5B_typedProperty_5D_ & constinArgument1,
                                                         const class GGS_string & constinArgument2,
                                                         const class GGS__5B_insertSetterAST_5D_ & constinArgument3,
                                                         const class GGS_string & constinArgument4,
                                                         const class GGS__5B_mapAccessorAST_5D_ & constinArgument5,
                                                         const class GGS__5B_mapAccessorAST_5D_ & constinArgument6,
                                                         const class GGS__5B_mapAccessorAST_5D_ & constinArgument7,
                                                         const class GGS__5B_mapAccessorAST_5D_ & constinArgument8,
                                                         const class GGS_bool & constinArgument9,
                                                         const class GGS_bool & constinArgument10,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine recursivelyEnumerateDirectories????!!&&
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const class GGS_string constinArgument0,
                                                                              const class GGS_string constinArgument1,
                                                                              const class GGS_wrapperExtensionMap constinArgument2,
                                                                              const class GGS_wrapperExtensionMap constinArgument3,
                                                                              class GGS_wrapperFileMap & outArgument4,
                                                                              class GGS_wrapperDirectoryMap & outArgument5,
                                                                              class GGS_u_33__32_ & ioArgument6,
                                                                              class GGS_u_33__32_ & ioArgument7,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const class GGS_wrapperFileMap constinArgument0,
                                                                     const class GGS_wrapperDirectoryMap constinArgument1,
                                                                     class GGS__5B_string_5D_ & ioArgument2,
                                                                     class GGS__5B_string_5D_ & ioArgument3,
                                                                     class GGS__5B_string_5D_ & ioArgument4,
                                                                     class GGS__5B_string_5D_ & ioArgument5,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateWrapperContents?????&
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const class GGS_string constinArgument0,
                                                              const class GGS_string constinArgument1,
                                                              const class GGS_u_33__32_ constinArgument2,
                                                              const class GGS_wrapperFileMap constinArgument3,
                                                              const class GGS_wrapperDirectoryMap constinArgument4,
                                                              class GGS_string & ioArgument5,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

