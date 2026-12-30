#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-10.h"


//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @semanticContext.removeAll
//--------------------------------------------------------------------------------------------------

void extensionSetter_removeAll (class GGS_semanticContext & ioObject,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertDeclaredLocalVariable
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalVariable (class GGS_localVarManager & ioObject,
                                                  const class GGS_LocatedString constin_inVarName,
                                                  const class GGS_unifiedTypeMapEntry constin_inType,
                                                  const class GGS_String constin_inCppName,
                                                  const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertUsedLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertUsedLocalConstant (class GGS_localVarManager & ioObject,
                                              const class GGS_LocatedString constin_inVarName,
                                              const class GGS_unifiedTypeMapEntry constin_inType,
                                              const class GGS_String constin_inCppName,
                                              const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertDeclaredLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalConstant (class GGS_localVarManager & ioObject,
                                                  const class GGS_LocatedString constin_inVarName,
                                                  const class GGS_unifiedTypeMapEntry constin_inType,
                                                  const class GGS_String constin_inCppName,
                                                  const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgumentDeclaredAsUnused (class GGS_localVarManager & ioObject,
                                                                const class GGS_LocatedString constin_inVarName,
                                                                const class GGS_unifiedTypeMapEntry constin_inType,
                                                                const class GGS_String constin_inCppName,
                                                                const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgument (class GGS_localVarManager & ioObject,
                                                const class GGS_LocatedString constin_inVarName,
                                                const class GGS_unifiedTypeMapEntry constin_inType,
                                                const class GGS_String constin_inCppName,
                                                const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertConstantInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (class GGS_localVarManager & ioObject,
                                                                        const class GGS_LocatedString constin_inVarName,
                                                                        const class GGS_unifiedTypeMapEntry constin_inType,
                                                                        const class GGS_String constin_inCppName,
                                                                        const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertConstantInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgument (class GGS_localVarManager & ioObject,
                                                        const class GGS_LocatedString constin_inVarName,
                                                        const class GGS_unifiedTypeMapEntry constin_inType,
                                                        const class GGS_String constin_inCppName,
                                                        const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertOutputFormalArgument (class GGS_localVarManager & ioObject,
                                                 const class GGS_LocatedString constin_inVarName,
                                                 const class GGS_unifiedTypeMapEntry constin_inType,
                                                 const class GGS_String constin_inCppName,
                                                 const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertInputOutputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgumentDeclaredAsUnused (class GGS_localVarManager & ioObject,
                                                                      const class GGS_LocatedString constin_inVarName,
                                                                      const class GGS_unifiedTypeMapEntry constin_inType,
                                                                      const class GGS_String constin_inCppName,
                                                                      const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertInputOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgument (class GGS_localVarManager & ioObject,
                                                      const class GGS_LocatedString constin_inVarName,
                                                      const class GGS_unifiedTypeMapEntry constin_inType,
                                                      const class GGS_String constin_inCppName,
                                                      const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertNonMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertNonMutableProperty (class GGS_localVarManager & ioObject,
                                               const class GGS_LocatedString constin_inVarName,
                                               const class GGS_unifiedTypeMapEntry constin_inType,
                                               const class GGS_String constin_inCppName,
                                               const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertMutableProperty (class GGS_localVarManager & ioObject,
                                            const class GGS_LocatedString constin_inVarName,
                                            const class GGS_unifiedTypeMapEntry constin_inType,
                                            const class GGS_String constin_inCppName,
                                            const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.insertInitializerSelfProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializerSelfProperty (class GGS_localVarManager & ioObject,
                                                    const class GGS_String constin_inPropertyName,
                                                    const class GGS_Location constin_inErrorLocation,
                                                    const class GGS_unifiedTypeMapEntry constin_inType,
                                                    const class GGS_String constin_inCppName,
                                                    const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                    const class GGS_Bool constin_inInitialized,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.openOverrideForRepeatBlock
//--------------------------------------------------------------------------------------------------

void extensionSetter_openOverrideForRepeatBlock (class GGS_localVarManager & ioObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.closeOverride
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeOverride (class GGS_localVarManager & ioObject,
                                    const class GGS_Location constin__5F_inEndOfBranchLocation,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.closeBranch
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeBranch (class GGS_localVarManager & ioObject,
                                  const class GGS_Location constin_inEndOfBranchLocation,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @localVarManager.checkSelfObjectIsFullyInitialized
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSelfObjectIsFullyInitialized (const class GGS_localVarManager inObject,
                                                        const class GGS_Location constin_inErrorLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (class GGS_localVarManager & ioObject,
                                    const class GGS_LocatedString constin_inVarName,
                                    class GGS_unifiedTypeMapEntry & out_outType,
                                    class GGS_String & out_outCppName,
                                    class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.searchForDropAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForDropAccess (class GGS_localVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.searchForWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForWriteAccess (class GGS_localVarManager & ioObject,
                                           const class GGS_LocatedString constin_inVarName,
                                           class GGS_unifiedTypeMapEntry & out_outType,
                                           class GGS_String & out_outCppName,
                                           class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.searchForReadAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadAccess (class GGS_localVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          class GGS_unifiedTypeMapEntry & out_outType,
                                          class GGS_String & out_outCppName,
                                          class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @localVarManager.searchForReadWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadWriteAccess (class GGS_localVarManager & ioObject,
                                               const class GGS_LocatedString constin_inVarName,
                                               class GGS_unifiedTypeMapEntry & out_outType,
                                               class GGS_String & out_outCppName,
                                               class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @localVarManager.checkAutomatonStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkAutomatonStates (const class GGS_localVarManager inObject,
                                           const class GGS_Location constin_inErrorLocation,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @unifiedTypeMap.declareNewType
//--------------------------------------------------------------------------------------------------

void extensionSetter_declareNewType (class GGS_unifiedTypeMap & ioObject,
                                     const class GGS_LocatedString constin_inTypeName,
                                     const class GGS_Bool constin_isPredefined,
                                     const class GGS_Bool constin_isConcrete,
                                     const class GGS_Bool constin_isFinal,
                                     const class GGS_typeKindEnum constin_typeKind,
                                     const class GGS_Bool constin_generateHeaderInSeparateFile,
                                     const class GGS_String constin_headerFileName,
                                     const class GGS_headerKind constin_headerKind,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine print?
//--------------------------------------------------------------------------------------------------

void routine_print_3F_ (const class GGS_String constinArgument0,
                        Compiler * inCompiler
                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function gSyntaxDirectedTranslationResultVarName
//--------------------------------------------------------------------------------------------------

class GGS_String function_gSyntaxDirectedTranslationResultVarName (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeErrorOrWarningInstruction?&?&?????&!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeErrorOrWarningInstruction_3F__26__3F__26__3F__3F__3F__3F__3F__26__21__21__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                   class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                   const class GGS_analysisContext constinArgument2,
                                                                                                   class GGS_unifiedTypeMap & ioArgument3,
                                                                                                   const class GGS_semanticExpressionAST constinArgument4,
                                                                                                   const class GGS_semanticExpressionAST constinArgument5,
                                                                                                   const class GGS__5B_fixitElementAST_5D_ constinArgument6,
                                                                                                   const class GGS_Location constinArgument7,
                                                                                                   const class GGS_String constinArgument8,
                                                                                                   class GGS_localVarManager & ioArgument9,
                                                                                                   class GGS_semanticExpressionForGeneration & outArgument10,
                                                                                                   class GGS_semanticExpressionForGeneration & outArgument11,
                                                                                                   class GGS__5B_fixitElementForGeneration_5D_ & outArgument12,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function procedureNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_procedureNameForUsefulEntitiesGraph (const class GGS_LocatedString & constinArgument0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function grammarNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_grammarNameForUsefulEntitiesGraph (const class GGS_LocatedString & constinArgument0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionListWithoutBranch?&?&?localConstantList?&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                           class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                           const class GGS_analysisContext constinArgument2,
                                                                                                           class GGS_unifiedTypeMap & ioArgument3,
                                                                                                           const class GGS__5B_localConstant_5D_ constinArgument4,
                                                                                                           const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                                                           class GGS_localVarManager & ioArgument6,
                                                                                                           class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument7,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionList?&?&?localConstantList??&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                  class GGS_usefulEntitiesGraph & ioArgument1,
                                                                                                  const class GGS_analysisContext constinArgument2,
                                                                                                  class GGS_unifiedTypeMap & ioArgument3,
                                                                                                  const class GGS__5B_localConstant_5D_ constinArgument4,
                                                                                                  const class GGS__5B_semanticInstructionAST_5D_ constinArgument5,
                                                                                                  const class GGS_Location constinArgument6,
                                                                                                  class GGS_localVarManager & ioArgument7,
                                                                                                  class GGS__5B_semanticInstructionForGeneration_5D_ & outArgument8,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInstructionList&?&&?&
//--------------------------------------------------------------------------------------------------

void routine_generateInstructionList_26__3F__26__26__3F__26_ (class GGS_StringSet & ioArgument0,
                                                              const class GGS__5B_semanticInstructionForGeneration_5D_ constinArgument1,
                                                              class GGS_U_33__32_ & ioArgument2,
                                                              class GGS_StringSet & ioArgument3,
                                                              const class GGS_Bool constinArgument4,
                                                              class GGS_String & ioArgument5,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine lexicalUnicodeTestFunctionAnalysis!
//--------------------------------------------------------------------------------------------------

void routine_lexicalUnicodeTestFunctionAnalysis_21_ (class GGS_StringSet & outArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function gLexicalTypeMap
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTypeMap function_gLexicalTypeMap (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalPropertyMap??&
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalPropertyMap_3F__3F__26_ (const class GGS_lexicalTypeMap constinArgument0,
                                                  const class GGS__5B_lexicalAttributeAST_5D_ constinArgument1,
                                                  class GGS_lexicalAttributeMap & ioArgument2,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function headerZone2
//--------------------------------------------------------------------------------------------------

class GGS_String function_headerZone_32_ (const class GGS_String & constinArgument0,
                                          const class GGS__5B_lexicalListDeclarationAST_5D_ & constinArgument1,
                                          const class GGS_lexiqueAnalysisContext & constinArgument2,
                                          const class GGS__5B_indexingAST_5D_ & constinArgument3,
                                          const class GGS__5B_lexicalRoutineAST_5D_ & constinArgument4,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function implementationZone2Galgas3
//--------------------------------------------------------------------------------------------------

class GGS_String function_implementationZone_32_Galgas_33_ (const class GGS_String & constinArgument0,
                                                            const class GGS_Bool & constinArgument1,
                                                            const class GGS_lexicalAttributeMap & constinArgument2,
                                                            const class GGS_lexicalMessageMap & constinArgument3,
                                                            const class GGS__5B_terminalAST_5D_ & constinArgument4,
                                                            const class GGS_lexicalExplicitTokenListMapMap & constinArgument5,
                                                            const class GGS_StringSet & constinArgument6,
                                                            const class GGS__5B_abstractLexicalRuleAST_5D_ & constinArgument7,
                                                            const class GGS__5B_lexicalRoutineAST_5D_ & constinArgument8,
                                                            const class GGS_lexiqueAnalysisContext & constinArgument9,
                                                            const class GGS_String & constinArgument10,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function lexiqueNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_lexiqueNameForUsefulEntitiesGraph (const class GGS_LocatedString & constinArgument0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function lexiqueSwiftUIImplementationZone2
//--------------------------------------------------------------------------------------------------

class GGS_String function_lexiqueSwiftUIImplementationZone_32_ (const class GGS_String & constinArgument0,
                                                                const class GGS_lexicalAttributeMap & constinArgument1,
                                                                const class GGS__5B_abstractLexicalRuleAST_5D_ & constinArgument2,
                                                                const class GGS__5B_lexicalRoutineAST_5D_ & constinArgument3,
                                                                const class GGS_lexiqueAnalysisContext & constinArgument4,
                                                                const class GGS__5B_indexingAST_5D_ & constinArgument5,
                                                                const class GGS_U_33__32_ & constinArgument6,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalFunctionMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalFunctionMap_21_ (class GGS_lexicalFunctionMap & outArgument0,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalRoutineMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalRoutineMap_21_ (class GGS_lexicalRoutineMap & outArgument0,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function gSwiftLexicalStyleFileName
//--------------------------------------------------------------------------------------------------

class GGS_String function_gSwiftLexicalStyleFileName (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine updateGalgasTargets?absoluteBuildDir?buildDirName?????appProductFileList?swiftAppProductFileList???&
//--------------------------------------------------------------------------------------------------

void routine_updateGalgasTargets_3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F_appProductFileList_3F_swiftAppProductFileList_3F__3F__3F__26_ (const class GGS_String constinArgument0,
                                                                                                                                                       const class GGS_String constinArgument1,
                                                                                                                                                       const class GGS_String constinArgument2,
                                                                                                                                                       const class GGS_projectSettings constinArgument3,
                                                                                                                                                       const class GGS__5B_String_5D_ constinArgument4,
                                                                                                                                                       const class GGS__5B_String_5D_ constinArgument5,
                                                                                                                                                       const class GGS__5B_String_5D_ constinArgument6,
                                                                                                                                                       const class GGS__5B_String_5D_ constinArgument7,
                                                                                                                                                       const class GGS__5B_String_5D_ constinArgument8,
                                                                                                                                                       const class GGS_String constinArgument9,
                                                                                                                                                       const class GGS_StringSet constinArgument10,
                                                                                                                                                       class GGS_StringSet & ioArgument11,
                                                                                                                                                       Compiler * inCompiler
                                                                                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function json_file_list
//--------------------------------------------------------------------------------------------------

class GGS_String function_json_5F_file_5F_list (const class GGS_StringSet & constinArgument0,
                                                const class GGS__5B_String_5D_ & constinArgument1,
                                                const class GGS__5B_String_5D_ & constinArgument2,
                                                const class GGS__5B_String_5D_ & constinArgument3,
                                                const class GGS_String & constinArgument4,
                                                const class GGS_String & constinArgument5,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makefile_info_plist
//--------------------------------------------------------------------------------------------------

class GGS_String function_makefile_5F_info_5F_plist (const class GGS_String & constinArgument0,
                                                     const class GGS_String & constinArgument1,
                                                     const class GGS_String & constinArgument2,
                                                     const class GGS_StringSet & constinArgument3,
                                                     const class GGS_String & constinArgument4,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function project_header
//--------------------------------------------------------------------------------------------------

class GGS_String function_project_5F_header (const class GGS_String & constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function swiftUILexicalStyles
//--------------------------------------------------------------------------------------------------

class GGS_String function_swiftUILexicalStyles (const class GGS_sortedLexicalStyleArray & constinArgument0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateArm64LinuxMakefileTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateArm_36__34_LinuxMakefileTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                             const class GGS_String constinArgument1,
                                                                             const class GGS_String constinArgument2,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxI686Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxI_36__38__36_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                                                       const class GGS_String constinArgument1,
                                                                                                       const class GGS_String constinArgument2,
                                                                                                       const class GGS__5B_String_5D_ constinArgument3,
                                                                                                       const class GGS_String constinArgument4,
                                                                                                       const class GGS__5B_String_5D_ constinArgument5,
                                                                                                       const class GGS_String constinArgument6,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxX86_64Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxX_38__36__5F__36__34_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const class GGS_String constinArgument0,
                                                                                                               const class GGS_String constinArgument1,
                                                                                                               const class GGS_String constinArgument2,
                                                                                                               const class GGS__5B_String_5D_ constinArgument3,
                                                                                                               const class GGS_String constinArgument4,
                                                                                                               const class GGS__5B_String_5D_ constinArgument5,
                                                                                                               const class GGS_String constinArgument6,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksWindowsTarget??buildDirName???libpmPath??
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksWindowsTarget_3F__3F_buildDirName_3F__3F__3F_libpmPath_3F__3F_ (const class GGS_String constinArgument0,
                                                                                                     const class GGS_String constinArgument1,
                                                                                                     const class GGS_String constinArgument2,
                                                                                                     const class GGS__5B_String_5D_ constinArgument3,
                                                                                                     const class GGS_String constinArgument4,
                                                                                                     const class GGS__5B_String_5D_ constinArgument5,
                                                                                                     const class GGS_String constinArgument6,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux32OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                                  const class GGS_String constinArgument1,
                                                                                  const class GGS_String constinArgument2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux64OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                                  const class GGS_String constinArgument1,
                                                                                  const class GGS_String constinArgument2,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMacTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMacTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                const class GGS_String constinArgument1,
                                                                const class GGS_String constinArgument2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMinGWOnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                          const class GGS_String constinArgument1,
                                                                          const class GGS_String constinArgument2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileUnixTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileUnixTarget_3F__3F_buildDirName_3F_ (const class GGS_String constinArgument0,
                                                                 const class GGS_String constinArgument1,
                                                                 const class GGS_String constinArgument2,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine updateLIBPMatPath?
//--------------------------------------------------------------------------------------------------

void routine_updateLIBPMatPath_3F_ (const class GGS_String constinArgument0,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function transformLabelMap
//--------------------------------------------------------------------------------------------------

class GGS_nonterminalSymbolLabelMapForGrammarAnalysis function_transformLabelMap (const class GGS__5B_nonTerminalLabelAST_5D_ & constinArgument0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine transformInstructionListForGrammarAnalysis?&usedTerminalMap?nonTerminalSymbolMap&addedTerminalIndex&
//--------------------------------------------------------------------------------------------------

void routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (const class GGS__5B_syntaxInstructionAST_5D_ constinArgument0,
                                                                                                                                  class GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument1,
                                                                                                                                  const class GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument2,
                                                                                                                                  class GGS_U_33__32_ & ioArgument3,
                                                                                                                                  class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument4,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_debug_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_debug_5F_unix (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_lto_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_lto_5F_unix (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_release_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_release_5F_unix (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_unix (const class GGS_String & constinArgument0,
                                         const class GGS_String & constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function build_verbose_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_build_5F_verbose_5F_unix (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function clean_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_clean_5F_unix (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function install_unix
//--------------------------------------------------------------------------------------------------

class GGS_String function_install_5F_unix (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

