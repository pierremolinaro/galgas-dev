#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-19.h"


//--------------------------------------------------------------------------------------------------
//  Function functionDeclarationGeneration
//--------------------------------------------------------------------------------------------------

class GGS_string function_functionDeclarationGeneration (const class GGS_string & constinArgument0,
                                                         const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument1,
                                                         const class GGS_string & constinArgument2,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeFunctionBody?&?&????!signatureIR!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (const class GGS_lstring constinArgument0,
                                                                                             class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                             const class GGS_analysisContext constinArgument2,
                                                                                             class GGS_unifiedTypeMap & ioArgument3,
                                                                                             const class GGS__5B_formalInputParameterAST_5D_ constinArgument4,
                                                                                             const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                                             const class GGS_lstring constinArgument6,
                                                                                             const class GGS_location constinArgument7,
                                                                                             class GGS__5B_formalInputParameterForGeneration_5D_ & outArgument8,
                                                                                             class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                             class GGS_string & outArgument10,
                                                                                             class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument11,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkGetterSignatures??????
//--------------------------------------------------------------------------------------------------

void routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (const class GGS__5B_formalInputParameterForGeneration_5D_ constinArgument0,
                                                            const class GGS_unifiedTypeMapEntry constinArgument1,
                                                            const class GGS_location constinArgument2,
                                                            const class GGS__5B_functionSignatureElement_5D_ constinArgument3,
                                                            const class GGS_unifiedTypeMapEntry constinArgument4,
                                                            const class GGS_location constinArgument5,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function overridingExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_overridingExtensionGetterImplementation (const class GGS_string & constinArgument0,
                                                                   const class GGS_string & constinArgument1,
                                                                   const class GGS_string & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function onceFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_onceFunctionImplementation (const class GGS_string & constinArgument0,
                                                      const class GGS_string & constinArgument1,
                                                      const class GGS_string & constinArgument2,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_abstractExtensionMethodDeclaration (const class GGS_string & constinArgument0,
                                                              const class GGS_string & constinArgument1,
                                                              const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_abstractExtensionMethodImplementation (const class GGS_unifiedTypeMapEntry & constinArgument0,
                                                                 const class GGS_string & constinArgument1,
                                                                 const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLocalVariableMapAndSignature?&?&!
//--------------------------------------------------------------------------------------------------

void routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (const class GGS_semanticContext constinArgument0,
                                                                    class GGS_unifiedTypeMap & ioArgument1,
                                                                    const class GGS__5B_formalParameterAST_5D_ constinArgument2,
                                                                    class GGS_localVarManager & ioArgument3,
                                                                    class GGS__5B_formalParameterForGeneration_5D_ & outArgument4,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkMethodSignatures????
//--------------------------------------------------------------------------------------------------

void routine_checkMethodSignatures_3F__3F__3F__3F_ (const class GGS__5B_formalParameterForGeneration_5D_ constinArgument0,
                                                    const class GGS_location constinArgument1,
                                                    const class GGS__5B_formalParameterSignatureElement_5D_ constinArgument2,
                                                    const class GGS_location constinArgument3,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionSetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionSetterAsFunctionDeclaration (const class GGS_string & constinArgument0,
                                                                const class GGS_string & constinArgument1,
                                                                const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionMethodAsFunctionImplementation (const class GGS_string & constinArgument0,
                                                                   const class GGS_string & constinArgument1,
                                                                   const class GGS_string & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerBody_3F__26__3F__26__3F__3F__3F__21__21_ (const class GGS_lstring constinArgument0,
                                                                         class GGS_usefulEntitiesGraph & ioArgument1,
                                                                         const class GGS_analysisContext constinArgument2,
                                                                         class GGS_unifiedTypeMap & ioArgument3,
                                                                         const class GGS__5B_formalInputParameterAST_5D_ constinArgument4,
                                                                         const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                         const class GGS_location constinArgument6,
                                                                         class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument7,
                                                                         class GGS__5B_formalInputParameterForGeneration_5D_ & outArgument8,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInitializer??&??!
//--------------------------------------------------------------------------------------------------

void routine_generateInitializer_3F__3F__26__3F__3F__21_ (const class GGS_unifiedTypeMapEntry constinArgument0,
                                                          const class GGS_string constinArgument1,
                                                          class GGS_stringset & ioArgument2,
                                                          const class GGS__5B_formalInputParameterForGeneration_5D_ constinArgument3,
                                                          const class GGS__5B_semanticInstructionForGeneration_5D_ constinArgument4,
                                                          class GGS_string & outArgument5,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionGetterAsFunctionDeclaration (const class GGS_string & constinArgument0,
                                                                const class GGS_string & constinArgument1,
                                                                const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                                const class GGS_string & constinArgument3,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionGetterDeclaration (const class GGS_string & constinArgument0,
                                                      const class GGS_string & constinArgument1,
                                                      const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                      const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionGetterAsFunctionImplementation (const class GGS_string & constinArgument0,
                                                                   const class GGS_string & constinArgument1,
                                                                   const class GGS_string & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionGetterImplementation (const class GGS_string & constinArgument0,
                                                         const class GGS_string & constinArgument1,
                                                         const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                         const class GGS_string & constinArgument3,
                                                         const class GGS_unifiedTypeMapEntry & constinArgument4,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function overridingExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_overridingExtensionMethodImplementation (const class GGS_string & constinArgument0,
                                                                   const class GGS_string & constinArgument1,
                                                                   const class GGS_string & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_abstractExtensionGetterDeclaration (const class GGS_string & constinArgument0,
                                                              const class GGS_string & constinArgument1,
                                                              const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                              const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_abstractExtensionGetterImplementation (const class GGS_string & constinArgument0,
                                                                 const class GGS_string & constinArgument1,
                                                                 const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                                 const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function routineImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_routineImplementation (const class GGS_string & constinArgument0,
                                                 const class GGS_string & constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleEquatableComparableExtension&?&?acceptEquatable?acceptComparable
//--------------------------------------------------------------------------------------------------

void routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (class GGS_equatableExtensionMap & ioArgument0,
                                                                                                    const class GGS_lstring constinArgument1,
                                                                                                    class GGS_typeFeatures & ioArgument2,
                                                                                                    const class GGS_bool constinArgument3,
                                                                                                    const class GGS_bool constinArgument4,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionMethodAsFunctionDeclaration (const class GGS_string & constinArgument0,
                                                                const class GGS_string & constinArgument1,
                                                                const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionMethodDeclaration (const class GGS_string & constinArgument0,
                                                      const class GGS_string & constinArgument1,
                                                      const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_extensionMethodImplementation (const class GGS_string & constinArgument0,
                                                         const class GGS_string & constinArgument1,
                                                         const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                         const class GGS_string & constinArgument3,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function templateLexiqueCppHeader
//--------------------------------------------------------------------------------------------------

class GGS_string function_templateLexiqueCppHeader (const class GGS_string & constinArgument0,
                                                    const class GGS_string & constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function templateLexiqueCppImplementation
//--------------------------------------------------------------------------------------------------

class GGS_string function_templateLexiqueCppImplementation (const class GGS_string & constinArgument0,
                                                            const class GGS_string & constinArgument1,
                                                            const class GGS_lexicalExplicitTokenListMapMap & constinArgument2,
                                                            const class GGS_stringset & constinArgument3,
                                                            const class GGS__5B_templateDelimitorAST_5D_ & constinArgument4,
                                                            const class GGS__5B_terminalAST_5D_ & constinArgument5,
                                                            const class GGS_string & constinArgument6,
                                                            const class GGS__5B_templateReplacementAST_5D_ & constinArgument7,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function templateLexiqueSwiftuiImplementationZone
//--------------------------------------------------------------------------------------------------

class GGS_string function_templateLexiqueSwiftuiImplementationZone (const class GGS_string & constinArgument0,
                                                                    const class GGS_string & constinArgument1,
                                                                    const class GGS__5B_terminalAST_5D_ & constinArgument2,
                                                                    const class GGS__5B_templateDelimitorAST_5D_ & constinArgument3,
                                                                    const class GGS__5B_templateReplacementAST_5D_ & constinArgument4,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfSyntaxComponent?&?????&?????!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (const class GGS_lstring constinArgument0,
                                                                                                        class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                        const class GGS__5B_nonterminalDeclarationAST_5D_ constinArgument2,
                                                                                                        const class GGS__5B_syntaxRuleAST_5D_ constinArgument3,
                                                                                                        const class GGS_string constinArgument4,
                                                                                                        const class GGS_string constinArgument5,
                                                                                                        const class GGS_semanticContext constinArgument6,
                                                                                                        class GGS_unifiedTypeMap & ioArgument7,
                                                                                                        const class GGS_predefinedTypes constinArgument8,
                                                                                                        const class GGS_terminalMap constinArgument9,
                                                                                                        const class GGS_stringset constinArgument10,
                                                                                                        const class GGS_bool constinArgument11,
                                                                                                        const class GGS_bool constinArgument12,
                                                                                                        class GGS_syntaxDeclarationForGeneration & outArgument13,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine enterNonterminalNonTerminalInMapAndCheck??&
//--------------------------------------------------------------------------------------------------

void routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (const class GGS_lstring constinArgument0,
                                                                   const class GGS_nonterminalLabelMap constinArgument1,
                                                                   class GGS_nonterminalMap & ioArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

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

