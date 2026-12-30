#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-10.h"


//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @SemanticContext.removeAll
//--------------------------------------------------------------------------------------------------

void extensionSetter_removeAll (class GGS_SemanticContext & ioObject,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertDeclaredLocalVariable
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalVariable (class GGS_LocalVarManager & ioObject,
                                                  const class GGS_LocatedString constin_inVarName,
                                                  const class GGS_UnifiedTypeMapEntry constin_inType,
                                                  const class GGS_String constin_inCppName,
                                                  const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertUsedLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertUsedLocalConstant (class GGS_LocalVarManager & ioObject,
                                              const class GGS_LocatedString constin_inVarName,
                                              const class GGS_UnifiedTypeMapEntry constin_inType,
                                              const class GGS_String constin_inCppName,
                                              const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertDeclaredLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalConstant (class GGS_LocalVarManager & ioObject,
                                                  const class GGS_LocatedString constin_inVarName,
                                                  const class GGS_UnifiedTypeMapEntry constin_inType,
                                                  const class GGS_String constin_inCppName,
                                                  const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgumentDeclaredAsUnused (class GGS_LocalVarManager & ioObject,
                                                                const class GGS_LocatedString constin_inVarName,
                                                                const class GGS_UnifiedTypeMapEntry constin_inType,
                                                                const class GGS_String constin_inCppName,
                                                                const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgument (class GGS_LocalVarManager & ioObject,
                                                const class GGS_LocatedString constin_inVarName,
                                                const class GGS_UnifiedTypeMapEntry constin_inType,
                                                const class GGS_String constin_inCppName,
                                                const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertConstantInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (class GGS_LocalVarManager & ioObject,
                                                                        const class GGS_LocatedString constin_inVarName,
                                                                        const class GGS_UnifiedTypeMapEntry constin_inType,
                                                                        const class GGS_String constin_inCppName,
                                                                        const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertConstantInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgument (class GGS_LocalVarManager & ioObject,
                                                        const class GGS_LocatedString constin_inVarName,
                                                        const class GGS_UnifiedTypeMapEntry constin_inType,
                                                        const class GGS_String constin_inCppName,
                                                        const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertOutputFormalArgument (class GGS_LocalVarManager & ioObject,
                                                 const class GGS_LocatedString constin_inVarName,
                                                 const class GGS_UnifiedTypeMapEntry constin_inType,
                                                 const class GGS_String constin_inCppName,
                                                 const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInputOutputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgumentDeclaredAsUnused (class GGS_LocalVarManager & ioObject,
                                                                      const class GGS_LocatedString constin_inVarName,
                                                                      const class GGS_UnifiedTypeMapEntry constin_inType,
                                                                      const class GGS_String constin_inCppName,
                                                                      const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInputOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgument (class GGS_LocalVarManager & ioObject,
                                                      const class GGS_LocatedString constin_inVarName,
                                                      const class GGS_UnifiedTypeMapEntry constin_inType,
                                                      const class GGS_String constin_inCppName,
                                                      const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertNonMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertNonMutableProperty (class GGS_LocalVarManager & ioObject,
                                               const class GGS_LocatedString constin_inVarName,
                                               const class GGS_UnifiedTypeMapEntry constin_inType,
                                               const class GGS_String constin_inCppName,
                                               const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertMutableProperty (class GGS_LocalVarManager & ioObject,
                                            const class GGS_LocatedString constin_inVarName,
                                            const class GGS_UnifiedTypeMapEntry constin_inType,
                                            const class GGS_String constin_inCppName,
                                            const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInitializerSelfProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializerSelfProperty (class GGS_LocalVarManager & ioObject,
                                                    const class GGS_String constin_inPropertyName,
                                                    const class GGS_Location constin_inErrorLocation,
                                                    const class GGS_UnifiedTypeMapEntry constin_inType,
                                                    const class GGS_String constin_inCppName,
                                                    const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                    const class GGS_Bool constin_inInitialized,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.openOverrideForRepeatBlock
//--------------------------------------------------------------------------------------------------

void extensionSetter_openOverrideForRepeatBlock (class GGS_LocalVarManager & ioObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.closeOverride
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeOverride (class GGS_LocalVarManager & ioObject,
                                    const class GGS_Location constin__5F_inEndOfBranchLocation,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.closeBranch
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeBranch (class GGS_LocalVarManager & ioObject,
                                  const class GGS_Location constin_inEndOfBranchLocation,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.checkSelfObjectIsFullyInitialized
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSelfObjectIsFullyInitialized (const class GGS_LocalVarManager inObject,
                                                        const class GGS_Location constin_inErrorLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (class GGS_LocalVarManager & ioObject,
                                    const class GGS_LocatedString constin_inVarName,
                                    class GGS_UnifiedTypeMapEntry & out_outType,
                                    class GGS_String & out_outCppName,
                                    class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.searchForDropAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForDropAccess (class GGS_LocalVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.searchForWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForWriteAccess (class GGS_LocalVarManager & ioObject,
                                           const class GGS_LocatedString constin_inVarName,
                                           class GGS_UnifiedTypeMapEntry & out_outType,
                                           class GGS_String & out_outCppName,
                                           class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.searchForReadAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadAccess (class GGS_LocalVarManager & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          class GGS_UnifiedTypeMapEntry & out_outType,
                                          class GGS_String & out_outCppName,
                                          class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.searchForReadWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadWriteAccess (class GGS_LocalVarManager & ioObject,
                                               const class GGS_LocatedString constin_inVarName,
                                               class GGS_UnifiedTypeMapEntry & out_outType,
                                               class GGS_String & out_outCppName,
                                               class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.checkAutomatonStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkAutomatonStates (const class GGS_LocalVarManager inObject,
                                           const class GGS_Location constin_inErrorLocation,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @UnifiedTypeMap.declareNewType
//--------------------------------------------------------------------------------------------------

void extensionSetter_declareNewType (class GGS_UnifiedTypeMap & ioObject,
                                     const class GGS_LocatedString constin_inTypeName,
                                     const class GGS_Bool constin_isPredefined,
                                     const class GGS_Bool constin_isConcrete,
                                     const class GGS_Bool constin_isFinal,
                                     const class GGS_TypeKindEnum constin_typeKind,
                                     const class GGS_Bool constin_generateHeaderInSeparateFile,
                                     const class GGS_String constin_headerFileName,
                                     const class GGS_HeaderKind constin_headerKind,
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
                                                                                                   class GGS_UsefulEntitiesGraph & ioArgument1,
                                                                                                   const class GGS_AnalysisContext constinArgument2,
                                                                                                   class GGS_UnifiedTypeMap & ioArgument3,
                                                                                                   const class GGS_SemanticExpressionAST constinArgument4,
                                                                                                   const class GGS_SemanticExpressionAST constinArgument5,
                                                                                                   const class GGS__5B_FixitElementAST_5D_ constinArgument6,
                                                                                                   const class GGS_Location constinArgument7,
                                                                                                   const class GGS_String constinArgument8,
                                                                                                   class GGS_LocalVarManager & ioArgument9,
                                                                                                   class GGS_SemanticExpressionForGeneration & outArgument10,
                                                                                                   class GGS_SemanticExpressionForGeneration & outArgument11,
                                                                                                   class GGS__5B_FixitElementForGeneration_5D_ & outArgument12,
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
                                                                                                           class GGS_UsefulEntitiesGraph & ioArgument1,
                                                                                                           const class GGS_AnalysisContext constinArgument2,
                                                                                                           class GGS_UnifiedTypeMap & ioArgument3,
                                                                                                           const class GGS__5B_LocalConstant_5D_ constinArgument4,
                                                                                                           const class GGS__5B_SemanticInstructionAST_5D_ constinArgument5,
                                                                                                           class GGS_LocalVarManager & ioArgument6,
                                                                                                           class GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument7,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionList?&?&?localConstantList??&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (const class GGS_LocatedString constinArgument0,
                                                                                                  class GGS_UsefulEntitiesGraph & ioArgument1,
                                                                                                  const class GGS_AnalysisContext constinArgument2,
                                                                                                  class GGS_UnifiedTypeMap & ioArgument3,
                                                                                                  const class GGS__5B_LocalConstant_5D_ constinArgument4,
                                                                                                  const class GGS__5B_SemanticInstructionAST_5D_ constinArgument5,
                                                                                                  const class GGS_Location constinArgument6,
                                                                                                  class GGS_LocalVarManager & ioArgument7,
                                                                                                  class GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument8,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateInstructionList&?&&?&
//--------------------------------------------------------------------------------------------------

void routine_generateInstructionList_26__3F__26__26__3F__26_ (class GGS_StringSet & ioArgument0,
                                                              const class GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument1,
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

class GGS_LexicalTypeMap function_gLexicalTypeMap (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalPropertyMap??&
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalPropertyMap_3F__3F__26_ (const class GGS_LexicalTypeMap constinArgument0,
                                                  const class GGS__5B_LexicalAttributeAST_5D_ constinArgument1,
                                                  class GGS_LexicalAttributeMap & ioArgument2,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function headerZone2
//--------------------------------------------------------------------------------------------------

class GGS_String function_headerZone_32_ (const class GGS_String & constinArgument0,
                                          const class GGS__5B_LexicalListDeclarationAST_5D_ & constinArgument1,
                                          const class GGS_LexiqueAnalysisContext & constinArgument2,
                                          const class GGS__5B_IndexingAST_5D_ & constinArgument3,
                                          const class GGS__5B_LexicalRoutineAST_5D_ & constinArgument4,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function implementationZone2Galgas3
//--------------------------------------------------------------------------------------------------

class GGS_String function_implementationZone_32_Galgas_33_ (const class GGS_String & constinArgument0,
                                                            const class GGS_Bool & constinArgument1,
                                                            const class GGS_LexicalAttributeMap & constinArgument2,
                                                            const class GGS_LexicalMessageMap & constinArgument3,
                                                            const class GGS__5B_TerminalAST_5D_ & constinArgument4,
                                                            const class GGS_LexicalExplicitTokenListMapMap & constinArgument5,
                                                            const class GGS_StringSet & constinArgument6,
                                                            const class GGS__5B_AbstractLexicalRuleAST_5D_ & constinArgument7,
                                                            const class GGS__5B_LexicalRoutineAST_5D_ & constinArgument8,
                                                            const class GGS_LexiqueAnalysisContext & constinArgument9,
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
                                                                const class GGS_LexicalAttributeMap & constinArgument1,
                                                                const class GGS__5B_AbstractLexicalRuleAST_5D_ & constinArgument2,
                                                                const class GGS__5B_LexicalRoutineAST_5D_ & constinArgument3,
                                                                const class GGS_LexiqueAnalysisContext & constinArgument4,
                                                                const class GGS__5B_IndexingAST_5D_ & constinArgument5,
                                                                const class GGS_U_33__32_ & constinArgument6,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalFunctionMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalFunctionMap_21_ (class GGS_LexicalFunctionMap & outArgument0,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalRoutineMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalRoutineMap_21_ (class GGS_LexicalRoutineMap & outArgument0,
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
                                                                                                                                                       const class GGS_ProjectSettings constinArgument3,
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

class GGS_String function_swiftUILexicalStyles (const class GGS_SortedLexicalStyleArray & constinArgument0,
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

class GGS_NonterminalSymbolLabelMapForGrammarAnalysis function_transformLabelMap (const class GGS__5B_NonTerminalLabelAST_5D_ & constinArgument0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine transformInstructionListForGrammarAnalysis?&usedTerminalMap?nonTerminalSymbolMap&addedTerminalIndex&
//--------------------------------------------------------------------------------------------------

void routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (const class GGS__5B_SyntaxInstructionAST_5D_ constinArgument0,
                                                                                                                                  class GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument1,
                                                                                                                                  const class GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument2,
                                                                                                                                  class GGS_U_33__32_ & ioArgument3,
                                                                                                                                  class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument4,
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

