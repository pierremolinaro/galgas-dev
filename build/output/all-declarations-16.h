#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-15.h"


//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfSyntaxComponent?&?????&?????!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                        class GGS_UsefulEntitiesGraph & ioArgument1,
                                                                                                        const class GGS__5B_NonterminalDeclarationAST_5D_ constinArgument2,
                                                                                                        const class GGS__5B_SyntaxRuleAST_5D_ constinArgument3,
                                                                                                        const class GGS_String constinArgument4,
                                                                                                        const class GGS_String constinArgument5,
                                                                                                        const class GGS_SemanticContext constinArgument6,
                                                                                                        class GGS_UnifiedTypeMap & ioArgument7,
                                                                                                        const class GGS_PredefinedTypes constinArgument8,
                                                                                                        const class GGS_TerminalMap constinArgument9,
                                                                                                        const class GGS_StringSet constinArgument10,
                                                                                                        const class GGS_Bool constinArgument11,
                                                                                                        const class GGS_Bool constinArgument12,
                                                                                                        class GGS_SyntaxDeclarationForGeneration & outArgument13,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine enterNonterminalNonTerminalInMapAndCheck??&
//--------------------------------------------------------------------------------------------------

void routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (const class GGS_LocatedString constinArgument0,
                                                                   const class GGS_NonterminalLabelMap constinArgument1,
                                                                   class GGS_NonterminalMap & ioArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildNonterminalDeclarationsMap??&!
//--------------------------------------------------------------------------------------------------

void routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (const class GGS__5B_NonterminalDeclarationAST_5D_ constinArgument0,
                                                              const class GGS_SemanticContext constinArgument1,
                                                              class GGS_UnifiedTypeMap & ioArgument2,
                                                              class GGS_NonterminalMap & outArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfRuleLabel?&???&???????&!!!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                              class GGS_UsefulEntitiesGraph & ioArgument1,
                                                                                                              const class GGS__5B_FormalParameterAST_5D_ constinArgument2,
                                                                                                              const class GGS__5B_SyntaxInstructionAST_5D_ constinArgument3,
                                                                                                              const class GGS_AnalysisContext constinArgument4,
                                                                                                              class GGS_UnifiedTypeMap & ioArgument5,
                                                                                                              const class GGS_TerminalMap constinArgument6,
                                                                                                              const class GGS_Bool constinArgument7,
                                                                                                              const class GGS_String constinArgument8,
                                                                                                              const class GGS_NonterminalMap constinArgument9,
                                                                                                              const class GGS_String constinArgument10,
                                                                                                              const class GGS_Location constinArgument11,
                                                                                                              const class GGS_StringSet constinArgument12,
                                                                                                              class GGS_U_33__32_ & ioArgument13,
                                                                                                              class GGS__5B_FormalParameterForGeneration_5D_ & outArgument14,
                                                                                                              class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument15,
                                                                                                              class GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument16,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function arrayTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_arrayTypeHeader_31_ (const class GGS_String & constinArgument0,
                                               const class GGS_String & constinArgument1,
                                               const class GGS_String & constinArgument2,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function arrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_arrayTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                           const class GGS_String & constinArgument1,
                                                           const class GGS_Bool & constinArgument2,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeDictionaryTypeName
//--------------------------------------------------------------------------------------------------

class GGS_String function_makeDictionaryTypeName (const class GGS_String & constinArgument0,
                                                  const class GGS_String & constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function dictTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_dictTypeHeader_31_ (const class GGS_String & constinArgument0,
                                              const class GGS__5B_EnumerationDescriptor_5D_ & constinArgument1,
                                              const class GGS_String & constinArgument2,
                                              const class GGS_String & constinArgument3,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function dictTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_dictTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                          const class GGS__5B_EnumerationDescriptor_5D_ & constinArgument1,
                                                          const class GGS_String & constinArgument2,
                                                          const class GGS_String & constinArgument3,
                                                          const class GGS_String & constinArgument4,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function kForbiddenKeysForStruct
//--------------------------------------------------------------------------------------------------

class GGS_StringSet function_kForbiddenKeysForStruct (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function structTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_structTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                const class GGS_String & constinArgument1,
                                                const class GGS__5B_TypedProperty_5D_ & constinArgument2,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function structTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_structTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                            const class GGS_String & constinArgument1,
                                                            const class GGS__5B_TypedProperty_5D_ & constinArgument2,
                                                            const class GGS__5B_TypedProperty_5D_ & constinArgument3,
                                                            const class GGS_String & constinArgument4,
                                                            const class GGS_Bool & constinArgument5,
                                                            const class GGS_Bool & constinArgument6,
                                                            const class GGS_Bool & constinArgument7,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeHeader1NoAssociatedValues
//--------------------------------------------------------------------------------------------------

class GGS_String function_enumTypeHeader_31_NoAssociatedValues (const class GGS_String & constinArgument0,
                                                                const class GGS__5B_EnumConstantForGeneration_5D_ & constinArgument1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeHeader1WithAssociatedValues
//--------------------------------------------------------------------------------------------------

class GGS_String function_enumTypeHeader_31_WithAssociatedValues (const class GGS_String & constinArgument0,
                                                                  const class GGS_String & constinArgument1,
                                                                  const class GGS__5B_EnumConstantForGeneration_5D_ & constinArgument2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeSpecificImplementationNoAssociatedValues
//--------------------------------------------------------------------------------------------------

class GGS_String function_enumTypeSpecificImplementationNoAssociatedValues (const class GGS_String & constinArgument0,
                                                                            const class GGS_String & constinArgument1,
                                                                            const class GGS__5B_EnumConstantForGeneration_5D_ & constinArgument2,
                                                                            const class GGS_Bool & constinArgument3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function enumTypeSpecificImplementationWithAssociatedValues
//--------------------------------------------------------------------------------------------------

class GGS_String function_enumTypeSpecificImplementationWithAssociatedValues (const class GGS_String & constinArgument0,
                                                                              const class GGS_String & constinArgument1,
                                                                              const class GGS__5B_EnumConstantForGeneration_5D_ & constinArgument2,
                                                                              const class GGS_Bool & constinArgument3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionSetTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_optionSetTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                   const class GGS_String & constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionSetTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_optionSetTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                               const class GGS_String & constinArgument1,
                                                               const class GGS__5B_LocatedString_5D_ & constinArgument2,
                                                               const class GGS_BigInt & constinArgument3,
                                                               const class GGS_Bool & constinArgument4,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine check_K_L_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const class GGS_LocatedString constinArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function graphTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_graphTypeHeader_31_ (const class GGS_String & constinArgument0,
                                               const class GGS_String & constinArgument1,
                                               const class GGS_UnifiedTypeMapEntry & constinArgument2,
                                               const class GGS_UnifiedTypeMapEntry & constinArgument3,
                                               const class GGS_UnifiedTypeMapEntry & constinArgument4,
                                               const class GGS_UnifiedTypeMapEntry & constinArgument5,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function graphTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_graphTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                           const class GGS_UnifiedTypeMapEntry & constinArgument1,
                                                           const class GGS_UnifiedTypeMapEntry & constinArgument2,
                                                           const class GGS__5B_GraphInsertModifier_5D_ & constinArgument3,
                                                           const class GGS_UnifiedTypeMapEntry & constinArgument4,
                                                           const class GGS_UnifiedTypeMapEntry & constinArgument5,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionalTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_optionalTypeHeader_31_ (const class GGS_String & constinArgument0,
                                                  const class GGS_String & constinArgument1,
                                                  const class GGS_String & constinArgument2,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function optionalTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_optionalTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                              const class GGS_String & constinArgument1,
                                                              const class GGS_String & constinArgument2,
                                                              const class GGS_Bool & constinArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedElementTypeName
//--------------------------------------------------------------------------------------------------

class GGS_String function_makeEmbeddedElementTypeName (const class GGS_String & constinArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedElementTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_makeEmbeddedElementTypeLName (const class GGS_LocatedString & constinArgument0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function kForbiddenKeysForMap
//--------------------------------------------------------------------------------------------------

class GGS_StringSet function_kForbiddenKeysForMap (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine check_K_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const class GGS_LocatedString constinArgument0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function mapTypeHeader1
//--------------------------------------------------------------------------------------------------

class GGS_String function_mapTypeHeader_31_ (const class GGS_String & constinArgument0,
                                             const class GGS__5B_EnumerationDescriptor_5D_ & constinArgument1,
                                             const class GGS_UnifiedTypeMapEntry & constinArgument2,
                                             const class GGS_String & constinArgument3,
                                             const class GGS_Bool & constinArgument4,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function mapTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_mapTypeSpecificImplementation (const class GGS_String & constinArgument0,
                                                         const class GGS__5B_TypedProperty_5D_ & constinArgument1,
                                                         const class GGS_String & constinArgument2,
                                                         const class GGS__5B_InsertSetterAST_5D_ & constinArgument3,
                                                         const class GGS_String & constinArgument4,
                                                         const class GGS__5B_MapAccessorAST_5D_ & constinArgument5,
                                                         const class GGS__5B_MapAccessorAST_5D_ & constinArgument6,
                                                         const class GGS__5B_MapAccessorAST_5D_ & constinArgument7,
                                                         const class GGS__5B_MapAccessorAST_5D_ & constinArgument8,
                                                         const class GGS_Bool & constinArgument9,
                                                         const class GGS_Bool & constinArgument10,
                                                         const class GGS_Bool & constinArgument11,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

