#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-14.h"


//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerInvocation?&??&&???!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                               class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                               const class GGS_unifiedTypeMapEntry constinArgument2,
                                                                                               const class GGS_analysisContext constinArgument3,
                                                                                               class GGS_unifiedTypeMap & ioArgument4,
                                                                                               class GGS_localVarManager & ioArgument5,
                                                                                               const class GGS_LocatedString constinArgument6,
                                                                                               const class GGS__5B_actualOutputArgumentAST_5D_ constinArgument7,
                                                                                               const class GGS_Location constinArgument8,
                                                                                               class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                               class GGS_LocatedString & outArgument10,
                                                                                               class GGS__5B_semanticExpressionForGeneration_5D_ & outArgument11,
                                                                                               class GGS_Bool & outArgument12,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function functionDeclarationGeneration
//--------------------------------------------------------------------------------------------------

class GGS_String function_functionDeclarationGeneration (const class GGS_String & constinArgument0,
                                                         const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument1,
                                                         const class GGS_String & constinArgument2,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeFunctionBody?&?&????!signatureIR!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                             class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                             const class GGS_analysisContext constinArgument2,
                                                                                             class GGS_unifiedTypeMap & ioArgument3,
                                                                                             const class GGS__5B_formalInputParameterAST_5D_ constinArgument4,
                                                                                             const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                                             const class GGS_LocatedString constinArgument6,
                                                                                             const class GGS_Location constinArgument7,
                                                                                             class GGS__5B_formalInputParameterForGeneration_5D_ & outArgument8,
                                                                                             class GGS_unifiedTypeMapEntry & outArgument9,
                                                                                             class GGS_String & outArgument10,
                                                                                             class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument11,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkGetterSignatures??????
//--------------------------------------------------------------------------------------------------

void routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (const class GGS__5B_formalInputParameterForGeneration_5D_ constinArgument0,
                                                            const class GGS_unifiedTypeMapEntry constinArgument1,
                                                            const class GGS_Location constinArgument2,
                                                            const class GGS__5B_functionSignatureElement_5D_ constinArgument3,
                                                            const class GGS_unifiedTypeMapEntry constinArgument4,
                                                            const class GGS_Location constinArgument5,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function overridingExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_overridingExtensionGetterImplementation (const class GGS_String & constinArgument0,
                                                                   const class GGS_String & constinArgument1,
                                                                   const class GGS_String & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function onceFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_onceFunctionImplementation (const class GGS_String & constinArgument0,
                                                      const class GGS_String & constinArgument1,
                                                      const class GGS_String & constinArgument2,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_abstractExtensionMethodDeclaration (const class GGS_String & constinArgument0,
                                                              const class GGS_String & constinArgument1,
                                                              const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_abstractExtensionMethodImplementation (const class GGS_unifiedTypeMapEntry & constinArgument0,
                                                                 const class GGS_String & constinArgument1,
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
                                                    const class GGS_Location constinArgument1,
                                                    const class GGS__5B_formalParameterSignatureElement_5D_ constinArgument2,
                                                    const class GGS_Location constinArgument3,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionSetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionSetterAsFunctionDeclaration (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionMethodAsFunctionImplementation (const class GGS_String & constinArgument0,
                                                                   const class GGS_String & constinArgument1,
                                                                   const class GGS_String & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerBody_3F__26__3F__26__3F__3F__3F__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                         class GGS_usefulEntitiesGraph & ioArgument1,
                                                                         const class GGS_analysisContext constinArgument2,
                                                                         class GGS_unifiedTypeMap & ioArgument3,
                                                                         const class GGS__5B_formalInputParameterAST_5D_ constinArgument4,
                                                                         const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                         const class GGS_Location constinArgument6,
                                                                         class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument7,
                                                                         class GGS__5B_formalInputParameterForGeneration_5D_ & outArgument8,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInitializer??&??!
//--------------------------------------------------------------------------------------------------

void routine_generateInitializer_3F__3F__26__3F__3F__21_ (const class GGS_unifiedTypeMapEntry constinArgument0,
                                                          const class GGS_String constinArgument1,
                                                          class GGS_StringSet & ioArgument2,
                                                          const class GGS__5B_formalInputParameterForGeneration_5D_ constinArgument3,
                                                          const class GGS__5B_semanticInstructionForGeneration_5D_ constinArgument4,
                                                          class GGS_String & outArgument5,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionGetterAsFunctionDeclaration (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                                const class GGS_String & constinArgument3,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionGetterDeclaration (const class GGS_String & constinArgument0,
                                                      const class GGS_String & constinArgument1,
                                                      const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                      const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionGetterAsFunctionImplementation (const class GGS_String & constinArgument0,
                                                                   const class GGS_String & constinArgument1,
                                                                   const class GGS_String & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionGetterImplementation (const class GGS_String & constinArgument0,
                                                         const class GGS_String & constinArgument1,
                                                         const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                         const class GGS_String & constinArgument3,
                                                         const class GGS_unifiedTypeMapEntry & constinArgument4,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function overridingExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_overridingExtensionMethodImplementation (const class GGS_String & constinArgument0,
                                                                   const class GGS_String & constinArgument1,
                                                                   const class GGS_String & constinArgument2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_abstractExtensionGetterDeclaration (const class GGS_String & constinArgument0,
                                                              const class GGS_String & constinArgument1,
                                                              const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                              const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function abstractExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_abstractExtensionGetterImplementation (const class GGS_String & constinArgument0,
                                                                 const class GGS_String & constinArgument1,
                                                                 const class GGS__5B_formalInputParameterForGeneration_5D_ & constinArgument2,
                                                                 const class GGS_unifiedTypeMapEntry & constinArgument3,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function routineImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_routineImplementation (const class GGS_String & constinArgument0,
                                                 const class GGS_String & constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine handleEquatableComparableExtension&?&?acceptEquatable?acceptComparable
//--------------------------------------------------------------------------------------------------

void routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (class GGS_equatableExtensionMap & ioArgument0,
                                                                                                    const class GGS_LocatedString constinArgument1,
                                                                                                    class GGS_typeFeatures & ioArgument2,
                                                                                                    const class GGS_Bool constinArgument3,
                                                                                                    const class GGS_Bool constinArgument4,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionMethodAsFunctionDeclaration (const class GGS_String & constinArgument0,
                                                                const class GGS_String & constinArgument1,
                                                                const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionMethodDeclaration (const class GGS_String & constinArgument0,
                                                      const class GGS_String & constinArgument1,
                                                      const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function extensionMethodImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String function_extensionMethodImplementation (const class GGS_String & constinArgument0,
                                                         const class GGS_String & constinArgument1,
                                                         const class GGS__5B_formalParameterForGeneration_5D_ & constinArgument2,
                                                         const class GGS_String & constinArgument3,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

