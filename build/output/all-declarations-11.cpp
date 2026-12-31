#include "all-declarations-11.h"
//--------------------------------------------------------------------------------------------------
//   Extension proc @XcodeProjectDescriptor.addICNS_file
//--------------------------------------------------------------------------------------------------

void extensionSetter_addICNS_5F_file (GGS_XcodeProjectDescriptor & ioObject,
                                      const GGS_String constinArgument_inFileName,
                                      GGS_String & outArgument_outFileRef,
                                      Compiler * inCompiler
                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFileRef.drop () ; // Release 'out' argument
  {
  extensionSetter_getReferenceKey (ioObject, outArgument_outFileRef, inCompiler COMMA_SOURCE_FILE ("XcodeProjectGeneration.galgas4", 24)) ;
  }
  ioObject.mProperty_mICNS_5F_fileList.plusPlusAssignOperation (GGS_StringString::init_21__21_ (outArgument_outFileRef, constinArgument_inFileName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("XcodeProjectGeneration.galgas4", 25)) ;
}


//--------------------------------------------------------------------------------------------------

GGS_SemanticContext::GGS_SemanticContext (void) :
mProperty_mRoutineMap (),
mProperty_mFunctionMap (),
mProperty_mGlobalConstantMap (),
mProperty_mFilewrapperMap (),
mProperty_mGrammarMap (),
mProperty_mLexiqueComponentMapForSemanticAnalysis (),
mProperty_mSyntaxComponentMapForSemanticAnalysis (),
mProperty_projectSettings () {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticContext::GGS_SemanticContext (const GGS_SemanticContext & inSource) :
mProperty_mRoutineMap (inSource.mProperty_mRoutineMap),
mProperty_mFunctionMap (inSource.mProperty_mFunctionMap),
mProperty_mGlobalConstantMap (inSource.mProperty_mGlobalConstantMap),
mProperty_mFilewrapperMap (inSource.mProperty_mFilewrapperMap),
mProperty_mGrammarMap (inSource.mProperty_mGrammarMap),
mProperty_mLexiqueComponentMapForSemanticAnalysis (inSource.mProperty_mLexiqueComponentMapForSemanticAnalysis),
mProperty_mSyntaxComponentMapForSemanticAnalysis (inSource.mProperty_mSyntaxComponentMapForSemanticAnalysis),
mProperty_projectSettings (inSource.mProperty_projectSettings) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticContext & GGS_SemanticContext::operator = (const GGS_SemanticContext & inSource) {
  mProperty_mRoutineMap = inSource.mProperty_mRoutineMap ;
  mProperty_mFunctionMap = inSource.mProperty_mFunctionMap ;
  mProperty_mGlobalConstantMap = inSource.mProperty_mGlobalConstantMap ;
  mProperty_mFilewrapperMap = inSource.mProperty_mFilewrapperMap ;
  mProperty_mGrammarMap = inSource.mProperty_mGrammarMap ;
  mProperty_mLexiqueComponentMapForSemanticAnalysis = inSource.mProperty_mLexiqueComponentMapForSemanticAnalysis ;
  mProperty_mSyntaxComponentMapForSemanticAnalysis = inSource.mProperty_mSyntaxComponentMapForSemanticAnalysis ;
  mProperty_projectSettings = inSource.mProperty_projectSettings ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SemanticContext GGS_SemanticContext::init_21_ (const GGS_ProjectSettings & in_projectSettings,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticContext result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_projectSettings = in_projectSettings ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticContext::setInitializedProperties (Compiler * inCompiler) {
  mProperty_mRoutineMap = GGS_RoutineMap::init (inCompiler COMMA_HERE) ;
  mProperty_mFunctionMap = GGS_FunctionMap::init (HERE) ;
  mProperty_mGlobalConstantMap = GGS_GlobalConstantMap::init (HERE) ;
  mProperty_mFilewrapperMap = GGS_FilewrapperMap::init (HERE) ;
  mProperty_mGrammarMap = GGS_GrammarMap::init (HERE) ;
  mProperty_mLexiqueComponentMapForSemanticAnalysis = GGS_LexiqueComponentMapForSemanticAnalysis::init (HERE) ;
  mProperty_mSyntaxComponentMapForSemanticAnalysis = GGS_SyntaxComponentMap::init (HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticContext::GGS_SemanticContext (const GGS_RoutineMap & inOperand0,
                                          const GGS_FunctionMap & inOperand1,
                                          const GGS_GlobalConstantMap & inOperand2,
                                          const GGS_FilewrapperMap & inOperand3,
                                          const GGS_GrammarMap & inOperand4,
                                          const GGS_LexiqueComponentMapForSemanticAnalysis & inOperand5,
                                          const GGS_SyntaxComponentMap & inOperand6,
                                          const GGS_ProjectSettings & inOperand7) :
mProperty_mRoutineMap (inOperand0),
mProperty_mFunctionMap (inOperand1),
mProperty_mGlobalConstantMap (inOperand2),
mProperty_mFilewrapperMap (inOperand3),
mProperty_mGrammarMap (inOperand4),
mProperty_mLexiqueComponentMapForSemanticAnalysis (inOperand5),
mProperty_mSyntaxComponentMapForSemanticAnalysis (inOperand6),
mProperty_projectSettings (inOperand7) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SemanticContext::isValid (void) const {
  return mProperty_mRoutineMap.isValid () && mProperty_mFunctionMap.isValid () && mProperty_mGlobalConstantMap.isValid () && mProperty_mFilewrapperMap.isValid () && mProperty_mGrammarMap.isValid () && mProperty_mLexiqueComponentMapForSemanticAnalysis.isValid () && mProperty_mSyntaxComponentMapForSemanticAnalysis.isValid () && mProperty_projectSettings.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticContext::drop (void) {
  mProperty_mRoutineMap.drop () ;
  mProperty_mFunctionMap.drop () ;
  mProperty_mGlobalConstantMap.drop () ;
  mProperty_mFilewrapperMap.drop () ;
  mProperty_mGrammarMap.drop () ;
  mProperty_mLexiqueComponentMapForSemanticAnalysis.drop () ;
  mProperty_mSyntaxComponentMapForSemanticAnalysis.drop () ;
  mProperty_projectSettings.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SemanticContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SemanticContext" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticContext.removeAll
//--------------------------------------------------------------------------------------------------

void extensionSetter_removeAll (GGS_SemanticContext & ioObject,
                                Compiler * inCompiler
                                COMMA_UNUSED_LOCATION_ARGS) {
  ioObject.mProperty_mRoutineMap = GGS_RoutineMap::init (inCompiler COMMA_HERE) ;
  ioObject.mProperty_mFunctionMap = GGS_FunctionMap::init (HERE) ;
  ioObject.mProperty_mGlobalConstantMap = GGS_GlobalConstantMap::init (HERE) ;
  ioObject.mProperty_mFilewrapperMap = GGS_FilewrapperMap::init (HERE) ;
  ioObject.mProperty_mLexiqueComponentMapForSemanticAnalysis = GGS_LexiqueComponentMapForSemanticAnalysis::init (HERE) ;
  ioObject.mProperty_mSyntaxComponentMapForSemanticAnalysis = GGS_SyntaxComponentMap::init (HERE) ;
}


//--------------------------------------------------------------------------------------------------

GGS_LocalVarManager::GGS_LocalVarManager (void) :
mProperty_mCurrentManager (),
mProperty_mOverridenManagers () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarManager::GGS_LocalVarManager (const GGS_LocalVarManager & inSource) :
mProperty_mCurrentManager (inSource.mProperty_mCurrentManager),
mProperty_mOverridenManagers (inSource.mProperty_mOverridenManagers) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarManager & GGS_LocalVarManager::operator = (const GGS_LocalVarManager & inSource) {
  mProperty_mCurrentManager = inSource.mProperty_mCurrentManager ;
  mProperty_mOverridenManagers = inSource.mProperty_mOverridenManagers ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarManager::setInitializedProperties (Compiler * inCompiler) {
  mProperty_mCurrentManager = GGS_CurrentVarManager::init (inCompiler COMMA_HERE) ;
  mProperty_mOverridenManagers = GGS__5B_OverrideKind_5D_::init (HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVarManager::GGS_LocalVarManager (const GGS_CurrentVarManager & inOperand0,
                                          const GGS__5B_OverrideKind_5D_ & inOperand1) :
mProperty_mCurrentManager (inOperand0),
mProperty_mOverridenManagers (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocalVarManager::isValid (void) const {
  return mProperty_mCurrentManager.isValid () && mProperty_mOverridenManagers.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalVarManager::drop (void) {
  mProperty_mCurrentManager.drop () ;
  mProperty_mOverridenManagers.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVarManager::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocalVarManager" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertDeclaredLocalVariable
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalVariable (GGS_LocalVarManager & ioObject,
                                                  const GGS_LocatedString constinArgument_inVarName,
                                                  const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                  const GGS_String constinArgument_inCppName,
                                                  const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::init (HERE), GGS_LocalVarValuation::class_func_declared (GGS_Bool (false)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 56)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 50)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInitializedLocalVariable
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializedLocalVariable (GGS_LocalVarManager & ioObject,
                                                     const GGS_LocatedString constinArgument_inVarName,
                                                     const GGS_Bool constinArgument_inWarnsIfNotMutated,
                                                     const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                     const GGS_String constinArgument_inCppName,
                                                     const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  GGS_LocalVariableAttributes temp_0 ;
  const GalgasBool test_1 = constinArgument_inWarnsIfNotMutated.boolEnum () ;
  if (GalgasBool::boolTrue == test_1) {
    temp_0 = GGS_LocalVariableAttributes::init (HERE) ;
  }else if (GalgasBool::boolFalse == test_1) {
    temp_0 = GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 73)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 73)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 73)) ;
  }
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, temp_0, GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 74)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 68)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertUsedLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertUsedLocalConstant (GGS_LocalVarManager & ioObject,
                                              const GGS_LocatedString constinArgument_inVarName,
                                              const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                              const GGS_String constinArgument_inCppName,
                                              const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 91)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 91)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 91)), GGS_LocalVarValuation::class_func_read (SOURCE_FILE ("variable-manager.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 86)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInitializedLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializedLocalConstant (GGS_LocalVarManager & ioObject,
                                                     const GGS_LocatedString constinArgument_inVarName,
                                                     const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                     const GGS_String constinArgument_inCppName,
                                                     const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 107)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 107)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 107)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 108)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 102)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertDeclaredLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertDeclaredLocalConstant (GGS_LocalVarManager & ioObject,
                                                  const GGS_LocatedString constinArgument_inVarName,
                                                  const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                  const GGS_String constinArgument_inCppName,
                                                  const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 124)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 124)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 124)), GGS_LocalVarValuation::class_func_declared (GGS_Bool (false)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 125)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 119)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgumentDeclaredAsUnused (GGS_LocalVarManager & ioObject,
                                                                const GGS_LocatedString constinArgument_inVarName,
                                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_String constinArgument_inCppName,
                                                                const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 142)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 142)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 142)).operator_or (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 142)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 142)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 137)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputFormalArgument (GGS_LocalVarManager & ioObject,
                                                const GGS_LocatedString constinArgument_inVarName,
                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                const GGS_String constinArgument_inCppName,
                                                const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 159)).operator_or (GGS_LocalVariableAttributes::class_func_suggestDeclareUnusedParameterAsUnused (SOURCE_FILE ("variable-manager.galgas4", 159)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 159)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 154)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertConstantInputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (GGS_LocalVarManager & ioObject,
                                                                        const GGS_LocatedString constinArgument_inVarName,
                                                                        const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                        const GGS_String constinArgument_inCppName,
                                                                        const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 175)).operator_or (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 175)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 175)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 175)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 175)).operator_or (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 175)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 175)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 176)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 170)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertConstantInputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertConstantInputFormalArgument (GGS_LocalVarManager & ioObject,
                                                        const GGS_LocatedString constinArgument_inVarName,
                                                        const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                        const GGS_String constinArgument_inCppName,
                                                        const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 192)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 192)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 192)).operator_or (GGS_LocalVariableAttributes::class_func_suggestDeclareUnusedParameterAsUnused (SOURCE_FILE ("variable-manager.galgas4", 192)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 192)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 193)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 187)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertOutputFormalArgument (GGS_LocalVarManager & ioObject,
                                                 const GGS_LocatedString constinArgument_inVarName,
                                                 const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                 const GGS_String constinArgument_inCppName,
                                                 const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectDeclaredStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 210)).operator_or (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 210)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 210)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 210)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 210)), GGS_LocalVarValuation::class_func_declared (GGS_Bool (false)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 205)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInputOutputFormalArgumentDeclaredAsUnused
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgumentDeclaredAsUnused (GGS_LocalVarManager & ioObject,
                                                                      const GGS_LocatedString constinArgument_inVarName,
                                                                      const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                      const GGS_String constinArgument_inCppName,
                                                                      const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 228)).operator_or (GGS_LocalVariableAttributes::class_func_warnsOnAnyAcces (SOURCE_FILE ("variable-manager.galgas4", 228)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 228)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 229)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 223)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInputOutputFormalArgument
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInputOutputFormalArgument (GGS_LocalVarManager & ioObject,
                                                      const GGS_LocatedString constinArgument_inVarName,
                                                      const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                      const GGS_String constinArgument_inCppName,
                                                      const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 245)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 245)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 245)).operator_or (GGS_LocalVariableAttributes::class_func_suggestDeclareUnusedParameterAsUnused (SOURCE_FILE ("variable-manager.galgas4", 246)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 245)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 240)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertNonMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertNonMutableProperty (GGS_LocalVarManager & ioObject,
                                               const GGS_LocatedString constinArgument_inVarName,
                                               const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                               const GGS_String constinArgument_inCppName,
                                               const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectWriteInInitializedAndReadStates (SOURCE_FILE ("variable-manager.galgas4", 264)).operator_or (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 265)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 264)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 265)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 265)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 259)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertMutableProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertMutableProperty (GGS_LocalVarManager & ioObject,
                                            const GGS_LocatedString constinArgument_inVarName,
                                            const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                            const GGS_String constinArgument_inCppName,
                                            const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 282)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 282)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 282)), GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 283)), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 277)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.insertInitializerSelfProperty
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializerSelfProperty (GGS_LocalVarManager & ioObject,
                                                    const GGS_String constinArgument_inPropertyName,
                                                    const GGS_Location constinArgument_inErrorLocation,
                                                    const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                    const GGS_String constinArgument_inCppName,
                                                    const GGS_String constinArgument_inNameForCheckingFormalParameterUsing,
                                                    const GGS_Bool constinArgument_inInitialized,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_varName_13295 = GGS_LocatedString::init_21__21_ (GGS_String ("self.").add_operation (constinArgument_inPropertyName, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 298)), constinArgument_inErrorLocation, inCompiler COMMA_HERE) ;
  {
  GGS_LocalVarValuation temp_0 ;
  const GalgasBool test_1 = constinArgument_inInitialized.boolEnum () ;
  if (GalgasBool::boolTrue == test_1) {
    temp_0 = GGS_LocalVarValuation::class_func_initialized (SOURCE_FILE ("variable-manager.galgas4", 306)) ;
  }else if (GalgasBool::boolFalse == test_1) {
    temp_0 = GGS_LocalVarValuation::class_func_declared (GGS_Bool (false)  COMMA_SOURCE_FILE ("variable-manager.galgas4", 306)) ;
  }
  extensionSetter_insertKey (ioObject.mProperty_mCurrentManager, var_varName_13295, constinArgument_inType, constinArgument_inCppName, constinArgument_inNameForCheckingFormalParameterUsing, GGS_LocalVariableAttributes::class_func_rejectDeclaredStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 304)).operator_or (GGS_LocalVariableAttributes::class_func_acceptInitializedStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 305)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 304)).operator_or (GGS_LocalVariableAttributes::class_func_acceptReadStateAsFinalState (SOURCE_FILE ("variable-manager.galgas4", 305)) COMMA_SOURCE_FILE ("variable-manager.galgas4", 305)), temp_0, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 299)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.openOverrideForSelectBlock
//--------------------------------------------------------------------------------------------------

void extensionSetter_openOverrideForSelectBlock (GGS_LocalVarManager & ioObject,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarManager temp_0 = ioObject ;
  ioObject.mProperty_mOverridenManagers.plusPlusAssignOperation (GGS_OverrideKind::class_func_selectOverrideFirstBranch (temp_0.readProperty_mCurrentManager ()  COMMA_SOURCE_FILE ("variable-manager.galgas4", 315))  COMMA_SOURCE_FILE ("variable-manager.galgas4", 315)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.openOverrideForRepeatBlock
//--------------------------------------------------------------------------------------------------

void extensionSetter_openOverrideForRepeatBlock (GGS_LocalVarManager & ioObject,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  ioObject.mProperty_mOverridenManagers.plusPlusAssignOperation (GGS_OverrideKind::class_func_repeatOverride (SOURCE_FILE ("variable-manager.galgas4", 321))  COMMA_SOURCE_FILE ("variable-manager.galgas4", 321)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.closeOverride
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeOverride (GGS_LocalVarManager & ioObject,
                                    const GGS_Location /* constinArgument__5F_inEndOfBranchLocation */,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_LocalVarManager temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mOverridenManagers ().getter_count (SOURCE_FILE ("variable-manager.galgas4", 327)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_OverrideKind var_savedManager_14560 ;
      {
      ioObject.mProperty_mOverridenManagers.setter_removeLast (var_savedManager_14560, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 328)) ;
      }
      switch (var_savedManager_14560.enumValue ()) {
      case GGS_OverrideKind::Enumeration::invalid:
        break ;
      case GGS_OverrideKind::Enumeration::enum_selectOverrideFirstBranch:
        break ;
      case GGS_OverrideKind::Enumeration::enum_selectOverrideNextBranches:
        {
          GGS_CurrentVarManager extractedValue_14722__savedManager_0 ;
          GGS_CurrentVarManager extractedValue_14761_referenceManager_1 ;
          var_savedManager_14560.getAssociatedValuesFor_selectOverrideNextBranches (extractedValue_14722__savedManager_0, extractedValue_14761_referenceManager_1) ;
          ioObject.mProperty_mCurrentManager = extractedValue_14761_referenceManager_1 ;
        }
        break ;
      case GGS_OverrideKind::Enumeration::enum_repeatOverride:
        break ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.openBranch
//--------------------------------------------------------------------------------------------------

void extensionSetter_openBranch (GGS_LocalVarManager & ioObject,
                                 Compiler * inCompiler
                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_openScope (ioObject.mProperty_mCurrentManager, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 341)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.closeBranch
//--------------------------------------------------------------------------------------------------

void extensionSetter_closeBranch (GGS_LocalVarManager & ioObject,
                                  const GGS_Location constinArgument_inEndOfBranchLocation,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_closeScope (ioObject.mProperty_mCurrentManager, constinArgument_inEndOfBranchLocation, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 347)) ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_LocalVarManager temp_1 = ioObject ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mOverridenManagers ().getter_count (SOURCE_FILE ("variable-manager.galgas4", 349)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_OverrideKind var_savedManager_15415 ;
      {
      ioObject.mProperty_mOverridenManagers.setter_removeLast (var_savedManager_15415, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 350)) ;
      }
      switch (var_savedManager_15415.enumValue ()) {
      case GGS_OverrideKind::Enumeration::invalid:
        break ;
      case GGS_OverrideKind::Enumeration::enum_selectOverrideFirstBranch:
        {
          GGS_CurrentVarManager extractedValue_15497_savedManager_0 ;
          var_savedManager_15415.getAssociatedValuesFor_selectOverrideFirstBranch (extractedValue_15497_savedManager_0) ;
          const GGS_LocalVarManager temp_2 = ioObject ;
          ioObject.mProperty_mOverridenManagers.plusPlusAssignOperation (GGS_OverrideKind::class_func_selectOverrideNextBranches (extractedValue_15497_savedManager_0, temp_2.readProperty_mCurrentManager ()  COMMA_SOURCE_FILE ("variable-manager.galgas4", 353))  COMMA_SOURCE_FILE ("variable-manager.galgas4", 353)) ;
          ioObject.mProperty_mCurrentManager = extractedValue_15497_savedManager_0 ;
        }
        break ;
      case GGS_OverrideKind::Enumeration::enum_selectOverrideNextBranches:
        {
          GGS_CurrentVarManager extractedValue_15755_savedManager_0 ;
          GGS_CurrentVarManager extractedValue_15793_referenceManager_1 ;
          var_savedManager_15415.getAssociatedValuesFor_selectOverrideNextBranches (extractedValue_15755_savedManager_0, extractedValue_15793_referenceManager_1) ;
          const GGS_LocalVarManager temp_3 = ioObject ;
          GGS_CurrentVarManager var_newReferenceManager_15845 = temp_3.readProperty_mCurrentManager () ;
          {
          extensionSetter_combineManagerWith (var_newReferenceManager_15845, extractedValue_15793_referenceManager_1, constinArgument_inEndOfBranchLocation, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 357)) ;
          }
          ioObject.mProperty_mOverridenManagers.plusPlusAssignOperation (GGS_OverrideKind::class_func_selectOverrideNextBranches (extractedValue_15755_savedManager_0, var_newReferenceManager_15845  COMMA_SOURCE_FILE ("variable-manager.galgas4", 358))  COMMA_SOURCE_FILE ("variable-manager.galgas4", 358)) ;
          ioObject.mProperty_mCurrentManager = extractedValue_15755_savedManager_0 ;
        }
        break ;
      case GGS_OverrideKind::Enumeration::enum_repeatOverride:
        {
          ioObject.mProperty_mOverridenManagers.plusPlusAssignOperation (var_savedManager_15415  COMMA_SOURCE_FILE ("variable-manager.galgas4", 361)) ;
        }
        break ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.checkSelfObjectIsFullyInitialized
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSelfObjectIsFullyInitialized (const GGS_LocalVarManager inObject,
                                                        const GGS_Location constinArgument_inErrorLocation,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarManager temp_0 = inObject ;
  extensionMethod_checkSelfObjectIsFullyInitialized (temp_0.readProperty_mCurrentManager (), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 426)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (GGS_LocalVarManager & ioObject,
                                    const GGS_LocatedString constinArgument_inVarName,
                                    GGS_UnifiedTypeMapEntry & outArgument_outType,
                                    GGS_String & outArgument_outCppName,
                                    GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  {
  extensionSetter_neutralAccess (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 452)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.searchForDropAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForDropAccess (GGS_LocalVarManager & ioObject,
                                          const GGS_LocatedString constinArgument_inVarName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_searchForDropAccess (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 508)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.searchForWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForWriteAccess (GGS_LocalVarManager & ioObject,
                                           const GGS_LocatedString constinArgument_inVarName,
                                           GGS_UnifiedTypeMapEntry & outArgument_outType,
                                           GGS_String & outArgument_outCppName,
                                           GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  {
  extensionSetter_searchForWriteAccess (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 538)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.searchForReadAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadAccess (GGS_LocalVarManager & ioObject,
                                          const GGS_LocatedString constinArgument_inVarName,
                                          GGS_UnifiedTypeMapEntry & outArgument_outType,
                                          GGS_String & outArgument_outCppName,
                                          GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  {
  extensionSetter_searchForReadAccess (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 635)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.searchForReadWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_searchForReadWriteAccess (GGS_LocalVarManager & ioObject,
                                               const GGS_LocatedString constinArgument_inVarName,
                                               GGS_UnifiedTypeMapEntry & outArgument_outType,
                                               GGS_String & outArgument_outCppName,
                                               GGS_String & outArgument_outNameForCheckingFormalParameterUsing,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outType.drop () ; // Release 'out' argument
  outArgument_outCppName.drop () ; // Release 'out' argument
  outArgument_outNameForCheckingFormalParameterUsing.drop () ; // Release 'out' argument
  {
  extensionSetter_searchForReadWriteAccess (ioObject.mProperty_mCurrentManager, constinArgument_inVarName, outArgument_outType, outArgument_outCppName, outArgument_outNameForCheckingFormalParameterUsing, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 719)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarManager.checkAutomatonStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkAutomatonStates (const GGS_LocalVarManager inObject,
                                           const GGS_Location constinArgument_inErrorLocation,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVarManager temp_0 = inObject ;
  extensionMethod_checkAutomatonStates (temp_0.readProperty_mCurrentManager (), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 868)) ;
}


//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMap.declareNewType
//--------------------------------------------------------------------------------------------------

void extensionSetter_declareNewType (GGS_UnifiedTypeMap & ioObject,
                                     const GGS_LocatedString constinArgument_inTypeName,
                                     const GGS_Bool constinArgument_isPredefined,
                                     const GGS_Bool constinArgument_isConcrete,
                                     const GGS_Bool constinArgument_isFinal,
                                     const GGS_TypeKindEnum constinArgument_typeKind,
                                     const GGS_Bool constinArgument_generateHeaderInSeparateFile,
                                     const GGS_String constinArgument_headerFileName,
                                     const GGS_HeaderKind constinArgument_headerKind,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Type var_t_2414 = GGS_Type::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (constinArgument_inTypeName, constinArgument_isPredefined, constinArgument_isConcrete, constinArgument_isFinal, constinArgument_typeKind, constinArgument_generateHeaderInSeparateFile, constinArgument_headerFileName, constinArgument_headerKind, inCompiler COMMA_HERE) ;
  {
  ioObject.mProperty_mMap.setter_internalInsertType (constinArgument_inTypeName, var_t_2414, inCompiler COMMA_SOURCE_FILE ("unified-type-map.galgas4", 51)) ;
  }
}


//--------------------------------------------------------------------------------------------------

GGS_AnalysisContext::GGS_AnalysisContext (void) :
mProperty_semanticContext (),
mProperty_predefinedTypes (),
mProperty_selfObjectCppName (),
mProperty_selfAvailability (),
mProperty_selfObjectCppPrefixForAccessingProperty () {
}

//--------------------------------------------------------------------------------------------------

GGS_AnalysisContext::GGS_AnalysisContext (const GGS_AnalysisContext & inSource) :
mProperty_semanticContext (inSource.mProperty_semanticContext),
mProperty_predefinedTypes (inSource.mProperty_predefinedTypes),
mProperty_selfObjectCppName (inSource.mProperty_selfObjectCppName),
mProperty_selfAvailability (inSource.mProperty_selfAvailability),
mProperty_selfObjectCppPrefixForAccessingProperty (inSource.mProperty_selfObjectCppPrefixForAccessingProperty) {
}

//--------------------------------------------------------------------------------------------------

GGS_AnalysisContext & GGS_AnalysisContext::operator = (const GGS_AnalysisContext & inSource) {
  mProperty_semanticContext = inSource.mProperty_semanticContext ;
  mProperty_predefinedTypes = inSource.mProperty_predefinedTypes ;
  mProperty_selfObjectCppName = inSource.mProperty_selfObjectCppName ;
  mProperty_selfAvailability = inSource.mProperty_selfAvailability ;
  mProperty_selfObjectCppPrefixForAccessingProperty = inSource.mProperty_selfObjectCppPrefixForAccessingProperty ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AnalysisContext GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (const GGS_SemanticContext & in_semanticContext,
                                                                                                                                           const GGS_PredefinedTypes & in_predefinedTypes,
                                                                                                                                           const GGS_String & in_selfObjectCppName,
                                                                                                                                           const GGS_SelfAvailability & in_selfAvailability,
                                                                                                                                           const GGS_String & in_selfObjectCppPrefixForAccessingProperty,
                                                                                                                                           Compiler * inCompiler
                                                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AnalysisContext result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_semanticContext = in_semanticContext ;
  result.mProperty_predefinedTypes = in_predefinedTypes ;
  result.mProperty_selfObjectCppName = in_selfObjectCppName ;
  result.mProperty_selfAvailability = in_selfAvailability ;
  result.mProperty_selfObjectCppPrefixForAccessingProperty = in_selfObjectCppPrefixForAccessingProperty ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AnalysisContext::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AnalysisContext::GGS_AnalysisContext (const GGS_SemanticContext & inOperand0,
                                          const GGS_PredefinedTypes & inOperand1,
                                          const GGS_String & inOperand2,
                                          const GGS_SelfAvailability & inOperand3,
                                          const GGS_String & inOperand4) :
mProperty_semanticContext (inOperand0),
mProperty_predefinedTypes (inOperand1),
mProperty_selfObjectCppName (inOperand2),
mProperty_selfAvailability (inOperand3),
mProperty_selfObjectCppPrefixForAccessingProperty (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_AnalysisContext::isValid (void) const {
  return mProperty_semanticContext.isValid () && mProperty_predefinedTypes.isValid () && mProperty_selfObjectCppName.isValid () && mProperty_selfAvailability.isValid () && mProperty_selfObjectCppPrefixForAccessingProperty.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AnalysisContext::drop (void) {
  mProperty_semanticContext.drop () ;
  mProperty_predefinedTypes.drop () ;
  mProperty_selfObjectCppName.drop () ;
  mProperty_selfAvailability.drop () ;
  mProperty_selfObjectCppPrefixForAccessingProperty.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AnalysisContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AnalysisContext" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   INITIALIZER @LocalVarManager.init!
//--------------------------------------------------------------------------------------------------

GGS_LocalVarManager GGS_LocalVarManager::init_21_ (const GGS_GlobalConstantMap & constinArgument_inGlobalConstantMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocalVarManager result ;
  result.setInitializedProperties (inCompiler) ;
  UpEnumerator_GlobalConstantMap enumerator_1805 (constinArgument_inGlobalConstantMap) ;
  while (enumerator_1805.hasCurrentObject ()) {
    {
    extensionSetter_insertUsedLocalConstant (result, enumerator_1805.current (HERE).readProperty_lkey (), enumerator_1805.current (HERE).readProperty_mType (), enumerator_1805.current (HERE).readProperty_lkey ().readProperty_string (), function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("variable-manager.galgas4", 35)) ;
    }
    enumerator_1805.gotoNextObject () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperMethodCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SuperMethodCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SuperMethodCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_2512 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_2512.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_2512.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 54)) ;
    enumerator_2512.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperMethodCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SuperMethodCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                            const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                            GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_3206 ;
  switch (constinArgument_inAnalysisContext.readProperty_selfAvailability ().enumValue ()) {
  case GGS_SelfAvailability::Enumeration::invalid:
    break ;
  case GGS_SelfAvailability::Enumeration::enum_none:
    {
      const GGS_SuperMethodCallInstructionAST temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mMethodName ().readProperty_location (), GGS_String ("'super' is not available in this context"), fixItArray1  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 71)) ;
      var_selfType_3206.drop () ; // Release error dropped variable
    }
    break ;
  case GGS_SelfAvailability::Enumeration::enum_available:
    {
      GGS_UnifiedTypeMapEntry extractedValue_3412_type_0 ;
      GGS_SelfMutability extractedValue_3444__selfMutability_1 ;
      constinArgument_inAnalysisContext.readProperty_selfAvailability ().getAssociatedValuesFor_available (extractedValue_3412_type_0, extractedValue_3444__selfMutability_1) ;
      var_selfType_3206 = extractedValue_3412_type_0 ;
    }
    break ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_selfType_3206, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 76)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("instruction-super-method-call.galgas4", 76)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_SuperMethodCallInstructionAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mMethodName ().readProperty_location (), GGS_String ("self type is not a class"), fixItArray4  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 77)) ;
    }
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_3814 ;
  GGS_Bool var_hasCompilerArgument_3853 ;
  const GGS_SuperMethodCallInstructionAST temp_5 = this ;
  GGS_MethodKind joker_3787 ; // Joker input parameter
  GGS_Location joker_3838 ; // Joker input parameter
  GGS_MethodQualifier joker_3880 ; // Joker input parameter
  extensionGetter_definition (var_selfType_3206, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 80)).readProperty_instanceMethodMap ().method_searchKey (temp_5.readProperty_mMethodName (), joker_3787, var_routineSignature_3814, joker_3838, var_hasCompilerArgument_3853, joker_3880, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 80)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_4337 ;
  const GGS_SuperMethodCallInstructionAST temp_6 = this ;
  const GGS_SuperMethodCallInstructionAST temp_7 = this ;
  const GGS_SuperMethodCallInstructionAST temp_8 = this ;
  extensionMethod_analyzeRoutineArguments (temp_6.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_7.readProperty_mMethodName (), GGS_String ("'").add_operation (temp_8.readProperty_mMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 95)).add_operation (GGS_String ("' instance proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 95)), var_routineSignature_3814, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_4337, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 89)) ;
  GGS_UnifiedTypeMapEntry var_baseType_4432 = var_selfType_3206 ;
  GGS_Bool var_searching_4460 = GGS_Bool (true) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("instruction-super-method-call.galgas4", 104)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      bool loop_4523 = true ;
      while (loop_4523) {
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = var_searching_4460.boolEnum () ;
          loop_4523 = test_10 == GalgasBool::boolTrue ;
          if (loop_4523) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_baseType_4432, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 106)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-super-method-call.galgas4", 106)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                var_searching_4460 = GGS_Bool (false) ;
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              GalgasBool test_12 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_12) {
                const GGS_SuperMethodCallInstructionAST temp_13 = this ;
                test_12 = extensionGetter_definition (extensionGetter_definition (var_baseType_4432, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 109)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 109)).readProperty_instanceMethodMap ().getter_contains (temp_13.readProperty_mMethodName ().readProperty_string () COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 109)).boolEnum () ;
                if (GalgasBool::boolTrue == test_12) {
                  var_baseType_4432 = extensionGetter_definition (var_baseType_4432, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 110)).readProperty_superType () ;
                }
              }
              if (GalgasBool::boolFalse == test_12) {
                var_searching_4460 = GGS_Bool (false) ;
              }
            }
          }
        }
      }
    }
  }
  const GGS_SuperMethodCallInstructionAST temp_14 = this ;
  const GGS_SuperMethodCallInstructionAST temp_15 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SuperMethodCallInstructionForGeneration::init_21__21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mMethodName ().readProperty_string (), var_actualParameterListForGeneration_4337, var_hasCompilerArgument_3853, var_baseType_4432, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperMethodCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SuperMethodCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                               GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                               GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                               const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                               GGS_String & ioArgument_ioGeneratedCode,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_parameterCppNameList_6317 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_6360 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_6411 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_SuperMethodCallInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_6466 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_6466.hasCurrentObject ()) {
    GGS_String var_parameterCppName_6681 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_6466.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_6360, var_inputVariableList_6411, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_6681, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 154)) ;
    var_parameterCppNameList_6317.plusPlusAssignOperation (var_parameterCppName_6681  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 155)) ;
    enumerator_6466.gotoNextObject () ;
  }
  const GGS_SuperMethodCallInstructionForGeneration temp_1 = this ;
  const GGS_SuperMethodCallInstructionForGeneration temp_2 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (temp_1.readProperty_mBaseType (), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 158)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-super-method-call.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 158)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 158)).add_operation (temp_2.readProperty_mMethodName ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-super-method-call.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 158))  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 158)) ;
  const GGS_SuperMethodCallInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("cPtr_").add_operation (extensionGetter_definition (temp_3.readProperty_mBaseType (), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 159)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-method-call.galgas4", 159)), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 159)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 159)) ;
  const GGS_SuperMethodCallInstructionForGeneration temp_4 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::method_").add_operation (temp_4.readProperty_mMethodName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-method-call.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 160)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 160)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 160)) ;
  UpEnumerator__5B_String_5D_ enumerator_7135 (var_parameterCppNameList_6317) ;
  while (enumerator_7135.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_7135.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 162)) ;
    enumerator_7135.gotoNextObject () ;
    if (enumerator_7135.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 163)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, var_parameterCppNameList_6317.getter_count (SOURCE_FILE ("instruction-super-method-call.galgas4", 165)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_SuperMethodCallInstructionForGeneration temp_7 = this ;
        test_6 = temp_7.readProperty_mHasCompilerArgument ().boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          {
          ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 167)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 168)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 169)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_SuperMethodCallInstructionForGeneration temp_9 = this ;
      test_8 = temp_9.readProperty_mHasCompilerArgument ().boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 172)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 173)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 174)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 176)) ;
    }
  }
  const GGS_SuperMethodCallInstructionForGeneration temp_10 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 178)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 178)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 178)) ;
  const GGS_SuperMethodCallInstructionForGeneration temp_11 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_7851 (temp_11.readProperty_mActualParameterList ()) ;
  while (enumerator_7851.hasCurrentObject ()) {
    callExtensionMethod_generatePoisonedVariables ((cPtr_ActualParameterForGeneration *) enumerator_7851.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioUnusedVariableCppNameSet, inCompiler COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 181)) ;
    enumerator_7851.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SyntaxSendInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxSendInstructionAST::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & /* ioArgument__5F_ioActuallyUsedTerminalSymbolMap */,
                                                                                   const GGS_NonTerminalSymbolMapForGrammarAnalysis /* constinArgument__5F_inNonTerminalSymbolMap */,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                   GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & /* ioArgument__5F_ioSyntaxInstructionList */,
                                                                                   Compiler * /* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SyntaxSendInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxSendInstructionAST::method_analyzeSyntaxInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                     const GGS_TerminalMap /* constinArgument__5F_inTerminalMap */,
                                                                     const GGS_String /* constinArgument__5F_inLexiqueName */,
                                                                     const GGS_NonterminalMap /* constinArgument__5F_inNonterminalMap */,
                                                                     const GGS_String /* constinArgument__5F_inComponentName */,
                                                                     const GGS_StringSet /* constinArgument__5F_inIndexNameSet */,
                                                                     GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("instruction-syntax-send.galgas4", 70)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_SyntaxSendInstructionAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("'send' instruction is only allowed when syntax componant has 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 71)) ;
    }
  }
  GGS_SemanticExpressionForGeneration var_expression_4205 ;
  const GGS_SyntaxSendInstructionAST temp_3 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_3.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-syntax-send.galgas4", 79)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4205, inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 76)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_expression_4205.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_SyntaxSendInstructionAST temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("'send' expresion should be an @String expression"), fixItArray6  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 87)) ;
    }
  }
  const GGS_SyntaxSendInstructionAST temp_7 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SyntaxSendInstructionForGeneration::init_21__21_ (temp_7.readProperty_mInstructionLocation (), var_expression_4205, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 90)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SyntaxSendInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxSendInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                          const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                          GGS_String & ioArgument_ioGeneratedCode,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceVar_5735 ;
  const GGS_SyntaxSendInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_5735, inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 114)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 122)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (").add_operation (var_sourceVar_5735, inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 123)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 123)), inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 123)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 124)), inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 124)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (".appendString (").add_operation (var_sourceVar_5735, inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 125)).add_operation (GGS_String (".stringValue ()) ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 125)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ErrorInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ErrorInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ErrorInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLocationExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 123)) ;
  const GGS_ErrorInstructionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mMessageExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 124)) ;
  const GGS_ErrorInstructionAST temp_2 = this ;
  extensionMethod_enterFixItListInSemanticContext (temp_2.readProperty_mFixitListAST (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 125)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeErrorOrWarningInstruction?&?&?????&!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeErrorOrWarningInstruction_3F__26__3F__26__3F__3F__3F__3F__3F__26__21__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                   const GGS_SemanticExpressionAST constinArgument_inLocationExpression,
                                                                                                   const GGS_SemanticExpressionAST constinArgument_inMessageExpression,
                                                                                                   const GGS__5B_FixitElementAST_5D_ constinArgument_inFixitListAST,
                                                                                                   const GGS_Location constinArgument_inErrorLocation,
                                                                                                   const GGS_String constinArgument_inErrorOrWarningString,
                                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                   GGS_SemanticExpressionForGeneration & outArgument_outLocationExpression,
                                                                                                   GGS_SemanticExpressionForGeneration & outArgument_outMessageExpression,
                                                                                                   GGS__5B_FixitElementForGeneration_5D_ & outArgument_outFixitListForGeneration,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outLocationExpression.drop () ; // Release 'out' argument
  outArgument_outMessageExpression.drop () ; // Release 'out' argument
  outArgument_outFixitListForGeneration.drop () ; // Release 'out' argument
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) constinArgument_inLocationExpression.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLocationType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outLocationExpression, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 171)) ;
  {
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLocationType (), outArgument_outLocationExpression.readProperty_mResultType (), constinArgument_inErrorLocation, outArgument_outLocationExpression, inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 181)) ;
  }
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) constinArgument_inMessageExpression.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-error.galgas4", 191)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outMessageExpression, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 188)) ;
  outArgument_outFixitListForGeneration = GGS__5B_FixitElementForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_FixitElementAST_5D_ enumerator_7954 (constinArgument_inFixitListAST) ;
  while (enumerator_7954.hasCurrentObject ()) {
    switch (enumerator_7954.current (HERE).enumValue ()) {
    case GGS_FixitElementAST::Enumeration::invalid:
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItRemove:
      {
        outArgument_outFixitListForGeneration.plusPlusAssignOperation (GGS_FixitElementForGeneration::class_func_fixItRemove (SOURCE_FILE ("instruction-error.galgas4", 202))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 202)) ;
      }
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItReplace:
      {
        GGS_SemanticExpressionAST extractedValue_8088_exp_0 ;
        GGS_Location extractedValue_8097_errorLocation_1 ;
        enumerator_7954.current (HERE).getAssociatedValuesFor_fixItReplace (extractedValue_8088_exp_0, extractedValue_8097_errorLocation_1) ;
        GGS_SemanticExpressionForGeneration var_expression_8414 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_8088_exp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_8414, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 204)) ;
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_Bool test_1 = GGS_Bool (ComparisonKind::notEqual, var_expression_8414.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType ())) ;
          if (GalgasBool::boolTrue == test_1.boolEnum ()) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, var_expression_8414.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringArrayType ())) ;
          }
          GGS_Bool test_2 = test_1 ;
          if (GalgasBool::boolTrue == test_2.boolEnum ()) {
            test_2 = GGS_Bool (ComparisonKind::notEqual, var_expression_8414.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringSetType ())) ;
          }
          GGS_Bool test_3 = test_2 ;
          if (GalgasBool::boolTrue == test_3.boolEnum ()) {
            test_3 = GGS_Bool (ComparisonKind::notEqual, var_expression_8414.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())) ;
          }
          test_0 = test_3.boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (extractedValue_8097_errorLocation_1, GGS_String ("expression type is @").add_operation (extensionGetter_definition (var_expression_8414.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 217)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 217)).add_operation (GGS_String (", it should be an @String, @StringSet, [@String] or [@LocatedString]"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 217)), fixItArray4  COMMA_SOURCE_FILE ("instruction-error.galgas4", 217)) ;
          }
        }
        outArgument_outFixitListForGeneration.plusPlusAssignOperation (GGS_FixitElementForGeneration::class_func_fixItReplace (var_expression_8414  COMMA_SOURCE_FILE ("instruction-error.galgas4", 221))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 221)) ;
      }
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItInsertBefore:
      {
        GGS_SemanticExpressionAST extractedValue_9093_exp_0 ;
        GGS_Location extractedValue_9102_errorLocation_1 ;
        enumerator_7954.current (HERE).getAssociatedValuesFor_fixItInsertBefore (extractedValue_9093_exp_0, extractedValue_9102_errorLocation_1) ;
        GGS_SemanticExpressionForGeneration var_expression_9419 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_9093_exp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_9419, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 223)) ;
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          GGS_Bool test_6 = GGS_Bool (ComparisonKind::notEqual, var_expression_9419.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType ())) ;
          if (GalgasBool::boolTrue == test_6.boolEnum ()) {
            test_6 = GGS_Bool (ComparisonKind::notEqual, var_expression_9419.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringArrayType ())) ;
          }
          GGS_Bool test_7 = test_6 ;
          if (GalgasBool::boolTrue == test_7.boolEnum ()) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, var_expression_9419.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringSetType ())) ;
          }
          GGS_Bool test_8 = test_7 ;
          if (GalgasBool::boolTrue == test_8.boolEnum ()) {
            test_8 = GGS_Bool (ComparisonKind::notEqual, var_expression_9419.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())) ;
          }
          test_5 = test_8.boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticError (extractedValue_9102_errorLocation_1, GGS_String ("expression type is @").add_operation (extensionGetter_definition (var_expression_9419.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 236)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 236)).add_operation (GGS_String (", it should be an @String, @StringSet, [@String] or [@LocatedString]"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 236)), fixItArray9  COMMA_SOURCE_FILE ("instruction-error.galgas4", 236)) ;
          }
        }
        outArgument_outFixitListForGeneration.plusPlusAssignOperation (GGS_FixitElementForGeneration::class_func_fixItInsertBefore (var_expression_9419  COMMA_SOURCE_FILE ("instruction-error.galgas4", 240))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 240)) ;
      }
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItInsertAfter:
      {
        GGS_SemanticExpressionAST extractedValue_10102_exp_0 ;
        GGS_Location extractedValue_10111_errorLocation_1 ;
        enumerator_7954.current (HERE).getAssociatedValuesFor_fixItInsertAfter (extractedValue_10102_exp_0, extractedValue_10111_errorLocation_1) ;
        GGS_SemanticExpressionForGeneration var_expression_10428 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) extractedValue_10102_exp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_10428, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 242)) ;
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          GGS_Bool test_11 = GGS_Bool (ComparisonKind::notEqual, var_expression_10428.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringArrayType ())) ;
          if (GalgasBool::boolTrue == test_11.boolEnum ()) {
            test_11 = GGS_Bool (ComparisonKind::notEqual, var_expression_10428.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringArrayType ())) ;
          }
          GGS_Bool test_12 = test_11 ;
          if (GalgasBool::boolTrue == test_12.boolEnum ()) {
            test_12 = GGS_Bool (ComparisonKind::notEqual, var_expression_10428.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringSetType ())) ;
          }
          GGS_Bool test_13 = test_12 ;
          if (GalgasBool::boolTrue == test_13.boolEnum ()) {
            test_13 = GGS_Bool (ComparisonKind::notEqual, var_expression_10428.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())) ;
          }
          test_10 = test_13.boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GenericArray <FixItDescription> fixItArray14 ;
            inCompiler->emitSemanticError (extractedValue_10111_errorLocation_1, GGS_String ("expression type is @").add_operation (extensionGetter_definition (var_expression_10428.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 255)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 255)).add_operation (GGS_String (", it should be an @String, @StringSet, [@String] or [@LocatedString]"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 255)), fixItArray14  COMMA_SOURCE_FILE ("instruction-error.galgas4", 255)) ;
          }
        }
        outArgument_outFixitListForGeneration.plusPlusAssignOperation (GGS_FixitElementForGeneration::class_func_fixItInsertAfter (var_expression_10428  COMMA_SOURCE_FILE ("instruction-error.galgas4", 259))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 259)) ;
      }
      break ;
    }
    enumerator_7954.gotoNextObject () ;
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_Bool (ComparisonKind::notEqual, outArgument_outMessageExpression.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GenericArray <FixItDescription> fixItArray16 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the ").add_operation (constinArgument_inErrorOrWarningString, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 265)).add_operation (GGS_String (" message expression type is '@"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 265)).add_operation (extensionGetter_definition (outArgument_outMessageExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 265)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 265)).add_operation (GGS_String ("'; it should be of the '@String' type"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 265)), fixItArray16  COMMA_SOURCE_FILE ("instruction-error.galgas4", 264)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ErrorInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ErrorInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_locationExpression_12340 ;
  GGS_SemanticExpressionForGeneration var_messageExpression_12369 ;
  GGS__5B_FixitElementForGeneration_5D_ var_fixitListForGeneration_12397 ;
  {
  const GGS_ErrorInstructionAST temp_0 = this ;
  const GGS_ErrorInstructionAST temp_1 = this ;
  const GGS_ErrorInstructionAST temp_2 = this ;
  const GGS_ErrorInstructionAST temp_3 = this ;
  routine_analyzeErrorOrWarningInstruction_3F__26__3F__26__3F__3F__3F__3F__3F__26__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_0.readProperty_mLocationExpression (), temp_1.readProperty_mMessageExpression (), temp_2.readProperty_mFixitListAST (), temp_3.readProperty_mInstructionLocation (), GGS_String ("error"), ioArgument_ioVariableMap, var_locationExpression_12340, var_messageExpression_12369, var_fixitListForGeneration_12397, inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 281)) ;
  }
  GGS__5B_String_5D_ var_builtVariableCppNameList_12461 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_ErrorInstructionAST temp_4 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12520 (temp_4.readProperty_mBuiltVariableList ()) ;
  while (enumerator_12520.hasCurrentObject ()) {
    GGS_String var_varCppName_12600 ;
    {
    GGS_UnifiedTypeMapEntry joker_12591 ; // Joker input parameter
    GGS_String joker_12612 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_12520.current (HERE), joker_12591, var_varCppName_12600, joker_12612, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 299)) ;
    }
    var_builtVariableCppNameList_12461.plusPlusAssignOperation (var_varCppName_12600  COMMA_SOURCE_FILE ("instruction-error.galgas4", 300)) ;
    enumerator_12520.gotoNextObject () ;
  }
  const GGS_ErrorInstructionAST temp_5 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_ErrorInstructionForGeneration::init_21__21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_locationExpression_12340, var_messageExpression_12369, var_builtVariableCppNameList_12461, var_fixitListForGeneration_12397, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-error.galgas4", 303)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ErrorInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ErrorInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                     GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                     const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                     GGS_String & ioArgument_ioGeneratedCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_receiverCppVarName_16058 ;
  const GGS_ErrorInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppVarName_16058, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 378)) ;
  GGS_String var_messageCppVarName_16271 ;
  const GGS_ErrorInstructionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mErrorExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_messageCppVarName_16271, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 386)) ;
  GGS_String var_fixItArrayCppName_16532 ;
  const GGS_ErrorInstructionForGeneration temp_2 = this ;
  extensionMethod_generateFixIt (temp_2.readProperty_mFixitListForGeneration (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, var_fixItArrayCppName_16532, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 394)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-error.galgas4", 403)) ;
  }
  const GGS_ErrorInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String ("->emitSemanticError ("), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 404)).add_operation (var_receiverCppVarName_16058, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 404)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 405)).add_operation (var_messageCppVarName_16271, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 405)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 406)).add_operation (var_fixItArrayCppName_16532, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 406)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 407)).add_operation (extensionGetter_commaSourceFile (temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 408)), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 407)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 408)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 404)) ;
  const GGS_ErrorInstructionForGeneration temp_4 = this ;
  UpEnumerator__5B_String_5D_ enumerator_16914 (temp_4.readProperty_mBuiltVariableCppNameList ()) ;
  while (enumerator_16914.hasCurrentObject ()) {
    {
    ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (enumerator_16914.current (HERE) COMMA_SOURCE_FILE ("instruction-error.galgas4", 411)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_16914.current (HERE).add_operation (GGS_String (".drop () ; // Release error dropped variable\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 412)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 412)) ;
    enumerator_16914.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ProcCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ProcCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ProcCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_1670 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_1670.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_1670.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 30)) ;
    enumerator_1670.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ProcCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ProcCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_2636 ;
  GGS_Bool var_isFilePrivate_2686 ;
  GGS_LocatedString var_routineMangledName_2733 ;
  const GGS_ProcCallInstructionAST temp_0 = this ;
  const GGS_ProcCallInstructionAST temp_1 = this ;
  extensionMethod_searchKey (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mRoutineMap (), temp_0.readProperty_mRoutineName (), temp_1.readProperty_mActualParameterList (), var_routineSignature_2636, var_isFilePrivate_2686, var_routineMangledName_2733, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 43)) ;
  GGS_LocatedString var_usefulnessName_2786 = function_procedureNameForUsefulEntitiesGraph (var_routineMangledName_2733, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 51)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_usefulnessName_2786 COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 52)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_isFilePrivate_2686.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ProcCallInstructionAST temp_3 = this ;
      GGS_Location var_procDeclarationLocation_3014 = extensionGetter_locationForKey (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mRoutineMap (), temp_3.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 55)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_ProcCallInstructionAST temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::notEqual, temp_5.readProperty_mRoutineName ().readProperty_location ().getter_file (inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 56)).objectCompare (var_procDeclarationLocation_3014.getter_file (inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 56)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_ProcCallInstructionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mRoutineName ().readProperty_location (), GGS_String ("this proc is internal to '").add_operation (var_procDeclarationLocation_3014.getter_file (inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 57)), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 57)).add_operation (GGS_String ("' file"), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 57)), fixItArray7  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 57)) ;
        }
      }
    }
  }
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_3775 ;
  const GGS_ProcCallInstructionAST temp_8 = this ;
  const GGS_ProcCallInstructionAST temp_9 = this ;
  extensionMethod_analyzeRoutineArguments (temp_8.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_9.readProperty_mRoutineName (), GGS_String ("'").add_operation (var_routineMangledName_2733.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 67)).add_operation (GGS_String ("' routine header"), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 67)), var_routineSignature_2636, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_3775, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 61)) ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_ProcCallInstructionForGeneration::init_21_routineMangledName_21_ (var_routineMangledName_2733, var_actualParameterListForGeneration_3775, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 74)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ProcCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ProcCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                        const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                        GGS_String & ioArgument_ioGeneratedCode,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ProcCallInstructionForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (temp_0.readProperty_routineMangledName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-proc-call.galgas4", 99)), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 99))  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 99)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 100)) ;
  GGS__5B_String_5D_ var_parameterCppNameList_5168 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_5214 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_5268 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_ProcCallInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_5325 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_5325.hasCurrentObject ()) {
    GGS_String var_parameterCppName_5596 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_5325.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_5214, var_inputVariableList_5268, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_5596, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 106)) ;
    var_parameterCppNameList_5168.plusPlusAssignOperation (var_parameterCppName_5596  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 115)) ;
    enumerator_5325.gotoNextObject () ;
  }
  const GGS_ProcCallInstructionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("routine_").add_operation (temp_2.readProperty_routineMangledName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-proc-call.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 118)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 118)), inCompiler  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 118)) ;
  UpEnumerator__5B_String_5D_ enumerator_5820 (var_parameterCppNameList_5168) ;
  while (enumerator_5820.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_5820.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 120)), inCompiler  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 120)) ;
    enumerator_5820.gotoNextObject () ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 122)) ;
  }
  const GGS_ProcCallInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 123)).add_operation (extensionGetter_commaSourceFile (temp_3.readProperty_routineMangledName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 123)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 123)), inCompiler  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 123)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 124)) ;
  const GGS_ProcCallInstructionForGeneration temp_4 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_6146 (temp_4.readProperty_mActualParameterList ()) ;
  while (enumerator_6146.hasCurrentObject ()) {
    callExtensionMethod_generatePoisonedVariables ((cPtr_ActualParameterForGeneration *) enumerator_6146.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioUnusedVariableCppNameSet, inCompiler COMMA_SOURCE_FILE ("instruction-proc-call.galgas4", 127)) ;
    enumerator_6146.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfDivEqualExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfDivEqualExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfDivEqualExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 108)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfDivEqualExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfDivEqualExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_5218 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_5218 = wrapped_selfAvailable_5218.unwrappedValue () ;
    if (!wrapped_selfAvailable_5218.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_5218.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 122)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 122)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfDivEqualExpressionInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 123)) ;
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = extensionGetter_definition (unwrapped_selfAvailable_5218.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 126)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("instruction-self-concat.galgas4", 126)) COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 126)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_SelfDivEqualExpressionInstructionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_5218.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 128)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 128)).add_operation (GGS_String ("' type, but this type does not support the '/=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 128)), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 127)) ;
        }
      }
      GGS_SemanticExpressionForGeneration var_expression_6158 ;
      const GGS_SelfDivEqualExpressionInstructionAST temp_7 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, unwrapped_selfAvailable_5218.readProperty_type (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_6158, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 133)) ;
      {
      const GGS_SelfDivEqualExpressionInstructionAST temp_8 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (unwrapped_selfAvailable_5218.readProperty_type (), var_expression_6158.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_6158, inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 143)) ;
      }
      const GGS_SelfDivEqualExpressionInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), unwrapped_selfAvailable_5218.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), GGS_String::makeEmptyString (), GGS__5B_LocatedString_5D_::init (HERE), var_expression_6158, GGS_String ("divAssignOperation"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 150)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfDivEqualExpressionInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 160)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPlusEqualExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusEqualExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfPlusEqualExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 178)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPlusEqualExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusEqualExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_8256 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_8256 = wrapped_selfAvailable_8256.unwrappedValue () ;
    if (!wrapped_selfAvailable_8256.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_8256.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 191)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 191)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfPlusEqualExpressionInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 192)) ;
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = extensionGetter_definition (unwrapped_selfAvailable_8256.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 195)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("instruction-self-concat.galgas4", 195)) COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 195)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 195)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_SelfPlusEqualExpressionInstructionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_8256.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 197)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 197)).add_operation (GGS_String ("' type, but this type does not support the '+=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 197)), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 196)) ;
        }
      }
      GGS_SemanticExpressionForGeneration var_expression_9203 ;
      const GGS_SelfPlusEqualExpressionInstructionAST temp_7 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, unwrapped_selfAvailable_8256.readProperty_type (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_9203, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 202)) ;
      {
      const GGS_SelfPlusEqualExpressionInstructionAST temp_8 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (unwrapped_selfAvailable_8256.readProperty_type (), var_expression_9203.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_9203, inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 212)) ;
      }
      const GGS_SelfPlusEqualExpressionInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), unwrapped_selfAvailable_8256.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), GGS_String::makeEmptyString (), GGS__5B_LocatedString_5D_::init (HERE), var_expression_9203, GGS_String ("plusAssignOperation"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 219)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfPlusEqualExpressionInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 229)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPlusPlusEqualExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusPlusEqualExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 322)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPlusPlusEqualExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPlusPlusEqualExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_14466 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_14466 = wrapped_selfAvailable_14466.unwrappedValue () ;
    if (!wrapped_selfAvailable_14466.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_14466.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 335)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 335)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 336)) ;
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = extensionGetter_definition (unwrapped_selfAvailable_14466.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 339)).readProperty_supportArrayLiteral ().operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 339)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_14466.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 341)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 341)).add_operation (GGS_String ("' type, but this type does not support the '++=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 341)), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 340)) ;
        }
      }
      GGS_SemanticExpressionForGeneration var_expression_15381 ;
      const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_7 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, unwrapped_selfAvailable_14466.readProperty_type (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_15381, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 346)) ;
      {
      const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_8 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (extensionGetter_definition (unwrapped_selfAvailable_14466.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 357)).readProperty_typeForEnumeratedElement (), var_expression_15381.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_15381, inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 356)) ;
      }
      const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), unwrapped_selfAvailable_14466.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), GGS_String::makeEmptyString (), GGS__5B_LocatedString_5D_::init (HERE), var_expression_15381, GGS_String ("plusPlusAssignOperation"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 363)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfPlusPlusEqualExpressionInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 373)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfMinusEqualExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfMinusEqualExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfMinusEqualExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 391)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfMinusEqualExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfMinusEqualExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                     GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_17450 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_17450 = wrapped_selfAvailable_17450.unwrappedValue () ;
    if (!wrapped_selfAvailable_17450.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_17450.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 405)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 405)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfMinusEqualExpressionInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 406)) ;
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = extensionGetter_definition (unwrapped_selfAvailable_17450.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 409)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("instruction-self-concat.galgas4", 409)) COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 409)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 409)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_SelfMinusEqualExpressionInstructionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_17450.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 411)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 411)).add_operation (GGS_String ("' type, but this type does not support the '-=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 411)), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 410)) ;
        }
      }
      GGS_SemanticExpressionForGeneration var_expression_18397 ;
      const GGS_SelfMinusEqualExpressionInstructionAST temp_7 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, unwrapped_selfAvailable_17450.readProperty_type (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_18397, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 416)) ;
      {
      const GGS_SelfMinusEqualExpressionInstructionAST temp_8 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (unwrapped_selfAvailable_17450.readProperty_type (), var_expression_18397.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_18397, inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 426)) ;
      }
      const GGS_SelfMinusEqualExpressionInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), unwrapped_selfAvailable_17450.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), GGS_String::makeEmptyString (), GGS__5B_LocatedString_5D_::init (HERE), var_expression_18397, GGS_String ("minusAssignOperation"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 433)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfMinusEqualExpressionInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 443)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfMulEqualExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfMulEqualExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfMulEqualExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 461)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfMulEqualExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfMulEqualExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_20423 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_20423 = wrapped_selfAvailable_20423.unwrappedValue () ;
    if (!wrapped_selfAvailable_20423.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_20423.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 475)).operator_not (SOURCE_FILE ("instruction-self-concat.galgas4", 475)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfMulEqualExpressionInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 476)) ;
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = extensionGetter_definition (unwrapped_selfAvailable_20423.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 479)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("instruction-self-concat.galgas4", 479)) COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 479)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_SelfMulEqualExpressionInstructionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_20423.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 481)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 481)).add_operation (GGS_String ("' type, but this type does not support the '*=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 481)), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 480)) ;
        }
      }
      GGS_SemanticExpressionForGeneration var_expression_21364 ;
      const GGS_SelfMulEqualExpressionInstructionAST temp_7 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, unwrapped_selfAvailable_20423.readProperty_type (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_21364, inCompiler COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 486)) ;
      {
      const GGS_SelfMulEqualExpressionInstructionAST temp_8 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (unwrapped_selfAvailable_20423.readProperty_type (), var_expression_21364.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_21364, inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 496)) ;
      }
      const GGS_SelfMulEqualExpressionInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), unwrapped_selfAvailable_20423.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), GGS_String::makeEmptyString (), GGS__5B_LocatedString_5D_::init (HERE), var_expression_21364, GGS_String ("mulAssignOperation"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 503)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfMulEqualExpressionInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 513)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OpAssignExpressionInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OpAssignExpressionInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OpAssignExpressionInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 261)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OpAssignExpressionInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_OpAssignExpressionInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_targetType_10338 ;
  GGS_String var_targetVariableCppName_10379 ;
  GGS_String var_nameForCheckingFormalParameterUsing_10418 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_OpAssignExpressionInstructionAST temp_1 = this ;
    test_0 = temp_1.readProperty_mPrefixedBySelf ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_10509 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
        const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_10509 = wrapped_selfAvailable_10509.unwrappedValue () ;
        if (!wrapped_selfAvailable_10509.isValuated ()) {
          test_2 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_10509.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 279)).operator_not (SOURCE_FILE ("instruction-concat.galgas4", 279)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              const GGS_OpAssignExpressionInstructionAST temp_4 = this ;
              GenericArray <FixItDescription> fixItArray5 ;
              inCompiler->emitSemanticError (temp_4.readProperty_mInstructionLocation (), GGS_String ("property not mutable in this context"), fixItArray5  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 280)) ;
            }
          }
          GGS_PropertyMap var_propertyMap_10756 = extensionGetter_definition (unwrapped_selfAvailable_10509.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 282)).readProperty_propertyMap () ;
          GGS_Bool var_isConstant_10872 ;
          const GGS_OpAssignExpressionInstructionAST temp_6 = this ;
          GGS_AccessControl joker_10863 ; // Joker input parameter
          var_propertyMap_10756.method_searchKey (temp_6.readProperty_mReceiverName (), joker_10863, var_isConstant_10872, var_targetType_10338, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 283)) ;
          var_nameForCheckingFormalParameterUsing_10418 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
          const GGS_OpAssignExpressionInstructionAST temp_7 = this ;
          var_targetVariableCppName_10379 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_String ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 285)).add_operation (temp_7.readProperty_mReceiverName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-concat.galgas4", 286)), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 286)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_isConstant_10872.boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              const GGS_OpAssignExpressionInstructionAST temp_9 = this ;
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (temp_9.readProperty_mReceiverName ().readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray10  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 288)) ;
            }
          }
          GalgasBool test_11 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_11) {
            test_11 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_10509.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 290)).operator_not (SOURCE_FILE ("instruction-concat.galgas4", 290)).boolEnum () ;
            if (GalgasBool::boolTrue == test_11) {
              const GGS_OpAssignExpressionInstructionAST temp_12 = this ;
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (temp_12.readProperty_mReceiverName ().readProperty_location (), GGS_String ("the property is not mutable in this context"), fixItArray13  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 291)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        const GGS_OpAssignExpressionInstructionAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray15  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 294)) ;
        var_targetType_10338.drop () ; // Release error dropped variable
        var_targetVariableCppName_10379.drop () ; // Release error dropped variable
        var_nameForCheckingFormalParameterUsing_10418.drop () ; // Release error dropped variable
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_OpAssignExpressionInstructionAST temp_16 = this ;
    extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_16.readProperty_mReceiverName (), var_targetType_10338, var_targetVariableCppName_10379, var_nameForCheckingFormalParameterUsing_10418, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 298)) ;
    }
  }
  const GGS_OpAssignExpressionInstructionAST temp_17 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_11869 (temp_17.readProperty_mStructAttributeList ()) ;
  while (enumerator_11869.hasCurrentObject ()) {
    GGS_PropertyMap var_propertyMap_11903 = extensionGetter_definition (var_targetType_10338, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 307)).readProperty_propertyMap () ;
    GGS_AccessControl var_accessControl_11995 ;
    GGS_Bool var_isConstant_12015 ;
    var_propertyMap_11903.method_searchKey (enumerator_11869.current (HERE), var_accessControl_11995, var_isConstant_12015, var_targetType_10338, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 308)) ;
    extensionMethod_checkSetAccess (var_accessControl_11995, constinArgument_inAnalysisContext.readProperty_selfAvailability (), enumerator_11869.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 309)) ;
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = var_isConstant_12015.boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        const GGS_OpAssignExpressionInstructionAST temp_19 = this ;
        GenericArray <FixItDescription> fixItArray20 ;
        inCompiler->emitSemanticError (temp_19.readProperty_mReceiverName ().readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray20  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 311)) ;
      }
    }
    enumerator_11869.gotoNextObject () ;
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    const GGS_OpAssignExpressionInstructionAST temp_22 = this ;
    test_21 = extensionGetter_definition (var_targetType_10338, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 315)).readProperty_features ().getter_contains (extensionGetter_features (temp_22.readProperty_mOperator (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 315)) COMMA_SOURCE_FILE ("instruction-concat.galgas4", 315)).operator_not (SOURCE_FILE ("instruction-concat.galgas4", 315)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
      const GGS_OpAssignExpressionInstructionAST temp_23 = this ;
      const GGS_OpAssignExpressionInstructionAST temp_24 = this ;
      GenericArray <FixItDescription> fixItArray25 ;
      inCompiler->emitSemanticError (temp_23.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (var_targetType_10338, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 317)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 317)).add_operation (GGS_String ("' type, but this type does not support the '"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 317)).add_operation (extensionGetter_string (temp_24.readProperty_mOperator (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 318)).add_operation (GGS_String ("' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 318)), fixItArray25  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 316)) ;
    }
  }
  GGS_SemanticExpressionForGeneration var_expression_12937 ;
  const GGS_OpAssignExpressionInstructionAST temp_26 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_26.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_10338, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_12937, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 322)) ;
  {
  const GGS_OpAssignExpressionInstructionAST temp_27 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_targetType_10338, var_expression_12937.readProperty_mResultType (), temp_27.readProperty_mInstructionLocation (), var_expression_12937, inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 332)) ;
  }
  const GGS_OpAssignExpressionInstructionAST temp_28 = this ;
  const GGS_OpAssignExpressionInstructionAST temp_29 = this ;
  const GGS_OpAssignExpressionInstructionAST temp_30 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_OpAssignInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_28.readProperty_mInstructionLocation (), var_targetType_10338, var_targetVariableCppName_10379, var_nameForCheckingFormalParameterUsing_10418, temp_29.readProperty_mStructAttributeList (), var_expression_12937, extensionGetter_cppFunctionName (temp_30.readProperty_mOperator (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 341)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 334)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @PlusPlusEqualElementInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_PlusPlusEqualElementInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_PlusPlusEqualElementInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 360)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @PlusPlusEqualElementInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_PlusPlusEqualElementInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                 const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_targetType_14820 ;
  GGS_String var_targetVariableCppName_14861 ;
  GGS_String var_nameForCheckingFormalParameterUsing_14900 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_PlusPlusEqualElementInstructionAST temp_1 = this ;
    test_0 = temp_1.readProperty_mPrefixedBySelf ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_14991 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
        const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_14991 = wrapped_selfAvailable_14991.unwrappedValue () ;
        if (!wrapped_selfAvailable_14991.isValuated ()) {
          test_2 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_2) {
          GGS_PropertyMap var_propertyMap_15073 = extensionGetter_definition (unwrapped_selfAvailable_14991.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 378)).readProperty_propertyMap () ;
          GGS_Bool var_isConstant_15189 ;
          const GGS_PlusPlusEqualElementInstructionAST temp_3 = this ;
          GGS_AccessControl joker_15180 ; // Joker input parameter
          var_propertyMap_15073.method_searchKey (temp_3.readProperty_mReceiverName (), joker_15180, var_isConstant_15189, var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 379)) ;
          var_nameForCheckingFormalParameterUsing_14900 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
          const GGS_PlusPlusEqualElementInstructionAST temp_4 = this ;
          var_targetVariableCppName_14861 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_String ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 381)).add_operation (temp_4.readProperty_mReceiverName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-concat.galgas4", 382)), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 382)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = var_isConstant_15189.boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              const GGS_PlusPlusEqualElementInstructionAST temp_6 = this ;
              GenericArray <FixItDescription> fixItArray7 ;
              inCompiler->emitSemanticError (temp_6.readProperty_mReceiverName ().readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray7  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 384)) ;
            }
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_14991.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 386)).operator_not (SOURCE_FILE ("instruction-concat.galgas4", 386)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              const GGS_PlusPlusEqualElementInstructionAST temp_9 = this ;
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (temp_9.readProperty_mReceiverName ().readProperty_location (), GGS_String ("the property cannot be mutated in this context"), fixItArray10  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 387)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        const GGS_PlusPlusEqualElementInstructionAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray12  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 390)) ;
        var_targetType_14820.drop () ; // Release error dropped variable
        var_targetVariableCppName_14861.drop () ; // Release error dropped variable
        var_nameForCheckingFormalParameterUsing_14900.drop () ; // Release error dropped variable
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_PlusPlusEqualElementInstructionAST temp_13 = this ;
    extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_13.readProperty_mReceiverName (), var_targetType_14820, var_targetVariableCppName_14861, var_nameForCheckingFormalParameterUsing_14900, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 394)) ;
    }
  }
  const GGS_PlusPlusEqualElementInstructionAST temp_14 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_16187 (temp_14.readProperty_mStructAttributeList ()) ;
  while (enumerator_16187.hasCurrentObject ()) {
    GGS_PropertyMap var_propertyMap_16221 = extensionGetter_definition (var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 403)).readProperty_propertyMap () ;
    GGS_AccessControl var_accessControl_16310 ;
    GGS_Bool var_isConstant_16330 ;
    var_propertyMap_16221.method_searchKey (enumerator_16187.current (HERE), var_accessControl_16310, var_isConstant_16330, var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 404)) ;
    extensionMethod_checkSetAccess (var_accessControl_16310, constinArgument_inAnalysisContext.readProperty_selfAvailability (), enumerator_16187.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 405)) ;
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = var_isConstant_16330.boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_16187.current (HERE).readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray16  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 407)) ;
      }
    }
    enumerator_16187.gotoNextObject () ;
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = extensionGetter_definition (var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 411)).readProperty_supportArrayLiteral ().operator_not (SOURCE_FILE ("instruction-concat.galgas4", 411)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_PlusPlusEqualElementInstructionAST temp_18 = this ;
      GenericArray <FixItDescription> fixItArray19 ;
      inCompiler->emitSemanticError (temp_18.readProperty_mInstructionLocation (), GGS_String ("the target object has the '@").add_operation (extensionGetter_definition (var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 413)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 413)).add_operation (GGS_String ("' type, but this type does not support the '++=' operator"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 413)), fixItArray19  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 412)) ;
    }
  }
  GGS_UnifiedTypeMapEntry var_rightExpressionType_16863 = extensionGetter_definition (var_targetType_14820, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 417)).readProperty_typeForEnumeratedElement () ;
  GGS_SemanticExpressionForGeneration var_expression_17259 ;
  const GGS_PlusPlusEqualElementInstructionAST temp_20 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_20.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_rightExpressionType_16863, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_17259, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 419)) ;
  {
  const GGS_PlusPlusEqualElementInstructionAST temp_21 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_rightExpressionType_16863, var_expression_17259.readProperty_mResultType (), temp_21.readProperty_mInstructionLocation (), var_expression_17259, inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 429)) ;
  }
  const GGS_PlusPlusEqualElementInstructionAST temp_22 = this ;
  const GGS_PlusPlusEqualElementInstructionAST temp_23 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_PlusPlusAssignInstructionForGeneration::init_21__21__21__21__21__21_ (temp_22.readProperty_mInstructionLocation (), var_targetType_14820, var_targetVariableCppName_14861, var_nameForCheckingFormalParameterUsing_14900, temp_23.readProperty_mStructAttributeList (), var_expression_17259, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 436)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OpAssignInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_OpAssignInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                        const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                        GGS_String & ioArgument_ioGeneratedCode,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OpAssignInstructionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 470)) ;
  GGS_String var_sourceVar_19155 ;
  const GGS_OpAssignInstructionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_19155, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 471)) ;
  {
  const GGS_OpAssignInstructionForGeneration temp_2 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_2.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("instruction-concat.galgas4", 478)) ;
  }
  const GGS_OpAssignInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_3.readProperty_mTargetVariableCppName (), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 479)) ;
  const GGS_OpAssignInstructionForGeneration temp_4 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_19331 (temp_4.readProperty_mStructAttributeList ()) ;
  while (enumerator_19331.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (".mProperty_").add_operation (enumerator_19331.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 481)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 481)) ;
    enumerator_19331.gotoNextObject () ;
  }
  const GGS_OpAssignInstructionForGeneration temp_5 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (".").add_operation (temp_5.readProperty_mGeneratedMethod (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 483)).add_operation (GGS_String ("("), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 483)).add_operation (var_sourceVar_19155, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 483)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 483)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 484)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 484)) ;
  const GGS_OpAssignInstructionForGeneration temp_6 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_commaSourceFile (temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 485)), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 485)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 485)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-concat.galgas4", 486)) ;
  }
  {
  const GGS_OpAssignInstructionForGeneration temp_7 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_7.readProperty_mTargetVariableCppName () COMMA_SOURCE_FILE ("instruction-concat.galgas4", 487)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @PlusPlusAssignInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_PlusPlusAssignInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_PlusPlusAssignInstructionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 511)) ;
  GGS_String var_sourceVar_20950 ;
  const GGS_PlusPlusAssignInstructionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_20950, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 512)) ;
  {
  const GGS_PlusPlusAssignInstructionForGeneration temp_2 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_2.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("instruction-concat.galgas4", 519)) ;
  }
  const GGS_PlusPlusAssignInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_3.readProperty_mTargetVariableCppName (), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 520)) ;
  const GGS_PlusPlusAssignInstructionForGeneration temp_4 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_21126 (temp_4.readProperty_mStructAttributeList ()) ;
  while (enumerator_21126.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (".mProperty_").add_operation (enumerator_21126.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 522)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 522)) ;
    enumerator_21126.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (".plusPlusAssignOperation (").add_operation (var_sourceVar_20950, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 524)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 524)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 524)) ;
  const GGS_PlusPlusAssignInstructionForGeneration temp_5 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_commaSourceFile (temp_5.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 525)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 525)), inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 525)) ;
  {
  const GGS_PlusPlusAssignInstructionForGeneration temp_6 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_6.readProperty_mTargetVariableCppName () COMMA_SOURCE_FILE ("instruction-concat.galgas4", 526)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @WarningInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_WarningInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_WarningInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLocationExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 61)) ;
  const GGS_WarningInstructionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mMessageExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 62)) ;
  const GGS_WarningInstructionAST temp_2 = this ;
  extensionMethod_enterFixItListInSemanticContext (temp_2.readProperty_mFixitListAST (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 63)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @WarningInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_WarningInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_locationExpression_4126 ;
  GGS_SemanticExpressionForGeneration var_messageExpression_4155 ;
  GGS__5B_FixitElementForGeneration_5D_ var_fixitListForGeneration_4183 ;
  {
  const GGS_WarningInstructionAST temp_0 = this ;
  const GGS_WarningInstructionAST temp_1 = this ;
  const GGS_WarningInstructionAST temp_2 = this ;
  const GGS_WarningInstructionAST temp_3 = this ;
  routine_analyzeErrorOrWarningInstruction_3F__26__3F__26__3F__3F__3F__3F__3F__26__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_0.readProperty_mLocationExpression (), temp_1.readProperty_mMessageExpression (), temp_2.readProperty_mFixitListAST (), temp_3.readProperty_mInstructionLocation (), GGS_String ("warning"), ioArgument_ioVariableMap, var_locationExpression_4126, var_messageExpression_4155, var_fixitListForGeneration_4183, inCompiler  COMMA_SOURCE_FILE ("instruction-warning.galgas4", 78)) ;
  }
  const GGS_WarningInstructionAST temp_4 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_WarningInstructionForGeneration::init_21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), var_locationExpression_4126, var_messageExpression_4155, var_fixitListForGeneration_4183, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-warning.galgas4", 94)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @WarningInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_WarningInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                       GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                       const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                       GGS_String & ioArgument_ioGeneratedCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_receiverCppVarName_5646 ;
  const GGS_WarningInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppVarName_5646, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 121)) ;
  GGS_String var_messageCppVarName_5858 ;
  const GGS_WarningInstructionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mWarningExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_messageCppVarName_5858, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 123)) ;
  GGS_String var_fixItArrayCppName_6112 ;
  const GGS_WarningInstructionForGeneration temp_2 = this ;
  extensionMethod_generateFixIt (temp_2.readProperty_mFixitListForGeneration (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, var_fixItArrayCppName_6112, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 131)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-warning.galgas4", 140)) ;
  }
  const GGS_WarningInstructionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String ("->emitSemanticWarning ("), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 141)).add_operation (var_receiverCppVarName_5646, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 141)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 142)).add_operation (var_messageCppVarName_5858, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 142)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 143)).add_operation (var_fixItArrayCppName_6112, inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 143)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 144)).add_operation (extensionGetter_commaSourceFile (temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 145)), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 144)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-warning.galgas4", 145)), inCompiler  COMMA_SOURCE_FILE ("instruction-warning.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInFileInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInFileInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInFileInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 200)) ;
  const GGS_GrammarInFileInstructionAST temp_1 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_9705 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_9705.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_9705.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 202)) ;
    enumerator_9705.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInStringInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInStringInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInStringInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 209)) ;
  const GGS_GrammarInStringInstructionAST temp_1 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_10113 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_10113.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_10113.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 211)) ;
    enumerator_10113.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInFileInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInFileInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                          GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                          const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                          GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                          GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInFileInstructionAST temp_0 = this ;
  GGS_LocatedString var_usefulnessName_10923 = function_grammarNameForUsefulEntitiesGraph (temp_0.readProperty_mGrammarComponentName (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 226)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_usefulnessName_10923 COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 227)) ;
  }
  GGS_GrammarLabelMap var_grammarLabelMap_11248 ;
  GGS_Bool var_hasTranslateFeature_11287 ;
  const GGS_GrammarInFileInstructionAST temp_1 = this ;
  GGS_Bool joker_11269 ; // Joker input parameter
  constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGrammarMap ().method_searchKey (temp_1.readProperty_mGrammarComponentName (), var_grammarLabelMap_11248, joker_11269, var_hasTranslateFeature_11287, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 229)) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_labelSignature_11424 ;
  const GGS_GrammarInFileInstructionAST temp_2 = this ;
  var_grammarLabelMap_11248.method_searchKey (temp_2.readProperty_mLabelName (), var_labelSignature_11424, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 236)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_11869 ;
  const GGS_GrammarInFileInstructionAST temp_3 = this ;
  const GGS_GrammarInFileInstructionAST temp_4 = this ;
  const GGS_GrammarInFileInstructionAST temp_5 = this ;
  extensionMethod_analyzeRoutineArguments (temp_3.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_4.readProperty_mLabelName (), GGS_String ("label of the ").add_operation (temp_5.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 247)).add_operation (GGS_String (" grammar"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 247)), var_labelSignature_11424, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_11869, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 241)) ;
  GGS_SemanticExpressionForGeneration var_sourceExpression_12229 ;
  const GGS_GrammarInFileInstructionAST temp_6 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_6.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-grammar.galgas4", 257)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_sourceExpression_12229, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 254)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_sourceExpression_12229.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInFileInstructionAST temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mEndOfSourceExpression (), GGS_String ("this expression is the source file path and its type should be '@LocatedString', but it is '@").add_operation (extensionGetter_definition (var_sourceExpression_12229.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 267)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 266)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 267)), fixItArray9  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 265)) ;
    }
  }
  const GGS_GrammarInFileInstructionAST temp_10 = this ;
  GGS_String var_syntaxDirectedTranslationResultVarName_12715 = GGS_String ("syntaxDirectedTranslationResult_").add_operation (temp_10.readProperty_mGrammarComponentName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 271)).getter_string (SOURCE_FILE ("instruction-grammar.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 271)) ;
  GGS__5B_String_5D_ var_assignementList_12854 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_GrammarInFileInstructionAST temp_11 = this ;
  callExtensionMethod_analyzeGrammarInstructionSDT ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_11.readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, var_hasTranslateFeature_11287, var_syntaxDirectedTranslationResultVarName_12715, var_assignementList_12854, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 273)) ;
  const GGS_GrammarInFileInstructionAST temp_12 = this ;
  const GGS_GrammarInFileInstructionAST temp_13 = this ;
  const GGS_GrammarInFileInstructionAST temp_14 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_GrammarInstructionWithSourceFileForGeneration::init_21__21__21__21__21__21__21__21_ (temp_12.readProperty_mInstructionLocation (), temp_13.readProperty_mGrammarComponentName ().readProperty_string (), temp_14.readProperty_mLabelName ().readProperty_string (), var_sourceExpression_12229, var_actualParameterListForGeneration_11869, var_hasTranslateFeature_11287, var_assignementList_12854, var_syntaxDirectedTranslationResultVarName_12715, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 282)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInStringInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInStringInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                            const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                            GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInStringInstructionAST temp_0 = this ;
  GGS_LocatedString var_grammarUsefulnessName_14104 = function_grammarNameForUsefulEntitiesGraph (temp_0.readProperty_mGrammarComponentName (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 303)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_grammarUsefulnessName_14104 COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 304)) ;
  }
  GGS_GrammarLabelMap var_grammarLabelMap_14444 ;
  GGS_Bool var_hasTranslateFeature_14483 ;
  const GGS_GrammarInStringInstructionAST temp_1 = this ;
  GGS_Bool joker_14465 ; // Joker input parameter
  constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGrammarMap ().method_searchKey (temp_1.readProperty_mGrammarComponentName (), var_grammarLabelMap_14444, joker_14465, var_hasTranslateFeature_14483, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 306)) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_labelSignature_14620 ;
  const GGS_GrammarInStringInstructionAST temp_2 = this ;
  var_grammarLabelMap_14444.method_searchKey (temp_2.readProperty_mLabelName (), var_labelSignature_14620, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 313)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_15066 ;
  const GGS_GrammarInStringInstructionAST temp_3 = this ;
  const GGS_GrammarInStringInstructionAST temp_4 = this ;
  const GGS_GrammarInStringInstructionAST temp_5 = this ;
  extensionMethod_analyzeRoutineArguments (temp_3.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_4.readProperty_mLabelName (), GGS_String ("label of the ").add_operation (temp_5.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 324)).add_operation (GGS_String (" grammar"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 324)), var_labelSignature_14620, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_15066, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 318)) ;
  GGS_SemanticExpressionForGeneration var_sourceExpression_15426 ;
  const GGS_GrammarInStringInstructionAST temp_6 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_6.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-grammar.galgas4", 334)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_sourceExpression_15426, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 331)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_sourceExpression_15426.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInStringInstructionAST temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mEndOfSourceExpression (), GGS_String ("this expression is the source string and its type should be '@String', but it is '@").add_operation (extensionGetter_definition (var_sourceExpression_15426.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 344)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 343)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 344)), fixItArray9  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 342)) ;
    }
  }
  GGS_SemanticExpressionForGeneration var_nameExpression_16107 ;
  const GGS_GrammarInStringInstructionAST temp_10 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_10.readProperty_mNameExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-grammar.galgas4", 351)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_nameExpression_16107, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 348)) ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::notEqual, var_nameExpression_16107.readProperty_mResultType ().objectCompare (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_GrammarInStringInstructionAST temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEndOfNameExpression (), GGS_String ("this expression is the name string and its type should be '@String', but it is '@").add_operation (extensionGetter_definition (var_sourceExpression_15426.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 361)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 360)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 361)), fixItArray13  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 359)) ;
    }
  }
  const GGS_GrammarInStringInstructionAST temp_14 = this ;
  GGS_String var_syntaxDirectedTranslationResultVarName_16522 = GGS_String ("syntaxDirectedTranslationResult_").add_operation (temp_14.readProperty_mGrammarComponentName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 365)).getter_string (SOURCE_FILE ("instruction-grammar.galgas4", 365)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 365)) ;
  GGS__5B_String_5D_ var_assignementList_16661 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_GrammarInStringInstructionAST temp_15 = this ;
  callExtensionMethod_analyzeGrammarInstructionSDT ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_15.readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, var_hasTranslateFeature_14483, var_syntaxDirectedTranslationResultVarName_16522, var_assignementList_16661, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 367)) ;
  const GGS_GrammarInStringInstructionAST temp_16 = this ;
  const GGS_GrammarInStringInstructionAST temp_17 = this ;
  const GGS_GrammarInStringInstructionAST temp_18 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_GrammarInstructionWithSourceExpressionForGeneration::init_21__21__21__21__21__21__21__21__21_ (temp_16.readProperty_mInstructionLocation (), temp_17.readProperty_mGrammarComponentName ().readProperty_string (), temp_18.readProperty_mLabelName ().readProperty_string (), var_sourceExpression_15426, var_nameExpression_16107, var_actualParameterListForGeneration_15066, var_hasTranslateFeature_14483, var_assignementList_16661, var_syntaxDirectedTranslationResultVarName_16522, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 376)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionWithSourceFileForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionWithSourceFileForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                     GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                     GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                     const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                     GGS_String & ioArgument_ioGeneratedCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 411)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 411))  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 411)) ;
  GGS_String var_sourceVar_18774 ;
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mSourceFileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_18774, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 413)) ;
  GGS__5B_String_5D_ var_parameterCppNameList_18817 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_18860 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_18911 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_2 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_18965 (temp_2.readProperty_mActualParameterList ()) ;
  while (enumerator_18965.hasCurrentObject ()) {
    GGS_String var_parameterCppName_19243 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_18965.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_18860, var_inputVariableList_18911, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_19243, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 425)) ;
    var_parameterCppNameList_18817.plusPlusAssignOperation (var_parameterCppName_19243  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 434)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (nullptr != dynamic_cast <const cPtr_InputActualParameterForGeneration *> (enumerator_18965.current (HERE).ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        ioArgument_ioGeneratedCode.plusAssignOperation(var_parameterCppName_19243.add_operation (GGS_String (".drop () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 436)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 436)) ;
      }
    }
    enumerator_18965.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_GrammarInstructionWithSourceFileForGeneration temp_5 = this ;
    test_4 = temp_5.readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_GrammarInstructionWithSourceFileForGeneration temp_6 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("String ").add_operation (temp_6.readProperty_mSyntaxDirectedTranslationResultVarName (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 440)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 440)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 440)) ;
    }
  }
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_7 = this ;
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_8 = this ;
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_9 = this ;
  GGS_String temp_10 ;
  const GalgasBool test_11 = temp_9.readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
  if (GalgasBool::boolTrue == test_11) {
    const GGS_GrammarInstructionWithSourceFileForGeneration temp_12 = this ;
    temp_10 = temp_12.readProperty_mSyntaxDirectedTranslationResultVarName ().add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 446)) ;
  }else if (GalgasBool::boolFalse == test_11) {
    temp_10 = GGS_String::makeEmptyString () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("cGrammar_").add_operation (temp_7.readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 442)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 442)).add_operation (GGS_String ("::performSourceFileParsing_"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 442)).add_operation (temp_8.readProperty_mLabelName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 443)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 443)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 444)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 445)).add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 445)).add_operation (var_sourceVar_18774, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 446)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 442)) ;
  UpEnumerator__5B_String_5D_ enumerator_20022 (var_parameterCppNameList_18817) ;
  while (enumerator_20022.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (enumerator_20022.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 449)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 449)) ;
    enumerator_20022.gotoNextObject () ;
  }
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_13 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_commaSourceFile (temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 451)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 451)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 451)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 451)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 452)) ;
  }
  const GGS_GrammarInstructionWithSourceFileForGeneration temp_14 = this ;
  UpEnumerator__5B_String_5D_ enumerator_20253 (temp_14.readProperty_mAssignementList ()) ;
  while (enumerator_20253.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_20253.current (HERE).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 454)) ;
    enumerator_20253.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionWithSourceExpressionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionWithSourceExpressionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                           GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                           GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                           const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                           GGS_String & ioArgument_ioGeneratedCode,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 480))  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 480)) ;
  GGS_String var_sourceVar_21899 ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mSourceStringExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_21899, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 482)) ;
  GGS_String var_nameVar_22124 ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mNameStringExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_nameVar_22124, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 490)) ;
  GGS__5B_String_5D_ var_parameterCppNameList_22165 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_22208 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_22259 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_3 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_22313 (temp_3.readProperty_mActualParameterList ()) ;
  while (enumerator_22313.hasCurrentObject ()) {
    GGS_String var_parameterCppName_22598 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_22313.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_22208, var_inputVariableList_22259, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_22598, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 502)) ;
    var_parameterCppNameList_22165.plusPlusAssignOperation (var_parameterCppName_22598  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 511)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (nullptr != dynamic_cast <const cPtr_InputActualParameterForGeneration *> (enumerator_22313.current (HERE).ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        ioArgument_ioGeneratedCode.plusAssignOperation(var_parameterCppName_22598.add_operation (GGS_String (".drop () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 513)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 513)) ;
      }
    }
    enumerator_22313.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_6 = this ;
    test_5 = temp_6.readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_7 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("String ").add_operation (temp_7.readProperty_mSyntaxDirectedTranslationResultVarName (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 517)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 517)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 517)) ;
    }
  }
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_8 = this ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_9 = this ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_10 = this ;
  GGS_String temp_11 ;
  const GalgasBool test_12 = temp_10.readProperty_mGrammarHasTranslateFeature ().boolEnum () ;
  if (GalgasBool::boolTrue == test_12) {
    const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_13 = this ;
    temp_11 = temp_13.readProperty_mSyntaxDirectedTranslationResultVarName ().add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 522)) ;
  }else if (GalgasBool::boolFalse == test_12) {
    temp_11 = GGS_String::makeEmptyString () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("cGrammar_").add_operation (temp_8.readProperty_mGrammarName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 519)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 519)).add_operation (GGS_String ("::_performSourceStringParsing_"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 519)).add_operation (temp_9.readProperty_mLabelName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-grammar.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 520)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 520)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 521)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 521)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 521)).add_operation (var_sourceVar_21899, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 522)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 523)).add_operation (var_nameVar_22124, inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 524)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 519)) ;
  UpEnumerator__5B_String_5D_ enumerator_23397 (var_parameterCppNameList_22165) ;
  while (enumerator_23397.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (enumerator_23397.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 526)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 526)) ;
    enumerator_23397.gotoNextObject () ;
  }
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_14 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_commaSourceFile (temp_14.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 528)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 528)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 528)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 529)) ;
  }
  const GGS_GrammarInstructionWithSourceExpressionForGeneration temp_15 = this ;
  UpEnumerator__5B_String_5D_ enumerator_23628 (temp_15.readProperty_mAssignementList ()) ;
  while (enumerator_23628.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_23628.current (HERE).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 531)), inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 531)) ;
    enumerator_23628.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MethodCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_MethodCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MethodCallInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 28)) ;
  const GGS_MethodCallInstructionAST temp_1 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_1694 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_1694.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_1694.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 30)) ;
    enumerator_1694.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MethodCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_MethodCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_MethodCallInstructionAST temp_1 = this ;
    test_0 = GGS_Bool (nullptr != dynamic_cast <const cPtr_SelfInExpressionAST *> (temp_1.readProperty_mReceiverExpression ().ptr ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_MethodCallInstructionAST temp_2 = this ;
      extensionMethod_checkSelfObjectIsFullyInitialized (ioArgument_ioVariableMap, temp_2.readProperty_mMethodName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 45)) ;
    }
  }
  GGS_SemanticExpressionForGeneration var_receiverExpression_2896 ;
  const GGS_MethodCallInstructionAST temp_3 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_3.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-method-call.galgas4", 51)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_receiverExpression_2896, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 48)) ;
  GGS_MethodKind var_kind_3063 ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_3080 ;
  GGS_Bool var_hasCompilerArgument_3119 ;
  const GGS_MethodCallInstructionAST temp_4 = this ;
  GGS_Location joker_3104 ; // Joker input parameter
  GGS_MethodQualifier joker_3146 ; // Joker input parameter
  extensionGetter_definition (var_receiverExpression_2896.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 58)).readProperty_instanceMethodMap ().method_searchKey (temp_4.readProperty_mMethodName (), var_kind_3063, var_routineSignature_3080, joker_3104, var_hasCompilerArgument_3119, joker_3146, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 58)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_3604 ;
  const GGS_MethodCallInstructionAST temp_5 = this ;
  const GGS_MethodCallInstructionAST temp_6 = this ;
  const GGS_MethodCallInstructionAST temp_7 = this ;
  extensionMethod_analyzeRoutineArguments (temp_5.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_6.readProperty_mMethodName (), GGS_String ("'").add_operation (temp_7.readProperty_mMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 73)).add_operation (GGS_String ("' instance proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 73)), var_routineSignature_3080, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_3604, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 67)) ;
  GGS_UnifiedTypeMapEntry var_baseType_3699 = var_receiverExpression_2896.readProperty_mResultType () ;
  GGS_Bool var_searching_3749 = GGS_Bool (true) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("instruction-method-call.galgas4", 82)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      bool loop_3812 = true ;
      while (loop_3812) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = var_searching_3749.boolEnum () ;
          loop_3812 = test_9 == GalgasBool::boolTrue ;
          if (loop_3812) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_baseType_3699, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 84)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-method-call.galgas4", 84)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                var_searching_3749 = GGS_Bool (false) ;
              }
            }
            if (GalgasBool::boolFalse == test_10) {
              GalgasBool test_11 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_11) {
                const GGS_MethodCallInstructionAST temp_12 = this ;
                test_11 = extensionGetter_definition (extensionGetter_definition (var_baseType_3699, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 87)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 87)).readProperty_instanceMethodMap ().getter_contains (temp_12.readProperty_mMethodName ().readProperty_string () COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 87)).boolEnum () ;
                if (GalgasBool::boolTrue == test_11) {
                  var_baseType_3699 = extensionGetter_definition (var_baseType_3699, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 88)).readProperty_superType () ;
                }
              }
              if (GalgasBool::boolFalse == test_11) {
                var_searching_3749 = GGS_Bool (false) ;
              }
            }
          }
        }
      }
    }
  }
  const GGS_MethodCallInstructionAST temp_13 = this ;
  const GGS_MethodCallInstructionAST temp_14 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_MethodCallInstructionForGeneration::init_21__21__21__21__21__21__21__21_ (temp_13.readProperty_mInstructionLocation (), var_receiverExpression_2896.readProperty_mResultType (), var_receiverExpression_2896, temp_14.readProperty_mMethodName ().readProperty_string (), var_kind_3063, var_actualParameterListForGeneration_3604, var_hasCompilerArgument_3119, var_baseType_3699, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 96)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MethodCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_MethodCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                          const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                          GGS_String & ioArgument_ioGeneratedCode,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_receiverCppName_6019 ;
  const GGS_MethodCallInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppName_6019, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 135)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (var_receiverCppName_6019 COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 136)) ;
  }
  GGS__5B_String_5D_ var_parameterCppNameList_6107 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_6148 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_6197 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_MethodCallInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_6249 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_6249.hasCurrentObject ()) {
    GGS_String var_parameterCppName_6461 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_6249.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_6148, var_inputVariableList_6197, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_6461, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 142)) ;
    var_parameterCppNameList_6107.plusPlusAssignOperation (var_parameterCppName_6461  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 143)) ;
    enumerator_6249.gotoNextObject () ;
  }
  const GGS_MethodCallInstructionForGeneration temp_2 = this ;
  switch (temp_2.readProperty_mKind ().enumValue ()) {
  case GGS_MethodKind::Enumeration::invalid:
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsExtension:
    {
      const GGS_MethodCallInstructionForGeneration temp_3 = this ;
      const GGS_MethodCallInstructionForGeneration temp_4 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (temp_3.readProperty_mMethodBaseType (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 148)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-method-call.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 148)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 148)).add_operation (temp_4.readProperty_mMethodName ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-method-call.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 148))  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 148)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_MethodCallInstructionForGeneration temp_6 = this ;
        test_5 = extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 149)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_MethodCallInstructionForGeneration temp_7 = this ;
          const GGS_MethodCallInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("callExtensionMethod_").add_operation (temp_7.readProperty_mMethodName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-method-call.galgas4", 150)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 150)).add_operation (GGS_String (" ((cPtr_"), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 150)).add_operation (extensionGetter_identifierRepresentation (temp_8.readProperty_mReceiverExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 151)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 151)).add_operation (GGS_String (" *) "), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 151)).add_operation (var_receiverCppName_6019, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 152)).add_operation (GGS_String (".ptr (), "), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 152)), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 150)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_MethodCallInstructionForGeneration temp_9 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("extensionMethod_").add_operation (temp_9.readProperty_mMethodName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-method-call.galgas4", 154)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 154)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 154)).add_operation (var_receiverCppName_6019, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 155)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 155)), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 154)) ;
      }
    }
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsMember:
    {
      const GGS_MethodCallInstructionForGeneration temp_10 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(var_receiverCppName_6019.add_operation (GGS_String (".method_"), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 158)).add_operation (temp_10.readProperty_mMethodName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-method-call.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 158)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 158)) ;
    }
    break ;
  }
  UpEnumerator__5B_String_5D_ enumerator_7382 (var_parameterCppNameList_6107) ;
  while (enumerator_7382.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_7382.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 161)) ;
    enumerator_7382.gotoNextObject () ;
    if (enumerator_7382.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 162)) ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::equal, var_parameterCppNameList_6107.getter_count (SOURCE_FILE ("instruction-method-call.galgas4", 164)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_MethodCallInstructionForGeneration temp_13 = this ;
        test_12 = temp_13.readProperty_mHasCompilerArgument ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          {
          ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 166)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 167)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 168)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_MethodCallInstructionForGeneration temp_15 = this ;
      test_14 = temp_15.readProperty_mHasCompilerArgument ().boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 171)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 172)), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 172)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 173)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 175)) ;
    }
  }
  const GGS_MethodCallInstructionForGeneration temp_16 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_16.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 177)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 177)), inCompiler  COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 177)) ;
  const GGS_MethodCallInstructionForGeneration temp_17 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_8055 (temp_17.readProperty_mActualParameterList ()) ;
  while (enumerator_8055.hasCurrentObject ()) {
    callExtensionMethod_generatePoisonedVariables ((cPtr_ActualParameterForGeneration *) enumerator_8055.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioUnusedVariableCppNameSet, inCompiler COMMA_SOURCE_FILE ("instruction-method-call.galgas4", 180)) ;
    enumerator_8055.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @IfInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_IfInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_IfInstructionAST temp_0 = this ;
  extensionMethod_enterExpressionListInSemanticContext (temp_0.readProperty_mExpressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 81)) ;
  const GGS_IfInstructionAST temp_1 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_1.readProperty_m_5F_then_5F_instructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 82)) ;
  const GGS_IfInstructionAST temp_2 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_2.readProperty_m_5F_else_5F_instructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @IfInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_IfInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                               GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ var_testListForGeneration_5420 ;
  const GGS_IfInstructionAST temp_0 = this ;
  extensionMethod_analyzeSemanticExpressionList (temp_0.readProperty_mExpressions (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_testListForGeneration_5420, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 119)) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_then_5F_instructionList_5728 ;
  {
  const GGS_IfInstructionAST temp_1 = this ;
  routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_1.readProperty_m_5F_then_5F_instructionList (), ioArgument_ioVariableMap, var_then_5F_instructionList_5728, inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 128)) ;
  }
  const GGS_IfInstructionAST temp_2 = this ;
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_expressions_5763 = temp_2.readProperty_mExpressions () ;
  {
  GGS_CommaSeparatedExpressionElement joker_5825 ; // Joker input parameter
  var_expressions_5763.setter_removeLast (joker_5825, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 139)) ;
  }
  UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ enumerator_5842 (var_expressions_5763) ;
  while (enumerator_5842.hasCurrentObject ()) {
    {
    const GGS_IfInstructionAST temp_3 = this ;
    extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_3.readProperty_mEndOf_5F_then_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 141)) ;
    }
    {
    const GGS_IfInstructionAST temp_4 = this ;
    extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_4.readProperty_mEndOf_5F_then_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 142)) ;
    }
    enumerator_5842.gotoNextObject () ;
  }
  {
  const GGS_IfInstructionAST temp_5 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_5.readProperty_mEndOf_5F_then_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 144)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_else_5F_instructionList_6347 ;
  {
  const GGS_IfInstructionAST temp_6 = this ;
  const GGS_IfInstructionAST temp_7 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_6.readProperty_m_5F_else_5F_instructionList (), temp_7.readProperty_mEndOf_5F_if_5F_instruction (), ioArgument_ioVariableMap, var_else_5F_instructionList_6347, inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 146)) ;
  }
  {
  const GGS_IfInstructionAST temp_8 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_8.readProperty_mEndOf_5F_if_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 157)) ;
  }
  const GGS_IfInstructionAST temp_9 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_IfInstructionForGeneration::init_21__21__21__21_ (temp_9.readProperty_mEndOf_5F_then_5F_branch (), var_testListForGeneration_5420, var_then_5F_instructionList_5728, var_else_5F_instructionList_6347, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-if.galgas4", 159)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @IfInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_IfInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                  GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                  GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                  const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                  GGS_String & ioArgument_ioGeneratedCode,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_testVar_8556 ;
  const GGS_IfInstructionForGeneration temp_0 = this ;
  extensionMethod_generateInstruction (temp_0.readProperty_mExpressions (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, var_testVar_8556, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 206)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue == ").add_operation (var_testVar_8556, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 214)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 214)) ;
  {
  const GGS_IfInstructionForGeneration temp_1 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_1.readProperty_m_5F_then_5F_instructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 215)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 223)) ;
  const GGS_IfInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ enumerator_8949 (temp_2.readProperty_mExpressions ()) ;
  while (enumerator_8949.hasCurrentObject ()) {
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 225)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 226)) ;
    enumerator_8949.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_IfInstructionForGeneration temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_m_5F_else_5F_instructionList ().getter_count (SOURCE_FILE ("instruction-if.galgas4", 229)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolFalse == ").add_operation (var_testVar_8556, inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 230)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-if.galgas4", 230)), inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 230)) ;
      {
      const GGS_IfInstructionForGeneration temp_5 = this ;
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_5.readProperty_m_5F_else_5F_instructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 231)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 239)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LoopInstructionWithoutVariantAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LoopInstructionWithoutVariantAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LoopInstructionWithoutVariantAST temp_0 = this ;
  extensionMethod_enterExpressionListInSemanticContext (temp_0.readProperty_mLoopExpression (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 73)) ;
  const GGS_LoopInstructionWithoutVariantAST temp_1 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_1.readProperty_mFirstInstructions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 74)) ;
  const GGS_LoopInstructionWithoutVariantAST temp_2 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_2.readProperty_mSecondInstructions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LoopInstructionWithoutVariantAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LoopInstructionWithoutVariantAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ var_testListForGeneration_4444 ;
  const GGS_LoopInstructionWithoutVariantAST temp_0 = this ;
  extensionMethod_analyzeSemanticExpressionList (temp_0.readProperty_mLoopExpression (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_testListForGeneration_4444, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 88)) ;
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 97)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_first_5F_instructionList_4879 ;
  {
  const GGS_LoopInstructionWithoutVariantAST temp_1 = this ;
  const GGS_LoopInstructionWithoutVariantAST temp_2 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_1.readProperty_mFirstInstructions (), temp_2.readProperty_mEndOfFirstInstructions (), ioArgument_ioVariableMap, var_first_5F_instructionList_4879, inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 99)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_second_5F_instructionList_5211 ;
  {
  const GGS_LoopInstructionWithoutVariantAST temp_3 = this ;
  const GGS_LoopInstructionWithoutVariantAST temp_4 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_3.readProperty_mSecondInstructions (), temp_4.readProperty_mEndOfSecondInstructions (), ioArgument_ioVariableMap, var_second_5F_instructionList_5211, inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 111)) ;
  }
  {
  const GGS_LoopInstructionWithoutVariantAST temp_5 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_5.readProperty_mEndOfLoopInstruction (), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 123)) ;
  }
  const GGS_LoopInstructionWithoutVariantAST temp_6 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LoopInstructionWithoutVariantForGeneration::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_first_5F_instructionList_4879, var_testListForGeneration_4444, var_second_5F_instructionList_5211, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 125)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LoopInstructionWithoutVariantForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LoopInstructionWithoutVariantForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                  GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                  GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                  const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                                  GGS_String & ioArgument_ioGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LoopInstructionWithoutVariantForGeneration temp_0 = this ;
  GGS_String var_loopVar_6743 = GGS_String ("loop_").add_operation (temp_0.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 154)).getter_string (SOURCE_FILE ("instruction-loop.galgas4", 154)), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 154)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("bool ").add_operation (var_loopVar_6743, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 155)).add_operation (GGS_String (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 155)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 155)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while (").add_operation (var_loopVar_6743, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 156)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 156)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 156)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 157)) ;
  }
  {
  const GGS_LoopInstructionWithoutVariantForGeneration temp_1 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_1.readProperty_mFirstInstructions (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 158)) ;
  }
  GGS_String var_loopExpressionVar_7369 ;
  const GGS_LoopInstructionWithoutVariantForGeneration temp_2 = this ;
  extensionMethod_generateInstruction (temp_2.readProperty_mLoopExpression (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, var_loopExpressionVar_7369, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 166)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_loopVar_6743.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 173)).add_operation (var_loopExpressionVar_7369, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 173)).add_operation (GGS_String (" == GalgasBool::boolTrue ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 173)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (").add_operation (var_loopVar_6743, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 177)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 177)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 177)) ;
  {
  const GGS_LoopInstructionWithoutVariantForGeneration temp_3 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_3.readProperty_mSecondInstructions (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 178)) ;
  }
  GGS_Bool var_first_7951 = GGS_Bool (true) ;
  const GGS_LoopInstructionWithoutVariantForGeneration temp_4 = this ;
  UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ enumerator_7982 (temp_4.readProperty_mLoopExpression ()) ;
  while (enumerator_7982.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_first_7951.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        var_first_7951 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 191)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (var_loopVar_6743, inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 192)).add_operation (GGS_String (" = false ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 192)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 194)) ;
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 195)) ;
    }
    enumerator_7982.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 197)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop.galgas4", 198)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 199)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumeratedCollectionVarInExpAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionVarInExpAST::method_enterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 233)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumeratedCollectionVarInExpAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionVarInExpAST::method_analyzeEnumeration (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                      GGS__5B_LocalConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                      GGS_String & outArgument_outEnumeratorCppName,
                                                                      GGS_SemanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-for.galgas4", 249)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 246)) ;
  const GGS_EnumeratedCollectionVarInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_String ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 256)).getter_string (SOURCE_FILE ("instruction-for.galgas4", 256)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 256)) ;
  GGS_UnifiedTypeMapEntry var_enumeratedElementType_10175 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 257)).readProperty_typeForEnumeratedElement () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_enumeratedElementType_10175.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-for.galgas4", 258)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_EnumeratedCollectionVarInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_String ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 259)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 259)).add_operation (GGS_String ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 259)), fixItArray4  COMMA_SOURCE_FILE ("instruction-for.galgas4", 259)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_EnumeratedCollectionVarInExpAST temp_6 = this ;
      test_5 = GGS_Bool (ComparisonKind::notEqual, temp_6.readProperty_mEnumerationVariable ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_EnumeratedCollectionVarInExpAST temp_7 = this ;
        ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (var_enumeratedElementType_10175, temp_7.readProperty_mEnumerationVariable (), GGS_Bool (false), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current (HERE)"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 261)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 261)) ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_EnumeratedCollectionVarInExpAST temp_9 = this ;
    test_8 = GGS_Bool (ComparisonKind::notEqual, temp_9.readProperty_mEnumerationOptionalTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_EnumeratedCollectionVarInExpAST temp_10 = this ;
      GGS_UnifiedTypeMapEntry var_explicitType_10774 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mEnumerationOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 265)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_enumeratedElementType_10175, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 266)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (var_explicitType_10774, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 266)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_EnumeratedCollectionVarInExpAST temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_12.readProperty_mEnumerationOptionalTypeName ().readProperty_location (), GGS_String ("the '@").add_operation (extensionGetter_definition (var_enumeratedElementType_10175, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 267)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 267)).add_operation (GGS_String ("' type is expected here"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 267)), fixItArray13  COMMA_SOURCE_FILE ("instruction-for.galgas4", 267)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumeratedCollectionCstListInExpAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionCstListInExpAST::method_enterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 287)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumeratedCollectionCstListInExpAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionCstListInExpAST::method_analyzeEnumeration (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                          GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                          const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                          GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                          GGS__5B_LocalConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                          GGS_String & outArgument_outEnumeratorCppName,
                                                                          GGS_SemanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-for.galgas4", 303)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 300)) ;
  const GGS_EnumeratedCollectionCstListInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_String ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 310)).getter_string (SOURCE_FILE ("instruction-for.galgas4", 310)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 310)) ;
  GGS__5B_EnumerationDescriptor_5D_ var_enumerationDescriptorList_13053 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 311)).readProperty_enumerationDescriptorList () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 312)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_EnumeratedCollectionCstListInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_String ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 313)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 313)).add_operation (GGS_String ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 313)), fixItArray4  COMMA_SOURCE_FILE ("instruction-for.galgas4", 313)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_EnumeratedCollectionCstListInExpAST temp_6 = this ;
      test_5 = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mElementList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 316)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS__5B_EnumerationDescriptor_5D_ var_currentTypedAttributeList_13441 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 317)).readProperty_enumerationDescriptorList () ;
        UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_13567 (var_currentTypedAttributeList_13441) ;
        while (enumerator_13567.hasCurrentObject ()) {
          {
          const GGS_EnumeratedCollectionCstListInExpAST temp_7 = this ;
          extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, GGS_LocatedString::init_21__21_ (enumerator_13567.current (HERE).readProperty_mEnumerationName (), temp_7.readProperty_mEndOfEnumerationExpression (), inCompiler COMMA_HERE), enumerator_13567.current (HERE).readProperty_mEnumeratedType (), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 322)).add_operation (enumerator_13567.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-for.galgas4", 322)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 322)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 322)), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 323)).add_operation (enumerator_13567.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-for.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 323)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 319)) ;
          }
          enumerator_13567.gotoNextObject () ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_EnumeratedCollectionCstListInExpAST temp_9 = this ;
        test_8 = GGS_Bool (ComparisonKind::notEqual, temp_9.readProperty_mElementList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 326)).objectCompare (var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 326)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_EnumeratedCollectionCstListInExpAST temp_10 = this ;
          GGS_String temp_11 ;
          const GalgasBool test_12 = GGS_Bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 330)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            temp_11 = GGS_String ("s") ;
          }else if (GalgasBool::boolFalse == test_12) {
            temp_11 = GGS_String::makeEmptyString () ;
          }
          const GGS_EnumeratedCollectionCstListInExpAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mEndOfEnumerationExpression (), GGS_String ("the '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 328)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 328)).add_operation (GGS_String ("' type requires "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 328)).add_operation (var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 329)).getter_string (SOURCE_FILE ("instruction-for.galgas4", 329)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 328)).add_operation (GGS_String (" argument"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 329)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 329)).add_operation (GGS_String (" for enumeration: this list provides "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 330)).add_operation (temp_13.readProperty_mElementList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 332)).getter_string (SOURCE_FILE ("instruction-for.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 331)), fixItArray14  COMMA_SOURCE_FILE ("instruction-for.galgas4", 327)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_EnumeratedCollectionCstListInExpAST temp_16 = this ;
          test_15 = GGS_Bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 335)).objectCompare (temp_16.readProperty_mElementList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 335)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            const GGS_EnumeratedCollectionCstListInExpAST temp_17 = this ;
            GGS_U_33__32_ var_missingArgumentCount_14614 = var_enumerationDescriptorList_13053.getter_count (SOURCE_FILE ("instruction-for.galgas4", 336)).subtract_operation (temp_17.readProperty_mElementList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 336)) ;
            const GGS_EnumeratedCollectionCstListInExpAST temp_18 = this ;
            GenericArray <FixItDescription> fixItArray19 ;
            GGS_String temp_20 ;
            const GalgasBool test_21 = GGS_Bool (ComparisonKind::equal, var_missingArgumentCount_14614.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_21) {
              temp_20 = GGS_String ("*") ;
            }else if (GalgasBool::boolFalse == test_21) {
              temp_20 = GGS_String (" ").add_operation (var_missingArgumentCount_14614.getter_string (SOURCE_FILE ("instruction-for.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 339)).add_operation (GGS_String ("*"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 339)) ;
            }
            appendFixItActions (fixItArray19, EnumFixItKind::fixItReplace, temp_20) ;
            inCompiler->emitSemanticError (temp_18.readProperty_mEndOfEnumerationExpression (), GGS_String ("enumerated object has ").add_operation (var_missingArgumentCount_14614.getter_string (SOURCE_FILE ("instruction-for.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 338)).add_operation (GGS_String ("more properties"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 338)), fixItArray19  COMMA_SOURCE_FILE ("instruction-for.galgas4", 337)) ;
          }
        }
        const GGS_EnumeratedCollectionCstListInExpAST temp_22 = this ;
        UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ enumerator_14982 (temp_22.readProperty_mElementList ()) ;
        UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_15010 (var_enumerationDescriptorList_13053) ;
        while (enumerator_14982.hasCurrentObject () && enumerator_15010.hasCurrentObject ()) {
          GalgasBool test_23 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_23) {
            test_23 = GGS_Bool (ComparisonKind::notEqual, enumerator_14982.current (HERE).readProperty_mOptionalConstantName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_23) {
              GalgasBool test_24 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_24) {
                test_24 = GGS_Bool (ComparisonKind::notEqual, enumerator_14982.current (HERE).readProperty_mOptionalTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_24) {
                  GGS_UnifiedTypeMapEntry var_foundType_15202 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14982.current (HERE).readProperty_mOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 345)) ;
                  GalgasBool test_25 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_25) {
                    test_25 = GGS_Bool (ComparisonKind::notEqual, var_foundType_15202.objectCompare (enumerator_15010.current (HERE).readProperty_mEnumeratedType ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_25) {
                      GenericArray <FixItDescription> fixItArray26 ;
                      inCompiler->emitSemanticError (enumerator_14982.current (HERE).readProperty_mOptionalTypeName ().readProperty_location (), GGS_String ("incorrect '@").add_operation (extensionGetter_definition (var_foundType_15202, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)).add_operation (GGS_String ("' type: '@"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)).add_operation (extensionGetter_definition (enumerator_15010.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)).add_operation (GGS_String ("' type required here"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)), fixItArray26  COMMA_SOURCE_FILE ("instruction-for.galgas4", 347)) ;
                    }
                  }
                }
              }
              ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (enumerator_15010.current (HERE).readProperty_mEnumeratedType (), enumerator_14982.current (HERE).readProperty_mOptionalConstantName (), enumerator_14982.current (HERE).readProperty_mDeclaredAsUnused (), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 354)).add_operation (enumerator_15010.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-for.galgas4", 354)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 354)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 354)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 350)) ;
            }
          }
          enumerator_14982.gotoNextObject () ;
          enumerator_15010.gotoNextObject () ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ForInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ForInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ForInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mWhileExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 392)) ;
  const GGS_ForInstructionAST temp_1 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_1.readProperty_mBeforeInstructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 393)) ;
  const GGS_ForInstructionAST temp_2 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_2.readProperty_mBetweenInstructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 394)) ;
  const GGS_ForInstructionAST temp_3 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_3.readProperty_mDoInstructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 395)) ;
  const GGS_ForInstructionAST temp_4 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_4.readProperty_mAfterInstructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 396)) ;
  const GGS_ForInstructionAST temp_5 = this ;
  UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ enumerator_17758 (temp_5.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_17758.hasCurrentObject ()) {
    callExtensionMethod_enterInSemanticContext ((cPtr_AbstractEnumeratedCollectionAST *) enumerator_17758.current (HERE).readProperty_mEnumeratedCollection ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 398)) ;
    enumerator_17758.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ForInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ForInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 411)) ;
  }
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 412)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 414)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_before_5F_instructionList_19001 ;
  {
  const GGS_ForInstructionAST temp_0 = this ;
  const GGS_ForInstructionAST temp_1 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_0.readProperty_mBeforeInstructionList (), temp_1.readProperty_mEndOf_5F_before_5F_branch (), ioArgument_ioVariableMap, var_before_5F_instructionList_19001, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 415)) ;
  }
  {
  const GGS_ForInstructionAST temp_2 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_2.readProperty_mEndOf_5F_before_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 426)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 428)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_between_5F_instructionList_19450 ;
  {
  const GGS_ForInstructionAST temp_3 = this ;
  const GGS_ForInstructionAST temp_4 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_3.readProperty_mBetweenInstructionList (), temp_4.readProperty_mEndOf_5F_between_5F_branch (), ioArgument_ioVariableMap, var_between_5F_instructionList_19450, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 429)) ;
  }
  {
  const GGS_ForInstructionAST temp_5 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_5.readProperty_mEndOf_5F_between_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 440)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 442)) ;
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_after_5F_instructionList_19930 ;
  {
  const GGS_ForInstructionAST temp_6 = this ;
  const GGS_ForInstructionAST temp_7 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_6.readProperty_mAfterInstructionList (), temp_7.readProperty_mEndOf_5F_after_5F_branch (), ioArgument_ioVariableMap, var_after_5F_instructionList_19930, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 443)) ;
  }
  {
  const GGS_ForInstructionAST temp_8 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_8.readProperty_mEndOf_5F_after_5F_branch (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 454)) ;
  }
  GGS__5B_LocalConstant_5D_ var_localConstantListForDoBranch_20062 = GGS__5B_LocalConstant_5D_::init (HERE) ;
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ var_enumerationList_20123 = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (HERE) ;
  const GGS_ForInstructionAST temp_9 = this ;
  UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ enumerator_20216 (temp_9.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_20216.hasCurrentObject ()) {
    GGS_String var_enumeratorCppName_20501 ;
    GGS_SemanticExpressionForGeneration var_enumerationExpression_20565 ;
    callExtensionMethod_analyzeEnumeration ((cPtr_AbstractEnumeratedCollectionAST *) enumerator_20216.current (HERE).readProperty_mEnumeratedCollection ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_localConstantListForDoBranch_20062, var_enumeratorCppName_20501, var_enumerationExpression_20565, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 459)) ;
    GGS_String temp_10 ;
    const GalgasBool test_11 = enumerator_20216.current (HERE).readProperty_mAscending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      temp_10 = GGS_String ("Up") ;
    }else if (GalgasBool::boolFalse == test_11) {
      temp_10 = GGS_String ("Down") ;
    }
    var_enumerationList_20123.plusPlusAssignOperation (GGS_ForInstructionEnumeratedObjectForGeneration::init_21__21__21_ (temp_10, var_enumerationExpression_20565, var_enumeratorCppName_20501, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 470)) ;
    enumerator_20216.gotoNextObject () ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 476)) ;
  }
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 477)) ;
  }
  UpEnumerator__5B_LocalConstant_5D_ enumerator_20922 (var_localConstantListForDoBranch_20062) ;
  while (enumerator_20922.hasCurrentObject ()) {
    {
    extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_20922.current (HERE).readProperty_mName (), enumerator_20922.current (HERE).readProperty_mType (), enumerator_20922.current (HERE).readProperty_mCppName (), enumerator_20922.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 480)) ;
    }
    enumerator_20922.gotoNextObject () ;
  }
  GGS_SemanticExpressionForGeneration var_uncheckedWhileExpression_21483 ;
  const GGS_ForInstructionAST temp_12 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_12.readProperty_mWhileExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-for.galgas4", 491)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_uncheckedWhileExpression_21483, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 488)) ;
  GGS_SemanticExpressionForGeneration var_whileExpression_21681 ;
  {
  const GGS_ForInstructionAST temp_13 = this ;
  routine_checkExpressionIsBoolean_3F__3F__3F__21_ (constinArgument_inAnalysisContext, temp_13.readProperty_mEndOf_5F_while_5F_expression (), var_uncheckedWhileExpression_21483, var_whileExpression_21681, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 497)) ;
  }
  {
  const GGS_ForInstructionAST temp_14 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_14.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 504)) ;
  }
  {
  const GGS_ForInstructionAST temp_15 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_15.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 505)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 507)) ;
  }
  GGS_String var_indexCppName_21918 = GGS_String::makeEmptyString () ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    const GGS_ForInstructionAST temp_17 = this ;
    test_16 = GGS_Bool (ComparisonKind::notEqual, temp_17.readProperty_mIndexVariableName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      const GGS_ForInstructionAST temp_18 = this ;
      var_indexCppName_21918 = GGS_String ("index_").add_operation (temp_18.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 510)).getter_string (SOURCE_FILE ("instruction-for.galgas4", 510)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 510)) ;
      const GGS_ForInstructionAST temp_19 = this ;
      var_localConstantListForDoBranch_20062.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), temp_19.readProperty_mIndexVariableName (), GGS_Bool (false), var_indexCppName_21918, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 511)) ;
    }
  }
  GGS__5B_SemanticInstructionForGeneration_5D_ var_do_5F_instructionList_22608 ;
  {
  const GGS_ForInstructionAST temp_20 = this ;
  const GGS_ForInstructionAST temp_21 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, var_localConstantListForDoBranch_20062, temp_20.readProperty_mDoInstructionList (), temp_21.readProperty_mEndOf_5F_do_5F_branch (), ioArgument_ioVariableMap, var_do_5F_instructionList_22608, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 519)) ;
  }
  {
  const GGS_ForInstructionAST temp_22 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_22.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 531)) ;
  }
  {
  const GGS_ForInstructionAST temp_23 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_23.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 533)) ;
  }
  {
  const GGS_ForInstructionAST temp_24 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_24.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 534)) ;
  }
  const GGS_ForInstructionAST temp_25 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_ForInstructionForGeneration::init_21__21__21__21__21__21__21__21_ (temp_25.readProperty_mInstructionLocation (), var_enumerationList_20123, var_indexCppName_21918, var_whileExpression_21681, var_before_5F_instructionList_19001, var_between_5F_instructionList_19450, var_do_5F_instructionList_22608, var_after_5F_instructionList_19930, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 536)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ForInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ForInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                   const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                   GGS_String & ioArgument_ioGeneratedCode,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_enumerationVarCppNameList_25112 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_ForInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25177 (temp_0.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_25177.hasCurrentObject ()) {
    GGS_String var_enumerationVar_25397 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_25177.current (HERE).readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_enumerationVar_25397, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 585)) ;
    var_enumerationVarCppNameList_25112.plusPlusAssignOperation (var_enumerationVar_25397  COMMA_SOURCE_FILE ("instruction-for.galgas4", 592)) ;
    enumerator_25177.gotoNextObject () ;
  }
  const GGS_ForInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25506 (temp_1.readProperty_mEnumeratedObjectList ()) ;
  UpEnumerator__5B_String_5D_ enumerator_25538 (var_enumerationVarCppNameList_25112) ;
  while (enumerator_25506.hasCurrentObject () && enumerator_25538.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_25506.current (HERE).readProperty_mEnumerationOrder ().add_operation (GGS_String ("Enumerator_"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 595)).add_operation (extensionGetter_identifierRepresentation (enumerator_25506.current (HERE).readProperty_mEnumeratedExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 595)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 595)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 595)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_25506.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 596)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 596)).add_operation (enumerator_25538.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 596)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 596)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 596)) ;
    enumerator_25506.gotoNextObject () ;
    enumerator_25538.gotoNextObject () ;
  }
  const GGS_ForInstructionForGeneration temp_2 = this ;
  GGS_Bool var_whileExpressionIsAllwaysTrue_25846 = callExtensionGetter_isTrueExpression ((const cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mWhileExpression ().ptr (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 599)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ForInstructionForGeneration temp_4 = this ;
    const GGS_ForInstructionForGeneration temp_5 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mBeforeInstructionList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 601)).add_operation (temp_5.readProperty_mAfterInstructionList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 601)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 601)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_whileExpressionIsAllwaysTrue_25846.operator_not (SOURCE_FILE ("instruction-for.galgas4", 601)) COMMA_SOURCE_FILE ("instruction-for.galgas4", 601)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_ForInstructionForGeneration temp_7 = this ;
        test_6 = GGS_Bool (ComparisonKind::notEqual, temp_7.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_ForInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_U_33__32_ ").add_operation (temp_8.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 604)).add_operation (GGS_String (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 604)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 604)) ;
        }
      }
      GGS_String var_boolVarCppName_26305 = GGS_String ("bool_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("instruction-for.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 606)) ;
      ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 607)) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = var_whileExpressionIsAllwaysTrue_25846.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const bool ").add_operation (var_boolVarCppName_26305, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 609)).add_operation (GGS_String (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 609)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 609)) ;
        }
      }
      if (GalgasBool::boolFalse == test_9) {
        GGS_String var_whileVar_26678 ;
        const GGS_ForInstructionForGeneration temp_10 = this ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_10.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_26678, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 611)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("bool ").add_operation (var_boolVarCppName_26305, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 612)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 612)).add_operation (var_whileVar_26678, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 612)).add_operation (GGS_String (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 612)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 612)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 614)) ;
      const GGS_ForInstructionForGeneration temp_11 = this ;
      UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_26852 (temp_11.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_26852.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_26852.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 616)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 616)) ;
        enumerator_26852.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26305.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 618)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 618)) ;
      {
      const GGS_ForInstructionForGeneration temp_12 = this ;
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_12.readProperty_mBeforeInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 619)) ;
      }
      {
      ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 627)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 628)) ;
      const GGS_ForInstructionForGeneration temp_13 = this ;
      UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27374 (temp_13.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27374.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_27374.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 630)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 630)) ;
        enumerator_27374.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26305.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 632)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 632)) ;
      {
      const GGS_ForInstructionForGeneration temp_14 = this ;
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_14.readProperty_mDoInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 634)) ;
      }
      const GGS_ForInstructionForGeneration temp_15 = this ;
      UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27877 (temp_15.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27877.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_27877.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 644)).add_operation (GGS_String (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 644)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 644)) ;
        enumerator_27877.gotoNextObject () ;
      }
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        const GGS_ForInstructionForGeneration temp_17 = this ;
        test_16 = GGS_Bool (ComparisonKind::notEqual, temp_17.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          const GGS_ForInstructionForGeneration temp_18 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (temp_18.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 647)).add_operation (GGS_String (".increment () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 647)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 647)) ;
        }
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = var_whileExpressionIsAllwaysTrue_25846.operator_not (SOURCE_FILE ("instruction-for.galgas4", 650)).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  if ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 651)) ;
          const GGS_ForInstructionForGeneration temp_20 = this ;
          UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_28284 (temp_20.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_28284.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_28284.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 653)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 653)) ;
            enumerator_28284.gotoNextObject () ;
            if (enumerator_28284.hasCurrentObject ()) {
              ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 654)) ;
            }
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 656)) ;
          GGS_String var_whileVar_28677 ;
          const GGS_ForInstructionForGeneration temp_21 = this ;
          callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_21.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_28677, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 657)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("    ").add_operation (var_boolVarCppName_26305, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 664)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 664)).add_operation (var_whileVar_28677, inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 664)).add_operation (GGS_String (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 664)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 664)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  }\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 665)) ;
        }
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_ForInstructionForGeneration temp_23 = this ;
        test_22 = GGS_Bool (ComparisonKind::greaterThan, temp_23.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 668)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          {
          ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 669)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 670)) ;
          const GGS_ForInstructionForGeneration temp_24 = this ;
          UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_29037 (temp_24.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_29037.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_29037.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 672)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 672)) ;
            enumerator_29037.gotoNextObject () ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26305.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 674)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 674)) ;
          {
          const GGS_ForInstructionForGeneration temp_25 = this ;
          routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_25.readProperty_mBetweenInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 675)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 683)) ;
          {
          ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 684)) ;
          }
        }
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 687)) ;
      {
      ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 689)) ;
      }
      {
      const GGS_ForInstructionForGeneration temp_26 = this ;
      routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_26.readProperty_mAfterInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 690)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 698)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      const GGS_ForInstructionForGeneration temp_28 = this ;
      test_27 = GGS_Bool (ComparisonKind::notEqual, temp_28.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        const GGS_ForInstructionForGeneration temp_29 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_U_33__32_ ").add_operation (temp_29.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 701)).add_operation (GGS_String (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 701)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 703)) ;
    const GGS_ForInstructionForGeneration temp_30 = this ;
    UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_30295 (temp_30.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_30295.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_30295.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 705)) ;
      enumerator_30295.gotoNextObject () ;
      if (enumerator_30295.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 706)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 708)) ;
    {
    const GGS_ForInstructionForGeneration temp_31 = this ;
    routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_31.readProperty_mDoInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 710)) ;
    }
    const GGS_ForInstructionForGeneration temp_32 = this ;
    UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_30810 (temp_32.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_30810.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_30810.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 720)).add_operation (GGS_String (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 720)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 720)) ;
      enumerator_30810.gotoNextObject () ;
    }
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      const GGS_ForInstructionForGeneration temp_34 = this ;
      test_33 = GGS_Bool (ComparisonKind::greaterThan, temp_34.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("instruction-for.galgas4", 723)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        {
        ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 724)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 725)) ;
        const GGS_ForInstructionForGeneration temp_35 = this ;
        UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ enumerator_31130 (temp_35.readProperty_mEnumeratedObjectList ()) ;
        while (enumerator_31130.hasCurrentObject ()) {
          ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_31130.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 727)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 727)) ;
          enumerator_31130.gotoNextObject () ;
          if (enumerator_31130.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 728)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 730)) ;
        {
        const GGS_ForInstructionForGeneration temp_36 = this ;
        routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_36.readProperty_mBetweenInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 731)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 739)) ;
        {
        ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 740)) ;
        }
      }
    }
    GalgasBool test_37 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_37) {
      const GGS_ForInstructionForGeneration temp_38 = this ;
      test_37 = GGS_Bool (ComparisonKind::notEqual, temp_38.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_37) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-for.galgas4", 744)) ;
        }
        const GGS_ForInstructionForGeneration temp_39 = this ;
        const GGS_ForInstructionForGeneration temp_40 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (temp_39.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 745)).add_operation (GGS_String (".plusAssignOperation (GGS_U_33__32_ (1), "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 745)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 745)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 745)).add_operation (extensionGetter_commaSourceFile (temp_40.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 746)), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 746)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 746)), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 745)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 748)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SwitchInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SwitchInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SwitchInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSwitchExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 144)) ;
  const GGS_SwitchInstructionAST temp_1 = this ;
  UpEnumerator__5B_SwitchBranchAST_5D_ enumerator_5710 (temp_1.readProperty_mBranches ()) ;
  while (enumerator_5710.hasCurrentObject ()) {
    extensionMethod_enterInstructionListInSemanticContext (enumerator_5710.current (HERE).readProperty_mInstructions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 146)) ;
    enumerator_5710.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SwitchInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SwitchInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_switchExpression_6669 ;
  const GGS_SwitchInstructionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSwitchExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-switch.galgas4", 162)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_switchExpression_6669, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 159)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_switchExpression_6669.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 169)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_enumType).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_ConstantIndexMap var_enumConstantMap_6833 = extensionGetter_definition (var_switchExpression_6669.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 170)).readProperty_enumConstantMap () ;
      GGS_StringSet var_constantsNamedInSwitchInstruction_6945 = GGS_StringSet::init (HERE) ;
      {
      extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 174)) ;
      }
      GGS__5B_SwitchBranchForGeneration_5D_ var_switchBranchesForGeneration_7086 = GGS__5B_SwitchBranchForGeneration_5D_::init (HERE) ;
      const GGS_SwitchInstructionAST temp_2 = this ;
      UpEnumerator__5B_SwitchBranchAST_5D_ enumerator_7175 (temp_2.readProperty_mBranches ()) ;
      while (enumerator_7175.hasCurrentObject ()) {
        {
        extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 177)) ;
        }
        GGS__5B_ExtractedAssociatedValueForGeneration_5D_ var_extractedAssociatedValuesForGeneration_7238 = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_7360 (enumerator_7175.current (HERE).readProperty_mSwitchConstantList ()) ;
        while (enumerator_7360.hasCurrentObject ()) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_enumConstantMap_6833.getter_contains (enumerator_7360.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("instruction-switch.galgas4", 180)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = var_constantsNamedInSwitchInstruction_6945.getter_contains (enumerator_7360.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("instruction-switch.galgas4", 181)).boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  GenericArray <FixItDescription> fixItArray5 ;
                  inCompiler->emitSemanticError (enumerator_7360.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_7360.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 183)).add_operation (GGS_String ("' constant is already named in this switch instruction"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 183)), fixItArray5  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 182)) ;
                }
              }
              var_constantsNamedInSwitchInstruction_6945.plusPlusAssignOperation (enumerator_7360.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 186)) ;
              GGS__5B_AssociatedValueDescriptor_5D_ var_associatedTypeList_7826 ;
              GGS_U_33__32_ joker_7817 ; // Joker input parameter
              var_enumConstantMap_6833.method_searchKey (enumerator_7360.current (HERE), joker_7817, var_associatedTypeList_7826, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 187)) ;
              GalgasBool test_6 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_6) {
                test_6 = GGS_Bool (ComparisonKind::greaterThan, var_associatedTypeList_7826.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 188)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, enumerator_7175.current (HERE).readProperty_mAssociatedValuesExtraction ().getter_count (SOURCE_FILE ("instruction-switch.galgas4", 188)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("instruction-switch.galgas4", 188)).boolEnum () ;
                if (GalgasBool::boolTrue == test_6) {
                  GenericArray <FixItDescription> fixItArray7 ;
                  inCompiler->emitSemanticError (enumerator_7360.current (HERE).readProperty_location (), GGS_String ("the associated values of '").add_operation (enumerator_7360.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 190)).add_operation (GGS_String ("' constant should be extracted"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 190)), fixItArray7  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 189)) ;
                }
              }
              if (GalgasBool::boolFalse == test_6) {
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_Bool (ComparisonKind::equal, var_associatedTypeList_7826.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 192)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_7175.current (HERE).readProperty_mAssociatedValuesExtraction ().getter_count (SOURCE_FILE ("instruction-switch.galgas4", 192)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("instruction-switch.galgas4", 192)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    GenericArray <FixItDescription> fixItArray9 ;
                    inCompiler->emitSemanticError (enumerator_7360.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_7360.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 194)).add_operation (GGS_String ("' constant has no associated value"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 194)), fixItArray9  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 193)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_8) {
                  GalgasBool test_10 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_10) {
                    test_10 = GGS_Bool (ComparisonKind::notEqual, var_associatedTypeList_7826.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 196)).objectCompare (enumerator_7175.current (HERE).readProperty_mAssociatedValuesExtraction ().getter_count (SOURCE_FILE ("instruction-switch.galgas4", 196)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_10) {
                      GGS_String temp_11 ;
                      const GalgasBool test_12 = GGS_Bool (ComparisonKind::greaterThan, var_associatedTypeList_7826.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 200)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_12) {
                        temp_11 = GGS_String ("s") ;
                      }else if (GalgasBool::boolFalse == test_12) {
                        temp_11 = GGS_String::makeEmptyString () ;
                      }
                      GenericArray <FixItDescription> fixItArray13 ;
                      inCompiler->emitSemanticError (enumerator_7360.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_7360.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 198)).add_operation (GGS_String ("' constant requires "), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 198)).add_operation (var_associatedTypeList_7826.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 198)).getter_string (SOURCE_FILE ("instruction-switch.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 198)).add_operation (GGS_String ("  associated value"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 198)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 199)), fixItArray13  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 197)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_10) {
                    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_8713 (var_associatedTypeList_7826) ;
                    UpEnumerator__5B_SwitchExtractedValuesAST_5D_ enumerator_8759 (enumerator_7175.current (HERE).readProperty_mAssociatedValuesExtraction ()) ;
                    GGS_U_33__32_ index_8695 (uint32_t (0)) ;
                    while (enumerator_8713.hasCurrentObject () && enumerator_8759.hasCurrentObject ()) {
                      GalgasBool test_14 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_14) {
                        test_14 = GGS_Bool (ComparisonKind::notEqual, enumerator_8759.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                        if (GalgasBool::boolTrue == test_14) {
                          GalgasBool test_15 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_15) {
                            test_15 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (enumerator_8713.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 205)).readProperty_typeName ().readProperty_string ().objectCompare (enumerator_8759.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_string ())).boolEnum () ;
                            if (GalgasBool::boolTrue == test_15) {
                              GenericArray <FixItDescription> fixItArray16 ;
                              inCompiler->emitSemanticError (enumerator_8759.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_location (), GGS_String ("the required type is '@").add_operation (extensionGetter_definition (enumerator_8713.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 208)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 208)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 208)), fixItArray16  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 207)) ;
                            }
                          }
                        }
                      }
                      GGS_String var_cppName_9286 = GGS_String ("extractedValue_").add_operation (enumerator_8759.current (HERE).readProperty_mExtractedValueName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 213)).getter_string (SOURCE_FILE ("instruction-switch.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 212)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 213)).add_operation (enumerator_8759.current (HERE).readProperty_mExtractedValueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 214)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 214)).add_operation (index_8695.getter_string (SOURCE_FILE ("instruction-switch.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 214)) ;
                      var_extractedAssociatedValuesForGeneration_7238.plusPlusAssignOperation (GGS_ExtractedAssociatedValueForGeneration::init_21__21__21_ (enumerator_8713.current (HERE).readProperty_type (), var_cppName_9286, enumerator_8713.current (HERE).readProperty_name (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 215)) ;
                      GalgasBool test_17 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_17) {
                        test_17 = GGS_Bool (ComparisonKind::notEqual, enumerator_8759.current (HERE).readProperty_mExtractedValueName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                        if (GalgasBool::boolTrue == test_17) {
                          GalgasBool test_18 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_18) {
                            test_18 = enumerator_8759.current (HERE).readProperty_mMarkedAsUnused ().boolEnum () ;
                            if (GalgasBool::boolTrue == test_18) {
                              {
                              extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_8759.current (HERE).readProperty_mExtractedValueName (), enumerator_8713.current (HERE).readProperty_type (), var_cppName_9286, var_cppName_9286, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 222)) ;
                              }
                            }
                          }
                          if (GalgasBool::boolFalse == test_18) {
                            {
                            extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_8759.current (HERE).readProperty_mExtractedValueName (), enumerator_8713.current (HERE).readProperty_type (), var_cppName_9286, var_cppName_9286, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 229)) ;
                            }
                          }
                        }
                      }
                      enumerator_8713.gotoNextObject () ;
                      enumerator_8759.gotoNextObject () ;
                      index_8695.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 203)) ;
                    }
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GenericArray <FixItDescription> fixItArray19 ;
            inCompiler->emitSemanticError (enumerator_7360.current (HERE).readProperty_location (), GGS_String ("'").add_operation (enumerator_7360.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 241)).add_operation (GGS_String ("' is not a constant of '@"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 241)).add_operation (extensionGetter_definition (var_switchExpression_6669.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 242)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 241)).add_operation (GGS_String ("' enumeration type"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 242)), fixItArray19  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 240)) ;
          }
          enumerator_7360.gotoNextObject () ;
        }
        GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_10972 ;
        {
        routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), enumerator_7175.current (HERE).readProperty_mInstructions (), ioArgument_ioVariableMap, var_instructionList_10972, inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 246)) ;
        }
        {
        extensionSetter_closeBranch (ioArgument_ioVariableMap, enumerator_7175.current (HERE).readProperty_mEndOfBranch (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 256)) ;
        }
        var_switchBranchesForGeneration_7086.plusPlusAssignOperation (GGS_SwitchBranchForGeneration::init_21__21__21__21_ (enumerator_7175.current (HERE).readProperty_mSwitchConstantList (), var_extractedAssociatedValuesForGeneration_7238, enumerator_7175.current (HERE).readProperty_mEndOfBranch ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 260)), var_instructionList_10972, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 257)) ;
        enumerator_7175.gotoNextObject () ;
      }
      {
      const GGS_SwitchInstructionAST temp_20 = this ;
      extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_20.readProperty_mEndOf_5F_switch_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 264)) ;
      }
      GGS_StringSet var_forgottenConstants_11408 = var_enumConstantMap_6833.getter_keySet (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 266)).subtract_operation (var_constantsNamedInSwitchInstruction_6945, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 266)) ;
      GalgasBool test_21 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_21) {
        test_21 = GGS_Bool (ComparisonKind::greaterThan, var_forgottenConstants_11408.getter_count (SOURCE_FILE ("instruction-switch.galgas4", 267)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          GGS_String var_s_11543 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_11578 (var_forgottenConstants_11408) ;
          while (enumerator_11578.hasCurrentObject ()) {
            var_s_11543.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_11578.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 270)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 270)) ;
            enumerator_11578.gotoNextObject () ;
          }
          const GGS_SwitchInstructionAST temp_22 = this ;
          GenericArray <FixItDescription> fixItArray23 ;
          inCompiler->emitSemanticError (temp_22.readProperty_mEndOf_5F_switch_5F_instruction (), GGS_String ("the switch instruction should name all enumeration constants; missing constants are:").add_operation (var_s_11543, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 273)), fixItArray23  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 272)) ;
        }
      }
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SwitchInstructionForGeneration::init_21__21__21_ (var_switchExpression_6669.readProperty_mResultType (), var_switchExpression_6669, var_switchBranchesForGeneration_7086, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 277)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_SwitchInstructionAST temp_24 = this ;
    GenericArray <FixItDescription> fixItArray25 ;
    inCompiler->emitSemanticError (temp_24.readProperty_mEndOfSwitchExpression (), GGS_String ("the switch expression type should be an instance of an enumeration type (the '@").add_operation (extensionGetter_definition (var_switchExpression_6669.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 285)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 284)).add_operation (GGS_String ("' type is not an enumeration type)"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 285)), fixItArray25  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 283)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SwitchInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SwitchInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                      const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_switchVar_14199 ;
  const GGS_SwitchInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mSwitchExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_switchVar_14199, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 329)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("switch (").add_operation (var_switchVar_14199, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 336)).add_operation (GGS_String (".enumValue ()) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 336)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 336)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case GGS_"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 337)) ;
  const GGS_SwitchInstructionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_identifierRepresentation (temp_1.readProperty_mSwitchExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 338)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 338)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::Enumeration::invalid:\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 339)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 340)) ;
  const GGS_SwitchInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_SwitchBranchForGeneration_5D_ enumerator_14513 (temp_2.readProperty_mBranches ()) ;
  while (enumerator_14513.hasCurrentObject ()) {
    UpEnumerator__5B_LocatedString_5D_ enumerator_14559 (enumerator_14513.current (HERE).readProperty_mSwitchConstantList ()) ;
    while (enumerator_14559.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case GGS_"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 343)) ;
      const GGS_SwitchInstructionForGeneration temp_3 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_identifierRepresentation (temp_3.readProperty_mSwitchExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 344)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 344)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::Enumeration::enum_"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 345)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14559.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-switch.galgas4", 346)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 346)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (":\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 347)) ;
      enumerator_14559.gotoNextObject () ;
    }
    {
    ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 349)) ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_14513.current (HERE).readProperty_mInstructions ().getter_count (SOURCE_FILE ("instruction-switch.galgas4", 350)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 351)) ;
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::greaterThan, enumerator_14513.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ().getter_count (SOURCE_FILE ("instruction-switch.galgas4", 352)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ enumerator_15107 (enumerator_14513.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ()) ;
            while (enumerator_15107.hasCurrentObject ()) {
              extensionMethod_addHeaderFileName (enumerator_15107.current (HERE).readProperty_mType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 354)) ;
              ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15107.current (HERE).readProperty_mType (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 355)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 355)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 355)) ;
              ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_15107.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 356)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 356)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 356)) ;
              enumerator_15107.gotoNextObject () ;
            }
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (var_switchVar_14199, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 358)).add_operation (GGS_String (".getAssociatedValuesFor_"), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 358)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 358)) ;
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14513.current (HERE).readProperty_mSwitchConstantList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-switch.galgas4", 359)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 359)), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 359)) ;
            UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ enumerator_15609 (enumerator_14513.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ()) ;
            while (enumerator_15609.hasCurrentObject ()) {
              ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_15609.current (HERE).readProperty_mCppName (), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 361)) ;
              enumerator_15609.gotoNextObject () ;
              if (enumerator_15609.hasCurrentObject ()) {
                ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 362)) ;
              }
            }
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 364)) ;
          }
        }
        {
        routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, enumerator_14513.current (HERE).readProperty_mInstructions (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 366)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 374)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 376)) ;
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 377)) ;
    }
    enumerator_14513.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 379)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SetterCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SetterCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SetterCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_4066 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_4066.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_4066.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 100)) ;
    enumerator_4066.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfSetterCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfSetterCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfSetterCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_4388 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_4388.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_4388.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 108)) ;
    enumerator_4388.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SetterCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SetterCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_receiverType_5189 ;
  GGS_String var_targetVariableCppName_5230 ;
  GGS_String var_nameForCheckingFormalParameterUsing_5267 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SetterCallInstructionAST temp_1 = this ;
    test_0 = temp_1.readProperty_mPrefixedBySelf ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailability_5354 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
        const GGS_SelfAvailability_5F_available unwrapped_selfAvailability_5354 = wrapped_selfAvailability_5354.unwrappedValue () ;
        if (!wrapped_selfAvailability_5354.isValuated ()) {
          test_2 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = extensionGetter_definition (unwrapped_selfAvailability_5354.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 129)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = extensionGetter_selfIsMutable (unwrapped_selfAvailability_5354.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 130)).operator_not (SOURCE_FILE ("instruction-setter-call.galgas4", 130)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                const GGS_SetterCallInstructionAST temp_5 = this ;
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (temp_5.readProperty_mSetterName ().readProperty_location (), GGS_String ("'self' not mutable in this context"), fixItArray6  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 131)) ;
              }
            }
          }
          GGS_PropertyMap var_propertyMap_5715 = extensionGetter_definition (unwrapped_selfAvailability_5354.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 133)).readProperty_propertyMap () ;
          GGS_Bool var_isConstant_5832 ;
          const GGS_SetterCallInstructionAST temp_7 = this ;
          GGS_AccessControl joker_5823 ; // Joker input parameter
          var_propertyMap_5715.method_searchKey (temp_7.readProperty_mReceiverName (), joker_5823, var_isConstant_5832, var_receiverType_5189, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 134)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_isConstant_5832.boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              const GGS_SetterCallInstructionAST temp_9 = this ;
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (temp_9.readProperty_mReceiverName ().readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray10  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 136)) ;
            }
          }
          var_nameForCheckingFormalParameterUsing_5267 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
          const GGS_SetterCallInstructionAST temp_11 = this ;
          var_targetVariableCppName_5230 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_String ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 139)).add_operation (temp_11.readProperty_mReceiverName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 140)) ;
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        const GGS_SetterCallInstructionAST temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (temp_12.readProperty_mSetterName ().readProperty_location (), GGS_String ("'self' not available in this context"), fixItArray13  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 142)) ;
        var_receiverType_5189.drop () ; // Release error dropped variable
        var_targetVariableCppName_5230.drop () ; // Release error dropped variable
        var_nameForCheckingFormalParameterUsing_5267.drop () ; // Release error dropped variable
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_SetterCallInstructionAST temp_14 = this ;
    extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_14.readProperty_mReceiverName (), var_receiverType_5189, var_targetVariableCppName_5230, var_nameForCheckingFormalParameterUsing_5267, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 147)) ;
    }
  }
  GGS_Bool var_ok_6616 = GGS_Bool (true) ;
  const GGS_SetterCallInstructionAST temp_15 = this ;
  GGS_Location var_errorLocation_6632 = temp_15.readProperty_mReceiverName ().readProperty_location () ;
  const GGS_SetterCallInstructionAST temp_16 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_6696 (temp_16.readProperty_mReceiverStructProperties ()) ;
  bool bool_17 = var_ok_6616.isValidAndTrue () ;
  if (enumerator_6696.hasCurrentObject () && bool_17) {
    while (enumerator_6696.hasCurrentObject () && bool_17) {
      var_ok_6616 = extensionGetter_definition (var_receiverType_5189, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 158)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_structType) ;
      GalgasBool test_18 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_18) {
        test_18 = var_ok_6616.operator_not (SOURCE_FILE ("instruction-setter-call.galgas4", 159)).boolEnum () ;
        if (GalgasBool::boolTrue == test_18) {
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticError (var_errorLocation_6632, GGS_String ("a structure is required for '.' access"), fixItArray19  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 160)) ;
        }
      }
      if (GalgasBool::boolFalse == test_18) {
        GGS_PropertyMap var_propertyMap_6897 = extensionGetter_definition (var_receiverType_5189, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 162)).readProperty_propertyMap () ;
        GGS_AccessControl var_accessControl_6988 ;
        GGS_Bool var_isConstant_7008 ;
        var_propertyMap_6897.method_searchKey (enumerator_6696.current (HERE), var_accessControl_6988, var_isConstant_7008, var_receiverType_5189, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 163)) ;
        extensionMethod_checkSetAccess (var_accessControl_6988, constinArgument_inAnalysisContext.readProperty_selfAvailability (), enumerator_6696.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 164)) ;
        var_errorLocation_6632 = enumerator_6696.current (HERE).readProperty_location () ;
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = var_isConstant_7008.boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            GenericArray <FixItDescription> fixItArray21 ;
            inCompiler->emitSemanticError (enumerator_6696.current (HERE).readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray21  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 167)) ;
          }
        }
      }
      enumerator_6696.gotoNextObject () ;
      if (enumerator_6696.hasCurrentObject ()) {
        bool_17 = var_ok_6616.isValidAndTrue () ;
      }
    }
  }
  GGS_MethodKind var_kind_7385 ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_7400 ;
  GGS_Bool var_hasCompilerArgument_7427 ;
  const GGS_SetterCallInstructionAST temp_22 = this ;
  GGS_MethodQualifier joker_7452 ; // Joker input parameter
  extensionGetter_definition (var_receiverType_5189, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 172)).readProperty_setterMap ().method_searchKey (temp_22.readProperty_mSetterName (), var_kind_7385, var_routineSignature_7400, var_hasCompilerArgument_7427, joker_7452, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 172)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_7884 ;
  const GGS_SetterCallInstructionAST temp_23 = this ;
  const GGS_SetterCallInstructionAST temp_24 = this ;
  const GGS_SetterCallInstructionAST temp_25 = this ;
  extensionMethod_analyzeRoutineArguments (temp_23.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_24.readProperty_mSetterName (), GGS_String ("'").add_operation (temp_25.readProperty_mSetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 186)).add_operation (GGS_String ("' mutating proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 186)), var_routineSignature_7400, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_7884, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 180)) ;
  GGS_UnifiedTypeMapEntry var_baseType_7973 = var_receiverType_5189 ;
  GGS_Bool var_searching_8003 = GGS_Bool (true) ;
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("instruction-setter-call.galgas4", 195)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
      bool loop_8062 = true ;
      while (loop_8062) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          test_27 = var_searching_8003.boolEnum () ;
          loop_8062 = test_27 == GalgasBool::boolTrue ;
          if (loop_8062) {
            GalgasBool test_28 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_28) {
              test_28 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_baseType_7973, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 197)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-setter-call.galgas4", 197)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_28) {
                var_searching_8003 = GGS_Bool (false) ;
              }
            }
            if (GalgasBool::boolFalse == test_28) {
              GalgasBool test_29 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_29) {
                const GGS_SetterCallInstructionAST temp_30 = this ;
                test_29 = extensionGetter_definition (extensionGetter_definition (var_baseType_7973, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 200)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 200)).readProperty_setterMap ().getter_contains (temp_30.readProperty_mSetterName ().readProperty_string () COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 200)).boolEnum () ;
                if (GalgasBool::boolTrue == test_29) {
                  var_baseType_7973 = extensionGetter_definition (var_baseType_7973, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 201)).readProperty_superType () ;
                }
              }
              if (GalgasBool::boolFalse == test_29) {
                var_searching_8003 = GGS_Bool (false) ;
              }
            }
          }
        }
      }
    }
  }
  const GGS_SetterCallInstructionAST temp_31 = this ;
  const GGS_SetterCallInstructionAST temp_32 = this ;
  const GGS_SetterCallInstructionAST temp_33 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SetterCallInstructionForGeneration::init_21__21__21__21__21__21__21__21__21__21_ (temp_31.readProperty_mReceiverName ().readProperty_location (), var_targetVariableCppName_5230, var_nameForCheckingFormalParameterUsing_5267, temp_32.readProperty_mReceiverStructProperties (), var_receiverType_5189, temp_33.readProperty_mSetterName (), var_kind_7385, var_actualParameterListForGeneration_7884, var_hasCompilerArgument_7427, var_baseType_7973, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 209)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfSetterCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfSetterCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_9425 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_9425 = wrapped_selfAvailable_9425.unwrappedValue () ;
    if (!wrapped_selfAvailable_9425.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_9425.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 234)).operator_not (SOURCE_FILE ("instruction-setter-call.galgas4", 234)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfSetterCallInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mSetterName ().readProperty_location (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 235)) ;
        }
      }
      const GGS_SelfSetterCallInstructionAST temp_4 = this ;
      extensionMethod_checkSelfObjectIsFullyInitialized (ioArgument_ioVariableMap, temp_4.readProperty_mSetterName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 238)) ;
      GGS_MethodKind var_kind_9885 ;
      GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_9896 ;
      GGS_Bool var_hasCompilerArgument_9919 ;
      const GGS_SelfSetterCallInstructionAST temp_5 = this ;
      GGS_MethodQualifier joker_9940 ; // Joker input parameter
      extensionGetter_definition (unwrapped_selfAvailable_9425.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 240)).readProperty_setterMap ().method_searchKey (temp_5.readProperty_mSetterName (), var_kind_9885, var_routineSignature_9896, var_hasCompilerArgument_9919, joker_9940, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 240)) ;
      GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_10392 ;
      const GGS_SelfSetterCallInstructionAST temp_6 = this ;
      const GGS_SelfSetterCallInstructionAST temp_7 = this ;
      const GGS_SelfSetterCallInstructionAST temp_8 = this ;
      extensionMethod_analyzeRoutineArguments (temp_6.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_7.readProperty_mSetterName (), GGS_String ("'").add_operation (temp_8.readProperty_mSetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 248)).add_operation (GGS_String ("' mutating proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 248)), var_routineSignature_9896, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_10392, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 242)) ;
      const GGS_SelfSetterCallInstructionAST temp_9 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SelfSetterCallInstructionForGeneration::init_21__21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), unwrapped_selfAvailable_9425.readProperty_type (), temp_9.readProperty_mSetterName (), var_kind_9885, var_actualParameterListForGeneration_10392, var_hasCompilerArgument_9919, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 255)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfSetterCallInstructionAST temp_10 = this ;
    GenericArray <FixItDescription> fixItArray11 ;
    inCompiler->emitSemanticError (temp_10.readProperty_mSetterName ().readProperty_location (), GGS_String ("'self' not available in this context"), fixItArray11  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 264)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SetterCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SetterCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                          const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                          GGS_String & ioArgument_ioGeneratedCode,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 303)) ;
  const GGS_SetterCallInstructionForGeneration temp_0 = this ;
  GGS_String var_receiverCppName_12445 = temp_0.readProperty_mReceiverCppName () ;
  const GGS_SetterCallInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12505 (temp_1.readProperty_mReceiverStructAttributes ()) ;
  while (enumerator_12505.hasCurrentObject ()) {
    var_receiverCppName_12445.plusAssignOperation(GGS_String (".mProperty_").add_operation (enumerator_12505.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 306)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 306)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 306)) ;
    enumerator_12505.gotoNextObject () ;
  }
  {
  const GGS_SetterCallInstructionForGeneration temp_2 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_2.readProperty_mReceiverBaseName () COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 308)) ;
  }
  GGS__5B_String_5D_ var_parameterCppNameList_12706 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_12750 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_12802 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_SetterCallInstructionForGeneration temp_3 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_12857 (temp_3.readProperty_mActualParameterList ()) ;
  while (enumerator_12857.hasCurrentObject ()) {
    GGS_String var_parameterCppName_13111 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_12857.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_12750, var_inputVariableList_12802, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_13111, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 314)) ;
    var_parameterCppNameList_12706.plusPlusAssignOperation (var_parameterCppName_13111  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 323)) ;
    enumerator_12857.gotoNextObject () ;
  }
  const GGS_SetterCallInstructionForGeneration temp_4 = this ;
  switch (temp_4.readProperty_mKind ().enumValue ()) {
  case GGS_MethodKind::Enumeration::invalid:
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsExtension:
    {
      const GGS_SetterCallInstructionForGeneration temp_5 = this ;
      const GGS_SetterCallInstructionForGeneration temp_6 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("mutating-proc-").add_operation (extensionGetter_definition (temp_5.readProperty_mMethodBaseType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 328)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 328)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 328)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 328)).add_operation (temp_6.readProperty_mSetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 328)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 328))  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 328)) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_SetterCallInstructionForGeneration temp_8 = this ;
        test_7 = extensionGetter_definition (temp_8.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 329)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            const GGS_SetterCallInstructionForGeneration temp_10 = this ;
            test_9 = GGS_Bool (ComparisonKind::greaterThan, extensionGetter_definition (temp_10.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 330)).readProperty_allTypedPropertyList ().getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 330)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              ioArgument_ioGeneratedCode.plusAssignOperation(var_receiverCppName_12445.add_operation (GGS_String (".insulate ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 331)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 331)).add_operation (GGS_String (" COMMA_HERE) ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 331)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 331)) ;
              {
              ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 332)) ;
              }
            }
          }
          const GGS_SetterCallInstructionForGeneration temp_11 = this ;
          GGS_String var_pointerUniqueName_13753 = GGS_String ("ptr_").add_operation (temp_11.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 334)).getter_string (SOURCE_FILE ("instruction-setter-call.galgas4", 334)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 334)) ;
          const GGS_SetterCallInstructionForGeneration temp_12 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("cPtr_").add_operation (extensionGetter_identifierRepresentation (temp_12.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 335)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 335)).add_operation (GGS_String (" * "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 335)).add_operation (var_pointerUniqueName_13753, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 335)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 335)) ;
          const GGS_SetterCallInstructionForGeneration temp_13 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = (cPtr_").add_operation (extensionGetter_identifierRepresentation (temp_13.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)).add_operation (GGS_String (" *) "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)).add_operation (var_receiverCppName_12445, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)).add_operation (GGS_String (".ptr () ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 336)) ;
          const GGS_SetterCallInstructionForGeneration temp_14 = this ;
          const GGS_SetterCallInstructionForGeneration temp_15 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("callExtensionSetter_").add_operation (temp_14.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 337)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 337)).add_operation (GGS_String (" ((cPtr_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 337)).add_operation (extensionGetter_identifierRepresentation (temp_15.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 338)).add_operation (GGS_String (" *) "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 338)).add_operation (var_pointerUniqueName_13753, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 338)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 338)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 337)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        const GGS_SetterCallInstructionForGeneration temp_16 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("extensionSetter_").add_operation (temp_16.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 340)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 340)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 340)).add_operation (var_receiverCppName_12445, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 340)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 340)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 340)) ;
      }
    }
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsMember:
    {
      const GGS_SetterCallInstructionForGeneration temp_17 = this ;
      extensionMethod_addHeaderFileName (temp_17.readProperty_mReceiverType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 343)) ;
      const GGS_SetterCallInstructionForGeneration temp_18 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(var_receiverCppName_12445.add_operation (GGS_String (".setter_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 344)).add_operation (temp_18.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 344)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 344)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 344)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 344)) ;
    }
    break ;
  }
  UpEnumerator__5B_String_5D_ enumerator_14637 (var_parameterCppNameList_12706) ;
  while (enumerator_14637.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14637.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 347)) ;
    enumerator_14637.gotoNextObject () ;
    if (enumerator_14637.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 348)) ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    const GGS_SetterCallInstructionForGeneration temp_20 = this ;
    test_19 = temp_20.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      GalgasBool test_21 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_21) {
        test_21 = GGS_Bool (ComparisonKind::notEqual, var_parameterCppNameList_12706.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 351)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 352)) ;
        }
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 354)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 355)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 356)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = GGS_Bool (ComparisonKind::notEqual, var_parameterCppNameList_12706.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 357)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 358)) ;
      }
    }
  }
  const GGS_SetterCallInstructionForGeneration temp_23 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_23.readProperty_mSetterName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 360)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 360)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 360)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 361)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfSetterCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfSetterCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 371)) ;
  {
  const GGS_SelfSetterCallInstructionForGeneration temp_0 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_0.readProperty_mSelfCppName () COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 372)) ;
  }
  GGS__5B_String_5D_ var_parameterCppNameList_15654 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_15695 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_15744 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_SelfSetterCallInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_15796 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_15796.hasCurrentObject ()) {
    GGS_String var_parameterCppName_16057 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_15796.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_15695, var_inputVariableList_15744, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_16057, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 378)) ;
    var_parameterCppNameList_15654.plusPlusAssignOperation (var_parameterCppName_16057  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 386)) ;
    enumerator_15796.gotoNextObject () ;
  }
  const GGS_SelfSetterCallInstructionForGeneration temp_2 = this ;
  switch (temp_2.readProperty_mKind ().enumValue ()) {
  case GGS_MethodKind::Enumeration::invalid:
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsExtension:
    {
      const GGS_SelfSetterCallInstructionForGeneration temp_3 = this ;
      const GGS_SelfSetterCallInstructionForGeneration temp_4 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("mutating-proc-").add_operation (extensionGetter_definition (temp_3.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 391)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 391)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 391)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 391)).add_operation (temp_4.readProperty_mSetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 391)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 391))  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 391)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_SelfSetterCallInstructionForGeneration temp_6 = this ;
        test_5 = extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 392)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_SelfSetterCallInstructionForGeneration temp_7 = this ;
          const GGS_SelfSetterCallInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("callExtensionSetter_").add_operation (temp_7.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 393)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 393)).add_operation (temp_8.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 393)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 393)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_SelfSetterCallInstructionForGeneration temp_9 = this ;
        const GGS_SelfSetterCallInstructionForGeneration temp_10 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("extensionSetter_").add_operation (temp_9.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).add_operation (temp_10.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)) ;
      }
    }
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsMember:
    {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_SelfSetterCallInstructionForGeneration temp_12 = this ;
        test_11 = extensionGetter_definition (temp_12.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 398)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_SelfSetterCallInstructionForGeneration temp_13 = this ;
          const GGS_SelfSetterCallInstructionForGeneration temp_14 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(temp_13.readProperty_mSelfCppName ().add_operation (GGS_String ("->setter_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)).add_operation (temp_14.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)) ;
        }
      }
      if (GalgasBool::boolFalse == test_11) {
        const GGS_SelfSetterCallInstructionForGeneration temp_15 = this ;
        const GGS_SelfSetterCallInstructionForGeneration temp_16 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(temp_15.readProperty_mSelfCppName ().add_operation (GGS_String (".setter_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 401)).add_operation (temp_16.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 401)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 401)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 401)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 401)) ;
      }
    }
    break ;
  }
  UpEnumerator__5B_String_5D_ enumerator_17074 (var_parameterCppNameList_15654) ;
  while (enumerator_17074.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_17074.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 405)) ;
    enumerator_17074.gotoNextObject () ;
    if (enumerator_17074.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 406)) ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_SelfSetterCallInstructionForGeneration temp_18 = this ;
    test_17 = temp_18.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = GGS_Bool (ComparisonKind::notEqual, var_parameterCppNameList_15654.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 409)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 410)) ;
        }
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 412)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 413)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 414)) ;
    }
  }
  if (GalgasBool::boolFalse == test_17) {
    GalgasBool test_20 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_20) {
      test_20 = GGS_Bool (ComparisonKind::notEqual, var_parameterCppNameList_15654.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 415)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 416)) ;
      }
    }
  }
  const GGS_SelfSetterCallInstructionForGeneration temp_21 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_21.readProperty_mSetterName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 418)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 418)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 418)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 419)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @UndefinedLocalConstantDeclarationAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_UndefinedLocalConstantDeclarationAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalConstantDeclarationWithAssignmentAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LocalConstantDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalConstantDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 103)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableOrConstantDeclarationWithAssignmentAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mOptionalTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_2 = this ;
      GGS_UnifiedTypeMapEntry joker_4692 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mOptionalTypeName (), joker_4692, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 110)) ;
      }
    }
  }
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_3 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_3.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 112)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @UndefinedLocalConstantDeclarationAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_UndefinedLocalConstantDeclarationAST::method_analyzeSemanticInstruction (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                   GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                   const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UndefinedLocalConstantDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_targetType_5503 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mConstantTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 126)) ;
  const GGS_UndefinedLocalConstantDeclarationAST temp_1 = this ;
  const GGS_UndefinedLocalConstantDeclarationAST temp_2 = this ;
  GGS_String var_targetVariableCppName_5577 = GGS_String ("var_").add_operation (temp_1.readProperty_mConstantName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 127)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 127)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 127)).add_operation (temp_2.readProperty_mConstantName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 128)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 128)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 128)) ;
  {
  const GGS_UndefinedLocalConstantDeclarationAST temp_3 = this ;
  extensionSetter_insertDeclaredLocalConstant (ioArgument_ioVariableMap, temp_3.readProperty_mConstantName (), var_targetType_5503, var_targetVariableCppName_5577, var_targetVariableCppName_5577, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 129)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_UndefinedLocalConstantDeclarationForGeneration::init_21__21_ (var_targetType_5503, var_targetVariableCppName_5577, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 136)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalConstantDeclarationWithAssignmentAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalConstantDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_6962 ;
  const GGS_LocalConstantDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-let.galgas4", 155)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_6962, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 152)) ;
  const GGS_LocalConstantDeclarationWithAssignmentAST temp_1 = this ;
  const GGS_LocalConstantDeclarationWithAssignmentAST temp_2 = this ;
  GGS_String var_targetVariableCppName_7011 = GGS_String ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 162)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 162)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 163)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 163)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 163)) ;
  {
  const GGS_LocalConstantDeclarationWithAssignmentAST temp_3 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), var_expression_6962.readProperty_mResultType (), var_targetVariableCppName_7011, var_targetVariableCppName_7011, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 164)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_expression_6962.readProperty_mResultType (), GGS_Bool (true), var_targetVariableCppName_7011, var_expression_6962, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 171)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableOrConstantDeclarationWithAssignmentAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                  GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_targetType_8189 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 188)) ;
  GGS_SemanticExpressionForGeneration var_expression_8563 ;
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_8189, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_8563, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 190)) ;
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_2 = this ;
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_3 = this ;
  GGS_String var_targetVariableCppName_8612 = GGS_String ("var_").add_operation (temp_2.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 200)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 200)).add_operation (temp_3.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 201)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 201)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 201)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_5 = this ;
    test_4 = temp_5.readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_6 = this ;
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mVariableName (), var_targetType_8189, var_targetVariableCppName_8612, var_targetVariableCppName_8612, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 203)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    {
    const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_7 = this ;
    extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_7.readProperty_mVariableName (), GGS_Bool (true), var_targetType_8189, var_targetVariableCppName_8612, var_targetVariableCppName_8612, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 210)) ;
    }
  }
  {
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_8 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_targetType_8189, var_expression_8563.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_8563, inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 219)) ;
  }
  const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST temp_9 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_targetType_8189, temp_9.readProperty_mIsConstant (), var_targetVariableCppName_8612, var_expression_8563, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 221)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @UndefinedLocalConstantDeclarationForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_UndefinedLocalConstantDeclarationForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                      GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                      const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UndefinedLocalConstantDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 255)) ;
  const GGS_UndefinedLocalConstantDeclarationForGeneration temp_1 = this ;
  const GGS_UndefinedLocalConstantDeclarationForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mTargetType (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)).add_operation (temp_2.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)), inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                                           GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                                           GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                                           const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                                           GGS_String & ioArgument_ioGeneratedCode,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 267)) ;
  GGS_String var_sourceVar_11716 ;
  const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_11716, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 268)) ;
  const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_2 = this ;
  const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mTargetType (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)).add_operation (temp_3.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)).add_operation (var_sourceVar_11716, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)), inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 275)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DropInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_DropInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DropInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_DropInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                 const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                 GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                 GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DropInstructionAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_3433 (temp_0.readProperty_mDropList ()) ;
  while (enumerator_3433.hasCurrentObject ()) {
    {
    extensionSetter_searchForDropAccess (ioArgument_ioVariableMap, enumerator_3433.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-drop.galgas4", 70)) ;
    }
    enumerator_3433.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableDeclarationWithAssignmentAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVariableDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 85)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableDeclarationWithAssignmentAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_4764 ;
  const GGS_LocalVariableDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-var-declaration.galgas4", 103)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4764, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 100)) ;
  const GGS_LocalVariableDeclarationWithAssignmentAST temp_1 = this ;
  const GGS_LocalVariableDeclarationWithAssignmentAST temp_2 = this ;
  GGS_String var_targetVariableCppName_4813 = GGS_String ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-var-declaration.galgas4", 110)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 110)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 110)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 110)).getter_string (SOURCE_FILE ("instruction-var-declaration.galgas4", 110)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 110)) ;
  {
  const GGS_LocalVariableDeclarationWithAssignmentAST temp_3 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), GGS_Bool (true), var_expression_4764.readProperty_mResultType (), var_targetVariableCppName_4813, var_targetVariableCppName_4813, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 111)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_expression_4764.readProperty_mResultType (), GGS_Bool (false), var_targetVariableCppName_4813, var_expression_4764, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 119)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableDeclarationNoAssignmentAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationNoAssignmentAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LocalVariableDeclarationNoAssignmentAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry joker_5750 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), joker_5750, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 132)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableDeclarationNoAssignmentAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationNoAssignmentAST::method_analyzeSemanticInstruction (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                      GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                      const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVariableDeclarationNoAssignmentAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_targetType_6522 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 146)) ;
  const GGS_LocalVariableDeclarationNoAssignmentAST temp_1 = this ;
  const GGS_LocalVariableDeclarationNoAssignmentAST temp_2 = this ;
  GGS_String var_targetVariableCppName_6588 = GGS_String ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-var-declaration.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 147)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 147)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 147)).getter_string (SOURCE_FILE ("instruction-var-declaration.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 147)) ;
  {
  const GGS_LocalVariableDeclarationNoAssignmentAST temp_3 = this ;
  extensionSetter_insertDeclaredLocalVariable (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), var_targetType_6522, var_targetVariableCppName_6588, var_targetVariableCppName_6588, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 148)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableDeclarationForGeneration::init_21__21_ (var_targetType_6522, var_targetVariableCppName_6588, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LocalVariableDeclarationForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                             GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                             const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                             GGS_String & ioArgument_ioGeneratedCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LocalVariableDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mVariableType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 177)) ;
  const GGS_LocalVariableDeclarationForGeneration temp_1 = this ;
  const GGS_LocalVariableDeclarationForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mVariableType (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)).add_operation (temp_2.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)), inCompiler  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 178)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfAssignmentInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfAssignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfAssignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfAssignmentInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfAssignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_3810 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_3810 = wrapped_selfAvailable_3810.unwrappedValue () ;
    if (!wrapped_selfAvailable_3810.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_3810.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 84)).operator_not (SOURCE_FILE ("instruction-self-assignment.galgas4", 84)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfAssignmentInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 85)) ;
        }
      }
      GGS_UnifiedTypeMapEntry var_targetType_4032 = unwrapped_selfAvailable_3810.readProperty_type () ;
      GGS_AssignmentSupplementIR var_supplementIR_4072 ;
      const GGS_SelfAssignmentInstructionAST temp_4 = this ;
      switch (temp_4.readProperty_mSupplement ().enumValue ()) {
      case GGS_AssignmentSupplementAST::Enumeration::invalid:
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_none:
        {
          var_supplementIR_4072 = GGS_AssignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-self-assignment.galgas4", 91)) ;
        }
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_property:
        {
          GGS_LocatedString extractedValue_4204_propertyName_0 ;
          temp_4.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_4204_propertyName_0) ;
          var_supplementIR_4072 = GGS_AssignmentSupplementIR::class_func_property (extractedValue_4204_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 93)) ;
          GGS_PropertyMap var_propertyMap_4290 = extensionGetter_definition (var_targetType_4032, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 94)).readProperty_propertyMap () ;
          GGS_AccessControl var_accessControl_4386 ;
          GGS_Bool var_isConstant_4406 ;
          var_propertyMap_4290.method_searchKey (extractedValue_4204_propertyName_0, var_accessControl_4386, var_isConstant_4406, var_targetType_4032, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 95)) ;
          extensionMethod_checkSetAccess (var_accessControl_4386, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_4204_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 96)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = var_isConstant_4406.boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (extractedValue_4204_propertyName_0.readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 98)) ;
            }
          }
        }
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_subcript:
        {
          GGS__5B_ActualOutputArgumentAST_5D_ extractedValue_4645_subcriptArgs_0 ;
          GGS_Location extractedValue_4663_errorLocation_1 ;
          temp_4.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_4645_subcriptArgs_0, extractedValue_4663_errorLocation_1) ;
          GGS_WriteSubscriptMap var_writeSubcriptMap_4690 = extensionGetter_definition (var_targetType_4032, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 101)).readProperty_writeSubscriptMap () ;
          GGS_LocatedString var_lkey_4759 = GGS_LocatedString::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_4645_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 102)), extractedValue_4663_errorLocation_1, inCompiler COMMA_HERE) ;
          GGS__5B_FunctionSignatureElement_5D_ var_formalArgs_4873 ;
          var_writeSubcriptMap_4690.method_searchKey (var_lkey_4759, var_formalArgs_4873, var_targetType_4032, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 103)) ;
          GGS__5B_CollectionValueElementForGeneration_5D_ var_expressionListForGeneration_4908 ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, extractedValue_4645_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 105)).objectCompare (var_formalArgs_4873.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 105)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (extractedValue_4663_errorLocation_1, var_formalArgs_4873.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 106)).getter_string (SOURCE_FILE ("instruction-self-assignment.galgas4", 106)).add_operation (GGS_String ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 106)), fixItArray8  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 106)) ;
              var_expressionListForGeneration_4908.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_7) {
            GGS__5B_CollectionValueElementForGeneration_5D_ temp_9 = GGS__5B_CollectionValueElementForGeneration_5D_::init (SOURCE_FILE ("instruction-self-assignment.galgas4", 108)) ;
            var_expressionListForGeneration_4908 = temp_9 ;
            UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_5222 (extractedValue_4645_subcriptArgs_0) ;
            UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_5246 (var_formalArgs_4873) ;
            while (enumerator_5222.hasCurrentObject () && enumerator_5246.hasCurrentObject ()) {
              GGS_SemanticExpressionForGeneration var_expressionForGeneration_5587 ;
              callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_5222.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_5246.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_5587, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 110)) ;
              {
              routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_5246.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_5587.readProperty_mResultType (), enumerator_5222.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_5587, inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 120)) ;
              }
              var_expressionListForGeneration_4908.plusPlusAssignOperation (GGS_CollectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_5587, enumerator_5222.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 126)) ;
              enumerator_5222.gotoNextObject () ;
              enumerator_5246.gotoNextObject () ;
            }
          }
          var_supplementIR_4072 = GGS_AssignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_4908, extensionGetter_subcriptSignature (extractedValue_4645_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 129))  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 129)) ;
        }
        break ;
      }
      GGS_SemanticExpressionForGeneration var_expression_6529 ;
      const GGS_SelfAssignmentInstructionAST temp_10 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_10.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_4032, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_6529, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 132)) ;
      {
      const GGS_SelfAssignmentInstructionAST temp_11 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_targetType_4032, var_expression_6529.readProperty_mResultType (), temp_11.readProperty_mInstructionLocation (), var_expression_6529, inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 142)) ;
      }
      const GGS_SelfAssignmentInstructionAST temp_12 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_AssignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (unwrapped_selfAvailable_3810.readProperty_type (), unwrapped_selfAvailable_3810.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), var_supplementIR_4072, var_expression_6529, temp_12.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 144)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfAssignmentInstructionAST temp_13 = this ;
    GenericArray <FixItDescription> fixItArray14 ;
    inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray14  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 154)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperInitInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SuperInitInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SuperInitInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_2292 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_2292.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) enumerator_2292.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 52)) ;
    enumerator_2292.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperInitInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SuperInitInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_3037 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_3037 = wrapped_selfAvailable_3037.unwrappedValue () ;
    if (!wrapped_selfAvailable_3037.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, unwrapped_selfAvailable_3037.readProperty_selfMutability ().objectCompare (GGS_SelfMutability::class_func_initializer (SOURCE_FILE ("instruction-super-init.galgas4", 67)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = extensionGetter_definition (unwrapped_selfAvailable_3037.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 68)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          switch (extensionGetter_definition (unwrapped_selfAvailable_3037.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 69)).readProperty_superType ().enumValue ()) {
          case GGS_UnifiedTypeMapEntry::Enumeration::invalid:
            break ;
          case GGS_UnifiedTypeMapEntry::Enumeration::enum_element:
            {
              GGS_UnifiedTypeMapElementClass extractedValue_3299_superType_0 ;
              extensionGetter_definition (unwrapped_selfAvailable_3037.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 69)).readProperty_superType ().getAssociatedValuesFor_element (extractedValue_3299_superType_0) ;
              GGS_UnifiedTypeDefinition var_superTypeDefinition_3324 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) extractedValue_3299_superType_0.ptr (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 71)) ;
              GGS_InitializerMap var_superClassInitializerMap_3426 = var_superTypeDefinition_3324.readProperty_initializerMap () ;
              const GGS_SuperInitInstructionAST temp_1 = this ;
              const GGS_SuperInitInstructionAST temp_2 = this ;
              GGS_LocatedString var_signature_3500 = GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (temp_1.readProperty_mActualParameterList (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 74)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
              GGS__5B_FunctionSignatureElement_5D_ var_formalSignature_3662 ;
              GGS_Bool joker_3679 ; // Joker input parameter
              var_superClassInitializerMap_3426.method_searchKey (var_signature_3500, var_formalSignature_3662, joker_3679, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 75)) ;
              UpEnumerator__5B_TypedProperty_5D_ enumerator_3803 (var_superTypeDefinition_3324.readProperty_allTypedPropertyList ()) ;
              while (enumerator_3803.hasCurrentObject ()) {
                GalgasBool test_3 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_3) {
                  test_3 = GGS_Bool (ComparisonKind::equal, enumerator_3803.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("instruction-super-init.galgas4", 78)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_3) {
                    {
                    const GGS_SuperInitInstructionAST temp_4 = this ;
                    GGS_UnifiedTypeMapEntry joker_4022_3 ; // Joker input parameter
                    GGS_String joker_4022_2 ; // Joker input parameter
                    GGS_String joker_4022_1 ; // Joker input parameter
                    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, GGS_LocatedString::init_21__21_ (GGS_String ("self.").add_operation (enumerator_3803.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 80)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), joker_4022_3, joker_4022_2, joker_4022_1, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 79)) ;
                    }
                  }
                }
                enumerator_3803.gotoNextObject () ;
              }
              const GGS_SuperInitInstructionAST temp_5 = this ;
              extensionMethod_checkSelfObjectIsFullyInitialized (ioArgument_ioVariableMap, temp_5.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 85)) ;
              GGS__5B_SemanticExpressionForGeneration_5D_ var_actualParameterListForGeneration_4244 = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
              const GGS_SuperInitInstructionAST temp_6 = this ;
              UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_4341 (var_formalSignature_3662) ;
              UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_4376 (temp_6.readProperty_mActualParameterList ()) ;
              while (enumerator_4341.hasCurrentObject () && enumerator_4376.hasCurrentObject ()) {
                GGS_SemanticExpressionForGeneration var_expression_4756 ;
                callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_4376.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_4341.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4756, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 91)) ;
                {
                routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_4341.current (HERE).readProperty_mFormalArgumentType (), var_expression_4756.readProperty_mResultType (), enumerator_4376.current (HERE).readProperty_mEndOfExpressionLocation (), var_expression_4756, inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 100)) ;
                }
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  test_7 = GGS_Bool (ComparisonKind::notEqual, enumerator_4341.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_4376.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    GGS_String temp_8 ;
                    const GalgasBool test_9 = GGS_Bool (ComparisonKind::notEqual, enumerator_4341.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_9) {
                      temp_8 = enumerator_4341.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 108)) ;
                    }else if (GalgasBool::boolFalse == test_9) {
                      temp_8 = GGS_String::makeEmptyString () ;
                    }
                    GGS_String var_s_5126 = GGS_String ("!").add_operation (temp_8, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 107)) ;
                    GenericArray <FixItDescription> fixItArray10 ;
                    appendFixItActions (fixItArray10, EnumFixItKind::fixItReplace, var_s_5126) ;
                    inCompiler->emitSemanticError (enumerator_4376.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_5126, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 111)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 111)), fixItArray10  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 111)) ;
                  }
                }
                var_actualParameterListForGeneration_4244.plusPlusAssignOperation (var_expression_4756  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 115)) ;
                enumerator_4341.gotoNextObject () ;
                enumerator_4376.gotoNextObject () ;
              }
              const GGS_SuperInitInstructionAST temp_11 = this ;
              ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SuperInitInstructionForGeneration::init_21__21__21__21_ (temp_11.readProperty_mInstructionLocation (), extensionGetter_initializerSignature (var_formalSignature_3662, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 120)), var_actualParameterListForGeneration_4244, var_superTypeDefinition_3324.readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 118)) ;
            }
            break ;
          case GGS_UnifiedTypeMapEntry::Enumeration::enum_null:
            {
              const GGS_SuperInitInstructionAST temp_12 = this ;
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_String ("superinit  is not available, current class has no super class"), fixItArray13  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 125)) ;
            }
            break ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SuperInitInstructionAST temp_14 = this ;
    GenericArray <FixItDescription> fixItArray15 ;
    inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_String ("superinit  should be call in a class initializer"), fixItArray15  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 128)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SuperInitInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SuperInitInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                         GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                         GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                         const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                         GGS_String & ioArgument_ioGeneratedCode,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_getterArgumentCppNameList_7132 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_SuperInitInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_7202 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_7202.hasCurrentObject ()) {
    GGS_String var_argumentCppName_7403 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_7202.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_argumentCppName_7403, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 155)) ;
    var_getterArgumentCppNameList_7132.plusPlusAssignOperation (var_argumentCppName_7403  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 162)) ;
    enumerator_7202.gotoNextObject () ;
  }
  const GGS_SuperInitInstructionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_1.readProperty_mSuperTypeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-init.galgas4", 164)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 164)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 164)) ;
  const GGS_SuperInitInstructionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_2.readProperty_mSuperInitializerSignature ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-init.galgas4", 165)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 165)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ("), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 166)) ;
  UpEnumerator__5B_String_5D_ enumerator_7686 (var_getterArgumentCppNameList_7132) ;
  while (enumerator_7686.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_7686.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 168)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 168)) ;
    enumerator_7686.gotoNextObject () ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 170)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (") ; \n"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 171)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 171)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TypeMethodCallInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TypeMethodCallInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TypeMethodCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_ActualParameterAST_5D_ enumerator_2904 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_2904.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_ActualParameterAST *) enumerator_2904.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 61)) ;
    enumerator_2904.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TypeMethodCallInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_TypeMethodCallInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TypeMethodCallInstructionAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_type_3752 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 77)) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_3903 ;
  GGS_Bool var_hasCompilerArgument_3926 ;
  const GGS_TypeMethodCallInstructionAST temp_1 = this ;
  extensionGetter_definition (var_type_3752, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 79)).readProperty_classMethodMap ().method_searchKey (temp_1.readProperty_mMethodName (), var_routineSignature_3903, var_hasCompilerArgument_3926, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 79)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_4368 ;
  const GGS_TypeMethodCallInstructionAST temp_2 = this ;
  const GGS_TypeMethodCallInstructionAST temp_3 = this ;
  const GGS_TypeMethodCallInstructionAST temp_4 = this ;
  extensionMethod_analyzeRoutineArguments (temp_2.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_3.readProperty_mMethodName (), GGS_String ("'").add_operation (temp_4.readProperty_mMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 87)).add_operation (GGS_String ("' type proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 87)), var_routineSignature_3903, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_4368, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 81)) ;
  const GGS_TypeMethodCallInstructionAST temp_5 = this ;
  const GGS_TypeMethodCallInstructionAST temp_6 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_TypeMethodCallInstructionForGeneration::init_21__21__21__21_ (temp_5.readProperty_mTypeName (), temp_6.readProperty_mMethodName (), var_actualParameterListForGeneration_4368, var_hasCompilerArgument_3926, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 94)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TypeMethodCallInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_TypeMethodCallInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 120)) ;
  GGS__5B_String_5D_ var_parameterCppNameList_5683 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_5724 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_5773 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_TypeMethodCallInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_5825 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_5825.hasCurrentObject ()) {
    GGS_String var_parameterCppName_6087 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_5825.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_5724, var_inputVariableList_5773, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_6087, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 126)) ;
    var_parameterCppNameList_5683.plusPlusAssignOperation (var_parameterCppName_6087  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 135)) ;
    enumerator_5825.gotoNextObject () ;
  }
  const GGS_TypeMethodCallInstructionForGeneration temp_1 = this ;
  const GGS_TypeMethodCallInstructionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (temp_1.readProperty_mTypeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-type-method-call.galgas4", 138)), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)).add_operation (GGS_String ("::class_method_"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)).add_operation (temp_2.readProperty_mMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-type-method-call.galgas4", 139)), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 139)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 139)), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)) ;
  UpEnumerator__5B_String_5D_ enumerator_6375 (var_parameterCppNameList_5683) ;
  while (enumerator_6375.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_6375.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 141)) ;
    enumerator_6375.gotoNextObject () ;
    if (enumerator_6375.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 142)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_TypeMethodCallInstructionForGeneration temp_4 = this ;
    test_3 = temp_4.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 145)) ;
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::greaterThan, var_parameterCppNameList_5683.getter_count (SOURCE_FILE ("instruction-type-method-call.galgas4", 146)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 147)) ;
        }
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 149)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_TypeMethodCallInstructionForGeneration temp_7 = this ;
    test_6 = temp_7.readProperty_mHasCompilerArgument ().operator_or (GGS_Bool (ComparisonKind::greaterThan, var_parameterCppNameList_5683.getter_count (SOURCE_FILE ("instruction-type-method-call.galgas4", 151)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 151)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 152)) ;
    }
  }
  const GGS_TypeMethodCallInstructionForGeneration temp_8 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_8.readProperty_mMethodName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @AssignmentInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AssignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AssignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 113)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @AssignmentInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_AssignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_receiverType_5114 ;
  {
  const GGS_AssignmentInstructionAST temp_0 = this ;
  GGS_String joker_5128 ; // Joker input parameter
  GGS_String joker_5132 ; // Joker input parameter
  extensionSetter_neutralAccess (ioArgument_ioVariableMap, temp_0.readProperty_mTargetVariableName (), var_receiverType_5114, joker_5128, joker_5132, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 126)) ;
  }
  GGS_UnifiedTypeMapEntry var_targetType_5144 = var_receiverType_5114 ;
  GGS_AssignmentSupplementIR var_supplementIR_5178 ;
  const GGS_AssignmentInstructionAST temp_1 = this ;
  switch (temp_1.readProperty_mSupplement ().enumValue ()) {
  case GGS_AssignmentSupplementAST::Enumeration::invalid:
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_none:
    {
      var_supplementIR_5178 = GGS_AssignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 131)) ;
    }
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_property:
    {
      GGS_LocatedString extractedValue_5310_propertyName_0 ;
      temp_1.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_5310_propertyName_0) ;
      var_supplementIR_5178 = GGS_AssignmentSupplementIR::class_func_property (extractedValue_5310_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 133)) ;
      GGS_PropertyMap var_propertyMap_5396 = extensionGetter_definition (var_targetType_5144, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 134)).readProperty_propertyMap () ;
      GGS_AccessControl var_accessControl_5492 ;
      GGS_Bool var_isConstant_5512 ;
      var_propertyMap_5396.method_searchKey (extractedValue_5310_propertyName_0, var_accessControl_5492, var_isConstant_5512, var_targetType_5144, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 135)) ;
      extensionMethod_checkSetAccess (var_accessControl_5492, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_5310_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 136)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_isConstant_5512.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (extractedValue_5310_propertyName_0.readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray3  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 138)) ;
        }
      }
    }
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_subcript:
    {
      GGS__5B_ActualOutputArgumentAST_5D_ extractedValue_5751_subcriptArgs_0 ;
      GGS_Location extractedValue_5769_errorLocation_1 ;
      temp_1.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_5751_subcriptArgs_0, extractedValue_5769_errorLocation_1) ;
      GGS_WriteSubscriptMap var_writeSubcriptMap_5796 = extensionGetter_definition (var_targetType_5144, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 141)).readProperty_writeSubscriptMap () ;
      GGS_LocatedString var_lkey_5865 = GGS_LocatedString::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_5751_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 142)), extractedValue_5769_errorLocation_1, inCompiler COMMA_HERE) ;
      GGS__5B_FunctionSignatureElement_5D_ var_formalArgs_5979 ;
      var_writeSubcriptMap_5796.method_searchKey (var_lkey_5865, var_formalArgs_5979, var_targetType_5144, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 143)) ;
      GGS__5B_CollectionValueElementForGeneration_5D_ var_expressionListForGeneration_6014 ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::notEqual, extractedValue_5751_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 145)).objectCompare (var_formalArgs_5979.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 145)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (extractedValue_5769_errorLocation_1, var_formalArgs_5979.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 146)).getter_string (SOURCE_FILE ("instruction-assignment.galgas4", 146)).add_operation (GGS_String ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 146)), fixItArray5  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 146)) ;
          var_expressionListForGeneration_6014.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS__5B_CollectionValueElementForGeneration_5D_ temp_6 = GGS__5B_CollectionValueElementForGeneration_5D_::init (SOURCE_FILE ("instruction-assignment.galgas4", 148)) ;
        var_expressionListForGeneration_6014 = temp_6 ;
        UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_6328 (extractedValue_5751_subcriptArgs_0) ;
        UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_6352 (var_formalArgs_5979) ;
        while (enumerator_6328.hasCurrentObject () && enumerator_6352.hasCurrentObject ()) {
          GGS_SemanticExpressionForGeneration var_expressionForGeneration_6693 ;
          callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_6328.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_6352.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_6693, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 150)) ;
          {
          routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_6352.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_6693.readProperty_mResultType (), enumerator_6328.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_6693, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 160)) ;
          }
          var_expressionListForGeneration_6014.plusPlusAssignOperation (GGS_CollectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_6693, enumerator_6328.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 166)) ;
          enumerator_6328.gotoNextObject () ;
          enumerator_6352.gotoNextObject () ;
        }
      }
      var_supplementIR_5178 = GGS_AssignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_6014, extensionGetter_subcriptSignature (extractedValue_5751_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 169))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 169)) ;
    }
    break ;
  }
  GGS_SemanticExpressionForGeneration var_expression_7635 ;
  const GGS_AssignmentInstructionAST temp_7 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_7.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_5144, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_7635, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 172)) ;
  {
  const GGS_AssignmentInstructionAST temp_8 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_targetType_5144, var_expression_7635.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_7635, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 182)) ;
  }
  GGS_String var_targetVariableCppName_7912 ;
  GGS_String var_nameForCheckingFormalParameterUsing_7951 ;
  const GGS_AssignmentInstructionAST temp_9 = this ;
  switch (temp_9.readProperty_mSupplement ().enumValue ()) {
  case GGS_AssignmentSupplementAST::Enumeration::invalid:
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_none:
    {
      {
      const GGS_AssignmentInstructionAST temp_10 = this ;
      GGS_UnifiedTypeMapEntry joker_8127 ; // Joker input parameter
      extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_10.readProperty_mTargetVariableName (), joker_8127, var_targetVariableCppName_7912, var_nameForCheckingFormalParameterUsing_7951, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 193)) ;
      }
    }
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_property:
    {
      GGS_LocatedString extractedValue_8235__0 ;
      temp_9.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_8235__0) ;
      {
      const GGS_AssignmentInstructionAST temp_11 = this ;
      GGS_UnifiedTypeMapEntry joker_8331 ; // Joker input parameter
      extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_11.readProperty_mTargetVariableName (), joker_8331, var_targetVariableCppName_7912, var_nameForCheckingFormalParameterUsing_7951, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 200)) ;
      }
    }
    break ;
  case GGS_AssignmentSupplementAST::Enumeration::enum_subcript:
    {
      GGS__5B_ActualOutputArgumentAST_5D_ extractedValue_8439__0 ;
      GGS_Location extractedValue_8442__1 ;
      temp_9.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_8439__0, extractedValue_8442__1) ;
      {
      const GGS_AssignmentInstructionAST temp_12 = this ;
      GGS_UnifiedTypeMapEntry joker_8538 ; // Joker input parameter
      extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_12.readProperty_mTargetVariableName (), joker_8538, var_targetVariableCppName_7912, var_nameForCheckingFormalParameterUsing_7951, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 207)) ;
      }
    }
    break ;
  }
  const GGS_AssignmentInstructionAST temp_13 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_AssignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (var_receiverType_5114, var_targetType_5144, var_targetVariableCppName_7912, var_nameForCheckingFormalParameterUsing_7951, var_supplementIR_5178, var_expression_7635, temp_13.readProperty_mTargetVariableName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 215)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPropertyAssignmentInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPropertyAssignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SelfPropertyAssignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 242)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelfPropertyAssignmentInstructionAST.analyzeSemanticInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelfPropertyAssignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_10370 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_10370 = wrapped_selfAvailable_10370.unwrappedValue () ;
    if (!wrapped_selfAvailable_10370.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_10370.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 255)).operator_not (SOURCE_FILE ("instruction-assignment.galgas4", 255)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelfPropertyAssignmentInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("'self' property not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 256)) ;
        }
      }
      GGS_PropertyMap var_propertyMap_10616 = extensionGetter_definition (unwrapped_selfAvailable_10370.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 258)).readProperty_propertyMap () ;
      GGS_Bool var_isConstant_10740 ;
      GGS_UnifiedTypeMapEntry var_targetType_10757 ;
      const GGS_SelfPropertyAssignmentInstructionAST temp_4 = this ;
      GGS_AccessControl joker_10731 ; // Joker input parameter
      var_propertyMap_10616.method_searchKey (temp_4.readProperty_mTargetSelfPropertyName (), joker_10731, var_isConstant_10740, var_targetType_10757, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 259)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_isConstant_10740.operator_and (unwrapped_selfAvailable_10370.readProperty_selfMutability ().is (GGS_SelfMutability::Enumeration::enum_initializer).operator_not (SOURCE_FILE ("instruction-assignment.galgas4", 260)) COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 260)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_SelfPropertyAssignmentInstructionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mTargetSelfPropertyName ().readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray7  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 261)) ;
        }
      }
      const GGS_SelfPropertyAssignmentInstructionAST temp_8 = this ;
      GGS_String var_targetVariableCppName_10952 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_String ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 263)).add_operation (temp_8.readProperty_mTargetSelfPropertyName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 264)) ;
      GGS_AssignmentSupplementIR var_supplementIR_11165 ;
      const GGS_SelfPropertyAssignmentInstructionAST temp_9 = this ;
      switch (temp_9.readProperty_mSupplement ().enumValue ()) {
      case GGS_AssignmentSupplementAST::Enumeration::invalid:
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_none:
        {
          var_supplementIR_11165 = GGS_AssignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 269)) ;
        }
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_property:
        {
          GGS_LocatedString extractedValue_11305_propertyName_0 ;
          temp_9.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_11305_propertyName_0) ;
          var_supplementIR_11165 = GGS_AssignmentSupplementIR::class_func_property (extractedValue_11305_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 271)) ;
          GGS_PropertyMap var_propertyMap_11395 = extensionGetter_definition (var_targetType_10757, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 272)).readProperty_propertyMap () ;
          GGS_AccessControl var_accessControl_11493 ;
          GGS_Bool var_isConstant_11513 ;
          var_propertyMap_11395.method_searchKey (extractedValue_11305_propertyName_0, var_accessControl_11493, var_isConstant_11513, var_targetType_10757, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 273)) ;
          extensionMethod_checkSetAccess (var_accessControl_11493, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_11305_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 274)) ;
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            test_10 = var_isConstant_11513.boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              GenericArray <FixItDescription> fixItArray11 ;
              inCompiler->emitSemanticError (extractedValue_11305_propertyName_0.readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray11  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 276)) ;
            }
          }
        }
        break ;
      case GGS_AssignmentSupplementAST::Enumeration::enum_subcript:
        {
          GGS__5B_ActualOutputArgumentAST_5D_ extractedValue_11771_subcriptArgs_0 ;
          GGS_Location extractedValue_11789_errorLocation_1 ;
          temp_9.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_11771_subcriptArgs_0, extractedValue_11789_errorLocation_1) ;
          GGS_WriteSubscriptMap var_writeSubcriptMap_11818 = extensionGetter_definition (var_targetType_10757, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 279)).readProperty_writeSubscriptMap () ;
          GGS_LocatedString var_lkey_11889 = GGS_LocatedString::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_11771_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 280)), extractedValue_11789_errorLocation_1, inCompiler COMMA_HERE) ;
          GGS__5B_FunctionSignatureElement_5D_ var_formalArgs_12005 ;
          var_writeSubcriptMap_11818.method_searchKey (var_lkey_11889, var_formalArgs_12005, var_targetType_10757, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 281)) ;
          GGS__5B_CollectionValueElementForGeneration_5D_ var_expressionListForGeneration_12042 ;
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_Bool (ComparisonKind::notEqual, extractedValue_11771_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 283)).objectCompare (var_formalArgs_12005.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 283)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (extractedValue_11789_errorLocation_1, var_formalArgs_12005.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 284)).getter_string (SOURCE_FILE ("instruction-assignment.galgas4", 284)).add_operation (GGS_String ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 284)), fixItArray13  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 284)) ;
              var_expressionListForGeneration_12042.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_12) {
            GGS__5B_CollectionValueElementForGeneration_5D_ temp_14 = GGS__5B_CollectionValueElementForGeneration_5D_::init (SOURCE_FILE ("instruction-assignment.galgas4", 286)) ;
            var_expressionListForGeneration_12042 = temp_14 ;
            UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_12366 (extractedValue_11771_subcriptArgs_0) ;
            UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_12390 (var_formalArgs_12005) ;
            while (enumerator_12366.hasCurrentObject () && enumerator_12390.hasCurrentObject ()) {
              GGS_SemanticExpressionForGeneration var_expressionForGeneration_12747 ;
              callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_12366.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_12390.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_12747, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 288)) ;
              {
              routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_12390.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_12747.readProperty_mResultType (), enumerator_12366.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_12747, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 298)) ;
              }
              var_expressionListForGeneration_12042.plusPlusAssignOperation (GGS_CollectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_12747, enumerator_12366.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 304)) ;
              enumerator_12366.gotoNextObject () ;
              enumerator_12390.gotoNextObject () ;
            }
          }
          var_supplementIR_11165 = GGS_AssignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_12042, extensionGetter_subcriptSignature (extractedValue_11771_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 307))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 307)) ;
        }
        break ;
      }
      GGS_SemanticExpressionForGeneration var_expression_13732 ;
      const GGS_SelfPropertyAssignmentInstructionAST temp_15 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_15.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_10757, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_13732, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 310)) ;
      {
      const GGS_SelfPropertyAssignmentInstructionAST temp_16 = this ;
      const GGS_SelfPropertyAssignmentInstructionAST temp_17 = this ;
      GGS_UnifiedTypeMapEntry joker_13886_3 ; // Joker input parameter
      GGS_String joker_13886_2 ; // Joker input parameter
      GGS_String joker_13886_1 ; // Joker input parameter
      extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, GGS_LocatedString::init_21__21_ (GGS_String ("self.").add_operation (temp_16.readProperty_mTargetSelfPropertyName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 321)), temp_17.readProperty_mTargetSelfPropertyName ().readProperty_location (), inCompiler COMMA_HERE), joker_13886_3, joker_13886_2, joker_13886_1, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 320)) ;
      }
      {
      const GGS_SelfPropertyAssignmentInstructionAST temp_18 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_targetType_10757, var_expression_13732.readProperty_mResultType (), temp_18.readProperty_mInstructionLocation (), var_expression_13732, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 324)) ;
      }
      const GGS_SelfPropertyAssignmentInstructionAST temp_19 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_AssignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (unwrapped_selfAvailable_10370.readProperty_type (), var_targetType_10757, var_targetVariableCppName_10952, constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), var_supplementIR_11165, var_expression_13732, temp_19.readProperty_mTargetSelfPropertyName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 326)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfPropertyAssignmentInstructionAST temp_20 = this ;
    GenericArray <FixItDescription> fixItArray21 ;
    inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_String ("'self' not available in this context"), fixItArray21  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 336)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @AssignmentInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_AssignmentInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                          const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                          GGS_String & ioArgument_ioGeneratedCode,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceVar_16233 ;
  const GGS_AssignmentInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_16233, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 372)) ;
  {
  const GGS_AssignmentInstructionForGeneration temp_1 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_1.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 379)) ;
  }
  const GGS_AssignmentInstructionForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 381)) ;
  const GGS_AssignmentInstructionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mSupplement ().enumValue ()) {
  case GGS_AssignmentSupplementIR::Enumeration::invalid:
    break ;
  case GGS_AssignmentSupplementIR::Enumeration::enum_none:
    {
      const GGS_AssignmentInstructionForGeneration temp_4 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(temp_4.readProperty_mTargetCppName ().add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)).add_operation (var_sourceVar_16233, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)) ;
    }
    break ;
  case GGS_AssignmentSupplementIR::Enumeration::enum_property:
    {
      GGS_String extractedValue_16543_propertyName_0 ;
      temp_3.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_16543_propertyName_0) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_AssignmentInstructionForGeneration temp_6 = this ;
        test_5 = extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 386)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_AssignmentInstructionForGeneration temp_7 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(temp_7.readProperty_mTargetCppName ().add_operation (GGS_String (".setProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 387)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 387)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_16543_propertyName_0.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 388)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" (").add_operation (var_sourceVar_16233, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_AssignmentInstructionForGeneration temp_8 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(temp_8.readProperty_mTargetCppName ().add_operation (GGS_String (".mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 391)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 391)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_16543_propertyName_0.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 392)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 392)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = ").add_operation (var_sourceVar_16233, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)) ;
      }
    }
    break ;
  case GGS_AssignmentSupplementIR::Enumeration::enum_subcript:
    {
      GGS__5B_CollectionValueElementForGeneration_5D_ extractedValue_17035_expressions_0 ;
      GGS_String extractedValue_17052_subcriptSignature_1 ;
      temp_3.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_17035_expressions_0, extractedValue_17052_subcriptSignature_1) ;
      GGS__5B_String_5D_ temp_9 = GGS__5B_String_5D_::init (SOURCE_FILE ("instruction-assignment.galgas4", 396)) ;
      GGS__5B_String_5D_ var_cppVarNameList_17083 = temp_9 ;
      UpEnumerator__5B_CollectionValueElementForGeneration_5D_ enumerator_17131 (extractedValue_17035_expressions_0) ;
      while (enumerator_17131.hasCurrentObject ()) {
        GGS_String var_cppVarName_17340 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_17131.current (HERE).readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppVarName_17340, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 398)) ;
        var_cppVarNameList_17083.plusPlusAssignOperation (var_cppVarName_17340  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 405)) ;
        enumerator_17131.gotoNextObject () ;
      }
      var_cppVarNameList_17083.plusPlusAssignOperation (var_sourceVar_16233  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 407)) ;
      const GGS_AssignmentInstructionForGeneration temp_10 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(temp_10.readProperty_mTargetCppName ().add_operation (GGS_String (".writeSubscript_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 408)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 408)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_17052_subcriptSignature_1.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 409)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 409)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ("), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 410)) ;
      UpEnumerator__5B_String_5D_ enumerator_17628 (var_cppVarNameList_17083) ;
      while (enumerator_17628.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_17628.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 412)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 412)) ;
        enumerator_17628.gotoNextObject () ;
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 414)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (" COMMA_HERE) ; \n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 415)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 415)) ;
    }
    break ;
  }
  {
  const GGS_AssignmentInstructionForGeneration temp_11 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_11.readProperty_mTargetCppName () COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 417)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine lexicalUnicodeTestFunctionAnalysis!
//--------------------------------------------------------------------------------------------------

void routine_lexicalUnicodeTestFunctionAnalysis_21_ (GGS_StringSet & outArgument_outUnicodeTestFunctions,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUnicodeTestFunctions.drop () ; // Release 'out' argument
  GGS_StringSet temp_0 = GGS_StringSet::init (SOURCE_FILE ("lexique-component.galgas4", 373)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("isUnicodeLetter")  COMMA_SOURCE_FILE ("lexique-component.galgas4", 371)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("isLowerCaseUnicodeLetter")  COMMA_SOURCE_FILE ("lexique-component.galgas4", 372)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("isUpperCaseUnicodeLetter")  COMMA_SOURCE_FILE ("lexique-component.galgas4", 373)) ;
  outArgument_outUnicodeTestFunctions = temp_0 ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexiqueComponentAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexiqueComponentAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexiqueComponentAST temp_0 = this ;
  result = GGS_String ("lexique ").add_operation (temp_0.readProperty_mLexiqueComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 400)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueComponentAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueComponentAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexiqueComponentAST temp_0 = this ;
  const GGS_LexiqueComponentAST temp_1 = this ;
  GGS_LocatedString var_key_15162 = GGS_LocatedString::init_21__21_ (GGS_String ("lexique ").add_operation (temp_0.readProperty_mLexiqueComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 412)), temp_1.readProperty_mLexiqueComponentName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_LexiqueComponentAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_15162, temp_2, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 413)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueComponentAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueComponentAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                         const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                         const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                         const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                         GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                         GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeMap var_lexicalTypeMap_16327 = function_gLexicalTypeMap (inCompiler COMMA_HERE) ;
  GGS_LexicalAttributeMap var_lexicalAttributeMap_16385 = GGS_LexicalAttributeMap::init (HERE) ;
  {
  const GGS_LexiqueComponentAST temp_0 = this ;
  routine_buildLexicalPropertyMap_3F__3F__26_ (var_lexicalTypeMap_16327, temp_0.readProperty_mLexicalPropertyListAST (), var_lexicalAttributeMap_16385, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 428)) ;
  }
  GGS_TerminalMap var_terminalMap_16603 = GGS_TerminalMap::init (HERE) ;
  const GGS_LexiqueComponentAST temp_1 = this ;
  UpEnumerator__5B_TerminalDeclarationAST_5D_ enumerator_16660 (temp_1.readProperty_mTerminalDeclarationListAST ()) ;
  while (enumerator_16660.hasCurrentObject ()) {
    GGS__5B_LexicalSentValue_5D_ var_argumentTypeList_16701 = GGS__5B_LexicalSentValue_5D_::init (HERE) ;
    UpEnumerator__5B_SentLexicalAttributeAST_5D_ enumerator_16770 (enumerator_16660.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_16770.hasCurrentObject ()) {
      GGS_LexicalTypeEnum var_attributeLexicalType_16858 ;
      var_lexicalAttributeMap_16385.method_searchKey (enumerator_16770.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_16858, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 438)) ;
      var_argumentTypeList_16701.plusPlusAssignOperation (GGS_LexicalSentValue::init_21__21__21_ (enumerator_16770.current (HERE).readProperty_mFormalSelector (), enumerator_16770.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_16858, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 439)) ;
      enumerator_16770.gotoNextObject () ;
    }
    {
    var_terminalMap_16603.setter_insertKey (enumerator_16660.current (HERE).readProperty_mName (), var_argumentTypeList_16701, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 441)) ;
    }
    enumerator_16660.gotoNextObject () ;
  }
  const GGS_LexiqueComponentAST temp_2 = this ;
  UpEnumerator__5B_LexicalListDeclarationAST_5D_ enumerator_17104 (temp_2.readProperty_mLexicalListDeclarationListAST ()) ;
  while (enumerator_17104.hasCurrentObject ()) {
    GGS__5B_LexicalSentValue_5D_ var_argumentTypeList_17148 = GGS__5B_LexicalSentValue_5D_::init (HERE) ;
    UpEnumerator__5B_SentLexicalAttributeAST_5D_ enumerator_17220 (enumerator_17104.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_17220.hasCurrentObject ()) {
      GGS_LexicalTypeEnum var_attributeLexicalType_17308 ;
      var_lexicalAttributeMap_16385.method_searchKey (enumerator_17220.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_17308, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 447)) ;
      var_argumentTypeList_17148.plusPlusAssignOperation (GGS_LexicalSentValue::init_21__21__21_ (enumerator_17220.current (HERE).readProperty_mFormalSelector (), enumerator_17220.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_17308, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 448)) ;
      enumerator_17220.gotoNextObject () ;
    }
    UpEnumerator__5B_LexicalListEntryAST_5D_ enumerator_17476 (enumerator_17104.current (HERE).readProperty_mEntryList ()) ;
    while (enumerator_17476.hasCurrentObject ()) {
      {
      var_terminalMap_16603.setter_insertKey (enumerator_17476.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_17148, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 451)) ;
      }
      enumerator_17476.gotoNextObject () ;
    }
    enumerator_17104.gotoNextObject () ;
  }
  {
  const GGS_LexiqueComponentAST temp_3 = this ;
  const GGS_LexiqueComponentAST temp_4 = this ;
  const GGS_LexiqueComponentAST temp_5 = this ;
  const GGS_LexiqueComponentAST temp_6 = this ;
  const GGS_LexiqueComponentAST temp_7 = this ;
  ioArgument_ioSemanticContext.mProperty_mLexiqueComponentMapForSemanticAnalysis.setter_insertKey (temp_3.readProperty_mLexiqueComponentName (), var_terminalMap_16603, temp_4.readProperty_mIndexingListAST (), temp_5.readProperty_mTerminalDeclarationListAST (), temp_6.readProperty_mLexicalPropertyListAST (), temp_7.readProperty_mLexicalListDeclarationListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 455)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueComponentAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueComponentAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_SemanticContext constinArgument_inSemanticContext,
                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                        const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexiqueComponentAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_18586 = function_lexiqueNameForUsefulEntitiesGraph (temp_0.readProperty_mLexiqueComponentName (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 475)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_18586, var_nameForUsefulness_18586, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 476)) ;
  }
  GGS_LexicalTypeMap var_lexicalTypeMap_18827 = function_gLexicalTypeMap (inCompiler COMMA_HERE) ;
  GGS_LexicalRoutineMap var_lexicalRoutineMap_18979 ;
  {
  routine_buildLexicalRoutineMap_21_ (var_lexicalRoutineMap_18979, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 480)) ;
  }
  GGS_LexicalFunctionMap var_lexicalFunctionMap_19102 ;
  {
  routine_buildLexicalFunctionMap_21_ (var_lexicalFunctionMap_19102, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 482)) ;
  }
  GGS_StringSet var_unicodeTestFunctions_19233 ;
  {
  routine_lexicalUnicodeTestFunctionAnalysis_21_ (var_unicodeTestFunctions_19233, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 484)) ;
  }
  const GGS_LexiqueComponentAST temp_1 = this ;
  GGS_LexiqueAnalysisContext var_lexiqueAnalysisContext_19306 = GGS_LexiqueAnalysisContext::init_21__21__21__21__21__21__21__21__21__21_ (temp_1.readProperty_mLexiqueComponentName ().readProperty_string (), var_lexicalRoutineMap_18979, var_lexicalFunctionMap_19102, GGS_LexicalMessageMap::init (HERE), GGS_TerminalMap::init (HERE), GGS__5B_TerminalAST_5D_::init (HERE), GGS_LexicalAttributeMap::init (HERE), GGS_LexicalExplicitTokenListMapMap::init (HERE), GGS_StringSet::init (HERE), var_unicodeTestFunctions_19233, inCompiler COMMA_HERE) ;
  {
  const GGS_LexiqueComponentAST temp_2 = this ;
  routine_buildLexicalPropertyMap_3F__3F__26_ (var_lexicalTypeMap_18827, temp_2.readProperty_mLexicalPropertyListAST (), var_lexiqueAnalysisContext_19306.mProperty_mLexicalAttributeMap, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 499)) ;
  }
  const GGS_LexiqueComponentAST temp_3 = this ;
  UpEnumerator__5B_TerminalDeclarationAST_5D_ enumerator_19943 (temp_3.readProperty_mTerminalDeclarationListAST ()) ;
  while (enumerator_19943.hasCurrentObject ()) {
    GGS_U_33__32_ var_terminalStyleIndex_19984 = GGS_U_33__32_ (uint32_t (0U)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_19943.current (HERE).readProperty_mStyle ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 507)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_LocatedString joker_20143 ; // Joker input parameter
        constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().method_search (enumerator_19943.current (HERE).readProperty_mStyle (), joker_20143, var_terminalStyleIndex_19984, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 508)) ;
      }
    }
    GGS__5B_LexicalSentValue_5D_ var_argumentTypeList_20188 = GGS__5B_LexicalSentValue_5D_::init (HERE) ;
    UpEnumerator__5B_SentLexicalAttributeAST_5D_ enumerator_20261 (enumerator_19943.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_20261.hasCurrentObject ()) {
      GGS_LexicalTypeEnum var_attributeLexicalType_20377 ;
      var_lexiqueAnalysisContext_19306.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_20261.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_20377, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 512)) ;
      var_argumentTypeList_20188.plusPlusAssignOperation (GGS_LexicalSentValue::init_21__21__21_ (enumerator_20261.current (HERE).readProperty_mFormalSelector (), enumerator_20261.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_20377, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 513)) ;
      enumerator_20261.gotoNextObject () ;
    }
    {
    var_lexiqueAnalysisContext_19306.mProperty_mTerminalMap.setter_insertKey (enumerator_19943.current (HERE).readProperty_mName (), var_argumentTypeList_20188, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 515)) ;
    }
    var_lexiqueAnalysisContext_19306.mProperty_mTerminalList.plusPlusAssignOperation (GGS_TerminalAST::init_21__21__21__21_atomicSelection_21_ (enumerator_19943.current (HERE).readProperty_mName (), var_argumentTypeList_20188, enumerator_19943.current (HERE).readProperty_mSyntaxErrorMessage ().readProperty_string (), enumerator_19943.current (HERE).readProperty_nonAtomicSelection ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 520)), var_terminalStyleIndex_19984, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 516)) ;
    enumerator_19943.gotoNextObject () ;
  }
  const GGS_LexiqueComponentAST temp_5 = this ;
  UpEnumerator__5B_LexicalListDeclarationAST_5D_ enumerator_20883 (temp_5.readProperty_mLexicalListDeclarationListAST ()) ;
  while (enumerator_20883.hasCurrentObject ()) {
    GGS_U_33__32_ var_terminalStyleIndex_20927 = GGS_U_33__32_ (uint32_t (0U)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::greaterThan, enumerator_20883.current (HERE).readProperty_mStyle ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 526)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_LocatedString joker_21086 ; // Joker input parameter
        constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().method_search (enumerator_20883.current (HERE).readProperty_mStyle (), joker_21086, var_terminalStyleIndex_20927, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 527)) ;
      }
    }
    GGS__5B_LexicalSentValue_5D_ var_argumentTypeList_21131 = GGS__5B_LexicalSentValue_5D_::init (HERE) ;
    UpEnumerator__5B_SentLexicalAttributeAST_5D_ enumerator_21204 (enumerator_20883.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_21204.hasCurrentObject ()) {
      GGS_LexicalTypeEnum var_attributeLexicalType_21320 ;
      var_lexiqueAnalysisContext_19306.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_21204.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_21320, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 531)) ;
      var_argumentTypeList_21131.plusPlusAssignOperation (GGS_LexicalSentValue::init_21__21__21_ (enumerator_21204.current (HERE).readProperty_mFormalSelector (), enumerator_21204.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_21320, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 532)) ;
      enumerator_21204.gotoNextObject () ;
    }
    GGS_LexicalExplicitTokenListMap var_lexicalTokenListMap_21475 = GGS_LexicalExplicitTokenListMap::init (HERE) ;
    GGS_SortedTokenArray var_tokenSortedlist_21541 = GGS_SortedTokenArray::init (HERE) ;
    UpEnumerator__5B_LexicalListEntryAST_5D_ enumerator_21607 (enumerator_20883.current (HERE).readProperty_mEntryList ()) ;
    while (enumerator_21607.hasCurrentObject ()) {
      GGS_String var_syntaxErrorMessage_21633 = enumerator_20883.current (HERE).readProperty_mSyntaxErrorMessage ().readProperty_string ().getter_replacing (GGS_String ("%K"), enumerator_21607.current (HERE).readProperty_mTerminalSpelling ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 537)) ;
      var_lexiqueAnalysisContext_19306.mProperty_mTerminalList.plusPlusAssignOperation (GGS_TerminalAST::init_21__21__21__21_atomicSelection_21_ (enumerator_21607.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_21131, var_syntaxErrorMessage_21633, enumerator_21607.current (HERE).readProperty_nonAtomicSelection ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 542)), var_terminalStyleIndex_20927, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 538)) ;
      {
      var_lexiqueAnalysisContext_19306.mProperty_mTerminalMap.setter_insertKey (enumerator_21607.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_21131, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 545)) ;
      }
      {
      var_lexicalTokenListMap_21475.setter_insertKey (enumerator_21607.current (HERE).readProperty_mEntrySpelling (), enumerator_21607.current (HERE).readProperty_mTerminalSpelling (), enumerator_21607.current (HERE).readProperty_nonAtomicSelection (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 546)) ;
      }
      var_tokenSortedlist_21541.plusPlusAssignOperation (GGS_SortedToken::init_21__21__21_ (enumerator_21607.current (HERE).readProperty_mEntrySpelling ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 551)), enumerator_21607.current (HERE).readProperty_mEntrySpelling ().readProperty_string (), enumerator_21607.current (HERE).readProperty_mTerminalSpelling ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 551)) ;
      var_lexiqueAnalysisContext_19306.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_21607.current (HERE).readProperty_mEntrySpelling ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 552)) ;
      enumerator_21607.gotoNextObject () ;
    }
    {
    var_lexiqueAnalysisContext_19306.mProperty_mLexicalTokenListMap.setter_insertKey (enumerator_20883.current (HERE).readProperty_mName (), var_lexicalTokenListMap_21475, var_tokenSortedlist_21541, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 554)) ;
    }
    enumerator_20883.gotoNextObject () ;
  }
  const GGS_LexiqueComponentAST temp_7 = this ;
  UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ enumerator_22706 (temp_7.readProperty_mLexicalMessageDeclarationListAST ()) ;
  while (enumerator_22706.hasCurrentObject ()) {
    {
    var_lexiqueAnalysisContext_19306.mProperty_mLexicalMessageMap.setter_insertKey (enumerator_22706.current (HERE).readProperty_mMessageName (), enumerator_22706.current (HERE).readProperty_mMessageValue (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 558)) ;
    }
    enumerator_22706.gotoNextObject () ;
  }
  const GGS_LexiqueComponentAST temp_8 = this ;
  UpEnumerator__5B_LexicalRoutineAST_5D_ enumerator_22960 (temp_8.readProperty_mLexicalRoutineListAST ()) ;
  while (enumerator_22960.hasCurrentObject ()) {
    extensionMethod_checkLexicalRule (enumerator_22960.current (HERE), var_lexiqueAnalysisContext_19306, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 562)) ;
    enumerator_22960.gotoNextObject () ;
  }
  const GGS_LexiqueComponentAST temp_9 = this ;
  UpEnumerator__5B_AbstractLexicalRuleAST_5D_ enumerator_23129 (temp_9.readProperty_mLexicalRuleListAST ()) ;
  while (enumerator_23129.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalRule ((cPtr_AbstractLexicalRuleAST *) enumerator_23129.current (HERE).ptr (), var_lexiqueAnalysisContext_19306, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 566)) ;
    enumerator_23129.gotoNextObject () ;
  }
  UpEnumerator_LexicalMessageMap enumerator_23324 (var_lexiqueAnalysisContext_19306.readProperty_mLexicalMessageMap ()) ;
  while (enumerator_23324.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = enumerator_23324.current (HERE).readProperty_mMessageIsUsed ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 570)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticWarning (enumerator_23324.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("unused message"), fixItArray11  COMMA_SOURCE_FILE ("lexique-component.galgas4", 571)) ;
      }
    }
    enumerator_23324.gotoNextObject () ;
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("lexique-component.galgas4", 575)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_LexiqueComponentAST temp_13 = this ;
      const GGS_LexiqueComponentAST temp_14 = this ;
      const GGS_LexiqueComponentAST temp_15 = this ;
      const GGS_LexiqueComponentAST temp_16 = this ;
      GGS_String var_headerContents_23588 = function_headerZone_32_ (temp_13.readProperty_mLexiqueComponentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 578)), temp_14.readProperty_mLexicalListDeclarationListAST (), var_lexiqueAnalysisContext_19306, temp_15.readProperty_mIndexingListAST (), temp_16.readProperty_mLexicalRoutineListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 577)) ;
      const GGS_LexiqueComponentAST temp_17 = this ;
      const GGS_LexiqueComponentAST temp_18 = this ;
      const GGS_LexiqueComponentAST temp_19 = this ;
      const GGS_LexiqueComponentAST temp_20 = this ;
      const GGS_LexiqueComponentAST temp_21 = this ;
      GGS_String var_cppContents_23863 = function_implementationZone_32_Galgas_33_ (temp_17.readProperty_mLexiqueComponentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 586)), extensionGetter_useLoopLocalVar (temp_18.readProperty_mLexicalRuleListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 587)), var_lexiqueAnalysisContext_19306.readProperty_mLexicalAttributeMap (), var_lexiqueAnalysisContext_19306.readProperty_mLexicalMessageMap (), var_lexiqueAnalysisContext_19306.readProperty_mTerminalList (), var_lexiqueAnalysisContext_19306.readProperty_mLexicalTokenListMap (), var_lexiqueAnalysisContext_19306.readProperty_mUnicodeStringToGenerate (), temp_19.readProperty_mLexicalRuleListAST (), temp_20.readProperty_mLexicalRoutineListAST (), var_lexiqueAnalysisContext_19306, temp_21.readProperty_mLexiqueComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 585)) ;
      const GGS_LexiqueComponentAST temp_22 = this ;
      const GGS_LexiqueComponentAST temp_23 = this ;
      const GGS_LexiqueComponentAST temp_24 = this ;
      const GGS_LexiqueComponentAST temp_25 = this ;
      GGS_String var_swiftUIImplementation_24481 = function_lexiqueSwiftUIImplementationZone_32_ (temp_22.readProperty_mLexiqueComponentName ().readProperty_string (), var_lexiqueAnalysisContext_19306.readProperty_mLexicalAttributeMap (), temp_23.readProperty_mLexicalRuleListAST (), temp_24.readProperty_mLexicalRoutineListAST (), var_lexiqueAnalysisContext_19306, temp_25.readProperty_mIndexingListAST (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 599)) ;
      const GGS_LexiqueComponentAST temp_26 = this ;
      const GGS_LexiqueComponentAST temp_27 = this ;
      ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_LexiqueDeclarationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (GGS_String::makeEmptyString (), GGS_Bool (true), GGS_String ("lexique-").add_operation (temp_26.readProperty_mLexiqueComponentName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("lexique-component.galgas4", 612)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 612)), temp_27.readProperty_mLexiqueComponentName ().readProperty_string (), GGS_String::makeEmptyString (), var_headerContents_23588, var_cppContents_23863, var_swiftUIImplementation_24481, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 609)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Function headerZone2
//--------------------------------------------------------------------------------------------------

GGS_String function_headerZone_32_ (const GGS_String & constinArgument_lexique_5F_identifier,
                                    const GGS__5B_LexicalListDeclarationAST_5D_ & constinArgument_delimitor_5F_list_5F_list,
                                    const GGS_LexiqueAnalysisContext & constinArgument_lexique_5F_analysis_5F_context,
                                    const GGS__5B_IndexingAST_5D_ & constinArgument_indexing_5F_list,
                                    const GGS__5B_LexicalRoutineAST_5D_ & constinArgument_lexical_5F_routine_5F_list,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   LEXIQUE  ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//   TOKEN CLASS\n//--------------------------------------------------------------------------------------------------\n\nclass cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public cToken {\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_26401 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_26401.hasCurrentObject ()) {
  str0.appendCString ("  public: ") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_26401.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 644)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_26401.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 644)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_26401.gotoNextObject () ;
  }
  str0.appendCString ("\n  public: cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n//   SCANNER CLASS\n//--------------------------------------------------------------------------------------------------\n\nclass Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public Lexique {\n\n//--- Constructors\n  public: Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceFileName\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n  public: Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceString,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inStringForError\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n//--- Instrospection\n  public: static GGS__5B_String_5D_ symbols (LOCATION_ARGS) ;\n\n//--- Declaring a protected virtual destructor enables the compiler to raise\n//    an error if a direct delete is performed; only the static proc\n//    SharedObject::detachPointer may invoke delete.\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    protected: virtual ~ Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) { }\n  #endif\n\n\n//--- Terminal symbols enumeration\n  public: const static int32_t kToken_ = 0 ;\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_27867 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ()) ;
  GGS_U_33__32_ index_27826 (uint32_t (0)) ;
  while (enumerator_27867.hasCurrentObject ()) {
  str0.appendCString ("  public: static const int32_t kToken_") ;
  str0.plusAssignOperation (enumerator_27867.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 680)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_27826.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 680)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 680)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_27867.gotoNextObject () ;
    index_27826.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 679)) ;
  }
  UpEnumerator__5B_LexicalListDeclarationAST_5D_ enumerator_28053 (constinArgument_delimitor_5F_list_5F_list) ;
  while (enumerator_28053.hasCurrentObject ()) {
  str0.appendCString ("\n//--- Key words table '") ;
  str0.plusAssignOperation (enumerator_28053.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("'\n") ;
  str0.appendCString ("  public: static int32_t search_into_") ;
  str0.plusAssignOperation (enumerator_28053.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inSearchedString) ;\n") ;
    enumerator_28053.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Routines\n") ;
  UpEnumerator__5B_LexicalRoutineAST_5D_ enumerator_28304 (constinArgument_lexical_5F_routine_5F_list) ;
  while (enumerator_28304.hasCurrentObject ()) {
  str0.appendCString ("  protected: void proc_") ;
  str0.plusAssignOperation (enumerator_28304.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 691)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) ;\n") ;
    enumerator_28304.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Assign from attribute\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_28526 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_28526.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_Located") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_28526.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 698)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 698)), inCompiler COMMA_HERE) ;
  str0.appendCString (" synthetizedAttribute_") ;
  str0.plusAssignOperation (enumerator_28526.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 698)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
    enumerator_28526.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Attribute access\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_28813 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_28813.hasCurrentObject ()) {
  str0.appendCString ("  public: ") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_28813.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 705)), inCompiler COMMA_HERE) ;
  str0.appendCString (" attributeValue_") ;
  str0.plusAssignOperation (enumerator_28813.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 705)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
    enumerator_28813.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- indexing keys\n") ;
  UpEnumerator__5B_IndexingAST_5D_ enumerator_29049 (constinArgument_indexing_5F_list) ;
  GGS_U_33__32_ index_29036 (uint32_t (0)) ;
  while (enumerator_29049.hasCurrentObject ()) {
  str0.appendCString ("  public: static const uint32_t kIndexing_") ;
  str0.plusAssignOperation (enumerator_29049.current (HERE).readProperty_mIndexName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 712)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_29036.getter_string (SOURCE_FILE ("lexique-component.galgas4", 712)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_29049.gotoNextObject () ;
    index_29036.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 711)) ;
  }
  str0.appendCString ("\n//--- Parse lexical token\n  protected: void internalParseLexicalToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) ;\n  protected: virtual bool parseLexicalToken (void) override ;\n\n//--- Get terminal message\n  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;\n\n//--- Get terminal count\n  public: virtual int32_t terminalVocabularyCount (void) const override { return ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 723)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 723)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ; }\n\n//--- Get Token String\n  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;\n\n//--- Enter Token\n  protected: void enterToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioToken) ;\n\n//--- Style index\n  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function implementationZone2Galgas3
//--------------------------------------------------------------------------------------------------

GGS_String function_implementationZone_32_Galgas_33_ (const GGS_String & constinArgument_lexique_5F_identifier,
                                                      const GGS_Bool & constinArgument_use_5F_loop_5F_local_5F_variable,
                                                      const GGS_LexicalAttributeMap & constinArgument_lexical_5F_attribute_5F_map,
                                                      const GGS_LexicalMessageMap & constinArgument_lexical_5F_message_5F_map,
                                                      const GGS__5B_TerminalAST_5D_ & constinArgument_terminal_5F_list,
                                                      const GGS_LexicalExplicitTokenListMapMap & constinArgument_lexical_5F_token_5F_list_5F_map,
                                                      const GGS_StringSet & constinArgument_strings_5F_in_5F_explicit_5F_rules,
                                                      const GGS__5B_AbstractLexicalRuleAST_5D_ & constinArgument_lexical_5F_rule_5F_list,
                                                      const GGS__5B_LexicalRoutineAST_5D_ & constinArgument_lexical_5F_routine_5F_list,
                                                      const GGS_LexiqueAnalysisContext & constinArgument_lexique_5F_analysis_5F_context,
                                                      const GGS_String & constinArgument_lexique_5F_component_5F_name,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Lexique ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_component_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#include \"utf32.h\"\n#include \"LexiqueIntrospection.h\"\n\n//--------------------------------------------------------------------------------------------------\n\ncTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void)") ;
  UpEnumerator_LexicalAttributeMap enumerator_31533 (constinArgument_lexical_5F_attribute_5F_map) ;
  const bool bool_1 = true ;
  if (enumerator_31533.hasCurrentObject () && bool_1) {
  str0.appendCString (" :\n") ;
    while (enumerator_31533.hasCurrentObject () && bool_1) {
    str0.appendCString ("mLexicalAttribute_") ;
    str0.plusAssignOperation (enumerator_31533.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 764)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_31533.gotoNextObject () ;
      if (enumerator_31533.hasCurrentObject () && bool_1) {
      str0.appendCString (",\n") ;
      }
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nLexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceFileName\n               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) :\nLexique (inCallerCompiler, inSourceFileName COMMA_THERE) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nLexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceString,\n               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inStringForError\n               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) :\nLexique (inCallerCompiler, inSourceString, inStringForError COMMA_THERE) {\n}\n\n//--------------------------------------------------------------------------------------------------\n//                        Lexical error message list\n//--------------------------------------------------------------------------------------------------\n") ;
  UpEnumerator_LexicalMessageMap enumerator_32763 (constinArgument_lexical_5F_message_5F_map) ;
  while (enumerator_32763.hasCurrentObject ()) {
  str0.appendCString ("\nstatic const char * gLexicalMessage_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_32763.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (enumerator_32763.current_mLexicalMessage (HERE).readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 792)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_32763.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                getMessageForTerminal\n//--------------------------------------------------------------------------------------------------\n\nString Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getMessageForTerminal (const int32_t inTerminalIndex) const {\n  String result = \"<unknown>\" ;\n  if ((inTerminalIndex >= 0) && (inTerminalIndex < ") ;
  str0.plusAssignOperation (constinArgument_terminal_5F_list.getter_count (SOURCE_FILE ("lexique-component.galgas4", 801)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 801)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 801)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) {\n    static const char * syntaxErrorMessageArray [") ;
  str0.plusAssignOperation (constinArgument_terminal_5F_list.getter_count (SOURCE_FILE ("lexique-component.galgas4", 802)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 802)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 802)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {kEndOfSourceLexicalErrorMessage") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_33573 (constinArgument_terminal_5F_list) ;
  while (enumerator_33573.hasCurrentObject ()) {
  str0.appendCString (",\n        ") ;
  str0.plusAssignOperation (enumerator_33573.current (HERE).readProperty_mSyntaxErrorMessage ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 804)), inCompiler COMMA_HERE) ;
    enumerator_33573.gotoNextObject () ;
  }
  str0.appendCString ("\n    } ;\n    result = syntaxErrorMessageArray [inTerminalIndex] ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//                      U N I C O D E    S T R I N G S\n//--------------------------------------------------------------------------------------------------\n") ;
  UpEnumerator_StringSet enumerator_34050 (constinArgument_strings_5F_in_5F_explicit_5F_rules) ;
  while (enumerator_34050.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, enumerator_34050.current (HERE).getter_count (SOURCE_FILE ("lexique-component.galgas4", 817)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("\n//--- Unicode string for '$") ;
    str0.plusAssignOperation (enumerator_34050.current (HERE).getter_utf_38_RepresentationWithoutDelimiters (SOURCE_FILE ("lexique-component.galgas4", 818)), inCompiler COMMA_HERE) ;
    str0.appendCString ("$'\n") ;
    str0.appendCString ("static const std::initializer_list <utf32> kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_34050.current (HERE).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 819)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ") ;
    str0.plusAssignOperation (enumerator_34050.current (HERE).getter_utf_33__32_Representation (GGS_Bool (false) COMMA_SOURCE_FILE ("lexique-component.galgas4", 819)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
    }
  }
    enumerator_34050.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  UpEnumerator_LexicalExplicitTokenListMapMap enumerator_34479 (constinArgument_lexical_5F_token_5F_list_5F_map) ;
  while (enumerator_34479.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n") ;
  str0.appendCString ("//             Key words table '") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("'\n") ;
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n") ;
  str0.appendCString ("\nstatic const int32_t ktable_size_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (enumerator_34479.current_mExplicitTokenListMap (HERE).getter_count (SOURCE_FILE ("lexique-component.galgas4", 828)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 828)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
  str0.appendCString ("static const C_unicode_lexique_table_entry ktable_for_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" [ktable_size_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n") ;
  UpEnumerator_SortedTokenArray enumerator_35158 (enumerator_34479.current_mTokenSortedList (HERE)) ;
  while (enumerator_35158.hasCurrentObject ()) {
  str0.appendCString ("  C_unicode_lexique_table_entry (kUnicodeString_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_35158.current (HERE).readProperty_mName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 831)), inCompiler COMMA_HERE) ;
  str0.appendCString (", Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::kToken_") ;
  str0.plusAssignOperation (enumerator_35158.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 831)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_35158.gotoNextObject () ;
    if (enumerator_35158.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n} ;\n\n") ;
  str0.appendCString ("int32_t Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::search_into_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inSearchedString) {\n") ;
  str0.appendCString ("  return searchInList (inSearchedString, ktable_for_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (", ktable_size_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_34479.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_34479.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                          getCurrentTokenString\n//--------------------------------------------------------------------------------------------------\n\nString Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getCurrentTokenString (const cToken * inTokenPtr) const {\n  const cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (const cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) inTokenPtr ;\n  String s ;\n  if (ptr == nullptr) {\n    s.appendCString (\"$$\") ;\n  }else{\n    switch (ptr->mTokenCode) {\n    case kToken_:\n      s.appendCString (\"$$\") ;\n      break ;\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_36428 (constinArgument_terminal_5F_list) ;
  while (enumerator_36428.hasCurrentObject ()) {
  str0.appendCString ("    case kToken_") ;
  str0.plusAssignOperation (enumerator_36428.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 855)), inCompiler COMMA_HERE) ;
  str0.appendCString (":\n") ;
  str0.appendCString ("      s.appendChar (utf32 ('$')) ;\n") ;
  str0.appendCString ("      s.appendCString (") ;
  str0.plusAssignOperation (enumerator_36428.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 857)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("      s.appendChar (utf32 ('$')) ;\n") ;
  UpEnumerator__5B_LexicalSentValue_5D_ enumerator_36754 (enumerator_36428.current (HERE).readProperty_mSentAttributeList ()) ;
  while (enumerator_36754.hasCurrentObject ()) {
  str0.appendCString ("      s.appendChar (utf32 (' ')) ;\n") ;
  str0.appendCString ("      s.") ;
  str0.plusAssignOperation (extensionGetter_appendMethodName (enumerator_36754.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 861)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_36754.current (HERE).readProperty_mLexicalAttributeName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 861)), inCompiler COMMA_HERE) ;
  str0.plusAssignOperation (extensionGetter_appendArgumentOfMethod (enumerator_36754.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 861)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_36754.gotoNextObject () ;
  }
  str0.appendCString ("      break ;\n") ;
    enumerator_36428.gotoNextObject () ;
  }
  str0.appendCString ("    default:\n      break ;\n    }\n  }\n  return s ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//               INTERNAL PARSE LEXICAL TOKEN\n//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalParseLexicalToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) {\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_use_5F_loop_5F_local_5F_variable.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("  bool loop = true ;\n") ;
    }
  }
  UpEnumerator_LexicalAttributeMap enumerator_37538 (constinArgument_lexical_5F_attribute_5F_map) ;
  while (enumerator_37538.hasCurrentObject ()) {
  str0.appendCString ("  token.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_37538.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 882)), inCompiler COMMA_HERE) ;
  str0.plusAssignOperation (extensionGetter_initialization (enumerator_37538.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 882)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_37538.gotoNextObject () ;
  }
  str0.appendCString ("  mTokenStartLocation = mCurrentLocation ;\n  try{\n") ;
  if (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 887)).isValid ()) {
    str0.incIndentation (int32_t (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 887)).u32 ())) ;
  }
  UpEnumerator__5B_AbstractLexicalRuleAST_5D_ enumerator_37785 (constinArgument_lexical_5F_rule_5F_list) ;
  while (enumerator_37785.hasCurrentObject ()) {
  str0.plusAssignOperation (callExtensionGetter_generateLexicalRuleCode ((const cPtr_AbstractLexicalRuleAST *) enumerator_37785.current (HERE).ptr (), constinArgument_lexique_5F_identifier, constinArgument_lexique_5F_analysis_5F_context, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 889)), inCompiler COMMA_HERE) ;
    enumerator_37785.gotoNextObject () ;
  }
  if (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 887)).isValid ()) {
    str0.incIndentation (- int32_t (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 887)).u32 ())) ;
  }
  str0.appendCString ("if (testForInputUTF32Char (utf32 ('\\0'))) { // End of source text ?\n      token.mTokenCode = kToken_ ; // Empty string code\n    }else{ // Unknown input character\n      unknownCharacterLexicalError (LINE_AND_SOURCE_FILE) ;\n      token.mTokenCode = -1 ; // No token\n      advance () ; // ... go throught unknown character\n    }\n  }catch (const C_lexicalErrorException &) {\n    token.mTokenCode = -1 ; // No token\n    advance () ; // ... go throught unknown character\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::parseLexicalToken (void) {\n  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" token ;\n  token.mTokenCode = -1 ;\n  while ((token.mTokenCode < 0) && (mCurrentChar.u32 () != '\\0')) {\n    internalParseLexicalToken (token) ;\n  }\n  if (mCurrentChar.u32 () == '\\0') {\n    token.mTokenCode = 0 ;\n    enterToken (token) ;\n  }\n  return token.mTokenCode > 0 ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//   ROUTINES\n") ;
  UpEnumerator__5B_LexicalRoutineAST_5D_ enumerator_38996 (constinArgument_lexical_5F_routine_5F_list) ;
  while (enumerator_38996.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::proc_") ;
  str0.plusAssignOperation (enumerator_38996.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 925)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) {\n") ;
  str0.plusAssignOperation (extensionGetter_generateLexicalRuleCode (enumerator_38996.current (HERE), constinArgument_lexique_5F_identifier, constinArgument_lexique_5F_analysis_5F_context, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 926)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n}\n") ;
    enumerator_38996.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                         E N T E R    T O K E N\n//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::enterToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioToken) {\n  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = nullptr ;\n  macroMyNew (ptr, cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" ()) ;\n  ptr->mTokenCode = ioToken.mTokenCode ;\n  ptr->mStartLocation = mTokenStartLocation ;\n  ptr->mEndLocation = mTokenEndLocation ;\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_39980 (constinArgument_lexical_5F_attribute_5F_map) ;
  while (enumerator_39980.hasCurrentObject ()) {
  str0.appendCString ("  ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_39980.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 941)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ioToken.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_39980.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 941)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_39980.gotoNextObject () ;
  }
  str0.appendCString ("  enterTokenFromPointer (ptr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//               A T T R I B U T E   A C C E S S\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_40369 (constinArgument_lexical_5F_attribute_5F_map) ;
  while (enumerator_40369.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_40369.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 951)), inCompiler COMMA_HERE) ;
  str0.appendCString (" Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::attributeValue_") ;
  str0.plusAssignOperation (enumerator_40369.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 951)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) currentTokenPtr (HERE) ;\n") ;
  str0.appendCString ("  return ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_40369.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 953)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_40369.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//         A S S I G N    F R O M    A T T R I B U T E\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_41062 (constinArgument_lexical_5F_attribute_5F_map) ;
  while (enumerator_41062.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_Located") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_41062.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 961)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 961)), inCompiler COMMA_HERE) ;
  str0.appendCString (" Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::synthetizedAttribute_") ;
  str0.plusAssignOperation (enumerator_41062.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 961)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) currentTokenPtr (HERE) ;\n") ;
  str0.appendCString ("  macroValidSharedObject (ptr, cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;\n") ;
  str0.appendCString ("  GGS_") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_41062.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 965)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 965)), inCompiler COMMA_HERE) ;
  str0.appendCString (" value (ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_41062.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 965)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("  GGS_Located") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_41062.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 966)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 966)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result (value, currentLocation) ;\n") ;
  str0.appendCString ("  return result ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_41062.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                         I N T R O S P E C T I O N\n//--------------------------------------------------------------------------------------------------\n\n GGS__5B_String_5D_ Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::symbols (LOCATION_ARGS) {\n  GGS__5B_String_5D_ result = GGS__5B_String_5D_::init (THERE) ;\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_42473 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ()) ;
  while (enumerator_42473.hasCurrentObject ()) {
  str0.appendCString ("  result.plusPlusAssignOperation (GGS_String (") ;
  str0.plusAssignOperation (enumerator_42473.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 977)), inCompiler COMMA_HERE) ;
  str0.appendCString (") COMMA_HERE) ;\n") ;
    enumerator_42473.gotoNextObject () ;
  }
  str0.appendCString ("  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void getKeywordLists_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GenericUniqueArray <String> & ") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, constinArgument_lexical_5F_token_5F_list_5F_map.getter_count (SOURCE_FILE ("lexique-component.galgas4", 985)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("/* ioList */") ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  str0.appendCString ("ioList") ;
  }
  str0.appendCString (") {\n") ;
  UpEnumerator_LexicalExplicitTokenListMapMap enumerator_42955 (constinArgument_lexical_5F_token_5F_list_5F_map) ;
  while (enumerator_42955.hasCurrentObject ()) {
  str0.appendCString ("  ioList.appendObject (") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_component_5F_name.add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 989)).add_operation (enumerator_42955.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 989)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 989)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_42955.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void getKeywordsForIdentifier_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const String & ") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, constinArgument_lexical_5F_token_5F_list_5F_map.getter_count (SOURCE_FILE ("lexique-component.galgas4", 995)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("/* inIdentifier */") ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str0.appendCString ("inIdentifier") ;
  }
  str0.appendCString (",\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("bool & ") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, constinArgument_lexical_5F_token_5F_list_5F_map.getter_count (SOURCE_FILE ("lexique-component.galgas4", 996)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("/* ioFound */") ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  str0.appendCString ("ioFound") ;
  }
  str0.appendCString (",\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GenericUniqueArray <String> & ") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, constinArgument_lexical_5F_token_5F_list_5F_map.getter_count (SOURCE_FILE ("lexique-component.galgas4", 997)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("/* ioList */") ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("ioList") ;
  }
  str0.appendCString (") {\n") ;
  UpEnumerator_LexicalExplicitTokenListMapMap enumerator_43660 (constinArgument_lexical_5F_token_5F_list_5F_map) ;
  while (enumerator_43660.hasCurrentObject ()) {
  str0.appendCString ("  if (inIdentifier == ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_component_5F_name.add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1001)).add_operation (enumerator_43660.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1001)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1001)), inCompiler COMMA_HERE) ;
  str0.appendCString (") {\n") ;
  str0.appendCString ("    ioFound = true ;\n") ;
  UpEnumerator_SortedTokenArray enumerator_43851 (enumerator_43660.current_mTokenSortedList (HERE)) ;
  while (enumerator_43851.hasCurrentObject ()) {
  str0.appendCString ("    ioList.appendObject (") ;
  str0.plusAssignOperation (enumerator_43851.current (HERE).readProperty_mName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1004)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_43851.gotoNextObject () ;
  }
  str0.appendCString ("    ioList.sortArrayUsingCompareMethod() ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_43660.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic LexiqueIntrospection lexiqueIntrospection_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n__attribute__ ((used))\n__attribute__ ((unused)) (getKeywordLists_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (", getKeywordsForIdentifier_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n\n//--------------------------------------------------------------------------------------------------\n//   S T Y L E   I N D E X    F O R    T E R M I N A L\n//--------------------------------------------------------------------------------------------------\n\nuint32_t Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::styleIndexForTerminal (const int32_t inTerminalIndex) const {\n  static const uint32_t kTerminalSymbolStyles [") ;
  str0.plusAssignOperation (constinArgument_terminal_5F_list.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1022)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1022)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1022)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {0") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_44832 (constinArgument_terminal_5F_list) ;
  while (enumerator_44832.hasCurrentObject ()) {
  str0.appendCString (",\n    ") ;
  str0.plusAssignOperation (enumerator_44832.current (HERE).readProperty_mStyleIndex ().getter_string (SOURCE_FILE ("lexique-component.galgas4", 1024)), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_component_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_44832.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1024)), inCompiler COMMA_HERE) ;
  str0.appendCString (" */") ;
    enumerator_44832.gotoNextObject () ;
  }
  str0.appendCString ("\n  } ;\n  return (inTerminalIndex >= 0) \? kTerminalSymbolStyles [inTerminalIndex] : 0 ;\n}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function lexiqueSwiftUIImplementationZone2
//--------------------------------------------------------------------------------------------------

GGS_String function_lexiqueSwiftUIImplementationZone_32_ (const GGS_String & constinArgument_lexique_5F_class_5F_name,
                                                          const GGS_LexicalAttributeMap & constinArgument_lexical_5F_attribute_5F_map,
                                                          const GGS__5B_AbstractLexicalRuleAST_5D_ & constinArgument_lexical_5F_rule_5F_list,
                                                          const GGS__5B_LexicalRoutineAST_5D_ & constinArgument_lexical_5F_routine_5F_list,
                                                          const GGS_LexiqueAnalysisContext & constinArgument_lexique_5F_analysis_5F_context,
                                                          const GGS__5B_IndexingAST_5D_ & constinArgument_indexing_5F_list,
                                                          const GGS_U_33__32_ & constinArgument_lexical_5F_style_5F_count,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   LEXIQUE ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nimport SwiftUI\n\n//--------------------------------------------------------------------------------------------------\n\nclass ScannerFor_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" : AbstractScanner {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private let mDebug = false\n  private let mVerboseDebug = false\n  private var mTokenArray = [LexicalToken] ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final override func popUpDefinitionList () -> [[UInt16]] {\n    return gPopUpData_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final override func lineComment () -> String? {\n    return gLineComment_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func selectionRange (forProposedRange inProposedSelectionRange : NSRange,\n                                granularity inGranularity : NSSelectionGranularity,\n                                nsTextViewComputedRange inTextViewComputedRange : NSRange) -> NSRange {\n    var result = inTextViewComputedRange\n    switch inGranularity {\n    case .selectByCharacter :\n      ()\n    case .selectByWord :\n      var found = false\n      var idx = 0\n      while idx < self.mTokenArray.count, !found {\n        let token = self.mTokenArray [idx]\n        idx += 1\n        let tokenRange = token.range\n        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)\n           && (tokenRange.location <= inProposedSelectionRange.location)\n        if found, self.atomicSelectionFor (token: token.tokenCode) {\n          result = tokenRange\n        }\n      }\n    case .selectByParagraph :\n      var found = false\n      var idx = 0\n      while idx < self.mTokenArray.count, !found {\n        let token = self.mTokenArray [idx]\n        idx += 1\n        let tokenRange = token.range\n        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)\n           && (tokenRange.location <= inProposedSelectionRange.location)\n        if found {\n          result = tokenRange\n        }\n      }\n    @unknown default:\n      ()\n    }\n    return result\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   Scanner\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_48575 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_48575.hasCurrentObject ()) {
  str0.appendCString ("  private var mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_48575.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (extensionGetter_swiftTypeName (enumerator_48575.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1116)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (extensionGetter_swiftInitializationCode (enumerator_48575.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1116)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_48575.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func lexiqueIdentifier () -> String { \"") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func terminalVocabularyCount () -> Int {\n    return ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1126)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1126)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func styleIndexFor (token inTokenIndex : UInt16) -> UInt8 {\n    let kTerminalSymbolStyles : [UInt8] = [\n      0, // Default\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_49448 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ()) ;
  GGS_U_33__32_ index_49407 (uint32_t (0)) ;
  while (enumerator_49448.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_49448.current (HERE).readProperty_mStyleIndex ().getter_string (SOURCE_FILE ("lexique-component.galgas4", 1136)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (index_49407.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1136)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1136)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_49448.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1136)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_49448.gotoNextObject () ;
    index_49407.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1135)) ;
  }
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (constinArgument_lexical_5F_style_5F_count.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1138)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1138)), inCompiler COMMA_HERE) ;
  str0.appendCString (" // ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1138)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1138)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1138)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR\n    ]\n    return kTerminalSymbolStyles [Int (inTokenIndex)]\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func atomicSelectionFor (token inTokenIndex : UInt16) -> Bool {\n    let kTerminalAtomicSelection : [Bool] = [\n      false, // Default\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_50125 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ()) ;
  GGS_U_33__32_ index_50084 (uint32_t (0)) ;
  while (enumerator_50125.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_50125.current (HERE).readProperty_atomicSelection ().getter_string (SOURCE_FILE ("lexique-component.galgas4", 1150)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (index_50084.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1150)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1150)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_50125.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1150)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_50125.gotoNextObject () ;
    index_50084.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1149)) ;
  }
  str0.appendCString ("      false // ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1152)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1152)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1152)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR\n    ]\n    return kTerminalAtomicSelection [Int (inTokenIndex)]\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func indexingTitles () -> [String] {\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_indexing_5F_list.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1161)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("    return [\n") ;
    UpEnumerator__5B_IndexingAST_5D_ enumerator_50714 (constinArgument_indexing_5F_list) ;
    while (enumerator_50714.hasCurrentObject ()) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_50714.current (HERE).readProperty_mIndexComment ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1165)), inCompiler COMMA_HERE) ;
    str0.appendCString (" /* ") ;
    str0.plusAssignOperation (enumerator_50714.current (HERE).readProperty_mIndexName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" */") ;
      enumerator_50714.gotoNextObject () ;
      if (enumerator_50714.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n    ]\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("\n    return []\n") ;
  }
  str0.appendCString ("  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final var mLexicalStyleSnapShot = LexicalStyleSnapShot ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func performLexicalColoringAfterUserDefaultChange (textStorage inTextStorage : NSTextStorage) {\n    if self.mDebug { Swift.print (\"performLexicalColoringAfterUserDefaultChange\") }\n    let start = Date ()\n    if self.mLexicalStyleSnapShot.stylesDidChange () {\n      let nsString = inTextStorage.string as NSString\n      let fullRange = NSRange (location: 0, length: nsString.length)\n    //---- Apply default attributes\n      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate\n      inTextStorage.delegate = nil // NSTextStorageDelegate\n      inTextStorage.beginEditing ()\n      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont\n      inTextStorage.font = defaultFont\n      let ps = NSMutableParagraphStyle ()\n      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0\n      let defaultAttributes : [NSAttributedString.Key : Any] = [\n        .font: defaultFont,\n        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),\n        .paragraphStyle : ps\n      ]\n      inTextStorage.setAttributes (defaultAttributes, range: fullRange)\n    //--- Apply styles\n      for token in self.mTokenArray {\n        let idx = Int (self.styleIndexFor (token: token.tokenCode))\n        if idx > 0, idx < self.mLexicalStyleSnapShot.mAttributeArray.count, // §\n           let attributes = self.mLexicalStyleSnapShot.mAttributeArray [idx - 1] {\n          inTextStorage.addAttributes (attributes, range: token.range)\n        }\n      }\n      inTextStorage.endEditing ()\n      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate\n    }\n    if self.mDebug { Swift.print (\"  done: \\(Int (Date ().timeIntervalSince (start) * 1000.0)) ms\") }\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func performLexicalAnalysisAndColoring (textStorage inTextStorage : NSTextStorage,\n                                                   editedRange inEditedRange : NSRange,\n                                                   changeInLength inDelta : Int,\n                                                   popMenuItems ioPopupMenuItems : inout [IdentifiableAttributedString]) {\n    if self.mDebug { Swift.print (\"performLexicalAnalysisAndColoring \\(inEditedRange), delta \\(inDelta), \\(self.mTokenArray.count) tokens\") }\n    let nsString = inTextStorage.string as NSString\n  //---\n    var savedTokenCount = 0\n    var found = false\n    while savedTokenCount < self.mTokenArray.count, !found {\n      if self.mTokenArray [savedTokenCount].range.upperBound < inEditedRange.location {\n        savedTokenCount += 1\n      }else{\n        found = true\n      }\n    }\n    if self.mDebug { Swift.print (\"  savedTokenCount \\(savedTokenCount), currently \\(self.mTokenArray.count) tokens\") }\n  //--- Eliminate tokens beyond end of source string\n    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {\n      if self.mVerboseDebug { Swift.print (\"Remove last token \\(lastToken.range), beyond end\") }\n      _ = self.mTokenArray.removeLast ()\n    }\n    if self.mDebug { Swift.print (\"  Eliminate token beyond end: \\(self.mTokenArray.count) tokens\") }\n  //--- Translater les tokens suivants\n    var i = savedTokenCount + 1\n    while i < self.mTokenArray.count {\n      let token = self.mTokenArray [i]\n      let newToken = LexicalToken (\n        range: NSRange (location: token.range.location + inDelta, length: token.range.length),\n        tokenCode: token.tokenCode\n      )\n      self.mTokenArray [i] = newToken\n      i += 1\n    }\n  //--- Eliminate tokens beyond end of source string\n    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {\n      if self.mVerboseDebug { Swift.print (\"Remove last token \\(lastToken.range), beyond end\") }\n      _ = self.mTokenArray.removeLast ()\n    }\n    if self.mDebug { Swift.print (\"  Eliminate token beyond end, after delta correction: \\(self.mTokenArray.count) tokens\") }\n  //--- Perform lexical analysis\n    let start = Date ()\n    if savedTokenCount == 0 {\n      self.resetScannerLocation (withString: nsString)\n    }else{\n      self.resetScanner (\n        withString: nsString,\n        location: self.mTokenArray [savedTokenCount-1].range.upperBound\n      )\n    }\n    if self.mDebug { Swift.print (\"  Scanning start location: \\(self.currentLocation)\") }\n    var stop = false\n    var insertionIndex = savedTokenCount\n    while self.currentLocation < nsString.length, !stop {\n      let token : LexicalToken = self.parseLexicalTokenForLexicalColoring ()\n      if token.tokenCode > 0 { // For eliminating separators\n        if self.mVerboseDebug { Swift.print (\"  -> new token \\(token.range) '\\(nsString.substring (with: token.range))'\") }\n      //--- Eliminate previous tokens before new token location\n        if insertionIndex < self.mTokenArray.count,\n              self.mTokenArray [insertionIndex] == token,\n              token.range.location > inEditedRange.upperBound {\n          if self.mVerboseDebug { Swift.print (\"    stop at \\(insertionIndex)\") }\n          stop = true\n        }else{\n          while insertionIndex < self.mTokenArray.count,\n                self.mTokenArray [insertionIndex].range.lowerBound <= token.range.location {\n            if self.mVerboseDebug { Swift.print (\"    remove token \\(self.mTokenArray [insertionIndex].range) at \\(insertionIndex)\") }\n            self.mTokenArray.remove (at: insertionIndex)\n          }\n          if insertionIndex == self.mTokenArray.count {\n            if self.mVerboseDebug { Swift.print (\"    append token \\(token.range) at \\(insertionIndex)\") }\n            self.mTokenArray.append (token)\n            insertionIndex += 1\n          }else{\n            if self.mVerboseDebug {  Swift.print (\"    insert token \\(token.range) at \\(insertionIndex)\") }\n            self.mTokenArray.insert (token, at: insertionIndex)\n            insertionIndex += 1\n          }\n        }\n      }\n    }\n    if self.mDebug { Swift.print (\"  Lexical analysis time: \\(Int (Date ().timeIntervalSince (start) * 1000.0)) ms\") }\n  //---- Apply default attributes\n    let modificationStart = min (inEditedRange.location, (savedTokenCount == 0)\n      ? 0\n      : self.mTokenArray [savedTokenCount - 1].range.upperBound)\n    let modificationEnd = max (inEditedRange.upperBound, (insertionIndex == self.mTokenArray.count)\n       ? nsString.length\n       : self.mTokenArray [insertionIndex].range.upperBound\n    )\n    if self.mDebug { Swift.print (\"  Attributes will change from char index \\(modificationStart) to \\(modificationEnd)\") }\n    let start2 = Date ()\n    if modificationStart < modificationEnd {\n      let modifiedRange = NSRange (location: modificationStart, length: modificationEnd - modificationStart)\n      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate\n      inTextStorage.delegate = nil // NSTextStorageDelegate\n      inTextStorage.beginEditing ()\n      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont\n      let ps = NSMutableParagraphStyle ()\n      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0\n      let defaultAttributes : [NSAttributedString.Key : Any] = [\n        .font: defaultFont,\n        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),\n        .paragraphStyle : ps\n      ]\n      if self.mVerboseDebug { Swift.print (\"Apply default attributes \\(modifiedRange)\") }\n      inTextStorage.setAttributes (defaultAttributes, range: modifiedRange)\n    //--- Apply styles\n      var idx = 0\n      stop = false\n      while idx < self.mTokenArray.count, !stop { // Apply token styles\n        let token = self.mTokenArray [idx]\n        idx += 1\n        if token.range.lowerBound >= modifiedRange.upperBound {\n          stop = true\n        }else if token.range.upperBound > modifiedRange.lowerBound {\n          let styleIndex = Int (self.styleIndexFor (token: token.tokenCode))\n          if styleIndex > 0, styleIndex < self.mLexicalStyleSnapShot.mAttributeArray.count, // §\n             let attributes = self.mLexicalStyleSnapShot.mAttributeArray [styleIndex - 1] {\n            inTextStorage.addAttributes (attributes, range: token.range)\n          }\n        }\n      }\n      inTextStorage.endEditing ()\n      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate\n    }\n    if self.mDebug { Swift.print (\"  Adding attributes: \\(Int (Date ().timeIntervalSince (start2) * 1000.0)) ms\") }\n    ioPopupMenuItems = self.updateEntryPopUpButtons (self.mTokenArray)\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   Lexical analysis\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func parseLexicalTokenForLexicalColoring () -> LexicalToken {\n    var loop = true\n    var scanningOk = true\n") ;
  UpEnumerator_LexicalAttributeMap enumerator_60082 (constinArgument_lexical_5F_attribute_5F_map) ;
  while (enumerator_60082.hasCurrentObject ()) {
  str0.appendCString ("    self.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_60082.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (extensionGetter_swiftInitializationCode (enumerator_60082.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1355)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_60082.gotoNextObject () ;
  }
  str0.appendCString ("    var tokenCode : UInt16 = 0\n    let startLocation = self.currentLocation\n") ;
  if (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1360)).isValid ()) {
    str0.incIndentation (int32_t (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1360)).u32 ())) ;
  }
  UpEnumerator__5B_AbstractLexicalRuleAST_5D_ enumerator_60344 (constinArgument_lexical_5F_rule_5F_list) ;
  while (enumerator_60344.hasCurrentObject ()) {
  str0.plusAssignOperation (callExtensionGetter_generateSwiftCocoaCode ((const cPtr_AbstractLexicalRuleAST *) enumerator_60344.current (HERE).ptr (), constinArgument_lexique_5F_class_5F_name, constinArgument_lexique_5F_analysis_5F_context, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1362)), inCompiler COMMA_HERE) ;
    enumerator_60344.gotoNextObject () ;
  }
  if (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1360)).isValid ()) {
    str0.incIndentation (- int32_t (GGS_BigInt::bigintFromU64 (4UL).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1360)).u32 ())) ;
  }
  str0.appendCString ("if self.testForInputChar (0) { // End of source text ?\n      tokenCode = ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_ ; // Empty string code\n    }else{ // Unknown input character\n       self.advance () // ... go throught unknown character §\n    }\n    return LexicalToken (\n      range: NSRange (location: startLocation, length: self.currentLocation - startLocation),\n      tokenCode: tokenCode\n    )\n  }\n") ;
  UpEnumerator__5B_LexicalRoutineAST_5D_ enumerator_60873 (constinArgument_lexical_5F_routine_5F_list) ;
  while (enumerator_60873.hasCurrentObject ()) {
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   ROUTINE ") ;
  str0.plusAssignOperation (enumerator_60873.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1378)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func routine_") ;
  str0.plusAssignOperation (enumerator_60873.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1381)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (_ scanningOk : inout Bool) {\n") ;
  str0.plusAssignOperation (extensionGetter_generateSwiftCocoaCode (enumerator_60873.current (HERE), constinArgument_lexique_5F_class_5F_name, constinArgument_lexique_5F_analysis_5F_context, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1382)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n") ;
    enumerator_60873.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n") ;
  UpEnumerator_LexicalExplicitTokenListMapMap enumerator_61547 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mLexicalTokenListMap ()) ;
  while (enumerator_61547.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_61547.current_mShouldBeGenerated (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//             Key words table '") ;
    str0.plusAssignOperation (enumerator_61547.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString ("'\n//--------------------------------------------------------------------------------------------------\n\nfileprivate let kDictionary_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1395)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_61547.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" : [String : UInt16] = [\n") ;
    UpEnumerator_SortedTokenArray enumerator_62088 (enumerator_61547.current_mTokenSortedList (HERE)) ;
    while (enumerator_62088.hasCurrentObject ()) {
    str0.appendCString ("  ") ;
    str0.plusAssignOperation (enumerator_62088.current (HERE).readProperty_mName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1397)), inCompiler COMMA_HERE) ;
    str0.appendCString (" : ") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
    str0.appendCString ("_1_") ;
    str0.plusAssignOperation (enumerator_62088.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1397)), inCompiler COMMA_HERE) ;
      enumerator_62088.gotoNextObject () ;
      if (enumerator_62088.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n]\n\n") ;
    str0.appendCString ("fileprivate func search_into_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1400)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_61547.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" (_ inSearchedString : String) -> UInt16 {\n") ;
    str0.appendCString ("  return kDictionary_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1401)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_61547.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" [inSearchedString, default: ") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
    str0.appendCString ("_1_]\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_61547.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n//         T E R M I N A L    S Y M B O L    E N U M E R A T I O N\n//--------------------------------------------------------------------------------------------------\n\nlet ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_ : UInt16 = 0\n") ;
  UpEnumerator__5B_TerminalAST_5D_ enumerator_63032 (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ()) ;
  GGS_U_33__32_ index_62991 (uint32_t (0)) ;
  while (enumerator_63032.hasCurrentObject ()) {
  str0.appendCString ("let ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_63032.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1414)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : UInt16 = ") ;
  str0.plusAssignOperation (index_62991.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1414)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1414)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_63032.gotoNextObject () ;
    index_62991.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1413)) ;
  }
  str0.appendCString ("let ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR : UInt16 = ") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_analysis_5F_context.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1416)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1416)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1416)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function gSwiftLexicalStyleFileName
//
//--------------------------------------------------------------------------------------------------

static GGS_String onceFunction_gSwiftLexicalStyleFileName (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("LexicalStyles.swift") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gSwiftLexicalStyleFileName = false ;
static GGS_String gOnceFunctionResult_gSwiftLexicalStyleFileName ;

//--------------------------------------------------------------------------------------------------

GGS_String function_gSwiftLexicalStyleFileName (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gSwiftLexicalStyleFileName) {
    gOnceFunctionResult_gSwiftLexicalStyleFileName = onceFunction_gSwiftLexicalStyleFileName (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gSwiftLexicalStyleFileName = true ;
  }
  return gOnceFunctionResult_gSwiftLexicalStyleFileName ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gSwiftLexicalStyleFileName (void) {
  gOnceFunctionResult_gSwiftLexicalStyleFileName.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gSwiftLexicalStyleFileName (nullptr,
                                                                      releaseOnceFunctionResult_gSwiftLexicalStyleFileName) ;

//--------------------------------------------------------------------------------------------------
//   Routine updateGalgasTargets?absoluteBuildDir?buildDirName?????appProductFileList?swiftAppProductFileList???&
//--------------------------------------------------------------------------------------------------

void routine_updateGalgasTargets_3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F_appProductFileList_3F_swiftAppProductFileList_3F__3F__3F__26_ (const GGS_String constinArgument_inAbsoluteBuildDirectory,
                                                                                                                                                       const GGS_String constinArgument_inBuildDirectoryName,
                                                                                                                                                       const GGS_String constinArgument_inProjectSourceFilePath,
                                                                                                                                                       const GGS_ProjectSettings constinArgument_inProjectSettings,
                                                                                                                                                       const GGS__5B_String_5D_ constinArgument_inToolCppFileList,
                                                                                                                                                       const GGS__5B_String_5D_ constinArgument_inToolHeaderFileList,
                                                                                                                                                       const GGS__5B_String_5D_ constinArgument_inAppProductFileList,
                                                                                                                                                       const GGS__5B_String_5D_ constinArgument_inSwiftAppProductFileList,
                                                                                                                                                       const GGS__5B_String_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                                                                       const GGS_String constinArgument_inHandCodedSourceDirectory,
                                                                                                                                                       const GGS_StringSet constinArgument_inHandledExtensionSet,
                                                                                                                                                       GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                                                                                                       Compiler * inCompiler
                                                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_versionString_2390 = constinArgument_inProjectSettings.readProperty_majorVersion ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)).add_operation (constinArgument_inProjectSettings.readProperty_minorVersion ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 44)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 44)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 44)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 44)).add_operation (constinArgument_inProjectSettings.readProperty_revision ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 45)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 45)) ;
  ioArgument_ioAllProductFileSet.plusAssignOperation(GGS_StringSet::init_21_array (constinArgument_inSwiftAppProductFileList COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 46)) ;
  GGS_String var_projectDirectory_2615 = constinArgument_inProjectSourceFilePath.getter_deletingLastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 47)) ;
  GGS_String var_s_31__2718 = function_project_5F_header (var_versionString_2390, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 49)) ;
  GGS_Bool joker_2857 ; // Joker input parameter
  var_s_31__2718.method_writeToFileWhenDifferentContents (constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/output/project_header.h"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 51)), joker_2857, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 50)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("project_header.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 54)) ;
  GGS_LocatedString var_macCodeSign_2988 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_macAppCodeSign ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_macCodeSign_2988 = constinArgument_inProjectSettings.readProperty_macAppCodeSign () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_macCodeSign_2988 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasTargetGeneration.galgas4", 60)) ;
  }
  GGS_String var_macosx_5F_deployment_5F_target_3248 = GGS_String ("27.0") ;
  GGS_String var_libpmPath_3360 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_libpmCustomPath ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_libpmPath_3360 = constinArgument_inProjectSettings.readProperty_libpmCustomPath ().readProperty_string () ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    {
    routine_updateLIBPMatPath_3F_ (constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)) ;
    }
    var_libpmPath_3360 = GGS_String ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 70)).add_operation (GGS_String ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 70)) ;
  }
  GGS_XcodeProject var_xcodeProject_3660 = GGS_XcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 73)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_macSwiftApp (SOURCE_FILE ("galgasTargetGeneration.galgas4", 74)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 74)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_xcodeProject_3660 = GGS_XcodeProject::class_func_swiftApp (SOURCE_FILE ("galgasTargetGeneration.galgas4", 75)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_Bool test_4 = GGS_Bool (ComparisonKind::notEqual, var_macCodeSign_2988.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
    if (GalgasBool::boolTrue == test_4.boolEnum ()) {
      test_4 = GGS_Bool (ComparisonKind::equal, var_xcodeProject_3660.objectCompare (GGS_XcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 78)))) ;
    }
    test_3 = test_4.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (var_macCodeSign_2988.readProperty_location (), GGS_String ("the macCodeSign property implies the definition of an OS X target system: \"%MacSwiftApp\""), fixItArray5  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 79)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::notEqual, var_xcodeProject_3660.objectCompare (GGS_XcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 83)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::equal, constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticWarning (constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_location (), GGS_String ("For a MacOS target, the \"#macAppBundleBaseName\" feature should be set; for example: '%applicationBundleBase : \"fr.what\" ;'"), fixItArray7  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 84)) ;
      }
    }
  }
  GGS_String var_inTargetName_4340 = constinArgument_inProjectSettings.readProperty_productName () ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileMacOS (SOURCE_FILE ("galgasTargetGeneration.galgas4", 88)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 88)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      {
      routine_generateMakefileMacTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 89)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileUnix (SOURCE_FILE ("galgasTargetGeneration.galgas4", 91)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 91)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      {
      routine_generateMakefileUnixTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 92)) ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileX_38__36_Linux_33__32_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 94)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 94)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      {
      routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 95)) ;
      }
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileX_38__36_Linux_36__34_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 97)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 97)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      {
      routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 98)) ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileARM_36__34_LinuxOnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 100)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 100)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      {
      routine_generateArm_36__34_LinuxMakefileTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 101)) ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_makefileWin_33__32_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 103)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 103)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      {
      routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 104)) ;
      }
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_codeblocksWindows (SOURCE_FILE ("galgasTargetGeneration.galgas4", 106)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 106)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      {
      routine_generateGalgasCodeBlocksWindowsTarget_3F__3F_buildDirName_3F__3F__3F_libpmPath_3F__3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, constinArgument_inToolCppFileList, var_libpmPath_3360, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 107)) ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_codeblocksLinux_33__32_ (SOURCE_FILE ("galgasTargetGeneration.galgas4", 117)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 117)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      {
      routine_generateGalgasCodeBlocksLinuxI_36__38__36_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, constinArgument_inToolCppFileList, var_libpmPath_3360, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 118)) ;
      }
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_ProjectTargets::class_func_codeblocksLinux_36__34_ (SOURCE_FILE ("galgasTargetGeneration.galgas4", 128)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 128)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      {
      routine_generateGalgasCodeBlocksLinuxX_38__36__5F__36__34_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (var_projectDirectory_2615, constinArgument_inBuildDirectoryName, var_inTargetName_4340, constinArgument_inToolCppFileList, var_libpmPath_3360, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 129)) ;
      }
    }
  }
  GGS__5B_String_5D_ var_handCodedSourceToolFileList_6489 = GGS__5B_String_5D_::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_6549 (constinArgument_inHandCodedSourceToolFileList) ;
  while (enumerator_6549.hasCurrentObject ()) {
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = GGS_Bool (ComparisonKind::notEqual, enumerator_6549.current (HERE).getter_pathExtension (SOURCE_FILE ("galgasTargetGeneration.galgas4", 142)).objectCompare (GGS_String ("h"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        var_handCodedSourceToolFileList_6489.plusPlusAssignOperation (enumerator_6549.current (HERE).getter_lastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 143))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 143)) ;
      }
    }
    enumerator_6549.gotoNextObject () ;
  }
  GGS_StringSet var_handCodedSourceDirectorySet_6703 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_6766 (constinArgument_inHandCodedSourceToolFileList) ;
  while (enumerator_6766.hasCurrentObject ()) {
    GGS_String var_subDir_6807 = enumerator_6766.current (HERE).getter_deletingLastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 148)) ;
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_Bool (ComparisonKind::equal, var_subDir_6807.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_handCodedSourceDirectorySet_6703.plusPlusAssignOperation (GGS_String ("../sources/tool-sources")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 150)) ;
      }
    }
    if (GalgasBool::boolFalse == test_18) {
      var_handCodedSourceDirectorySet_6703.plusPlusAssignOperation (GGS_String ("../sources/tool-sources/").add_operation (var_subDir_6807, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 152))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 152)) ;
    }
    enumerator_6766.gotoNextObject () ;
  }
  GGS__5B_String_5D_ temp_19 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 159)) ;
  GGS_String var_jsonFileListContents_7045 = function_json_5F_file_5F_list (var_handCodedSourceDirectorySet_6703, var_handCodedSourceToolFileList_6489, constinArgument_inToolCppFileList, temp_19, var_libpmPath_3360, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 155)) ;
  GGS_String var_jsonFileListPath_7232 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/output/file-list.json"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 163)) ;
  GGS_Bool joker_7378 ; // Joker input parameter
  var_jsonFileListContents_7045.method_writeToFileWhenDifferentContents (var_jsonFileListPath_7232, joker_7378, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 164)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("file-list.json")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 165)) ;
  GGS_SortedLexicalStyleArray var_sortedLexicalStyleArray_7472 = GGS_SortedLexicalStyleArray::init (HERE) ;
  UpEnumerator_LexicalStyleMap enumerator_7550 (constinArgument_inProjectSettings.readProperty_lexicalStyleMap ()) ;
  while (enumerator_7550.hasCurrentObject ()) {
    var_sortedLexicalStyleArray_7472.plusPlusAssignOperation (GGS_SortedLexicalStyle::init_21__21__21_ (enumerator_7550.current_lkey (HERE).readProperty_string (), enumerator_7550.current_mComment (HERE).readProperty_string (), enumerator_7550.current_mStyleIndex (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 169)) ;
    enumerator_7550.gotoNextObject () ;
  }
  GGS_String var_contents_7679 = function_swiftUILexicalStyles (var_sortedLexicalStyleArray_7472, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 171)) ;
  GGS_String var_filePath_7743 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/output/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 172)).add_operation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 172)) ;
  GGS_Bool joker_7876 ; // Joker input parameter
  var_contents_7679.method_writeToFileWhenDifferentContents (var_filePath_7743, joker_7876, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 173)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 174)) ;
  switch (var_xcodeProject_3660.enumValue ()) {
  case GGS_XcodeProject::Enumeration::invalid:
    break ;
  case GGS_XcodeProject::Enumeration::enum_none:
    break ;
  case GGS_XcodeProject::Enumeration::enum_swiftApp:
    {
      GGS_String var_dir_8040 = var_projectDirectory_2615.add_operation (GGS_String ("/xcode-project"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 179)) ;
      var_dir_8040.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 180)) ;
      GGS_String var_applicationBundleBase_8134 ;
      GalgasBool test_20 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_20) {
        test_20 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          var_applicationBundleBase_8134 = constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string () ;
        }
      }
      if (GalgasBool::boolFalse == test_20) {
        var_applicationBundleBase_8134 = GGS_String ("unknown.unknown") ;
      }
      GGS_String var_infoplistcontents_8378 = function_makefile_5F_info_5F_plist (var_inTargetName_4340, var_applicationBundleBase_8134, var_versionString_2390, constinArgument_inHandledExtensionSet, var_macosx_5F_deployment_5F_target_3248, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 188)) ;
      GGS_Bool joker_8632 ; // Joker input parameter
      var_infoplistcontents_8378.method_writeToFileWhenDifferentContents (var_dir_8040.add_operation (GGS_String ("/Info.plist"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 195)), joker_8632, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 195)) ;
      GalgasBool test_21 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_21) {
        test_21 = var_dir_8040.add_operation (GGS_String ("/build.command"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 197)).getter_fileExists (SOURCE_FILE ("galgasTargetGeneration.galgas4", 197)).operator_not (SOURCE_FILE ("galgasTargetGeneration.galgas4", 197)).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          GGS_String var_s_8720 = GGS_String ("#!/bin/sh\ncd `dirname $0` && xcodebuild -alltargets -configuration Default") ;
          var_s_8720.method_writeToExecutableFile (var_dir_8040.add_operation (GGS_String ("/build.command"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 202)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 202)) ;
        }
      }
      GGS_String var_d_8896 = var_dir_8040.add_operation (GGS_String ("/Base.lproj"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 205)) ;
      var_d_8896.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 205)) ;
      GGS_String var_infoplist_5F_strings_5F_path_8949 = var_dir_8040.add_operation (GGS_String ("/Base.lproj/InfoPlist.strings"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 206)) ;
      GGS_String var_s_32__9020 = GGS_String ("/* Localized versions of Info.plist keys */\n") ;
      GGS_Bool joker_9138 ; // Joker input parameter
      var_s_32__9020.method_writeToFileWhenDifferentContents (var_infoplist_5F_strings_5F_path_8949, joker_9138, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 208)) ;
      GGS_String var_credits_5F_rtf_5F_path_9150 = var_dir_8040.add_operation (GGS_String ("/Base.lproj/Credits.rtf"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 209)) ;
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        test_22 = var_credits_5F_rtf_5F_path_9150.getter_fileExists (SOURCE_FILE ("galgasTargetGeneration.galgas4", 210)).operator_not (SOURCE_FILE ("galgasTargetGeneration.galgas4", 210)).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          GGS_String var_s_9255 = GGS_String ("{\\rtf1\\mac\\ansicpg10000\\cocoartf824\\cocoasubrtf380\n{\\fonttbl\\f0\\fswiss\\fcharset77 Helvetica-Bold;}\n{\\colortbl;\\red255\\green255\\blue255;}\n\\vieww9000\\viewh8400\\viewkind0\n\\pard\\tx560\\tx1120\\tx1680\\tx2240\\tx2800\\tx3360\\tx3920\\tx4480\\tx5040\\tx5600\\tx6160\\tx6720\\ql\\qnatural\n\\f0\\b\\fs24 \\cf0 GALGAS Cocoa Project\\\n}") ;
          var_s_9255.method_writeToFile (var_credits_5F_rtf_5F_path_9150, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 220)) ;
        }
      }
      GGS_String var_userResourceDir_9774 = var_projectDirectory_2615.add_operation (GGS_String ("/xcode-project/userResources"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 223)) ;
      var_userResourceDir_9774.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 224)) ;
      GGS__5B_String_5D_ temp_23 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 225)) ;
      temp_23.plusPlusAssignOperation (GGS_String ("icns")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 225)) ;
      GGS__5B_String_5D_ var_resourceFiles_9887 = var_userResourceDir_9774.getter_regularFilesWithExtensions (GGS_Bool (false), temp_23 COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 225)) ;
      GGS_String var_newIntermediateFilePath_10004 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/output/file-list-for-xcode-project.txt"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 227)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("file-list-for-xcode-project.txt")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 228)) ;
      GGS_XcodeProjectDescriptor var_xcodeProject_10254 = GGS_XcodeProjectDescriptor::init (inCompiler COMMA_HERE) ;
      var_xcodeProject_10254.mProperty_mApplicationBundleName = var_applicationBundleBase_8134 ;
      var_xcodeProject_10254.mProperty_mProjectName = var_inTargetName_4340 ;
      GGS_String var_headerSearchPaths_10412 = GGS_String ("HEADER_SEARCH_PATHS = (\"../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 233)).add_operation (GGS_String ("/output\", \"../"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 234)).add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 234)).add_operation (GGS_String ("/libpm\", \"../"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 234)).add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 235)).add_operation (GGS_String ("/user-headers\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 236)) ;
      var_headerSearchPaths_10412.plusAssignOperation(GGS_String (", \"").add_operation (constinArgument_inHandCodedSourceDirectory, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 237)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 237)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 237)) ;
      var_headerSearchPaths_10412.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 238)) ;
      GGS__5B_String_5D_ temp_24 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 314)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("ALWAYS_SEARCH_USER_PATHS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 241)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_CXX_LANGUAGE_STANDARD = \"c++17\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 242)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_ENABLE_OBJC_ARC = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 243)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_BLOCK_CAPTURE_AUTORELEASING = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 244)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_COMMA = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 245)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_DEPRECATED_OBJC_IMPLEMENTATIONS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 246)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_EMPTY_BODY = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 247)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_INFINITE_RECURSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 248)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_OBJC_IMPLICIT_RETAIN_SELF = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 249)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_QUOTED_INCLUDE_IN_FRAMEWORK_HEADER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 250)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_RANGE_LOOP_ANALYSIS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 251)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_STRICT_PROTOTYPES = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 252)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_SUSPICIOUS_IMPLICIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 253)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_SUSPICIOUS_MOVE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 254)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_UNREACHABLE_CODE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 255)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN__DUPLICATE_METHOD_MATCH = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 256)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_GENERATE_DEBUGGING_SYMBOLS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 257)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_NO_COMMON_BLOCKS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 258)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("ENABLE_STRICT_OBJC_MSGSEND = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 259)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_PRECOMPILE_PREFIX_HEADER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 260)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_THREADSAFE_STATICS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 261)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_TREAT_IMPLICIT_FUNCTION_DECLARATIONS_AS_ERRORS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 262)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_TREAT_WARNINGS_AS_ERRORS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 263)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_64_TO_32_BIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 264)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_ABOUT_DEPRECATED_FUNCTIONS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 265)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_ABOUT_INVALID_OFFSETOF_MACRO = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 266)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_WARN_SUSPICIOUS_IMPLICIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 267)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_ABOUT_MISSING_NEWLINE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 268)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_ABOUT_MISSING_PROTOTYPES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 269)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_ABOUT_RETURN_TYPE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 270)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_CHECK_SWITCH_STATEMENTS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 271)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_FOUR_CHARACTER_CONSTANTS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 272)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_HIDDEN_VIRTUAL_FUNCTIONS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 273)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_INHIBIT_ALL_WARNINGS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 274)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_INITIALIZER_NOT_FULLY_BRACKETED = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 275)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_MISSING_PARENTHESES = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 276)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_NON_VIRTUAL_DESTRUCTOR = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 277)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_PEDANTIC = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 278)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_SHADOW = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 279)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_SIGN_COMPARE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 280)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_TYPECHECK_CALLS_TO_PRINTF = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 281)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNDECLARED_SELECTOR = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 282)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNINITIALIZED_AUTOS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 283)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNKNOWN_PRAGMAS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 284)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_FUNCTION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 285)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_LABEL = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 286)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_VALUE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 287)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_VARIABLE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 288)) ;
      temp_24.plusPlusAssignOperation (var_headerSearchPaths_10412  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 289)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SDKROOT = macosx")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 290)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("COPY_PHASE_STRIP = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 291)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("CLANG_ENABLE_OBJC_ARC = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 292)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_DISABLE_SAFETY_CHECKS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 293)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_ENABLE_BARE_SLASH_REGEX = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 294)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_ENABLE_EMIT_CONST_VALUES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 295)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_ENFORCE_EXCLUSIVE_ACCESS = off")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 296)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_INSTALL_MODULE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 297)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_INSTALL_OBJC_HEADER = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 298)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_PRECOMPILE_BRIDGING_HEADER = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 299)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_REFLECTION_METADATA_LEVEL = all")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 300)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_STRICT_CONCURRENCY = complete")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 301)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_TREAT_WARNINGS_AS_ERRORS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 302)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_CONCISE_MAGIC_FILE = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 303)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_DEPRECATE_APPLICATION_MAIN = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 304)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_DISABLE_OUTWARD_ACTOR_ISOLATION = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 305)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_EXISTENTIAL_ANY = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 306)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_FORWARD_TRAILING_CLOSURES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 307)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_GLOBAL_CONCURRENCY = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 308)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_IMPLICIT_OPEN_EXISTENTIALS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 309)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_IMPORT_OBJC_FORWARD_DECLS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 310)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_INFER_SENDABLE_FROM_CAPTURES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 311)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_ISOLATED_DEFAULT_VALUES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 312)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_UPCOMING_FEATURE_REGION_BASED_ISOLATION = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 313)) ;
      temp_24.plusPlusAssignOperation (GGS_String ("SWIFT_VERSION = 6.0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 314)) ;
      GGS__5B_String_5D_ var_xcodeSettingList_10752 = temp_24 ;
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        test_25 = GGS_Bool (ComparisonKind::notEqual, var_macosx_5F_deployment_5F_target_3248.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          var_xcodeSettingList_10752.plusPlusAssignOperation (GGS_String ("MACOSX_DEPLOYMENT_TARGET = \"").add_operation (var_macosx_5F_deployment_5F_target_3248, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 317)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 317))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 317)) ;
        }
      }
      {
      extensionSetter_addSettingsToDefaultConfiguration (var_xcodeProject_10254, var_xcodeSettingList_10752, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 319)) ;
      }
      GGS__5B_String_5D_ var_buildCFileRefListForTool_14482 = GGS__5B_String_5D_::init (HERE) ;
      GGS__5B_String_5D_ var_buildCppFileRefListForTool_14532 = GGS__5B_String_5D_::init (HERE) ;
      GGS__5B_String_5D_ var_swift_5F_FileRefList_14584 = GGS__5B_String_5D_::init (HERE) ;
      GGS__5B_String_5D_ var_frameworksFileRefList_14627 = GGS__5B_String_5D_::init (HERE) ;
      GGS__5B_String_5D_ var_resourceFileBuildRefs_14674 = GGS__5B_String_5D_::init (HERE) ;
      GalgasBool test_26 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_26) {
        test_26 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inHandCodedSourceToolFileList.getter_count (SOURCE_FILE ("galgasTargetGeneration.galgas4", 327)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_26) {
          GGS_String var_groupRef_15280 ;
          {
          extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Hand Coded Sources (Tool)"), GGS_String ("../sources/tool-sources/"), GGS_StringSet::init_21_array (constinArgument_inHandCodedSourceToolFileList COMMA_HERE), var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_15280, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 328)) ;
          }
          {
          extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_groupRef_15280, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 339)) ;
          }
        }
      }
      GGS__5B_String_5D_ var_outputGroupFileList_15417 = constinArgument_inToolCppFileList.add_operation (constinArgument_inToolHeaderFileList, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 342)).add_operation (constinArgument_inAppProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 342)) ;
      GGS__5B_String_5D_ temp_27 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 343)) ;
      temp_27.plusPlusAssignOperation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 343)) ;
      var_outputGroupFileList_15417.plusAssignOperation(constinArgument_inSwiftAppProductFileList.add_operation (temp_27, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 343)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 343)) ;
      GGS_String var_groupRef_16034 ;
      {
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Generated by GALGAS"), GGS_String ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 346)).add_operation (GGS_String ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 346)), GGS_StringSet::init_21_array (var_outputGroupFileList_15417 COMMA_HERE), var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 344)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 355)) ;
      }
      GGS__5B_String_5D_ var_libpmReferenceGroupList_16119 = GGS__5B_String_5D_::init (HERE) ;
      {
      GGS_StringSet temp_28 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 370)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelationConfiguration.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 362)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelationConfiguration.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 363)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 364)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 365)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelationSingleType.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 366)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagramRelationSingleType.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 367)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagram-node.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 368)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagram.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 369)) ;
      temp_28.plusPlusAssignOperation (GGS_String ("BinaryDecisionDiagram.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 370)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Binary Decision Diagrams"), GGS_String ("bdd"), temp_28, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 358)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 379)) ;
      {
      GGS_StringSet temp_29 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 421)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-add.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 385)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-bit.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 386)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-chunk-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 387)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-constructors.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 388)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-conversions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 389)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-divide.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 390)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-logic-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 391)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-multiply.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 392)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 393)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-shifts.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 394)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-subtract.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 395)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 396)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 397)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigSigned.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 398)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-add.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 399)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-bit.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 400)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-chunk-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 401)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-constructors.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 402)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-conversions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 403)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-divide-naive.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 404)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-divide.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 405)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-logic-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 406)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-multiply.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 407)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 408)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-shifts.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 409)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-subtract.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 410)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 411)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("BigUnsigned.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 412)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("ChunkSelectSize.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 413)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("ChunkSharedArray.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 414)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("ChunkSharedArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 415)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("UInt128.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 416)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("UInt128.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 417)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("chunk-U16.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 418)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("chunk-U32.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 419)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("chunk-U64.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 420)) ;
      temp_29.plusPlusAssignOperation (GGS_String ("chunk-U8.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 421)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Big Integers"), GGS_String ("big-integers"), temp_29, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 381)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 430)) ;
      {
      GGS_StringSet temp_30 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 474)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("AbstractScanner.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 436)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("AllocationDebugView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 437)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("Application.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 438)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ASCII.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 439)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("Color+RawRepresentable.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 440)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("CommandLineOption.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 441)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("common-command-line-options.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 442)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("CompilationIssue.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 443)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("CompileLogView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 444)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("CustomFont.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 445)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("CustomFontPicker.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 446)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("FocusedValues+extension.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 447)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("IdentifiableAttributedString.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 448)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("IndexingOperation.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 449)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("LexicalToken.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 450)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("Notification+names.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 451)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectCompiler.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 452)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectDocument.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 453)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectDocumentView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 454)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectDocumentView+compile.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 455)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectDocumentView+populateContextualMenu.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 456)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectDocumentView+search.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 457)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ProjectWindowManagerView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 458)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("RootDirectoryNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 459)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("ScrollSourceToLineNotification.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 460)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SearchResultItem.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 461)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SearchResultItemView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 462)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SearchResultNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 463)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SearchResultNodeView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 464)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SharedTextModel.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 465)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SourceFileNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 466)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SourceFileNodeID.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 467)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("SourceFileNodeView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 468)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("String+LineAndColumn.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 469)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("String+LineRangeForLineNumber.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 470)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("String+LineStartAndEndLocations.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 471)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("TextSyntaxColoringView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 472)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("UInt64+displayString.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 473)) ;
      temp_30.plusPlusAssignOperation (GGS_String ("UserInterfaceSetting.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 474)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Swift App"), GGS_String ("swiftui-app"), temp_30, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 432)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 483)) ;
      {
      GGS_StringSet temp_31 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 491)) ;
      temp_31.plusPlusAssignOperation (GGS_String ("GenericArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 489)) ;
      temp_31.plusPlusAssignOperation (GGS_String ("GenericUniqueArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 490)) ;
      temp_31.plusPlusAssignOperation (GGS_String ("GenericUniqueMatrix.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 491)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Generic Arraies"), GGS_String ("generic-arraies"), temp_31, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 485)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 500)) ;
      {
      GGS_StringSet temp_32 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 517)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("F_mainForLIBPM.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 506)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("F_mainForLIBPM.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 507)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("analyzeCommandLineOptions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 508)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("analyzeCommandLineOptions.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 509)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("AbstractCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 510)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("AbstractCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 511)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("BoolCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 512)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("BoolCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 513)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("UIntCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 514)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("UIntCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 515)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("StringCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 516)) ;
      temp_32.plusPlusAssignOperation (GGS_String ("StringCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 517)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Command line Interface"), GGS_String ("command_line_interface"), temp_32, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 502)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 526)) ;
      {
      GGS_StringSet temp_33 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 541)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("FileManager.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 532)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("FileManager.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 533)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("AbstractFileHandle.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 534)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("AbstractFileHandle.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 535)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("BinaryFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 536)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("BinaryFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 537)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("TextFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 538)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("TextFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 539)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("HTMLFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 540)) ;
      temp_33.plusPlusAssignOperation (GGS_String ("HTMLFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 541)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("File"), GGS_String ("files"), temp_33, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 528)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 550)) ;
      {
      GGS_StringSet temp_34 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 612)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("AC_GALGAS_reference_class.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 556)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("AC_GALGAS_reference_class.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 557)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("AbstractStrongPtrClass.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 558)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("AbstractStrongPtrClass.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 559)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Compiler.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 560)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Compiler.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 561)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("execution-mode.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 562)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("execution-mode.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 563)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("filewrapper-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 564)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("filewrapper-utilities.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 565)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("galgas-input-output.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 566)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("galgas-input-output.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 567)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GALGAS_print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 568)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GALGAS_print.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 569)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IssueWithFixIt.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 570)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IssueWithFixIt.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 571)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Lexique-parsing.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 572)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Lexique.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 573)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Lexique.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 574)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("LocationInSource.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 575)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("LocationInSource.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 576)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("SourceTextInString.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 577)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("SourceTextInString.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 578)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Enumerator_range.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 579)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("Enumerator_range.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 580)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IndexingDictionary.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 581)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IndexingDictionary.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 582)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IssueDescriptor.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 583)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("IssueDescriptor.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 584)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("LexiqueIntrospection.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 585)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("LexiqueIntrospection.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 586)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Application.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 587)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_BinarySet.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 588)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_BigInt.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 589)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Bool.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 590)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Char.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 591)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Data.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 592)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_F64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 593)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_AnyFilewrapper.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 594)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Location.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 595)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_S32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 596)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_S64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 597)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_String.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 598)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_String-getters.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 599)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_StringSet.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 600)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_Timer.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 601)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_U8.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 602)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_U16.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 603)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_U32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 604)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GGS_U64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 605)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("ComparisonResult.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 606)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("ComparisonKind.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 607)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GenericDictionary.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 608)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("GenericMapRoot.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 609)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("SharedGenericPtrWithValueSemantics.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 610)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("SharedObject.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 611)) ;
      temp_34.plusPlusAssignOperation (GGS_String ("SharedObject.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 612)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Galgas"), GGS_String ("galgas"), temp_34, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 552)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 621)) ;
      {
      GGS_StringSet temp_35 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 632)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("AbstractOutputStream.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 627)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("AbstractOutputStream.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 628)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("ConsoleOut.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 629)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("ConsoleOut.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 630)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("ColoredConsole.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 631)) ;
      temp_35.plusPlusAssignOperation (GGS_String ("ColoredConsole.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 632)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Streams"), GGS_String ("streams"), temp_35, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 623)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 641)) ;
      {
      GGS_StringSet temp_36 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 652)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("String-class-getters.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 647)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("String-class.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 648)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("String-class.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 649)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("unicode-data.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 650)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("utf32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 651)) ;
      temp_36.plusPlusAssignOperation (GGS_String ("utf32.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 652)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Strings"), GGS_String ("strings"), temp_36, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 643)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 661)) ;
      {
      GGS_StringSet temp_37 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 670)) ;
      temp_37.plusPlusAssignOperation (GGS_String ("DateTime.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 667)) ;
      temp_37.plusPlusAssignOperation (GGS_String ("DateTime.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 668)) ;
      temp_37.plusPlusAssignOperation (GGS_String ("Timer.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 669)) ;
      temp_37.plusPlusAssignOperation (GGS_String ("Timer.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 670)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Time"), GGS_String ("time"), temp_37, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 663)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 679)) ;
      {
      GGS_StringSet temp_38 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 714)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("basic-allocation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 685)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("basic-allocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 686)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("U8Data.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 687)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("U8Data.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 688)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("DirectedGraph.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 689)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("DirectedGraph.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 690)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("PrologueEpilogue.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 691)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("PrologueEpilogue.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 692)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("UInt32Set.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 693)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("UInt32Set.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 694)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("cpp-allocation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 695)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("cpp-allocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 696)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("F_DisplayException.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 697)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("F_DisplayException.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 698)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("F_GetPrime.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 699)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("F_GetPrime.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 700)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("M_machine.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 701)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("M_SourceLocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 702)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("md5.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 703)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("md5.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 704)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("SHA256.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 705)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("SHA256.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 706)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("macroAssert.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 707)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("macroAssert.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 708)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("MF_MemoryControl.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 709)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("MF_MemoryControl.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 710)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("switch-fallthrough.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 711)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("TF_Swap.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 712)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("galgas-random.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 713)) ;
      temp_38.plusPlusAssignOperation (GGS_String ("galgas-random.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 714)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Utilities"), GGS_String ("utilities"), temp_38, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_groupRef_16034, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 681)) ;
      }
      var_libpmReferenceGroupList_16119.plusPlusAssignOperation (var_groupRef_16034  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 723)) ;
      GGS_String var_libpmGroupRef_28231 ;
      {
      extensionSetter_addGroup (var_xcodeProject_10254, GGS_String ("libpm"), GGS_String ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 725)).add_operation (GGS_String ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 725)), var_libpmReferenceGroupList_16119, var_libpmGroupRef_28231, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 725)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_libpmGroupRef_28231, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 726)) ;
      }
      GGS_String var_resourcesGroupRef_28726 ;
      {
      GGS_StringSet temp_39 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 731)) ;
      temp_39.plusPlusAssignOperation (GGS_String ("Info.plist")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 731)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Resources"), GGS_String ("."), temp_39, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_resourcesGroupRef_28726, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 728)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_resourcesGroupRef_28726, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 739)) ;
      }
      GGS_String var_userResourcesGroupRef_29273 ;
      {
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("User Resources"), GGS_String ("userResources"), GGS_StringSet::init_21_array (var_resourceFiles_9887 COMMA_HERE), var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_userResourcesGroupRef_29273, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 741)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_userResourcesGroupRef_29273, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 752)) ;
      }
      GGS_String var_frameworkGroupRef_29886 ;
      {
      GGS_StringSet temp_40 = GGS_StringSet::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 759)) ;
      temp_40.plusPlusAssignOperation (GGS_String ("AppKit.framework")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 758)) ;
      temp_40.plusPlusAssignOperation (GGS_String ("Cocoa.framework")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 759)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_10254, GGS_String ("Frameworks for App"), GGS_String ("/System/Library/Frameworks"), temp_40, var_buildCFileRefListForTool_14482, var_buildCppFileRefListForTool_14532, var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_frameworkGroupRef_29886, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 754)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_10254, var_frameworkGroupRef_29886, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 768)) ;
      }
      GGS__5B_String_5D_ var_codeSigningSettingList_30019 ;
      GalgasBool test_41 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_41) {
        test_41 = GGS_Bool (ComparisonKind::equal, var_macCodeSign_2988.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_41) {
          GGS__5B_String_5D_ temp_42 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 772)) ;
          temp_42.plusPlusAssignOperation (GGS_String ("CODE_SIGN_IDENTITY = \"-\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 772)) ;
          var_codeSigningSettingList_30019 = temp_42 ;
        }
      }
      if (GalgasBool::boolFalse == test_41) {
        GGS__5B_String_5D_ var_components_30171 = var_macCodeSign_2988.readProperty_string ().getter_componentsSeparatedByString (GGS_String (":") COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 774)) ;
        GalgasBool test_43 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_43) {
          test_43 = GGS_Bool (ComparisonKind::notEqual, var_components_30171.getter_count (SOURCE_FILE ("galgasTargetGeneration.galgas4", 775)).objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_43) {
            GenericArray <FixItDescription> fixItArray44 ;
            inCompiler->emitSemanticError (var_macCodeSign_2988.readProperty_location (), GGS_String ("the %macCodeSign attribute associated string should be \"key:value\""), fixItArray44  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 776)) ;
            var_codeSigningSettingList_30019.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_43) {
          GalgasBool test_45 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_45) {
            test_45 = GGS_Bool (ComparisonKind::equal, var_components_30171.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 777)).objectCompare (GGS_String ("MacDeveloper"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_45) {
              GGS__5B_String_5D_ temp_46 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 780)) ;
              temp_46.plusPlusAssignOperation (GGS_String ("CODE_SIGN_IDENTITY = \"Mac Developer\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 779)) ;
              temp_46.plusPlusAssignOperation (GGS_String ("DEVELOPMENT_TEAM = \"").add_operation (var_components_30171.readSubscript__3F_ (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 780)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 780))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 780)) ;
              var_codeSigningSettingList_30019 = temp_46 ;
            }
          }
          if (GalgasBool::boolFalse == test_45) {
            GalgasBool test_47 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_47) {
              test_47 = GGS_Bool (ComparisonKind::equal, var_components_30171.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 782)).objectCompare (GGS_String ("Certificate"))).boolEnum () ;
              if (GalgasBool::boolTrue == test_47) {
                GGS__5B_String_5D_ temp_48 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 783)) ;
                temp_48.plusPlusAssignOperation (GGS_String ("CODE_SIGN_IDENTITY = \"").add_operation (var_components_30171.readSubscript__3F_ (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 783)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 783))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 783)) ;
                var_codeSigningSettingList_30019 = temp_48 ;
              }
            }
            if (GalgasBool::boolFalse == test_47) {
              GenericArray <FixItDescription> fixItArray49 ;
              inCompiler->emitSemanticError (var_macCodeSign_2988.readProperty_location (), GGS_String ("the %macCodeSign attribute string is \"key:value\", but key should be 'MacDeveloper' or 'Certificate'"), fixItArray49  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 785)) ;
              var_codeSigningSettingList_30019.drop () ; // Release error dropped variable
            }
          }
        }
      }
      GGS__5B_String_5D_ temp_50 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)) ;
      temp_50.plusPlusAssignOperation (GGS_String ("GCC_OPTIMIZATION_LEVEL = 2")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 790)) ;
      temp_50.plusPlusAssignOperation (GGS_String ("GCC_PREPROCESSOR_DEFINITIONS = (DO_NOT_GENERATE_CHECKINGS)")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 791)) ;
      temp_50.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_PARAMETER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 792)) ;
      temp_50.plusPlusAssignOperation (GGS_String ("PRODUCT_BUNDLE_IDENTIFIER = \"").add_operation (var_applicationBundleBase_8134, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)).add_operation (var_inTargetName_4340, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)).add_operation (GGS_String (".tool\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)) ;
      GGS__5B_String_5D_ var_settingList_30975 = temp_50.add_operation (var_codeSigningSettingList_30019, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 794)) ;
      GGS_String var_releaseTargetRef_31555 ;
      GGS_String var_releaseProductFileRef_31599 ;
      {
      GGS__5B_String_5D_ temp_51 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 799)) ;
      extensionSetter_addToolTarget (var_xcodeProject_10254, var_inTargetName_4340.add_operation (GGS_String (" tool"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 796)), var_inTargetName_4340, var_buildCFileRefListForTool_14482.add_operation (var_buildCppFileRefListForTool_14532, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 798)), temp_51, var_settingList_30975, var_releaseTargetRef_31555, var_releaseProductFileRef_31599, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 795)) ;
      }
      GGS__5B_String_5D_ temp_52 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)) ;
      temp_52.plusPlusAssignOperation (GGS_String ("GCC_OPTIMIZATION_LEVEL = 0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 806)) ;
      temp_52.plusPlusAssignOperation (GGS_String ("GCC_GENERATE_DEBUGGING_SYMBOLS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 807)) ;
      temp_52.plusPlusAssignOperation (GGS_String ("GCC_PREPROCESSOR_DEFINITIONS = ()")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 808)) ;
      temp_52.plusPlusAssignOperation (GGS_String ("GCC_WARN_UNUSED_PARAMETER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 809)) ;
      temp_52.plusPlusAssignOperation (GGS_String ("PRODUCT_BUNDLE_IDENTIFIER = \"").add_operation (var_applicationBundleBase_8134, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)).add_operation (var_inTargetName_4340, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)).add_operation (GGS_String (".tooldebug\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)) ;
      var_settingList_30975 = temp_52.add_operation (var_codeSigningSettingList_30019, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 811)) ;
      GGS_String var_debugTargetRef_32273 ;
      GGS_String var_debugProductFileRef_32315 ;
      {
      GGS__5B_String_5D_ temp_53 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 816)) ;
      extensionSetter_addToolTarget (var_xcodeProject_10254, var_inTargetName_4340.add_operation (GGS_String (" tool debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 813)), var_inTargetName_4340.add_operation (GGS_String ("-debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 814)), var_buildCFileRefListForTool_14482.add_operation (var_buildCppFileRefListForTool_14532, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 815)), temp_53, var_settingList_30975, var_debugTargetRef_32273, var_debugProductFileRef_32315, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 812)) ;
      }
      GGS__5B_String_5D_ temp_54 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 824)) ;
      temp_54.plusPlusAssignOperation (GGS_String ("GCC_OPTIMIZATION_LEVEL = 0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 823)) ;
      temp_54.plusPlusAssignOperation (GGS_String ("GCC_PREPROCESSOR_DEFINITIONS = ()")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 824)) ;
      GGS__5B_String_5D_ var_cocoaConfigurationSettingList_32374 = temp_54.add_operation (var_codeSigningSettingList_30019, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 825)) ;
      {
      GGS__5B_String_5D_ temp_55 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 833)) ;
      temp_55.plusPlusAssignOperation (var_releaseTargetRef_31555  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 833)) ;
      temp_55.plusPlusAssignOperation (var_debugTargetRef_32273  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 833)) ;
      GGS__5B_StringString_5D_ temp_56 = GGS__5B_StringString_5D_::init (SOURCE_FILE ("galgasTargetGeneration.galgas4", 834)) ;
      temp_56.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_releaseProductFileRef_31599, var_inTargetName_4340, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 834)) ;
      temp_56.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_debugProductFileRef_32315, var_inTargetName_4340.add_operation (GGS_String ("-debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 834)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 834)) ;
      GGS_String joker_33064 ; // Joker input parameter
      extensionSetter_addAppTarget (var_xcodeProject_10254, var_inTargetName_4340.add_operation (GGS_String (" IDE"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 827)), var_inTargetName_4340.getter_capitalizingFirstCharacter (SOURCE_FILE ("galgasTargetGeneration.galgas4", 828)).add_operation (GGS_String (" IDE"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 828)), var_swift_5F_FileRefList_14584, var_frameworksFileRefList_14627, var_resourceFileBuildRefs_14674, var_cocoaConfigurationSettingList_32374, temp_55, temp_56, joker_33064, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 826)) ;
      }
      extensionMethod_generateAtPath (var_xcodeProject_10254, var_dir_8040.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 839)).add_operation (var_inTargetName_4340, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 839)).add_operation (GGS_String (".xcodeproj"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 839)), var_newIntermediateFilePath_10004, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 838)) ;
    }
    break ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function swiftUILexicalStyles
//--------------------------------------------------------------------------------------------------

GGS_String function_swiftUILexicalStyles (const GGS_SortedLexicalStyleArray & constinArgument_lexical_5F_style_5F_sorted_5F_array,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   EDITOR SETTING VIEW\n//--------------------------------------------------------------------------------------------------\n\nimport SwiftUI\n\n//--------------------------------------------------------------------------------------------------\n\nfileprivate let PREFS_FontForSource = \"FontForSource\"\nfileprivate let PREFS_LineHeightForSource = \"LineHeightForSource\"\nfileprivate let PREFS_ColorForSource = \"ColorForSource\"\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_34288 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_34288.hasCurrentObject ()) {
  str0.appendCString ("\nfileprivate let PREFS_ColorForSource_") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = \"ColorForSource-") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\nfileprivate let PREFS_BackColorForSource_") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = \"BackColorForSource-") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\nfileprivate let PREFS_BoldForSource_") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = \"BoldForSource-") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\nfileprivate let PREFS_ItalicForSource_") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = \"ItalicForSource-") ;
  str0.plusAssignOperation (enumerator_34288.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\n") ;
    enumerator_34288.gotoNextObject () ;
  }
  str0.appendCString ("\n\nfileprivate let PREFS_ColorForSource_lexical_error = \"ColorForSource-lexical-error\"\nfileprivate let PREFS_BackColorForSource_lexical_error = \"BackColorForSource-lexical-error\"\nfileprivate let PREFS_BoldForSource_lexical_error = \"BoldForSource-lexical-error\"\nfileprivate let PREFS_ItalicForSource_lexical_error = \"ItalicForSource-lexical-error\"\n\n//--------------------------------------------------------------------------------------------------\n\nstruct EditorSettingView : View {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @State private var mUnused = false\n\n  @AppStorage(PREFS_FontForSource)\n  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))\n\n  @AppStorage(PREFS_LineHeightForSource)\n  private var mLineHeight : Int = 12\n\n  @AppStorage(PREFS_ColorForSource)\n  private var mDefaultColor : Color = .black\n\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_35628 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_35628.hasCurrentObject ()) {
  str0.appendCString ("  @AppStorage(PREFS_ColorForSource_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n  private var mColorFor_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .black\n\n  @AppStorage(PREFS_BoldForSource_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n  private var mBoldFor_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n\n  @AppStorage(PREFS_BackColorForSource_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n  private var mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .white\n\n  @AppStorage(PREFS_ItalicForSource_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n  private var mItalicFor_") ;
  str0.plusAssignOperation (enumerator_35628.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n\n") ;
    enumerator_35628.gotoNextObject () ;
  }
  str0.appendCString ("  @AppStorage(PREFS_ColorForSource_lexical_error)\n  private var mColorFor_lexical_error : Color = .red\n\n  @AppStorage(PREFS_BackColorForSource_lexical_error)\n  private var mBackColorFor_lexical_error : Color = .white\n\n  @AppStorage(PREFS_BoldForSource_lexical_error)\n  private var mBoldFor_lexical_error : Bool = false\n\n  @AppStorage(PREFS_ItalicForSource_lexical_error)\n  private var mItalicFor_lexical_error : Bool = false\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  var body : some View {\n    Form {\n      LabeledContent (\"Font\") { CustomFontPicker (fontBinding: self.$mFont) }\n      Picker(\"Line Height\", selection: self.$mLineHeight) {\n        Text(\"1.0\").tag(10)\n        Text(\"1.1\").tag(11)\n        Text(\"1.2\").tag(12)\n        Text(\"1.5\").tag(15)\n        Text(\"1.7\").tag(17)\n        Text(\"2.0\").tag(20)\n      }.pickerStyle(.automatic)\n      LabeledContent (\"Default Color\") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mDefaultColor).labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mUnused).hidden () // Hidden, unused\n          Toggle (\"Italic\", isOn: self.$mUnused).hidden () // Hidden, unused\n        }\n      }\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_37331 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_37331.hasCurrentObject ()) {
  str0.appendCString ("      LabeledContent (") ;
  str0.plusAssignOperation (enumerator_37331.current (HERE).readProperty_comment ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("galgasTargetGeneration.galgas4", 946)), inCompiler COMMA_HERE) ;
  str0.appendCString (") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mColorFor_") ;
  str0.plusAssignOperation (enumerator_37331.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (").labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mBoldFor_") ;
  str0.plusAssignOperation (enumerator_37331.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n          Toggle (\"Italic\", isOn: self.$mItalicFor_") ;
  str0.plusAssignOperation (enumerator_37331.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n          ColorPicker (\"\", selection: self.$mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_37331.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (").labelsHidden ()\n        }\n      }\n") ;
    enumerator_37331.gotoNextObject () ;
  }
  str0.appendCString ("      LabeledContent (\"Lexical Error\") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mColorFor_lexical_error).labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mBoldFor_lexical_error)\n          Toggle (\"Italic\", isOn: self.$mItalicFor_lexical_error)\n          ColorPicker (\"\", selection: self.$mBackColorFor_lexical_error).labelsHidden ()\n        }\n      }\n    }.padding (20)\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstruct LexicalStyleSnapShot {\n  fileprivate(set) var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))\n  fileprivate(set) var mLineHeight : Int = 12\n  fileprivate(set) var mDefaultColor : Color = .black\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_38665 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_38665.hasCurrentObject ()) {
  str0.appendCString ("  fileprivate var mColorFor_") ;
  str0.plusAssignOperation (enumerator_38665.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .black\n  fileprivate var mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_38665.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .white\n  fileprivate var mBoldFor_") ;
  str0.plusAssignOperation (enumerator_38665.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n  fileprivate var mItalicFor_") ;
  str0.plusAssignOperation (enumerator_38665.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n") ;
    enumerator_38665.gotoNextObject () ;
  }
  str0.appendCString ("  fileprivate var mColorFor_lexical_error : Color = .red\n  fileprivate var mBackColorFor_lexical_error : Color = .white\n  fileprivate var mBoldFor_lexical_error : Bool = false\n  fileprivate var mItalicFor_lexical_error : Bool = false\n  fileprivate(set) var mAttributeArray = [[NSAttributedString.Key : Any]?] ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  init () {\n    _ = self.stylesDidChange ()\n    self.buildAttributeArray ()\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  fileprivate mutating func buildAttributeArray () {\n    let fontManager = NSFontManager.shared\n    let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)\n    let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)\n    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)\n    self.mAttributeArray.removeAll (keepingCapacity: true)\n    var attributes = [NSAttributedString.Key : Any] ()\n") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_40036 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_40036.hasCurrentObject ()) {
  str0.appendCString ("  //--- Attributes for ") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n    if self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != self.mDefaultColor {\n      attributes [.foregroundColor] = NSColor (self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n    }\n    attributes [.backgroundColor] = NSColor (self.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n    if self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" && self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = boldItalicFont\n    }else if self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = boldFont\n    }else if self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_40036.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = italicFont\n    }\n    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)\n    attributes.removeAll (keepingCapacity: true)\n") ;
    enumerator_40036.gotoNextObject () ;
  }
  str0.appendCString ("  //--- Lexical error\n    if self.mColorFor_lexical_error != self.mDefaultColor {\n      attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)\n    }\n    attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)\n    if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {\n      attributes [.font] = boldItalicFont\n    }else if self.mBoldFor_lexical_error {\n      attributes [.font] = boldFont\n    }else if self.mItalicFor_lexical_error {\n      attributes [.font] = italicFont\n    }\n    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  mutating func stylesDidChange () -> Bool {\n    var didChange = false\n    let ud = UserDefaults.standard\n    if let s = ud.string (forKey: PREFS_FontForSource), let v = CustomFont (rawValue: s) {\n      if self.mFont != v {\n        self.mFont = v\n        didChange = true\n      }\n    }\n    if let s = ud.string (forKey: PREFS_LineHeightForSource), let v = Int (s) {\n      if self.mLineHeight != v {\n        self.mLineHeight = v\n        didChange = true\n      }\n    }\n    if let s = ud.string (forKey: PREFS_ColorForSource), let v = Color (rawValue: s) {\n      if self.mDefaultColor != v {\n        self.mDefaultColor = v\n        didChange = true\n      }\n    }\n  ") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_42131 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_42131.hasCurrentObject ()) {
  str0.appendCString ("  if let s = ud.string (forKey: PREFS_ColorForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("), let v = Color (rawValue: s) {\n      if self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n        self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n        didChange = true\n      }\n    }\n    if let s = ud.string (forKey: PREFS_BackColorForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("), let v = Color (rawValue: s) {\n      if self.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n        self.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n        didChange = true\n      }\n    }\n    if ud.string (forKey: PREFS_BoldForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (") != nil {\n      let v = ud.bool (forKey: PREFS_BoldForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n      if self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n        self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n        didChange = true\n      }\n    }\n    if ud.string (forKey: PREFS_ItalicForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (") != nil {\n      let v = ud.bool (forKey: PREFS_ItalicForSource_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n      if self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n        self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_42131.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n        didChange = true\n      }\n    }\n  ") ;
    enumerator_42131.gotoNextObject () ;
  }
  str0.appendCString ("    if let s = ud.string (forKey: PREFS_ColorForSource_lexical_error), let v = Color (rawValue: s) {\n      if self.mColorFor_lexical_error != v {\n        self.mColorFor_lexical_error = v\n        didChange = true\n      }\n    }\n    if let s = ud.string (forKey: PREFS_BackColorForSource_lexical_error), let v = Color (rawValue: s) {\n      if self.mBackColorFor_lexical_error != v {\n        self.mBackColorFor_lexical_error = v\n        didChange = true\n      }\n    }\n    if ud.string (forKey: PREFS_BoldForSource_lexical_error) != nil {\n      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)\n      if self.mBoldFor_lexical_error != v {\n        self.mBoldFor_lexical_error = v\n        didChange = true\n      }\n    }\n    if ud.string (forKey: PREFS_ItalicForSource_lexical_error) != nil {\n      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)\n      if self.mItalicFor_lexical_error != v {\n        self.mItalicFor_lexical_error = v\n        didChange = true\n      }\n    }\n  //--- Update mAttributeArray ?\n    if didChange {\n      let fontManager = NSFontManager.shared\n      let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)\n      let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)\n      let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)\n      self.mAttributeArray.removeAll (keepingCapacity: true)\n      var attributes = [NSAttributedString.Key : Any] ()\n  ") ;
  UpEnumerator_SortedLexicalStyleArray enumerator_44683 (constinArgument_lexical_5F_style_5F_sorted_5F_array) ;
  while (enumerator_44683.hasCurrentObject ()) {
  str0.appendCString ("  //--- Attributes for ") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n      if self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != self.mDefaultColor {\n        attributes [.foregroundColor] = NSColor (self.mColorFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n      }\n      attributes [.backgroundColor] = NSColor (self.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n      if self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" && self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n        attributes [.font] = boldItalicFont\n      }else if self.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n        attributes [.font] = boldFont\n      }else if self.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_44683.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n        attributes [.font] = italicFont\n      }\n      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)\n      attributes.removeAll (keepingCapacity: true)\n  ") ;
    enumerator_44683.gotoNextObject () ;
  }
  str0.appendCString ("  //--- Lexical error\n      if self.mColorFor_lexical_error != self.mDefaultColor {\n        attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)\n      }\n      attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)\n      if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {\n        attributes [.font] = boldItalicFont\n      }else if self.mBoldFor_lexical_error {\n        attributes [.font] = boldFont\n      }else if self.mItalicFor_lexical_error {\n        attributes [.font] = italicFont\n      }\n      self.mAttributeArray.append (attributes.isEmpty \? nil : attributes)\n    }\n  //---\n    return didChange\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n//--------------------------------------------------------------------------------------------------\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function project_header
//--------------------------------------------------------------------------------------------------

GGS_String function_project_5F_header (const GGS_String & constinArgument_version_5F_string,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//     Project common header file\n//--------------------------------------------------------------------------------------------------\n\n#pragma once\n\n//--------------------------------------------------------------------------------------------------\n\n#define PROJECT_VERSION_STRING \"") ;
  str0.plusAssignOperation (constinArgument_version_5F_string, inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makefile_info_plist
//--------------------------------------------------------------------------------------------------

GGS_String function_makefile_5F_info_5F_plist (const GGS_String & constinArgument_project_5F_name,
                                               const GGS_String & constinArgument_application_5F_bundle_5F_base,
                                               const GGS_String & constinArgument_version_5F_string,
                                               const GGS_StringSet & constinArgument_handled_5F_extension_5F_set,
                                               const GGS_String & constinArgument_macosx_5F_deployment_5F_target,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("<\?xml version=\"1.0\" encoding=\"UTF-8\"\?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n<dict>\n <key>CFBundleDevelopmentRegion</key>\n <string>English</string>\n <key>CFBundleExecutable</key>\n <string>${EXECUTABLE_NAME}</string>\n <key>CFBundleIconFile</key>\n <string>application_icns</string>\n <key>CFBundleIdentifier</key>\n <string>") ;
  str0.plusAssignOperation (constinArgument_application_5F_bundle_5F_base, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n <key>CFBundleInfoDictionaryVersion</key>\n <string>6.0</string>\n <key>CFBundleName</key>\n <string>${PRODUCT_NAME}</string>\n <key>CFBundlePackageType</key>\n <string>APPL</string>\n <key>LSMinimumSystemVersion</key>\n <string>") ;
  str0.plusAssignOperation (constinArgument_macosx_5F_deployment_5F_target, inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n <key>CFBundleShortVersionString</key>\n <string>") ;
  str0.plusAssignOperation (constinArgument_version_5F_string, inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n <key>NSMainNibFile</key>\n <string>MainMenu</string>\n <key>NSPrincipalClass</key>\n <string>NSApplication</string>\n <key>CFBundleDocumentTypes</key>\n <array>\n") ;
  UpEnumerator_StringSet enumerator_48414 (constinArgument_handled_5F_extension_5F_set) ;
  while (enumerator_48414.hasCurrentObject ()) {
  str0.appendCString ("  <dict>\n			<key>CFBundleTypeIconFile</key>\n			<string>") ;
  str0.plusAssignOperation (enumerator_48414.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("_icns</string>\n      <key>CFBundleTypeIconSystemGenerated</key>\n      <integer>0</integer>\n      <key>CFBundleTypeName</key>\n      <string>") ;
  str0.plusAssignOperation (enumerator_48414.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" Source</string>\n      <key>CFBundleTypeRole</key>\n      <string>Editor</string>\n      <key>LSHandlerRank</key>\n      <string>Default</string>\n      <key>LSItemContentTypes</key>\n      <array>\n        <string>$(PRODUCT_BUNDLE_IDENTIFIER).") ;
  str0.plusAssignOperation (enumerator_48414.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n      </array>\n  </dict>\n") ;
    enumerator_48414.gotoNextObject () ;
  }
  str0.appendCString ("\n </array>\n <key>UTExportedTypeDeclarations</key>\n <array>\n") ;
  UpEnumerator_StringSet enumerator_49011 (constinArgument_handled_5F_extension_5F_set) ;
  while (enumerator_49011.hasCurrentObject ()) {
  str0.appendCString ("  <dict>\n    <key>UTTypeConformsTo</key>\n    <array>\n      <string>public.text</string>\n    </array>\n    <key>UTTypeDescription</key>\n    <string>") ;
  str0.plusAssignOperation (enumerator_49011.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n    <key>UTTypeIcons</key>\n    <dict>\n      <key>UTTypeIconBadgeName</key>\n      <string>") ;
  str0.plusAssignOperation (enumerator_49011.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("_icns</string>\n    </dict>\n    <key>UTTypeIdentifier</key>\n    <string>$(PRODUCT_BUNDLE_IDENTIFIER).") ;
  str0.plusAssignOperation (enumerator_49011.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n    <key>UTTypeTagSpecification</key>\n    <dict>\n      <key>public.filename-extension</key>\n      <array>\n        <string>") ;
  str0.plusAssignOperation (enumerator_49011.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</string>\n      </array>\n    </dict>\n  </dict>\n") ;
    enumerator_49011.gotoNextObject () ;
  }
  str0.appendCString ("\n </array>\n</dict>\n</plist>\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function json_file_list
//--------------------------------------------------------------------------------------------------

GGS_String function_json_5F_file_5F_list (const GGS_StringSet & constinArgument_hand_5F_coded_5F_source_5F_dir_5F_set,
                                          const GGS__5B_String_5D_ & constinArgument_hand_5F_coded_5F_source_5F_file_5F_list,
                                          const GGS__5B_String_5D_ & constinArgument_makefile_5F_file_5F_list,
                                          const GGS__5B_String_5D_ & constinArgument_tool_5F_link_5F_list,
                                          const GGS_String & constinArgument_libpm_5F_directory_5F_path,
                                          const GGS_String & constinArgument_relative_5F_build_5F_dir,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("{ \"LIBPM_DIRECTORY_PATH\" : \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("\",\n  \"SOURCES_DIR\" : [\n     \"../") ;
  str0.plusAssignOperation (constinArgument_relative_5F_build_5F_dir, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output\",\n     \"../") ;
  str0.plusAssignOperation (constinArgument_relative_5F_build_5F_dir, inCompiler COMMA_HERE) ;
  str0.appendCString ("/user-headers\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/generic-arraies\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time\",\n     \"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_directory_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities\"") ;
  UpEnumerator_StringSet enumerator_50745 (constinArgument_hand_5F_coded_5F_source_5F_dir_5F_set) ;
  while (enumerator_50745.hasCurrentObject ()) {
  str0.appendCString (",\n         \"") ;
  str0.plusAssignOperation (enumerator_50745.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"") ;
    enumerator_50745.gotoNextObject () ;
  }
  str0.appendCString ("\n  ],\n  \"SOURCES\" : [\n") ;
  UpEnumerator__5B_String_5D_ enumerator_50852 (constinArgument_makefile_5F_file_5F_list) ;
  while (enumerator_50852.hasCurrentObject ()) {
  str0.appendCString ("    \"") ;
  str0.plusAssignOperation (enumerator_50852.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\",\n") ;
    enumerator_50852.gotoNextObject () ;
  }
  UpEnumerator__5B_String_5D_ enumerator_50923 (constinArgument_hand_5F_coded_5F_source_5F_file_5F_list) ;
  while (enumerator_50923.hasCurrentObject ()) {
  str0.appendCString ("    \"") ;
  str0.plusAssignOperation (enumerator_50923.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\",\n") ;
    enumerator_50923.gotoNextObject () ;
  }
  str0.appendCString ("    \"AbstractCommandLineOption.cpp\",\n    \"BoolCommandLineOption.cpp\",\n    \"UIntCommandLineOption.cpp\",\n    \"StringCommandLineOption.cpp\",\n    \"analyzeCommandLineOptions.cpp\",\n    \"F_mainForLIBPM.cpp\",\n    \"BinaryDecisionDiagram.cpp\",\n    \"BinaryDecisionDiagramRelationSingleType.cpp\",\n    \"BinaryDecisionDiagramRelationConfiguration.cpp\",\n    \"BinaryDecisionDiagramRelation.cpp\",\n    \"FileManager.cpp\",\n    \"AbstractFileHandle.cpp\",\n    \"TextFileWrite.cpp\",\n    \"HTMLFileWrite.cpp\",\n    \"BinaryFileWrite.cpp\",\n    \"AbstractOutputStream.cpp\",\n    \"ColoredConsole.cpp\",\n    \"ConsoleOut.cpp\",\n    \"utf32.cpp\",\n    \"String-class-getters.cpp\",\n    \"String-class.cpp\",\n    \"HTMLString.cpp\",\n    \"GALGAS_print.cpp\",\n    \"Timer.cpp\",\n    \"DateTime.cpp\",\n    \"PrologueEpilogue.cpp\",\n    \"SharedObject.cpp\",\n    \"BigSigned-add.cpp\",\n    \"BigSigned-bit.cpp\",\n    \"BigSigned-chunk-operations.cpp\",\n    \"BigSigned-constructors.cpp\",\n    \"BigSigned-conversions.cpp\",\n    \"BigSigned-divide.cpp\",\n    \"BigSigned-logic-operations.cpp\",\n    \"BigSigned-multiply.cpp\",\n    \"BigSigned-print.cpp\",\n    \"BigSigned-shifts.cpp\",\n    \"BigSigned-subtract.cpp\",\n    \"BigSigned-utilities.cpp\",\n    \"BigSigned.cpp\",\n    \"BigUnsigned-add.cpp\",\n    \"BigUnsigned-bit.cpp\",\n    \"BigUnsigned-chunk-operations.cpp\",\n    \"BigUnsigned-constructors.cpp\",\n    \"BigUnsigned-conversions.cpp\",\n    \"BigUnsigned-divide-naive.cpp\",\n    \"BigUnsigned-divide.cpp\",\n    \"BigUnsigned-logic-operations.cpp\",\n    \"BigUnsigned-multiply.cpp\",\n    \"BigUnsigned-print.cpp\",\n    \"BigUnsigned-shifts.cpp\",\n    \"BigUnsigned-subtract.cpp\",\n    \"BigUnsigned-utilities.cpp\",\n    \"ChunkSharedArray.cpp\",\n    \"UInt128.cpp\",\n    \"U8Data.cpp\",\n    \"F_DisplayException.cpp\",\n    \"macroAssert.cpp\",\n    \"F_GetPrime.cpp\",\n    \"MF_MemoryControl.cpp\",\n    \"cpp-allocation.cpp\",\n    \"basic-allocation.cpp\",\n    \"UInt32Set.cpp\",\n    \"DirectedGraph.cpp\",\n    \"md5.cpp\",\n    \"SHA256.cpp\",\n    \"galgas-random.cpp\",\n    \"execution-mode.cpp\",\n    \"filewrapper-utilities.cpp\",\n    \"Compiler.cpp\",\n    \"Lexique.cpp\",\n    \"Lexique-parsing.cpp\",\n    \"LocationInSource.cpp\",\n    \"SourceTextInString.cpp\",\n    \"galgas-input-output.cpp\",\n    \"IssueWithFixIt.cpp\",\n    \"Enumerator_range.cpp\",\n    \"IndexingDictionary.cpp\",\n    \"IssueDescriptor.cpp\",\n    \"LexiqueIntrospection.cpp\",\n    \"AC_GALGAS_reference_class.cpp\",\n    \"AbstractStrongPtrClass.cpp\",\n    \"GGS_Application.cpp\",\n    \"GGS_BigInt.cpp\",\n    \"GGS_BinarySet.cpp\",\n    \"GGS_Bool.cpp\",\n    \"GGS_Char.cpp\",\n    \"GGS_Data.cpp\",\n    \"GGS_f64.cpp\",\n    \"GGS_AnyFilewrapper.cpp\",\n    \"GGS_Location.cpp\",\n    \"GGS_S32.cpp\",\n    \"GGS_S64.cpp\",\n    \"GGS_String.cpp\",\n    \"GGS_String-getters.cpp\",\n    \"GGS_StringSet.cpp\",\n    \"GGS_Timer.cpp\",\n    \"GGS_U8.cpp\",\n    \"GGS_U16.cpp\",\n    \"GGS_U32.cpp\",\n    \"GGS_U64.cpp\"\n  ],\n  \"USER_LINK_OPTIONS\" : [") ;
  UpEnumerator__5B_String_5D_ enumerator_53821 (constinArgument_tool_5F_link_5F_list) ;
  while (enumerator_53821.hasCurrentObject ()) {
  str0.appendCString ("\n    \"") ;
  str0.plusAssignOperation (enumerator_53821.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"") ;
    enumerator_53821.gotoNextObject () ;
    if (enumerator_53821.hasCurrentObject ()) {
    str0.appendCString (",") ;
    }
  }
  str0.appendCString ("\n  ]\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function transformLabelMap
//--------------------------------------------------------------------------------------------------

GGS_NonterminalSymbolLabelMapForGrammarAnalysis function_transformLabelMap (const GGS__5B_NonTerminalLabelAST_5D_ & constinArgument_inLabels,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis result ; // Returned variable
  result = GGS_NonterminalSymbolLabelMapForGrammarAnalysis::init (HERE) ;
  UpEnumerator__5B_NonTerminalLabelAST_5D_ enumerator_1520 (constinArgument_inLabels) ;
  while (enumerator_1520.hasCurrentObject ()) {
    GGS__5B_SignatureElementForGrammarAnalysis_5D_ var_formalParametersList_1540 = GGS__5B_SignatureElementForGrammarAnalysis_5D_::init (HERE) ;
    UpEnumerator__5B_FormalParameterAST_5D_ enumerator_1634 (enumerator_1520.current (HERE).readProperty_mFormalArgumentList ()) ;
    while (enumerator_1634.hasCurrentObject ()) {
      var_formalParametersList_1540.plusPlusAssignOperation (GGS_SignatureElementForGrammarAnalysis::init_21__21_ (enumerator_1634.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_1634.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 30)) ;
      enumerator_1634.gotoNextObject () ;
    }
    {
    result.setter_insertKey (enumerator_1520.current (HERE).readProperty_mLabelName (), var_formalParametersList_1540, inCompiler COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 32)) ;
    }
    enumerator_1520.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SemanticInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticInstructionAST::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & /* ioArgument__5F_ioActuallyUsedTerminalSymbolMap */,
                                                                                 const GGS_NonTerminalSymbolMapForGrammarAnalysis /* constinArgument__5F_inNonTerminalSymbolMap */,
                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                 GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & /* ioArgument__5F_ioSyntaxInstructionList */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine transformInstructionListForGrammarAnalysis?&usedTerminalMap?nonTerminalSymbolMap&addedTerminalIndex&
//--------------------------------------------------------------------------------------------------

void routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (const GGS__5B_SyntaxInstructionAST_5D_ constinArgument_inInstructionList,
                                                                                                                                  GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                                                                                  const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                                                                                  GGS_U_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                                                                                  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_SyntaxInstructionAST_5D_ enumerator_3040 (constinArgument_inInstructionList) ;
  while (enumerator_3040.hasCurrentObject ()) {
    callExtensionMethod_transformInstructionForGrammarAnalysis ((cPtr_SyntaxInstructionAST *) enumerator_3040.current (HERE).ptr (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, ioArgument_ioSyntaxInstructionList, inCompiler COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 56)) ;
    enumerator_3040.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileUnixTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileUnixTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                 const GGS_String constinArgument_inBuildDirectoryName,
                                                                 const GGS_String constinArgument_inProjectName,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1575 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-unix"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 27)) ;
  var_dir_1575.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 28)) ;
  GGS_String var_s_31__1657 = function_build_5F_unix (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 29)) ;
  GGS_Bool joker_1778 ; // Joker input parameter
  var_s_31__1657.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 30)), joker_1778, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 30)) ;
  GGS_String var_s_32__1788 = function_build_5F_release_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 31)) ;
  GGS_Bool joker_1890 ; // Joker input parameter
  var_s_32__1788.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 32)), joker_1890, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 32)) ;
  GGS_String var_s_33__1900 = function_build_5F_lto_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 33)) ;
  GGS_Bool joker_1994 ; // Joker input parameter
  var_s_33__1900.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 34)), joker_1994, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 34)) ;
  GGS_String var_s_34__2004 = function_build_5F_debug_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 35)) ;
  GGS_Bool joker_2102 ; // Joker input parameter
  var_s_34__2004.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 36)), joker_2102, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 36)) ;
  GGS_String var_s_35__2112 = function_build_5F_verbose_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 37)) ;
  GGS_Bool joker_2214 ; // Joker input parameter
  var_s_35__2112.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 38)), joker_2214, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 38)) ;
  GGS_String var_s_36__2224 = function_install_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 39)) ;
  GGS_Bool joker_2314 ; // Joker input parameter
  var_s_36__2224.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/install.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 40)), joker_2314, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 40)) ;
  GGS_String var_s_37__2324 = function_clean_5F_unix (inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 41)) ;
  GGS_Bool joker_2410 ; // Joker input parameter
  var_s_37__2324.method_writeToExecutableFileWhenDifferentContents (var_dir_1575.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 42)), joker_2410, inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 42)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1575.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("target-generate-unix-makefile.galgas4", 43)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_unix (Compiler * /* inCompiler */
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_unix (const GGS_String & constinArgument_project_5F_name,
                                   const GGS_String & constinArgument_build_5F_dir_5F_name,
                                   Compiler * inCompiler
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom unix_gcc_tools import buildForUnix\n#----------------------------------------------------------------- Build\nbuildForUnix (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


