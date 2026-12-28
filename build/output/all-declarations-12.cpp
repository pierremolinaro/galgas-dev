#include "all-declarations-12.h"
//--------------------------------------------------------------------------------------------------
//   Function build_debug_unix
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_unix (Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_unix
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_unix (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_unix
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_unix (Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function install_unix
//--------------------------------------------------------------------------------------------------

GGS_string function_install_5F_unix (Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"install-release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassMethodWithInputArgument&&?methodName?argType?argName?compilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (GGS_classMethodMap & ioArgument_ioClassMethodMap,
                                                                                                                GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                const GGS_string constinArgument_inClassMethodName,
                                                                                                                const GGS_string constinArgument_inArgumentTypeName,
                                                                                                                const GGS_string constinArgument_inArgumentName,
                                                                                                                const GGS_bool constinArgument_inHasCompilerArgument,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_argumentTypeIndex_1761 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgumentTypeName, var_argumentTypeIndex_1761, inCompiler COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 33)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_1821 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_1821.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)), var_argumentTypeIndex_1761, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)), constinArgument_inArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)) ;
  {
  ioArgument_ioClassMethodMap.setter_insertOrReplace (GGS_lstring::init_21__21_ (constinArgument_inClassMethodName, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 37)), inCompiler COMMA_HERE), var_argList_1821, constinArgument_inHasCompilerArgument COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 36)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassMethodWithStringInputArgument&&?classMethod?argName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (GGS_classMethodMap & ioArgument_ioClassMethodMap,
                                                                                                       GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                       const GGS_string constinArgument_inClassMethodName,
                                                                                                       const GGS_string constinArgument_inStringArgumentName,
                                                                                                       const GGS_bool constinArgument_inHasCompilerArgument,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_argumentTypeIndex_4176 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, GGS_string ("string"), var_argumentTypeIndex_4176, inCompiler COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 78)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_4236 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_4236.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)), var_argumentTypeIndex_4176, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)), constinArgument_inStringArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)) ;
  {
  ioArgument_ioClassMethodMap.setter_insertOrReplace (GGS_lstring::init_21__21_ (constinArgument_inClassMethodName, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 82)), inCompiler COMMA_HERE), var_argList_4236, constinArgument_inHasCompilerArgument COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 81)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @syntaxDeclarationForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_syntaxDeclarationForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_syntaxDeclarationForGeneration temp_0 = this ;
  result = GGS_string ("syntax-").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 37)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @syntaxDeclarationForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_syntaxDeclarationForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @syntaxDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_syntaxDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("semanticGeneration.galgas4", 49)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @syntaxDeclarationForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_syntaxDeclarationForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @syntaxDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_syntaxDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                        GGS_string & outArgument_outHeader,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_syntaxDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 62)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62)) ;
  GGS__5B_u_33__32__5D_ var_selectMethodList_2829 = GGS__5B_u_33__32__5D_::init (HERE) ;
  GGS_u_33__32_ var_idx_2871 = GGS_u_33__32_ (uint32_t (0U)) ;
  bool loop_2883 = true ;
  while (loop_2883) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_syntaxDeclarationForGeneration temp_2 = this ;
      test_1 = GGS_bool (ComparisonKind::lowerThan, var_idx_2871.objectCompare (temp_2.readProperty_mSelectMethodCount ())).boolEnum () ;
      loop_2883 = test_1 == GalgasBool::boolTrue ;
      if (loop_2883) {
        var_selectMethodList_2829.plusPlusAssignOperation (var_idx_2871  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 67)) ;
        var_idx_2871.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 68)) ;
      }
    }
  }
  const GGS_syntaxDeclarationForGeneration temp_3 = this ;
  const GGS_syntaxDeclarationForGeneration temp_4 = this ;
  const GGS_syntaxDeclarationForGeneration temp_5 = this ;
  const GGS_syntaxDeclarationForGeneration temp_6 = this ;
  const GGS_syntaxDeclarationForGeneration temp_7 = this ;
  const GGS_syntaxDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_syntaxAnalyserClassDeclaration (temp_3.readProperty_mSyntaxComponentName (), temp_4.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 72)), temp_5.readProperty_mNonterminalDeclarationMap (), temp_6.readProperty_mRuleDeclarationList (), var_selectMethodList_2829, temp_7.readProperty_mHasIndexing (), temp_8.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 70)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @syntaxDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_syntaxDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                               GGS_stringset & ioArgument_ioInclusionSet,
                                                                               GGS_string & outArgument_outImplementation,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_syntaxDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("syntax-").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 86))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 86)) ;
  outArgument_outImplementation = GGS_string::makeEmptyString () ;
  const GGS_syntaxDeclarationForGeneration temp_1 = this ;
  GGS_string var_lexiqueCppName_3741 = GGS_string ("Lexique_").add_operation (temp_1.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 89)) ;
  const GGS_syntaxDeclarationForGeneration temp_2 = this ;
  UpEnumerator__5B_ruleDeclarationAST_5D_ enumerator_3846 (temp_2.readProperty_mRuleDeclarationList ()) ;
  while (enumerator_3846.hasCurrentObject ()) {
    UpEnumerator__5B_ruleLabelImplementationAST_5D_ enumerator_3964 (enumerator_3846.current (HERE).readProperty_mLabelImplementationList ()) ;
    while (enumerator_3964.hasCurrentObject ()) {
      const GGS_syntaxDeclarationForGeneration temp_3 = this ;
      const GGS_syntaxDeclarationForGeneration temp_4 = this ;
      GGS_string var_ruleName_4012 = GGS_string ("cParser_").add_operation (temp_3.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 93)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (GGS_string ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (temp_4.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (enumerator_3846.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 95)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_string ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 95)).add_operation (enumerator_3846.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (enumerator_3964.current (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)) ;
      outArgument_outImplementation.plusAssignOperation(GGS_string ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 97)) ;
      GGS_string var_code_4928 ;
      {
      const GGS_syntaxDeclarationForGeneration temp_5 = this ;
      routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_bool (false), var_ruleName_4012, ioArgument_ioInclusionSet, enumerator_3964.current (HERE).readProperty_mSignatureForGeneration (), enumerator_3964.current (HERE).readProperty_mInstructionListForGeneration (), GGS_bool (false), var_lexiqueCppName_3741, GGS_bool (false), GGS_bool (false), temp_5.readProperty_mHasTranslateFeature (), var_code_4928, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 98)) ;
      }
      outArgument_outImplementation.plusAssignOperation(var_code_4928, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 111)) ;
      enumerator_3964.gotoNextObject () ;
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_syntaxDeclarationForGeneration temp_7 = this ;
      test_6 = temp_7.readProperty_mHasIndexing ().boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_ruleLabelImplementationAST var_r_5064 = enumerator_3846.current (HERE).readProperty_mLabelImplementationList ().getter_first (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 115)) ;
        GGS__5B_semanticInstructionForGeneration_5D_ var_instructionList_5127 = var_r_5064.readProperty_mInstructionListForGeneration () ;
        const GGS_syntaxDeclarationForGeneration temp_8 = this ;
        const GGS_syntaxDeclarationForGeneration temp_9 = this ;
        GGS_string var_ruleName_5197 = GGS_string ("cParser_").add_operation (temp_8.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (GGS_string ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (temp_9.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (enumerator_3846.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_string ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 119)).add_operation (enumerator_3846.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 120)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)).add_operation (GGS_string ("_indexing"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)) ;
        outArgument_outImplementation.plusAssignOperation(GGS_string ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 121)) ;
        GGS_string var_code_6094 ;
        {
        routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_bool (false), var_ruleName_5197, ioArgument_ioInclusionSet, GGS__5B_formalParameterForGeneration_5D_::init (HERE), function_syntaxSignatureOfInstructionList (GGS_string ("indexing"), var_instructionList_5127, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 127)), GGS_bool (false), var_lexiqueCppName_3741, GGS_bool (false), GGS_bool (false), GGS_bool (false), var_code_6094, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 122)) ;
        }
        outArgument_outImplementation.plusAssignOperation(var_code_6094, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 135)) ;
      }
    }
    enumerator_3846.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine generateProcedure?static?&???????!
//--------------------------------------------------------------------------------------------------

void routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (const GGS_bool constinArgument_inGenerateStatic,
                                                                                  const GGS_string constinArgument_inProcedureMangledName,
                                                                                  GGS_stringset & ioArgument_ioInclusionSet,
                                                                                  const GGS__5B_formalParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                                  const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                                  const GGS_bool constinArgument_inProcedureIsConst,
                                                                                  const GGS_string constinArgument_inCompilerTypeName,
                                                                                  const GGS_bool constinArgument_inGenerateLocationArgs,
                                                                                  const GGS_bool constinArgument_inGenerateResetTemplateString,
                                                                                  const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                                  GGS_string & outArgument_outGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  GGS_stringset var_unusedVariableCppNameSet_7065 = GGS_stringset::init (HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_unusedVariableCppNameSet_7065.plusPlusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 166)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inGenerateResetTemplateString.operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 168)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_unusedVariableCppNameSet_7065.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 169)) ;
    }
  }
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_7343 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7343.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::notEqual, enumerator_7343.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 172)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_unusedVariableCppNameSet_7065.plusPlusAssignOperation (enumerator_7343.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 173)) ;
      }
    }
    enumerator_7343.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_7539 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_7572 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_7572.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 179)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_7639 (constinArgument_inInstructionList) ;
  while (enumerator_7639.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_7639.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_7539, var_unusedVariableCppNameSet_7065, constinArgument_inGenerateSyntaxDirectedTranslationString, var_routineBody_7572, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 181)) ;
    enumerator_7639.gotoNextObject () ;
  }
  {
  var_routineBody_7572.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 189)) ;
  }
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_7939 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7939.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_7939.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 192)) ;
    enumerator_7939.gotoNextObject () ;
  }
  outArgument_outGeneratedCode = GGS_string::makeEmptyString () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inGenerateStatic.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("static "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 197)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("void ").add_operation (constinArgument_inProcedureMangledName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)) ;
  GGS_u_33__32_ var_colRef_8222 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 200)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_8284 (constinArgument_inFormalArgumentList) ;
  while (enumerator_8284.hasCurrentObject ()) {
    switch (enumerator_8284.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8284.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8284.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8284.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8284.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)) ;
      }
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_unusedVariableCppNameSet_7065.getter_contains (enumerator_8284.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 213)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (enumerator_8284.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_8284.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 216)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 218)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8222, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 219)) ;
    }
    enumerator_8284.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedVariableCppNameSet_7065.getter_contains (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 223)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("String & /* ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)).add_operation (GGS_string (" */,\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("String & ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)) ;
      }
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8222, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 228)) ;
      }
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" * "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = var_unusedVariableCppNameSet_7065.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 232)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 235)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inGenerateLocationArgs.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 238)) ;
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8222, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 239)) ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 240)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 242)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_inProcedureIsConst.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" const"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 244)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 246)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_10188 (constinArgument_inFormalArgumentList) ;
  while (enumerator_10188.hasCurrentObject ()) {
    switch (enumerator_10188.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (enumerator_10188.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)).add_operation (GGS_string (".drop () ; // Release 'out' argument\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      break ;
    }
    enumerator_10188.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_7572, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 256)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_inGenerateResetTemplateString.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)).add_operation (GGS_string ("->resetTemplateString () ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 262)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateFunction?&??????static?const!
//--------------------------------------------------------------------------------------------------

void routine_generateFunction_3F__26__3F__3F__3F__3F__3F__3F_static_3F_const_21_ (const GGS_string constinArgument_inFunctionCppRepresentationName,
                                                                                  GGS_stringset & ioArgument_ioInclusionSet,
                                                                                  const GGS__5B_formalInputParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                                  const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                                  const GGS_string constinArgument_inCompilerTypeName,
                                                                                  const GGS_unifiedTypeMapEntry constinArgument_inResultType,
                                                                                  const GGS_string constinArgument_inResultVariableCppName,
                                                                                  const GGS_bool constinArgument_inIsStatic,
                                                                                  const GGS_bool constinArgument_inIsConst,
                                                                                  GGS_string & outArgument_outGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  outArgument_outGeneratedCode = GGS_string::makeEmptyString () ;
  extensionMethod_addHeaderFileName (constinArgument_inResultType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 282)) ;
  GGS_stringset var_unusedVariableCppNameSet_11691 = GGS_stringset::init (HERE) ;
  var_unusedVariableCppNameSet_11691.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 285)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_11856 (constinArgument_inFormalArgumentList) ;
  while (enumerator_11856.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_11856.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 288)) ;
    var_unusedVariableCppNameSet_11691.plusPlusAssignOperation (enumerator_11856.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 289)) ;
    enumerator_11856.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_12048 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_12089 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_12089.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 294)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_12156 (constinArgument_inInstructionList) ;
  while (enumerator_12156.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_12156.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_12048, var_unusedVariableCppNameSet_11691, GGS_bool (false), var_routineBody_12089, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 296)) ;
    enumerator_12156.gotoNextObject () ;
  }
  {
  var_routineBody_12089.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 304)) ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inIsStatic.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("static "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 307)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)) ;
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inFunctionCppRepresentationName.add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 310)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 310)) ;
  GGS_u_33__32_ var_colRef_12654 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 311)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_12716 (constinArgument_inFormalArgumentList) ;
  while (enumerator_12716.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = enumerator_12716.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12716.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12716.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_unusedVariableCppNameSet_11691.getter_contains (enumerator_12716.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 319)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (enumerator_12716.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 324)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12654, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 325)) ;
    }
    enumerator_12716.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_unusedVariableCppNameSet_11691.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 329)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" /* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 334)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12654, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 335)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS)"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 336)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_inIsConst.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" const"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 338)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 340)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)).add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 343)).add_operation (GGS_string (" ; // Returned variable\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 343)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_12089, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 345)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("//---\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 347)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  return ").add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 350)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateExtensionGetter?&?????!
//--------------------------------------------------------------------------------------------------

void routine_generateExtensionGetter_3F__26__3F__3F__3F__3F__3F__21_ (const GGS_string constinArgument_inFunctionCppRepresentationName,
                                                                      GGS_stringset & ioArgument_ioInclusionSet,
                                                                      const GGS__5B_formalInputParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                      const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                      const GGS_string constinArgument_inCompilerTypeName,
                                                                      const GGS_unifiedTypeMapEntry constinArgument_inResultType,
                                                                      const GGS_string constinArgument_inResultVariableCppName,
                                                                      GGS_string & outArgument_outGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  outArgument_outGeneratedCode = GGS_string::makeEmptyString () ;
  extensionMethod_addHeaderFileName (constinArgument_inResultType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 364)) ;
  GGS_stringset var_unusedVariableCppNameSet_14934 = GGS_stringset::init (HERE) ;
  var_unusedVariableCppNameSet_14934.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 367)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_15099 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15099.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_15099.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 370)) ;
    var_unusedVariableCppNameSet_14934.plusPlusAssignOperation (enumerator_15099.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 371)) ;
    enumerator_15099.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_15291 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_15332 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_15332.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 376)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_15399 (constinArgument_inInstructionList) ;
  while (enumerator_15399.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_15399.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_15291, var_unusedVariableCppNameSet_14934, GGS_bool (false), var_routineBody_15332, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 378)) ;
    enumerator_15399.gotoNextObject () ;
  }
  {
  var_routineBody_15332.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 386)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)) ;
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inFunctionCppRepresentationName.add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)) ;
  GGS_u_33__32_ var_colRef_15836 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 390)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_15898 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15898.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_15898.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15898.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15898.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)) ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_unusedVariableCppNameSet_14934.getter_contains (enumerator_15898.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 398)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" /* ").add_operation (enumerator_15898.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (enumerator_15898.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 403)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15836, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 404)) ;
    }
    enumerator_15898.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_unusedVariableCppNameSet_14934.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 408)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 413)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15836, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 414)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS) const {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 415)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)).add_operation (GGS_string (" ; // Returned variable\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_15332, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 420)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("//---\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 422)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  return ").add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 425)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateExtensionMethodNew?&???!
//--------------------------------------------------------------------------------------------------

void routine_generateExtensionMethodNew_3F__26__3F__3F__3F__21_ (const GGS_unifiedTypeMapEntry constinArgument_inReceiverType,
                                                                 GGS_stringset & ioArgument_ioInclusionSet,
                                                                 const GGS_string constinArgument_inMethodName,
                                                                 const GGS__5B_formalParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                 const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                 GGS_string & outArgument_outGeneratedCode,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  GGS_string var_className_18000 = extensionGetter_definition (constinArgument_inReceiverType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 438)).readProperty_typeName ().readProperty_string () ;
  GGS_stringset var_unusedVariableCppNameSet_18103 = GGS_stringset::init (HERE) ;
  var_unusedVariableCppNameSet_18103.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 441)) ;
  var_unusedVariableCppNameSet_18103.plusPlusAssignOperation (GGS_string ("object")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 442)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_18237 (constinArgument_inFormalArgumentList) ;
  while (enumerator_18237.hasCurrentObject ()) {
    var_unusedVariableCppNameSet_18103.plusPlusAssignOperation (enumerator_18237.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 444)) ;
    enumerator_18237.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_18360 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_18401 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_18401.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 449)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_18468 (constinArgument_inInstructionList) ;
  while (enumerator_18468.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_18468.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_18360, var_unusedVariableCppNameSet_18103, GGS_bool (false), var_routineBody_18401, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 451)) ;
    enumerator_18468.gotoNextObject () ;
  }
  {
  var_routineBody_18401.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 459)) ;
  }
  GGS_unifiedTypeMapEntry var_baseType_18789 = constinArgument_inReceiverType ;
  GGS_bool var_searching_18827 = GGS_bool (true) ;
  bool loop_18846 = true ;
  while (loop_18846) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_searching_18827.boolEnum () ;
      loop_18846 = test_0 == GalgasBool::boolTrue ;
      if (loop_18846) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_baseType_18789, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 464)).readProperty_superType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticGeneration.galgas4", 464)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              test_2 = extensionGetter_definition (extensionGetter_definition (var_baseType_18789, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_instanceMethodMap ().getter_contains (constinArgument_inMethodName COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).boolEnum () ;
              if (GalgasBool::boolTrue == test_2) {
                var_baseType_18789 = extensionGetter_definition (var_baseType_18789, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 466)).readProperty_superType () ;
              }
            }
            if (GalgasBool::boolFalse == test_2) {
              var_searching_18827 = GGS_bool (false) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_searching_18827 = GGS_bool (false) ;
        }
      }
    }
  }
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("proc-").add_operation (extensionGetter_definition (var_baseType_18789, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (GGS_string ("-"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (constinArgument_inMethodName.getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)) ;
  extensionMethod_addHeaderFileName (constinArgument_inReceiverType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 475)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_19364 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19364.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_19364.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 477)) ;
    enumerator_19364.gotoNextObject () ;
  }
  outArgument_outGeneratedCode = GGS_string ("void cPtr_").add_operation (var_className_18000.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_string ("::method_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (constinArgument_inMethodName.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)) ;
  GGS_u_33__32_ var_colRef_19626 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 481)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_19688 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19688.hasCurrentObject ()) {
    switch (enumerator_19688.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19688.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19688.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19688.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19688.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)) ;
      }
      break ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_unusedVariableCppNameSet_18103.getter_contains (enumerator_19688.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 494)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (enumerator_19688.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_19688.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 497)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 499)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19626, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 500)) ;
    }
    enumerator_19688.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("Compiler * "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 503)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_unusedVariableCppNameSet_18103.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 504)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 507)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 509)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19626, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 510)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 511)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 512)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_18401, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 514)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("}"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 516)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function unifiedClassBodyForType
//--------------------------------------------------------------------------------------------------

GGS_string function_unifiedClassBodyForType (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                             const GGS_initializerMap & constinArgument_INITIALIZER_5F_MAP,
                                             const GGS_classFunctionMap & constinArgument_CLASS_5F_FUNC_5F_MAP,
                                             const GGS_getterMap & constinArgument_GETTER_5F_MAP,
                                             const GGS_setterMap & constinArgument_MODIFIER_5F_MAP,
                                             const GGS_instanceMethodMap & constinArgument_INSTANCE_5F_METHOD_5F_MAP,
                                             const GGS_classMethodMap & constinArgument_CLASS_5F_METHOD_5F_MAP,
                                             const GGS_readSubscriptMap & constinArgument_READ_5F_SUBCRIPT_5F_MAP,
                                             const GGS_writeSubscriptMap & constinArgument_WRITE_5F_SUBCRIPT_5F_MAP,
                                             const GGS__5B_enumerationDescriptor_5D_ & constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST,
                                             const GGS_typeFeatures & constinArgument_SUPPORTED_5F_OPERATORS,
                                             const GGS_unifiedTypeMapEntry & constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE,
                                             const GGS_bool & constinArgument_SUPPORT_5F_ARRAY_5F_LITERAL_5F_VALUE,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//-- Start of type generic part\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_initializerMap enumerator_22321 (constinArgument_INITIALIZER_5F_MAP) ;
  while (enumerator_22321.hasCurrentObject ()) {
  str0.appendCString ("  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ") ;
  str0.plusAssignOperation (enumerator_22321.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 541)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_22321.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 542)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = enumerator_22321.current_hasCompilerArgument (HERE).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 542)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_22321.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 543)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_22321.current_hasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      str0.appendCString ("Compiler * inCompiler\n    ") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_") ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = enumerator_22321.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_22683 (enumerator_22321.current_mArgumentTypeList (HERE)) ;
    GGS_u_33__32_ index_22669 (uint32_t (0)) ;
    while (enumerator_22683.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_22683.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22683.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 550)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_22669.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 550)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22683.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 552)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_22669.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 552)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_22683.gotoNextObject () ;
      index_22669.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 547)) ;
    }
    str0.appendCString ("Compiler * inCompiler\n    ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_") ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_23078 (enumerator_22321.current_mArgumentTypeList (HERE)) ;
  GGS_u_33__32_ index_23064 (uint32_t (0)) ;
  while (enumerator_23078.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = enumerator_23078.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23078.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_23064.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 561)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23078.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 563)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_23064.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 563)), inCompiler COMMA_HERE) ;
  }
    enumerator_23078.gotoNextObject () ;
    if (enumerator_23078.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_23064.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 558)) ;
  }
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_") ;
  }
  }
  }
  str0.appendCString ("LOCATION_ARGS) ;\n\n") ;
    enumerator_22321.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::greaterThan, constinArgument_CLASS_5F_FUNC_5F_MAP.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 573)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------- GALGAS class functions\n") ;
    UpEnumerator_classFunctionMap enumerator_23615 (constinArgument_CLASS_5F_FUNC_5F_MAP) ;
    while (enumerator_23615.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23615.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 576)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_23615.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 576)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_23805 (enumerator_23615.current_argumentTypeList (HERE)) ;
    GGS_u_33__32_ index_23791 (uint32_t (0)) ;
    while (enumerator_23805.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23805.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 578)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_23791.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 578)), inCompiler COMMA_HERE) ;
      enumerator_23805.gotoNextObject () ;
      if (enumerator_23805.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_23791.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 577)) ;
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = enumerator_23615.current_hasCompilerArgument (HERE).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_23615.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 581)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 581)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = enumerator_23615.current_hasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_bool (ComparisonKind::greaterThan, enumerator_23615.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 587)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
    str0.appendCString ("LOCATION_ARGS) ;\n\n") ;
    }
    }
    }
      enumerator_23615.gotoNextObject () ;
    }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("semanticGeneration.galgas4", 595)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 595)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------- << and >> shift operators\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" left_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_u_33__32_ inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" left_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_bigint inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" right_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_u_33__32_ inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" right_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_bigint inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 611)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 611)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("//--------------------------------- &= operator\n") ;
    str0.appendCString ("  public: void andAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 618)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 618)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("//--------------------------------- |= operator\n") ;
    str0.appendCString ("  public: void orAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                  Compiler * inCompiler\n") ;
    str0.appendCString ("                                  COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 625)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 625)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("//--------------------------------- ^= operator\n") ;
    str0.appendCString ("  public: void xorAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 632)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 632)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("//--------------------------------- += operator\n") ;
    str0.appendCString ("  public: void plusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                    Compiler * inCompiler\n") ;
    str0.appendCString ("                                    COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 639)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 639)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
    str0.appendCString ("//--------------------------------- -= operator\n") ;
    str0.appendCString ("  public: void minusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                     Compiler * inCompiler\n") ;
    str0.appendCString ("                                     COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 646)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 646)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
    str0.appendCString ("//--------------------------------- *= operator\n") ;
    str0.appendCString ("  public: void mulAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 653)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 653)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
    str0.appendCString ("//--------------------------------- /= operator\n") ;
    str0.appendCString ("  public: void divAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = constinArgument_SUPPORT_5F_ARRAY_5F_LITERAL_5F_VALUE.boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
    str0.appendCString ("//--------------------------------- ++= operator\n  public: void plusPlusAssignOperation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 662)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n  ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n") ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("semanticGeneration.galgas4", 667)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 667)).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
    str0.appendCString ("//--------------------------------- & operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_and (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("semanticGeneration.galgas4", 673)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 673)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
    str0.appendCString ("//--------------------------------- | operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_or (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("semanticGeneration.galgas4", 679)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 679)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
    str0.appendCString ("//--------------------------------- ^ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_xor (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("semanticGeneration.galgas4", 685)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 685)).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
    str0.appendCString ("//--------------------------------- not operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_not (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("semanticGeneration.galgas4", 690)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 690)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
    str0.appendCString ("//--------------------------------- ~ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_tilde (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("semanticGeneration.galgas4", 695)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 695)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
    str0.appendCString ("//--------------------------------- + operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" add_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 702)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 702)).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
    str0.appendCString ("//--------------------------------- &+ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_add_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 707)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 707)).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
    str0.appendCString ("//--------------------------------- &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_subtract_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_27 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_27) {
    test_27 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("semanticGeneration.galgas4", 712)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 712)).boolEnum () ;
    if (GalgasBool::boolTrue == test_27) {
    str0.appendCString ("//--------------------------------- - operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" subtract_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    test_28 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixMulOperator (SOURCE_FILE ("semanticGeneration.galgas4", 719)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 719)).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
    str0.appendCString ("//--------------------------------- * operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" multiply_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    test_29 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 726)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 726)).boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
    str0.appendCString ("//--------------------------------- &* operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_multiply_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixDivOperator (SOURCE_FILE ("semanticGeneration.galgas4", 731)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 731)).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
    str0.appendCString ("//--------------------------------- / operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" divide_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 738)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 738)).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
    str0.appendCString ("//--------------------------------- &/ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_divide_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_32 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_32) {
    test_32 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixModOperator (SOURCE_FILE ("semanticGeneration.galgas4", 743)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 743)).boolEnum () ;
    if (GalgasBool::boolTrue == test_32) {
    str0.appendCString ("//--------------------------------- mod operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" modulo_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("semanticGeneration.galgas4", 750)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 750)).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
    str0.appendCString ("//--------------------------------- prefix - operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_unary_minus (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 756)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 756)).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
    str0.appendCString ("//--------------------------------- prefix &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_unary_minus_no_ovf (void) const ;\n\n") ;
    }
  }
  GalgasBool test_35 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_35) {
    test_35 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("semanticGeneration.galgas4", 761)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 761)).boolEnum () ;
    if (GalgasBool::boolTrue == test_35) {
    str0.appendCString ("//--------------------------------- 'description' getter\n") ;
    str0.appendCString ("  public: GGS_string getter_description (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_36 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_36) {
    test_36 = extensionGetter_generateCppObjectComparison (constinArgument_SUPPORTED_5F_OPERATORS, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 766)).boolEnum () ;
    if (GalgasBool::boolTrue == test_36) {
      test_36 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("semanticGeneration.galgas4", 766)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 766)).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 766)).boolEnum () ;
      if (GalgasBool::boolTrue == test_36) {
      str0.appendCString ("//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
      str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand) const ;\n") ;
      }
    }
  }
  str0.appendCString ("\n//--------------------------------- Setters\n") ;
  UpEnumerator_setterMap enumerator_32746 (constinArgument_MODIFIER_5F_MAP) ;
  while (enumerator_32746.hasCurrentObject ()) {
  GalgasBool test_37 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_37) {
    test_37 = GGS_bool (ComparisonKind::equal, enumerator_32746.current_mKind (HERE).objectCompare (GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 776)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_37) {
    GalgasBool test_38 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_38) {
      test_38 = GGS_bool (ComparisonKind::equal, enumerator_32746.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 777)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_32746.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 777)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 777)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_32746.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 777)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 777)).boolEnum () ;
      if (GalgasBool::boolTrue == test_38) {
      str0.appendCString ("  public: void setter_") ;
      str0.plusAssignOperation (enumerator_32746.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 778)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_33020 (enumerator_32746.current_mParameterList (HERE)) ;
      GGS_u_33__32_ index_33003 (uint32_t (0)) ;
      while (enumerator_33020.hasCurrentObject ()) {
      GalgasBool test_39 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_39) {
        test_39 = GGS_bool (ComparisonKind::equal, enumerator_33020.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 780)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_39) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33020.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 781)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_33003.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 781)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_39) {
      GalgasBool test_40 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_40) {
        test_40 = GGS_bool (ComparisonKind::equal, enumerator_33020.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 782)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_40) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33020.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 783)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_33003.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 783)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_40) {
      GalgasBool test_41 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_41) {
        test_41 = GGS_bool (ComparisonKind::equal, enumerator_33020.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 784)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_41) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33020.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 785)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_33003.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 785)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_41) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33020.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 787)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_33003.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 787)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_33020.gotoNextObject () ;
        if (enumerator_33020.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_33003.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 779)) ;
      }
      GalgasBool test_42 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_42) {
        test_42 = GGS_bool (ComparisonKind::equal, enumerator_32746.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 791)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_42) {
        GalgasBool test_43 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_43) {
          test_43 = enumerator_32746.current_mHasCompilerArgument (HERE).boolEnum () ;
          if (GalgasBool::boolTrue == test_43) {
          str0.appendCString ("Compiler * inCompiler\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("COMMA_LOCATION_ARGS") ;
          }
        }
        if (GalgasBool::boolFalse == test_43) {
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("LOCATION_ARGS") ;
        }
        }
      }
      if (GalgasBool::boolFalse == test_42) {
      GalgasBool test_44 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_44) {
        test_44 = enumerator_32746.current_mHasCompilerArgument (HERE).boolEnum () ;
        if (GalgasBool::boolTrue == test_44) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("Compiler * inCompiler\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("COMMA_LOCATION_ARGS") ;
        }
      }
      if (GalgasBool::boolFalse == test_44) {
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS") ;
      }
      }
      str0.appendCString (") ;\n\n") ;
      }
    }
    }
  }
    enumerator_32746.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Instance Methods\n") ;
  UpEnumerator_instanceMethodMap enumerator_34353 (constinArgument_INSTANCE_5F_METHOD_5F_MAP) ;
  while (enumerator_34353.hasCurrentObject ()) {
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_bool (ComparisonKind::equal, enumerator_34353.current_mKind (HERE).objectCompare (GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 814)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
    GalgasBool test_46 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_46) {
      test_46 = GGS_bool (ComparisonKind::equal, enumerator_34353.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 815)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_34353.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 815)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 815)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_34353.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 815)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 815)).boolEnum () ;
      if (GalgasBool::boolTrue == test_46) {
      str0.appendCString ("  public: void method_") ;
      str0.plusAssignOperation (enumerator_34353.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 816)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_34634 (enumerator_34353.current_mParameterList (HERE)) ;
      GGS_u_33__32_ index_34617 (uint32_t (0)) ;
      while (enumerator_34634.hasCurrentObject ()) {
      GalgasBool test_47 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_47) {
        test_47 = GGS_bool (ComparisonKind::equal, enumerator_34634.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 818)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_47) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34634.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 819)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_34617.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 819)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_47) {
      GalgasBool test_48 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_48) {
        test_48 = GGS_bool (ComparisonKind::equal, enumerator_34634.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 820)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_48) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34634.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 821)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_34617.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 821)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_48) {
      GalgasBool test_49 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_49) {
        test_49 = GGS_bool (ComparisonKind::equal, enumerator_34634.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 822)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_49) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34634.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 823)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_34617.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 823)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_49) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34634.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 825)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_34617.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 825)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_34634.gotoNextObject () ;
        if (enumerator_34634.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_34617.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 817)) ;
      }
      GalgasBool test_50 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_50) {
        test_50 = GGS_bool (ComparisonKind::equal, enumerator_34353.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 829)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_50) {
        GalgasBool test_51 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_51) {
          test_51 = enumerator_34353.current_mHasCompilerArgument (HERE).boolEnum () ;
          if (GalgasBool::boolTrue == test_51) {
          str0.appendCString ("Compiler * inCompiler\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("COMMA_LOCATION_ARGS") ;
          }
        }
        if (GalgasBool::boolFalse == test_51) {
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("LOCATION_ARGS") ;
        }
        }
      }
      if (GalgasBool::boolFalse == test_50) {
      GalgasBool test_52 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_52) {
        test_52 = enumerator_34353.current_mHasCompilerArgument (HERE).boolEnum () ;
        if (GalgasBool::boolTrue == test_52) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("Compiler * inCompiler\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("COMMA_LOCATION_ARGS") ;
        }
      }
      if (GalgasBool::boolFalse == test_52) {
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS") ;
      }
      }
      str0.appendCString (") const ;\n\n") ;
      }
    }
    }
  }
    enumerator_34353.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_classMethodMap enumerator_35937 (constinArgument_CLASS_5F_METHOD_5F_MAP) ;
  while (enumerator_35937.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_35937.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 851)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_36088 (enumerator_35937.current_mParameterList (HERE)) ;
  GGS_u_33__32_ index_36071 (uint32_t (0)) ;
  while (enumerator_36088.hasCurrentObject ()) {
  GalgasBool test_53 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_53) {
    test_53 = GGS_bool (ComparisonKind::equal, enumerator_36088.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 853)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_53) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36088.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 854)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_36071.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 854)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_53) {
  GalgasBool test_54 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_54) {
    test_54 = GGS_bool (ComparisonKind::equal, enumerator_36088.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 855)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_54) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36088.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 856)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_36071.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 856)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_54) {
  GalgasBool test_55 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_55) {
    test_55 = GGS_bool (ComparisonKind::equal, enumerator_36088.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 857)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_55) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36088.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 858)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_36071.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 858)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_55) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36088.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 860)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_36071.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 860)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_36088.gotoNextObject () ;
    if (enumerator_36088.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_36071.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 852)) ;
  }
  GalgasBool test_56 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_56) {
    test_56 = GGS_bool (ComparisonKind::equal, enumerator_35937.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 864)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_56) {
    GalgasBool test_57 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_57) {
      test_57 = enumerator_35937.current_mHasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_57) {
      str0.appendCString ("Compiler * inCompiler\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS") ;
      }
    }
    if (GalgasBool::boolFalse == test_57) {
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("LOCATION_ARGS") ;
    }
    }
  }
  if (GalgasBool::boolFalse == test_56) {
  GalgasBool test_58 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_58) {
    test_58 = enumerator_35937.current_mHasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_58) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    }
  }
  if (GalgasBool::boolFalse == test_58) {
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  }
  }
  str0.appendCString (") ;\n\n") ;
    enumerator_35937.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Getters\n") ;
  UpEnumerator_getterMap enumerator_37304 (constinArgument_GETTER_5F_MAP) ;
  while (enumerator_37304.hasCurrentObject ()) {
  switch (enumerator_37304.current_mKind (HERE).enumValue ()) {
  case GGS_methodKind::Enumeration::invalid :
    break ;
  case GGS_methodKind::Enumeration::enum_definedAsExtension :
    {
    }
    break ;
  case GGS_methodKind::Enumeration::enum_definedAsMember :
    {
      GalgasBool test_59 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_59) {
        test_59 = GGS_bool (ComparisonKind::equal, enumerator_37304.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 888)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_37304.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 888)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 888)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_37304.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 888)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 888)).boolEnum () ;
        if (GalgasBool::boolTrue == test_59) {
        str0.appendCString ("  public: class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37304.current_mReturnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 889)), inCompiler COMMA_HERE) ;
        str0.appendCString (" getter_") ;
        str0.plusAssignOperation (enumerator_37304.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 889)), inCompiler COMMA_HERE) ;
        str0.appendCString (" (") ;
        column0 = str0.currentColumn () ;
        UpEnumerator__5B_functionSignatureElement_5D_ enumerator_37652 (enumerator_37304.current_mArgumentTypeList (HERE)) ;
        GGS_u_33__32_ index_37638 (uint32_t (0)) ;
        while (enumerator_37652.hasCurrentObject ()) {
        str0.appendCString ("const class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37652.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 891)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & constinOperand") ;
        str0.plusAssignOperation (index_37638.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 891)), inCompiler COMMA_HERE) ;
          enumerator_37652.gotoNextObject () ;
          if (enumerator_37652.hasCurrentObject ()) {
          str0.appendCString (",\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          }
          index_37638.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 890)) ;
        }
        GalgasBool test_60 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_60) {
          test_60 = GGS_bool (ComparisonKind::equal, enumerator_37304.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 894)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_60) {
          GalgasBool test_61 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_61) {
            test_61 = enumerator_37304.current_mHasCompilerArgument (HERE).boolEnum () ;
            if (GalgasBool::boolTrue == test_61) {
            str0.appendCString ("Compiler * inCompiler\n") ;
            str0.appendSpacesUntilColumn (column0) ;
            str0.appendCString ("COMMA_LOCATION_ARGS") ;
            }
          }
          if (GalgasBool::boolFalse == test_61) {
          str0.appendCString ("LOCATION_ARGS") ;
          }
          }
        }
        if (GalgasBool::boolFalse == test_60) {
        GalgasBool test_62 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_62) {
          test_62 = enumerator_37304.current_mHasCompilerArgument (HERE).boolEnum () ;
          if (GalgasBool::boolTrue == test_62) {
          str0.appendCString (",\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("Compiler * inCompiler\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("COMMA_LOCATION_ARGS") ;
          }
        }
        if (GalgasBool::boolFalse == test_62) {
        str0.appendCString ("\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("COMMA_LOCATION_ARGS") ;
        }
        }
        str0.appendCString (") const ;\n\n") ;
        }
      }
    }
    break ;
  }
    enumerator_37304.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Read subcripts\n") ;
  UpEnumerator_readSubscriptMap enumerator_38351 (constinArgument_READ_5F_SUBCRIPT_5F_MAP) ;
  while (enumerator_38351.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38351.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 916)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readSubscript_") ;
  str0.plusAssignOperation (enumerator_38351.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 917)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_38531 (enumerator_38351.current_argumentTypeList (HERE)) ;
  GGS_u_33__32_ index_38517 (uint32_t (0)) ;
  while (enumerator_38531.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38531.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in") ;
  str0.plusAssignOperation (index_38517.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_38531.gotoNextObject () ;
    index_38517.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 918)) ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    enumerator_38351.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------- Write subcripts\n") ;
  UpEnumerator_writeSubscriptMap enumerator_38823 (constinArgument_WRITE_5F_SUBCRIPT_5F_MAP) ;
  while (enumerator_38823.hasCurrentObject ()) {
  str0.appendCString ("  public: void writeSubscript_") ;
  str0.plusAssignOperation (enumerator_38823.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 929)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_38959 (enumerator_38823.current_argumentTypeList (HERE)) ;
  GGS_u_33__32_ index_38945 (uint32_t (0)) ;
  while (enumerator_38959.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38959.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 931)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in") ;
  str0.plusAssignOperation (index_38945.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 931)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_38959.gotoNextObject () ;
    index_38945.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 930)) ;
  }
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38823.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 933)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    enumerator_38823.gotoNextObject () ;
  }
  GalgasBool test_63 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_63) {
    test_63 = GGS_bool (ComparisonKind::greaterThan, constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 937)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_63) {
    str0.appendCString ("//--------------------------------- Friend\n  friend class UpEnumerator_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n  friend class DownEnumerator_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
    }
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function unifiedClassBodyForPackage
//--------------------------------------------------------------------------------------------------

GGS_string function_unifiedClassBodyForPackage (const GGS_classFunctionMap & constinArgument_CLASS_5F_FUNC_5F_MAP,
                                                const GGS_classMethodMap & constinArgument_CLASS_5F_METHOD_5F_MAP,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//-- Start of package generic part\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_CLASS_5F_FUNC_5F_MAP.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 956)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------- GALGAS class getters\n") ;
    UpEnumerator_classFunctionMap enumerator_39911 (constinArgument_CLASS_5F_FUNC_5F_MAP) ;
    while (enumerator_39911.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39911.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_39911.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_40101 (enumerator_39911.current_argumentTypeList (HERE)) ;
    GGS_u_33__32_ index_40087 (uint32_t (0)) ;
    while (enumerator_40101.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40101.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 961)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_40087.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 961)), inCompiler COMMA_HERE) ;
      enumerator_40101.gotoNextObject () ;
      if (enumerator_40101.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_40087.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 960)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_39911.current_hasCompilerArgument (HERE).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_39911.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 964)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 964)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_39911.current_hasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::greaterThan, enumerator_39911.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 970)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
    str0.appendCString ("LOCATION_ARGS) ;\n\n") ;
    }
    }
    }
      enumerator_39911.gotoNextObject () ;
    }
    }
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_classMethodMap enumerator_40763 (constinArgument_CLASS_5F_METHOD_5F_MAP) ;
  while (enumerator_40763.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_40763.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 981)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_40914 (enumerator_40763.current_mParameterList (HERE)) ;
  GGS_u_33__32_ index_40897 (uint32_t (0)) ;
  while (enumerator_40914.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, enumerator_40914.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 983)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40914.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_40897.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::equal, enumerator_40914.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 985)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40914.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_40897.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::equal, enumerator_40914.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 987)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40914.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_40897.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40914.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 990)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_40897.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 990)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_40914.gotoNextObject () ;
    if (enumerator_40914.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_40897.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 982)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, enumerator_40763.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 994)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = enumerator_40763.current_mHasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
      str0.appendCString ("Compiler * inCompiler\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS") ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("LOCATION_ARGS") ;
    }
    }
  }
  if (GalgasBool::boolFalse == test_8) {
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = enumerator_40763.current_mHasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  }
  }
  str0.appendCString (") ;\n\n") ;
    enumerator_40763.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexiqueDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_lexiqueDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("semanticGeneration.galgas4", 1031)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexiqueDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                         GGS_string & outArgument_outHeader,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueDeclarationForGeneration temp_0 = this ;
  outArgument_outHeader = temp_0.readProperty_mHeaderContents () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_lexiqueDeclarationForGeneration temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, temp_2.readProperty_mSuperLexiqueName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexiqueDeclarationForGeneration temp_3 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_3.readProperty_mSuperLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1041)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1041))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1041)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexiqueDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                                GGS_string & outArgument_outHeader,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1051)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1051))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1051)) ;
  const GGS_lexiqueDeclarationForGeneration temp_1 = this ;
  outArgument_outHeader = temp_1.readProperty_mCppContents () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexiqueDeclarationForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::method_appendSpecificFiles (const GGS_string constinArgument_inProductDirectory,
                                                                       GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                       GGS__5B_string_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1062)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062)) ;
  const GGS_lexiqueDeclarationForGeneration temp_1 = this ;
  ioArgument_ioSwiftAppProductFileList.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_1.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1063)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063)) ;
  {
  const GGS_lexiqueDeclarationForGeneration temp_2 = this ;
  const GGS_lexiqueDeclarationForGeneration temp_3 = this ;
  GGS_string::class_method_generateFileWithPattern (constinArgument_inProductDirectory, GGS_string ("lexique-").add_operation (temp_2.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1066)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1066)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1066)), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), temp_3.readProperty_mSwiftUIImplementation (), GGS_string ("\n\n"), GGS_string ("\n\n"), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1064)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @primitiveTypeForGeneration.appendPrimitiveTypeDeclaration
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_primitiveTypeForGeneration::getter_appendPrimitiveTypeDeclaration (Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_primitiveTypeForGeneration temp_0 = this ;
  result = temp_0.readProperty_mCppDeclarationString () ;
  const GGS_primitiveTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_45140 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1094)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_primitiveTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_isPackage ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_45140.readProperty_classFunctionMap (), var_selfTypeDefinition_45140.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1096)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1096)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_primitiveTypeForGeneration temp_4 = this ;
    result.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1102)), var_selfTypeDefinition_45140.readProperty_initializerMap (), var_selfTypeDefinition_45140.readProperty_classFunctionMap (), var_selfTypeDefinition_45140.readProperty_getterMap (), var_selfTypeDefinition_45140.readProperty_setterMap (), var_selfTypeDefinition_45140.readProperty_instanceMethodMap (), var_selfTypeDefinition_45140.readProperty_classMethodMap (), var_selfTypeDefinition_45140.readProperty_readSubscriptMap (), var_selfTypeDefinition_45140.readProperty_writeSubscriptMap (), var_selfTypeDefinition_45140.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_45140.readProperty_features (), var_selfTypeDefinition_45140.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_45140.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1101)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1101)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generatePredefinedTypeFiles???&&&
//--------------------------------------------------------------------------------------------------

void routine_generatePredefinedTypeFiles_3F__3F__3F__26__26__26_ (const GGS_string constinArgument_inDirectory,
                                                                  const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationListForGeneration,
                                                                  const GGS_sortedLexicalStyleArray constinArgument_inLexicalStyleNameSortedArray,
                                                                  GGS__5B_string_5D_ & ioArgument_ioToolHeaderFileList,
                                                                  GGS__5B_string_5D_ & ioArgument_ioToolCppFileList,
                                                                  GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_generatedCode_46921 = function_primitiveTypesHeaderPrologue (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1134)) ;
  var_generatedCode_46921.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1135)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_47014 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47014.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_47014.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1137)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_generatedCode_46921.plusAssignOperation(callExtensionGetter_appendPrimitiveTypeDeclaration ((const cPtr_semanticDeclarationForGeneration *) enumerator_47014.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1138)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1138)) ;
      }
    }
    enumerator_47014.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_47194 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47194.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_47194.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1142)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_stringset joker_47311 = GGS_stringset::init (HERE) ;
        GGS_string var_code_47338 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_47194.current (HERE).ptr (), joker_47311, var_code_47338, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1143)) ;
        var_generatedCode_46921.plusAssignOperation(var_code_47338, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1144)) ;
      }
    }
    enumerator_47194.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_47407 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47407.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_47407.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1148)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_stringset joker_47537 = GGS_stringset::init (HERE) ;
        GGS_string var_headerString_32__47564 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_47407.current (HERE).ptr (), constinArgument_inDirectory, joker_47537, var_headerString_32__47564, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1149)) ;
        var_generatedCode_46921.plusAssignOperation(var_headerString_32__47564, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1150)) ;
      }
    }
    enumerator_47407.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1153)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1154)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1155)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_string ("all-predefined-types.h"), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_generatedCode_46921, GGS_string ("\n\n"), GGS_string::makeEmptyString (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1156)) ;
      }
    }
  }
  var_generatedCode_46921 = function_predefinedTypesImplementation (constinArgument_inLexicalStyleNameSortedArray, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1169)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_48295 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_48295.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_48295.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1171)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_generatedCode_46921.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_48295.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1172)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1172)) ;
        GGS_stringset joker_48494 = GGS_stringset::init (HERE) ;
        GGS_string var_code_48521 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_48295.current (HERE).ptr (), GGS_unifiedTypeMap::init (inCompiler COMMA_HERE), joker_48494, var_code_48521, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1173)) ;
        var_generatedCode_46921.plusAssignOperation(var_code_48521, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1174)) ;
      }
    }
    enumerator_48295.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1177)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioToolCppFileList.plusPlusAssignOperation (GGS_string ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1178)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1179)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_string ("all-predefined-types.cpp"), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_generatedCode_46921, GGS_string ("\n\n"), GGS_string::makeEmptyString (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1180)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxAnalyserClassDeclaration
//--------------------------------------------------------------------------------------------------

GGS_string function_syntaxAnalyserClassDeclaration (const GGS_string & constinArgument_COMPONENT_5F_NAME,
                                                    const GGS_string & constinArgument_LEXIQUE_5F_NAME,
                                                    const GGS_nonterminalMap & constinArgument_NONTERMINAL_5F_MAP,
                                                    const GGS__5B_ruleDeclarationAST_5D_ & constinArgument_RULE_5F_DECLARATION_5F_LIST,
                                                    const GGS__5B_u_33__32__5D_ & constinArgument_SELECT_5F_METHOD_5F_LIST,
                                                    const GGS_bool & constinArgument_HAS_5F_INDEXING,
                                                    const GGS_bool & constinArgument_HAS_5F_TRANSLATE_5F_FEATURE,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//\n//") ;
  str0.plusAssignOperation (GGS_string ("Parser class '").add_operation (constinArgument_COMPONENT_5F_NAME, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1208)).add_operation (GGS_string ("' declaration"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1208)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//\n//--------------------------------------------------------------------------------------------------\n\nclass cParser_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1212)), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--- Virtual destructor\n  public: virtual ~ cParser_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1214)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) { }\n\n//--- Non terminal declarations\n") ;
  UpEnumerator_nonterminalMap enumerator_50313 (constinArgument_NONTERMINAL_5F_MAP) ;
  while (enumerator_50313.hasCurrentObject ()) {
  UpEnumerator_nonterminalLabelMap enumerator_50386 (enumerator_50313.current_mLabelMap (HERE)) ;
  while (enumerator_50386.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_50313.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1219)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_50386.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1219)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_50555 (enumerator_50386.current_mSignature (HERE)) ;
  GGS_u_33__32_ index_50538 (uint32_t (0)) ;
  while (enumerator_50555.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_50555.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1221)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50555.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1222)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_50538.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1222)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_50555.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1223)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50555.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1224)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_50538.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1224)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, enumerator_50555.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1225)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50555.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1226)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_50538.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1226)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50555.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1228)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_50538.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1228)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_50555.gotoNextObject () ;
    index_50538.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1220)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_HAS_5F_TRANSLATE_5F_FEATURE.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("class String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("class Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inLexique) = 0 ;\n\n") ;
    enumerator_50386.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_HAS_5F_INDEXING.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("  protected: virtual void nt_") ;
    str0.plusAssignOperation (enumerator_50313.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1239)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (class Lexique_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) = 0 ;\n\n") ;
    }
  }
    enumerator_50313.gotoNextObject () ;
  }
  str0.appendCString ("\n//--- Rule declarations\n") ;
  UpEnumerator__5B_ruleDeclarationAST_5D_ enumerator_51707 (constinArgument_RULE_5F_DECLARATION_5F_LIST) ;
  while (enumerator_51707.hasCurrentObject ()) {
  UpEnumerator__5B_ruleLabelImplementationAST_5D_ enumerator_51754 (enumerator_51707.current (HERE).readProperty_mLabelImplementationList ()) ;
  while (enumerator_51754.hasCurrentObject ()) {
  str0.appendCString ("  protected: void rule_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_51707.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_i") ;
  str0.plusAssignOperation (enumerator_51707.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_51754.current (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_52028 (enumerator_51754.current (HERE).readProperty_mSignature ()) ;
  GGS_u_33__32_ index_52004 (uint32_t (0)) ;
  while (enumerator_52028.hasCurrentObject ()) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::equal, enumerator_52028.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1247)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52028.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1248)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_52004.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1248)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::equal, enumerator_52028.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1249)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52028.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1250)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_52004.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1250)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, enumerator_52028.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1251)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52028.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1252)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_52004.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1252)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52028.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_52004.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1254)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_52028.gotoNextObject () ;
    index_52004.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1246)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_HAS_5F_TRANSLATE_5F_FEATURE.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inLexique) ;\n\n") ;
    enumerator_51754.gotoNextObject () ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_HAS_5F_INDEXING.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("  protected: void rule_") ;
    str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_51707.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_i") ;
    str0.plusAssignOperation (enumerator_51707.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (Lexique_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) ;\n\n") ;
    }
  }
    enumerator_51707.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Select methods\n") ;
  UpEnumerator__5B_u_33__32__5D_ enumerator_53201 (constinArgument_SELECT_5F_METHOD_5F_LIST) ;
  while (enumerator_53201.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual int32_t select_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_53201.current (HERE).getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) = 0 ;\n\n") ;
    enumerator_53201.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionList?&?&?localConstantList??&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                  const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                  const GGS__5B_localConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                  const GGS__5B_semanticInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                  const GGS_location constinArgument_inEndOfBranchLocation,
                                                                                                  GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                  GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 46)) ;
  }
  {
  routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inLocalConstantList, constinArgument_inSemanticInstructionListAST, ioArgument_ioVariableMap, outArgument_outInstructionListForGeneration, inCompiler  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 48)) ;
  }
  {
  extensionSetter_closeBranch (ioArgument_ioVariableMap, constinArgument_inEndOfBranchLocation, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 59)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionListWithoutBranch?&?&?localConstantList?&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                           const GGS__5B_localConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                           const GGS__5B_semanticInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                           GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_localConstant_5D_ enumerator_3560 (constinArgument_inLocalConstantList) ;
  while (enumerator_3560.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_3560.current (HERE).readProperty_mNoWarningIfUnused ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_3560.current (HERE).readProperty_mName (), enumerator_3560.current (HERE).readProperty_mType (), enumerator_3560.current (HERE).readProperty_mCppName (), enumerator_3560.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 76)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_3560.current (HERE).readProperty_mName (), enumerator_3560.current (HERE).readProperty_mType (), enumerator_3560.current (HERE).readProperty_mCppName (), enumerator_3560.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 78)) ;
      }
    }
    enumerator_3560.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticInstructionAST_5D_ enumerator_4012 (constinArgument_inSemanticInstructionListAST) ;
  while (enumerator_4012.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_semanticInstructionAST *) enumerator_4012.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outInstructionListForGeneration, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 83)) ;
    enumerator_4012.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExpressionIsBoolean???!
//--------------------------------------------------------------------------------------------------

void routine_checkExpressionIsBoolean_3F__3F__3F__21_ (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                       const GGS_location constinArgument_inErrorLocation,
                                                       const GGS_semanticExpressionForGeneration constinArgument_inExpression,
                                                       GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_unifiedTypeMapEntry var_expressionType_4969 = constinArgument_inExpression.readProperty_mResultType () ;
  GGS_unifiedTypeMapEntry var_boolType_5036 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::equal, var_expressionType_4969.objectCompare (var_boolType_5036)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outExpression = constinArgument_inExpression ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::equal, extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 117)).readProperty_typeKind ().objectCompare (GGS_typeKindEnum::class_func_structType (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 117)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 118)).readProperty_propertyMap ().getter_contains (GGS_string ("bool") COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 118)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_AccessControl var_accessControl_5404 ;
            GGS_unifiedTypeMapEntry var_attributeType_5465 ;
            GGS_bool joker_5427 ; // Joker input parameter
            extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 119)).readProperty_propertyMap ().method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("bool"), constinArgument_inErrorLocation, inCompiler COMMA_HERE), var_accessControl_5404, joker_5427, var_attributeType_5465, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 119)) ;
            extensionMethod_checkSetAccess (var_accessControl_5404, constinArgument_inAnalysisContext.readProperty_selfAvailability (), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 125)) ;
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::equal, var_attributeType_5465.objectCompare (var_boolType_5036)).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outExpression = GGS_propertyAccessExpressionForGeneration::init_21__21__21__21_ (var_boolType_5036, constinArgument_inErrorLocation, constinArgument_inExpression, GGS_string ("bool"), inCompiler COMMA_HERE) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GenericArray <FixItDescription> fixItArray4 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the '@").add_operation (extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)).add_operation (GGS_string ("' struct type defines an attribute named 'bool', but its type is not '@bool'"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)), fixItArray4  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 134)) ;
              outArgument_outExpression.drop () ; // Release error dropped variable
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the '@").add_operation (extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)).add_operation (GGS_string ("' struct type does not define an attribute named 'bool'"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)), fixItArray5  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 139)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_getterMap_2E_element var_entry_6210 = extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 144)).readProperty_getterMap ().readSubscript__3F_ (GGS_string ("bool"), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 144)).readProperty_getterMap ().readSubscript__3F_ (GGS_string ("bool"), inCompiler COMMA_HERE).isValuated ()) {
          test_6 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_6) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_bool (ComparisonKind::notEqual, var_entry_6210.readProperty_mReturnedType ().objectCompare (var_boolType_5036)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the expression type is not @bool, it handles a 'bool' func, but it does not return a '@bool' value"), fixItArray8  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 146)) ;
              outArgument_outExpression.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_7) {
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_bool (ComparisonKind::greaterThan, var_entry_6210.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 148)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                GenericArray <FixItDescription> fixItArray10 ;
                inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the expression type is not @bool, it handles a 'bool' func that requires argument(s)"), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 149)) ;
                outArgument_outExpression.drop () ; // Release error dropped variable
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              outArgument_outExpression = GGS_getterCallExpressionForGeneration::init_21__21__21__21__21__21__21__21_ (var_boolType_5036, constinArgument_inErrorLocation, var_entry_6210.readProperty_mKind (), constinArgument_inExpression, GGS__5B_string_5D_::init (HERE), GGS_string ("bool"), GGS__5B_semanticExpressionForGeneration_5D_::init (HERE), var_entry_6210.readProperty_mHasCompilerArgument (), inCompiler COMMA_HERE) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = GGS_bool (ComparisonKind::equal, extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 163)).readProperty_getterMap ().getter_count (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 163)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            GenericArray <FixItDescription> fixItArray12 ;
            inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the expression type is not '@bool', but '@").add_operation (extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)).add_operation (GGS_string ("', and this type does not define the 'bool' func"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)), fixItArray12  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 164)) ;
            outArgument_outExpression.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_11) {
          GenericArray <FixItDescription> fixItArray13 ;
          appendFixItActions (fixItArray13, EnumFixItKind::fixItReplace, extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171)).readProperty_getterMap ().getter_keyList (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171))) ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the expression type is not '@bool', but '@").add_operation (extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).add_operation (GGS_string ("', and this type does not define the 'bool' func "), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)), fixItArray13  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 168)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultNone.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultNone::method_analyzeGrammarInstructionSDT (const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                                      GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                      const GGS_bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                                                      const GGS_string /* constinArgument__5F_inSyntaxDirectedTranslationResultVarName */,
                                                                                                      GGS__5B_string_5D_ & /* ioArgument__5F_ioAssignementList */,
                                                                                                      GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                                      Compiler * /* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationDropResult.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationDropResult::method_analyzeGrammarInstructionSDT (const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                                      GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                      const GGS_bool constinArgument_inHasTranslateFeature,
                                                                                                      const GGS_string /* constinArgument__5F_inSyntaxDirectedTranslationResultVarName */,
                                                                                                      GGS__5B_string_5D_ & /* ioArgument__5F_ioAssignementList */,
                                                                                                      GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 197)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationDropResult temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_string ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 198)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInVar.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar::method_analyzeGrammarInstructionSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                       GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                       const GGS_bool constinArgument_inHasTranslateFeature,
                                                                                                       const GGS_string constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                       GGS__5B_string_5D_ & ioArgument_ioAssignementList,
                                                                                                       GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 211)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 212)) ;
    }
  }
  GGS_unifiedTypeMapEntry var_type_9357 ;
  GGS_string var_cppName_9376 ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_3 = this ;
  GGS_string joker_9385 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_3.readProperty_mActualParameterName (), var_type_9357, var_cppName_9376, joker_9385, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 214)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_9395 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::notEqual, var_expectedType_9395.objectCompare (var_type_9357)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_5 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the '").add_operation (temp_6.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (GGS_string ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (extensionGetter_identifierRepresentation (var_type_9357, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (GGS_string (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_9395, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)).add_operation (GGS_string ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)), fixItArray7  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 217)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (var_cppName_9376.add_operation (GGS_string (" = GGS_string ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)).add_operation (GGS_string (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_analyzeGrammarInstructionSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                               const GGS_bool constinArgument_inHasTranslateFeature,
                                                                                                               const GGS_string constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                               GGS__5B_string_5D_ & ioArgument_ioAssignementList,
                                                                                                               GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 233)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 234)) ;
    }
  }
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_3 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_4 = this ;
  GGS_string var_cppName_10443 = GGS_string ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).getter_string (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)) ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_5 = this ;
  GGS_unifiedTypeMapEntry var_type_10588 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 237)) ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_6 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), GGS_bool (true), var_type_10588, var_cppName_10443, var_cppName_10443, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 238)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_10790 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::notEqual, var_expectedType_10790.objectCompare (var_type_10588)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_8 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (GGS_string ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (extensionGetter_identifierRepresentation (var_type_10588, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (GGS_string (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_10790, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)).add_operation (GGS_string ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 241)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (GGS_string ("GGS_string ").add_operation (var_cppName_10443, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (GGS_string (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_analyzeGrammarInstructionSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                                 const GGS_bool constinArgument_inHasTranslateFeature,
                                                                                                                 const GGS_string constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                                 GGS__5B_string_5D_ & ioArgument_ioAssignementList,
                                                                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 257)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 258)) ;
    }
  }
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_3 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_4 = this ;
  GGS_string var_cppName_11873 = GGS_string ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).getter_string (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)) ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_5 = this ;
  GGS_unifiedTypeMapEntry var_type_12018 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 261)) ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_6 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), var_type_12018, var_cppName_11873, var_cppName_11873, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 262)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_12194 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::notEqual, var_expectedType_12194.objectCompare (var_type_12018)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_8 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_string ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (GGS_string ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (extensionGetter_identifierRepresentation (var_type_12018, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (GGS_string (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_12194, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)).add_operation (GGS_string ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 265)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (GGS_string ("const GGS_string ").add_operation (var_cppName_11873, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (GGS_string (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function grammarRulesInTexDocumentTemplateDocument
//--------------------------------------------------------------------------------------------------

GGS_string function_grammarRulesInTexDocumentTemplateDocument (const GGS_string & constinArgument_DOCUMENT_5F_NAME,
                                                               const GGS_string & constinArgument_TEX_5F_ESCAPED_5F_DOCUMENT_5F_NAME,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("%!TEX encoding = UTF-8 Unicode\n\n\\documentclass[landscape]{book}\n\\usepackage[a3paper]{geometry}\n\n\\usepackage{verbatim}\n\n\\usepackage{hyperref}\n\n\\usepackage{tikz}\n\n\\usetikzlibrary{\n  arrows,\n  shapes.misc,% wg. rounded rectangle\n  shapes.arrows,%\n  matrix,%\n  scopes,%\n  shadows%\n}\n\n\\tikzset{\n  nonterminal/.style={\n    % The shape:\n    rectangle,\n    % The size:\n    minimum size=6mm,\n    % The border:\n    very thick,\n    draw=red!50!black!50,         % 50% red and 50% black,\n                                  % and that mixed with 50% white\n    % The filling:\n    top color=white,              % a shading that is white at the top...\n    bottom color=red!50!black!20, % and something else at the bottom\n    % Font\n    font=\\itshape\\small\n  },\n  terminal/.style={\n    % The shape:\n    rounded rectangle,\n    minimum size=6mm,\n    % The rest\n    very thick,draw=black!50,\n    top color=white,bottom color=black!20,\n    font=\\ttfamily\\small\n  },\n  firstPoint/.style={circle,>=stealth',thick,draw=black!50},\n  point/.style={coordinate,>=stealth',thick,draw=black!50},\n  tip/.style={->,shorten >=0.007pt},\n  lastPoint/.style={rectangle,>=stealth',thick,draw=black!50},\n  every join/.style={rounded corners}\n}\n\n\\newcommand\\nonTerminalSection[2]{\\section{Nonterminal 	exttt{#1}}\\label{nt:#2}}\n\\newcommand\\ruleSubsection[3]{\\subsection{Component \\texttt{#1}, in file \\texttt{#2}, line #3}}\n\\newcommand\\ruleMatrixColumnSeparation{3mm}\n\\newcommand\\ruleMatrixRowSeparation{3mm}\n\\newcommand\\nonTerminalSymbol[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\startSymbol[2]{The start symbol is \\hyperref[nt:#2]{#1}.}\n\n\\newcommand\\nonTerminalSummaryStart{This is the alphabetical list of non terminal : }\n\\newcommand\\nonTerminalSummary[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\nonTerminalSummarySeparator{, }\n\\newcommand\\nonTerminalSummaryEnd{.\\\\}\n\n\\begin{document}\n\n\\title{\\Huge{Grammar \\texttt{") ;
  str0.plusAssignOperation (constinArgument_TEX_5F_ESCAPED_5F_DOCUMENT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("}}}\n\\date \\today \n\n\\maketitle\n\n\\input{") ;
  str0.plusAssignOperation (constinArgument_DOCUMENT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (".tex}\n\n\\end{document}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function escapeForTex
//--------------------------------------------------------------------------------------------------

GGS_string function_escapeForTex (const GGS_string & constinArgument_inString,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  UpEnumerator_range enumerator_3946 (GGS_range (GGS_u_33__32_ (uint32_t (0U)), constinArgument_inString.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 111)).subtract_operation (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 111)))) ;
  while (enumerator_3946.hasCurrentObject ()) {
    GGS_char var_c_3963 = constinArgument_inString.getter_characterAtIndex (enumerator_3946.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 112)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (95)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        result.plusAssignOperation(GGS_string ("\\_"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 114)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (123)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          result.plusAssignOperation(GGS_string ("\\{"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 116)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (125)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            result.plusAssignOperation(GGS_string ("\\}"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 118)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (38)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_string ("\\&"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 120)) ;
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (35)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                result.plusAssignOperation(GGS_string ("\\#"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 122)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (36)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  result.plusAssignOperation(GGS_string ("\\$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 124)) ;
                }
              }
              if (GalgasBool::boolFalse == test_5) {
                GalgasBool test_6 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_6) {
                  test_6 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (94)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_6) {
                    result.plusAssignOperation(GGS_string ("\\verb=^="), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 126)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_6) {
                  GalgasBool test_7 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_7) {
                    test_7 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (37)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_7) {
                      result.plusAssignOperation(GGS_string ("\\verb=%="), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 128)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_7) {
                    GalgasBool test_8 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_8) {
                      test_8 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (126)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_8) {
                        result.plusAssignOperation(GGS_string ("$\\sim$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 130)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_8) {
                      GalgasBool test_9 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_9) {
                        test_9 = GGS_bool (ComparisonKind::equal, var_c_3963.objectCompare (GGS_char (utf32 (94)))).boolEnum () ;
                        if (GalgasBool::boolTrue == test_9) {
                          result.plusAssignOperation(GGS_string ("$\\wedge$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 132)) ;
                        }
                      }
                      if (GalgasBool::boolFalse == test_9) {
                        result.plusAssignOperation(var_c_3963.getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 134)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 134)) ;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    enumerator_3946.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitProductionRulesInTexFile?????
//--------------------------------------------------------------------------------------------------

void routine_emitProductionRulesInTexFile_3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inProductDirectory,
                                                               const GGS_string constinArgument_inGrammarComponentName,
                                                               const GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalMapForGrammarAnalysis,
                                                               const GGS__5B_syntaxComponentForGrammarAnalysis_5D_ constinArgument_inSyntaxComponentListForGrammarAnalysis,
                                                               const GGS_lstring constinArgument_inStartSymbol,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_texDocumentFilePath_5037 = constinArgument_inProductDirectory.add_operation (GGS_string ("/../tex/"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)).add_operation (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)).add_operation (GGS_string (".document.tex"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)) ;
  var_texDocumentFilePath_5037.getter_deletingLastPathComponent (SOURCE_FILE ("production-rules-in-tex.galgas4", 150)).method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 150)) ;
  GGS_string var_document_5205 = function_grammarRulesInTexDocumentTemplateDocument (constinArgument_inGrammarComponentName, function_escapeForTex (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 151)) ;
  GGS_bool joker_5400 ; // Joker input parameter
  var_document_5205.method_writeToFileWhenDifferentContents (var_texDocumentFilePath_5037, joker_5400, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 155)) ;
  GGS_string var_texFilePath_5410 = constinArgument_inProductDirectory.add_operation (GGS_string ("/../tex/"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)).add_operation (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)).add_operation (GGS_string (".tex"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)) ;
  GGS_string var_s_5496 = GGS_string::makeEmptyString () ;
  GGS_u_33__32_ var_startSymbolIndex_5571 ;
  GGS_nonterminalSymbolLabelMapForGrammarAnalysis joker_5589 ; // Joker input parameter
  constinArgument_inNonTerminalMapForGrammarAnalysis.method_searchKey (constinArgument_inStartSymbol, var_startSymbolIndex_5571, joker_5589, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 158)) ;
  var_s_5496.plusAssignOperation(GGS_string ("\\startSymbol{").add_operation (function_escapeForTex (constinArgument_inStartSymbol.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (GGS_string ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (var_startSymbolIndex_5571.getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (GGS_string ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)) ;
  var_s_5496.plusAssignOperation(GGS_string ("\\nonTerminalSummaryStart "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 160)) ;
  UpEnumerator_nonTerminalSymbolMapForGrammarAnalysis enumerator_5741 (constinArgument_inNonTerminalMapForGrammarAnalysis) ;
  while (enumerator_5741.hasCurrentObject ()) {
    var_s_5496.plusAssignOperation(GGS_string ("\\nonTerminalSummary{").add_operation (function_escapeForTex (enumerator_5741.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (GGS_string ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (enumerator_5741.current (HERE).readProperty_mNonTerminalIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)) ;
    enumerator_5741.gotoNextObject () ;
    if (enumerator_5741.hasCurrentObject ()) {
      var_s_5496.plusAssignOperation(GGS_string ("\\nonTerminalSummarySeparator "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 163)) ;
    }
  }
  var_s_5496.plusAssignOperation(GGS_string ("\\nonTerminalSummaryEnd "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 165)) ;
  UpEnumerator_nonTerminalSymbolMapForGrammarAnalysis enumerator_6002 (constinArgument_inNonTerminalMapForGrammarAnalysis) ;
  while (enumerator_6002.hasCurrentObject ()) {
    var_s_5496.plusAssignOperation(GGS_string ("\\nonTerminalSection{").add_operation (function_escapeForTex (enumerator_6002.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (GGS_string ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (enumerator_6002.current (HERE).readProperty_mNonTerminalIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (GGS_string ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)) ;
    UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ enumerator_6183 (constinArgument_inSyntaxComponentListForGrammarAnalysis) ;
    while (enumerator_6183.hasCurrentObject ()) {
      UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ enumerator_6270 (enumerator_6183.current (HERE).readProperty_mProductionRulesList ()) ;
      while (enumerator_6270.hasCurrentObject ()) {
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          test_0 = GGS_bool (ComparisonKind::equal, enumerator_6270.current (HERE).readProperty_mLeftNonterminalSymbol ().readProperty_string ().objectCompare (enumerator_6002.current (HERE).readProperty_lkey ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            GalgasBool test_1 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_1) {
              test_1 = extensionGetter_displayVertically (enumerator_6270.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 171)).boolEnum () ;
              if (GalgasBool::boolTrue == test_1) {
                extensionMethod_displayRuleVertically (enumerator_6270.current (HERE), enumerator_6183.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), var_s_5496, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 172)) ;
              }
            }
            if (GalgasBool::boolFalse == test_1) {
              extensionMethod_displayRule (enumerator_6270.current (HERE), enumerator_6183.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), var_s_5496, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 174)) ;
            }
          }
        }
        enumerator_6270.gotoNextObject () ;
      }
      enumerator_6183.gotoNextObject () ;
    }
    enumerator_6002.gotoNextObject () ;
  }
  GGS_bool joker_6749 ; // Joker input parameter
  var_s_5496.method_writeToFileWhenDifferentContents (var_texFilePath_5410, joker_6749, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 180)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @nonTerminalInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_nonTerminalInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_row_5D_ & ioArgument_ioRowList,
                                                                                         const GGS_u_33__32_ constinArgument_inRow,
                                                                                         GGS_u_33__32_ & ioArgument_ioColumn,
                                                                                         GGS_string & ioArgument_ioCurrentNode,
                                                                                         GGS_string & ioArgument_ioArrowShape,
                                                                                         GGS_string & ioArgument_ioArrows,
                                                                                         GGS_u_33__32_ & /* ioArgument__5F_ioMaxUsedRowIndex */,
                                                                                         const GGS_bool /* constinArgument__5F_inDebug */,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_nonTerminalInstructionForGrammarAnalysis temp_0 = this ;
  const GGS_nonTerminalInstructionForGrammarAnalysis temp_1 = this ;
  GGS_string var_nodeDefinition_13226 = GGS_string ("[nonterminal] {\\nonTerminalSymbol{").add_operation (function_escapeForTex (temp_0.readProperty_mNonterminalSymbolName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)).add_operation (GGS_string ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)).add_operation (temp_1.readProperty_mNonterminalSymbolIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 383)).add_operation (GGS_string ("}}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 383)) ;
  GGS_string var_nodeName_13492 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, var_nodeDefinition_13226, constinArgument_inRow, ioArgument_ioColumn, var_nodeName_13492, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 384)) ;
  }
  ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (var_nodeName_13492, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)) ;
  ioArgument_ioCurrentNode = var_nodeName_13492 ;
  ioArgument_ioArrowShape = GGS_string ("--") ;
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 393)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selectInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_selectInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_row_5D_ & ioArgument_ioRowList,
                                                                                    const GGS_u_33__32_ constinArgument_inRow,
                                                                                    GGS_u_33__32_ & ioArgument_ioColumn,
                                                                                    GGS_string & ioArgument_ioCurrentNode,
                                                                                    GGS_string & ioArgument_ioArrowShape,
                                                                                    GGS_string & ioArgument_ioArrows,
                                                                                    GGS_u_33__32_ & ioArgument_ioMaxUsedRowIndex,
                                                                                    const GGS_bool constinArgument_inDebug,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_string var_markerStartNodeName_14288 ;
      {
      const GGS_selectInstructionForGrammarAnalysis temp_1 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[nonterminal] {SS").add_operation (temp_1.readProperty_mSelectBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 411)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 411)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 411)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 411)), constinArgument_inRow, ioArgument_ioColumn, var_markerStartNodeName_14288, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 410)) ;
      }
      ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (var_markerStartNodeName_14288, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)) ;
      ioArgument_ioCurrentNode = var_markerStartNodeName_14288 ;
      ioArgument_ioArrowShape = GGS_string ("--") ;
      ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 419)) ;
    }
  }
  GGS_string var_startNodeName_14635 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_startNodeName_14635, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 422)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 423)) ;
  const GGS_selectInstructionForGrammarAnalysis temp_2 = this ;
  GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_branches_14696 = temp_2.readProperty_mSelectBranchList () ;
  GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_brancheZero_14808 ;
  {
  var_branches_14696.setter_removeFirst (var_brancheZero_14808, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 426)) ;
  }
  GGS_u_33__32_ var_branchZeroColumn_14827 = ioArgument_ioColumn ;
  GGS_u_33__32_ var_maxUsedRowIndex_14861 = constinArgument_inRow ;
  extensionMethod_tikzNodeForSyntaxInstruction (var_brancheZero_14808, ioArgument_ioRowList, constinArgument_inRow, var_branchZeroColumn_14827, ioArgument_ioCurrentNode, ioArgument_ioArrowShape, ioArgument_ioArrows, var_maxUsedRowIndex_14861, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 429)) ;
  GGS_u_33__32_ var_endColumn_15129 = var_branchZeroColumn_14827 ;
  GGS__5B_string_5D_ var_endingNodes_15205 = GGS__5B_string_5D_::init (HERE) ;
  UpEnumerator__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ enumerator_15239 (var_branches_14696) ;
  while (enumerator_15239.hasCurrentObject ()) {
    var_maxUsedRowIndex_14861.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 443)) ;
    GGS_u_33__32_ var_branchColumn_15284 = ioArgument_ioColumn ;
    GGS_string var_currentNode_15316 = var_startNodeName_14635 ;
    GGS_string var_arrowStyle_15352 = GGS_string ("|-") ;
    extensionMethod_tikzNodeForSyntaxInstruction (enumerator_15239.current (HERE), ioArgument_ioRowList, var_maxUsedRowIndex_14861, var_branchColumn_15284, var_currentNode_15316, var_arrowStyle_15352, ioArgument_ioArrows, var_maxUsedRowIndex_14861, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 447)) ;
    var_endingNodes_15205.plusPlusAssignOperation (var_currentNode_15316  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 457)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::lowerThan, var_endColumn_15129.objectCompare (var_branchColumn_15284)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_endColumn_15129 = var_branchColumn_15284 ;
      }
    }
    enumerator_15239.gotoNextObject () ;
  }
  ioArgument_ioColumn = var_endColumn_15129 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::lowerThan, ioArgument_ioMaxUsedRowIndex.objectCompare (var_maxUsedRowIndex_14861)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioMaxUsedRowIndex = var_maxUsedRowIndex_14861 ;
    }
  }
  GGS_string var_endNodeName_15976 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_endNodeName_15976, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 467)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 468)) ;
  ioArgument_ioArrowShape = GGS_string ("--") ;
  ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (var_endNodeName_15976, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)) ;
  ioArgument_ioCurrentNode = var_endNodeName_15976 ;
  UpEnumerator__5B_string_5D_ enumerator_16191 (var_endingNodes_15205) ;
  while (enumerator_16191.hasCurrentObject ()) {
    ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (enumerator_16191.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (GGS_string (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (var_endNodeName_15976, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)) ;
    enumerator_16191.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_string var_markerEndNodeName_16489 ;
      {
      const GGS_selectInstructionForGrammarAnalysis temp_6 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[nonterminal] {SE").add_operation (temp_6.readProperty_mSelectBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 479)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 479)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 479)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 479)), constinArgument_inRow, ioArgument_ioColumn, var_markerEndNodeName_16489, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 478)) ;
      }
      ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 484)) ;
      ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (var_markerEndNodeName_16489, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)) ;
      ioArgument_ioCurrentNode = var_markerEndNodeName_16489 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @repeatInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_repeatInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_row_5D_ & ioArgument_ioRowList,
                                                                                    const GGS_u_33__32_ constinArgument_inRow,
                                                                                    GGS_u_33__32_ & ioArgument_ioColumn,
                                                                                    GGS_string & ioArgument_ioCurrentNode,
                                                                                    GGS_string & ioArgument_ioArrowShape,
                                                                                    GGS_string & ioArgument_ioArrows,
                                                                                    GGS_u_33__32_ & ioArgument_ioMaxUsedRowIndex,
                                                                                    const GGS_bool constinArgument_inDebug,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_string var_markerStartNodeName_17304 ;
      {
      const GGS_repeatInstructionForGrammarAnalysis temp_1 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[nonterminal] {RS").add_operation (temp_1.readProperty_mRepeatBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 505)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 505)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 505)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 505)), constinArgument_inRow, ioArgument_ioColumn, var_markerStartNodeName_17304, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 504)) ;
      }
      ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (var_markerStartNodeName_17304, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)) ;
      ioArgument_ioCurrentNode = var_markerStartNodeName_17304 ;
      ioArgument_ioArrowShape = GGS_string ("--") ;
      ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 513)) ;
    }
  }
  GGS_string var_returnNodeName_17652 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_returnNodeName_17652, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 516)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 517)) ;
  const GGS_repeatInstructionForGrammarAnalysis temp_2 = this ;
  GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_branches_17714 = temp_2.readProperty_mRepeatBranchList () ;
  GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_brancheZero_17826 ;
  {
  var_branches_17714.setter_removeFirst (var_brancheZero_17826, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 520)) ;
  }
  GGS_u_33__32_ var_maxUsedRowIndex_17845 = constinArgument_inRow ;
  extensionMethod_tikzNodeForSyntaxInstruction (var_brancheZero_17826, ioArgument_ioRowList, constinArgument_inRow, ioArgument_ioColumn, ioArgument_ioCurrentNode, ioArgument_ioArrowShape, ioArgument_ioArrows, var_maxUsedRowIndex_17845, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 522)) ;
  GGS_u_33__32_ var_endColumn_18105 = ioArgument_ioColumn ;
  GGS_string var_startNodeName_18249 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_startNodeName_18249, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 534)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 535)) ;
  GGS_bool var_oneEmptyBranch_18352 = GGS_bool (ComparisonKind::equal, var_branches_17714.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 537)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_oneEmptyBranch_18352.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_firstBranch_18422 = var_branches_17714.getter_first (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 539)) ;
      var_oneEmptyBranch_18352 = GGS_bool (ComparisonKind::equal, var_firstBranch_18422.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 540)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
    }
  }
  GGS__5B_string_5D_ var_endingNodes_18538 = GGS__5B_string_5D_::init (HERE) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_oneEmptyBranch_18352.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_endingNodes_18538.plusPlusAssignOperation (var_startNodeName_18249  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 545)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GGS_u_33__32_ var_nextBranchUsedRowIndex_18630 = constinArgument_inRow ;
    UpEnumerator__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ enumerator_18679 (var_branches_17714) ;
    while (enumerator_18679.hasCurrentObject ()) {
      var_nextBranchUsedRowIndex_18630.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 549)) ;
      GGS_u_33__32_ var_branchColumn_18735 = ioArgument_ioColumn ;
      GGS_string var_currentNode_18769 = var_startNodeName_18249 ;
      GGS_string var_arrowStyle_18807 = GGS_string ("|-") ;
      extensionMethod_tikzNodeForSyntaxInstruction (enumerator_18679.current (HERE), ioArgument_ioRowList, var_nextBranchUsedRowIndex_18630, var_branchColumn_18735, var_currentNode_18769, var_arrowStyle_18807, ioArgument_ioArrows, var_nextBranchUsedRowIndex_18630, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 553)) ;
      var_endingNodes_18538.plusPlusAssignOperation (var_currentNode_18769  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 563)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_bool (ComparisonKind::lowerThan, var_endColumn_18105.objectCompare (var_branchColumn_18735)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_endColumn_18105 = var_branchColumn_18735 ;
        }
      }
      enumerator_18679.gotoNextObject () ;
    }
    ioArgument_ioColumn = var_endColumn_18105 ;
    ioArgument_ioMaxUsedRowIndex = var_nextBranchUsedRowIndex_18630 ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::lowerThan, ioArgument_ioMaxUsedRowIndex.objectCompare (var_maxUsedRowIndex_17845)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioMaxUsedRowIndex = var_maxUsedRowIndex_17845 ;
    }
  }
  ioArgument_ioMaxUsedRowIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 575)) ;
  GGS_string var_returnUpperNodeName_19631 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[point] ()"), ioArgument_ioMaxUsedRowIndex, ioArgument_ioColumn, var_returnUpperNodeName_19631, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 577)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 578)) ;
  ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (var_returnUpperNodeName_19631, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (GGS_string (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (var_returnNodeName_17652, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)) ;
  UpEnumerator__5B_string_5D_ enumerator_19798 (var_endingNodes_18538) ;
  while (enumerator_19798.hasCurrentObject ()) {
    ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (enumerator_19798.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (GGS_string (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (var_returnUpperNodeName_19631, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)) ;
    enumerator_19798.gotoNextObject () ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_string var_markerEndNodeName_20104 ;
      {
      const GGS_repeatInstructionForGrammarAnalysis temp_8 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[nonterminal] {RE").add_operation (temp_8.readProperty_mRepeatBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 587)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 587)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 587)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 587)), constinArgument_inRow, ioArgument_ioColumn, var_markerEndNodeName_20104, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 586)) ;
      }
      ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 592)) ;
      ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (var_markerEndNodeName_20104, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)) ;
      ioArgument_ioCurrentNode = var_markerEndNodeName_20104 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @nonTerminalInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_nonTerminalInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @selectInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_selectInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @repeatInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_repeatInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function stringSetFrom
//--------------------------------------------------------------------------------------------------

GGS_stringset function_stringSetFrom (const GGS__5B_lstring_5D_ & constinArgument_inArray,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  result = GGS_stringset::init (HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_1981 (constinArgument_inArray) ;
  while (enumerator_1981.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_1981.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 42)) ;
    enumerator_1981.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkUsefulEntities???
//--------------------------------------------------------------------------------------------------

void routine_checkUsefulEntities_3F__3F__3F_ (const GGS_usefulEntitiesGraph constinArgument_inUsefulEntitiesGraph,
                                              const GGS__5B_lstring_5D_ constinArgument_inRootEntities,
                                              const GGS_string /* constinArgument__5F_inProductDirectory */,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 51)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("useful-entities-computation.galgas4", 51)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS__5B_string_5D_ var_undefinedNodeList_2431 = constinArgument_inUsefulEntitiesGraph.getter_undefinedNodeKeyList (SOURCE_FILE ("useful-entities-computation.galgas4", 53)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::greaterThan, var_undefinedNodeList_2431.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 54)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_string var_s_2544 = GGS_string ("usefulness computation, ").add_operation (var_undefinedNodeList_2431.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 55)).getter_string (SOURCE_FILE ("useful-entities-computation.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 55)).add_operation (GGS_string (" undefined nodes:"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 55)) ;
            UpEnumerator__5B_string_5D_ enumerator_2642 (var_undefinedNodeList_2431) ;
            while (enumerator_2642.hasCurrentObject ()) {
              var_s_2544.plusAssignOperation(GGS_string ("\n  - ").add_operation (enumerator_2642.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 57)), inCompiler  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 57)) ;
              enumerator_2642.gotoNextObject () ;
            }
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 59)), var_s_2544, fixItArray2  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 59)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GGS__5B_lstring_5D_ var_usefullEntityList_2801 = constinArgument_inUsefulEntitiesGraph.getter_accessibleNodesFrom (constinArgument_inRootEntities, GGS_stringset::init (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 62)) ;
          GGS_stringset var_usefullEntitySet_2895 = function_stringSetFrom (var_usefullEntityList_2801, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 63)) ;
          GGS_stringset var_allEntitySet_2973 = GGS_stringset::init_21_array (constinArgument_inUsefulEntitiesGraph.getter_keyList (SOURCE_FILE ("useful-entities-computation.galgas4", 64)) COMMA_HERE) ;
          GGS_stringset var_unusedEntities_3049 = var_allEntitySet_2973.subtract_operation (var_usefullEntitySet_2895, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 65)) ;
          GGS_uselessEntityLocationMap var_uselessEntityLocationMap_3134 = GGS_uselessEntityLocationMap::init (HERE) ;
          UpEnumerator_stringset enumerator_3182 (var_unusedEntities_3049) ;
          while (enumerator_3182.hasCurrentObject ()) {
            GGS_location var_loc_3212 = constinArgument_inUsefulEntitiesGraph.getter_locationForKey (enumerator_3182.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)) ;
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::equal, var_loc_3212.objectCompare (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 69)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 70)), GGS_string ("unused entity, '").add_operation (enumerator_3182.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)).add_operation (GGS_string ("' (due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)).add_operation (GGS_buildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 71)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 71)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 71)), fixItArray4  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = var_uselessEntityLocationMap_3134.getter_contains (var_loc_3212.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 72)) COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 72)).operator_not (SOURCE_FILE ("useful-entities-computation.galgas4", 72)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  {
                  var_uselessEntityLocationMap_3134.setter_insertKey (var_loc_3212.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 73)).getter_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 73)), enumerator_3182.current (HERE), var_loc_3212, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 73)) ;
                  }
                }
              }
            }
            enumerator_3182.gotoNextObject () ;
          }
          UpEnumerator_uselessEntityLocationMap enumerator_3665 (var_uselessEntityLocationMap_3134) ;
          while (enumerator_3665.hasCurrentObject ()) {
            GenericArray <FixItDescription> fixItArray6 ;
            inCompiler->emitSemanticWarning (enumerator_3665.current (HERE).readProperty_mLocation (), GGS_string ("unused '").add_operation (enumerator_3665.current (HERE).readProperty_mUnusedEntityName (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_string ("' entity, due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_buildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 78)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 78)), fixItArray6  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)) ;
            enumerator_3665.gotoNextObject () ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function getterNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_getterNameForUsefulEntitiesGraph (const GGS_string & constinArgument_inTypeName,
                                                       const GGS_lstring & constinArgument_inGetterName,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("func @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)).add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)), constinArgument_inGetterName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function setterNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_setterNameForUsefulEntitiesGraph (const GGS_string & constinArgument_inTypeName,
                                                       const GGS_lstring & constinArgument_inSetterName,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("mutatingproc  @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)).add_operation (constinArgument_inSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)), constinArgument_inSetterName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function methodNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_methodNameForUsefulEntitiesGraph (const GGS_string & constinArgument_inTypeName,
                                                       const GGS_lstring & constinArgument_inMethodName,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("proc @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)).add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)), constinArgument_inMethodName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function initializerNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_initializerNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inTypeName,
                                                            const GGS_string & constinArgument_inParameterSignature,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)).add_operation (constinArgument_inParameterSignature, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function equatableNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_equatableNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inTypeName,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 112)).add_operation (GGS_string (" equatable"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 112)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function lexiqueNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_lexiqueNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inLexiqueName,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("lexique ").add_operation (constinArgument_inLexiqueName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 118)), constinArgument_inLexiqueName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function grammarNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_grammarNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inGrammarName,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("grammar ").add_operation (constinArgument_inGrammarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 124)), constinArgument_inGrammarName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_syntaxNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inSyntaxName,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("syntax ").add_operation (constinArgument_inSyntaxName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 130)), constinArgument_inSyntaxName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function functionNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_functionNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inFunctionName,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("function ").add_operation (constinArgument_inFunctionName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 136)), constinArgument_inFunctionName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function procedureNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_procedureNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inProcName,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("procedure ").add_operation (constinArgument_inProcName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 142)), constinArgument_inProcName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function typeNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_typeNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inTypeName,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("type @").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 148)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function beforeNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_beforeNameForUsefulEntitiesGraph (const GGS_location & constinArgument_inLocation,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("before"), constinArgument_inLocation, inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine compileSemanticDeclarationsGalgas&&???!!!
//--------------------------------------------------------------------------------------------------

void routine_compileSemanticDeclarationsGalgas_26__26__3F__3F__3F__21__21__21_ (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                                GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                const GGS_string constinArgument_inProductDirectory,
                                                                                const GGS_galgasDeclarationAST constinArgument_inSemanticDeclarations,
                                                                                const GGS_projectSettings constinArgument_inProjectSettings,
                                                                                GGS_semanticContext & outArgument_outSemanticContext,
                                                                                GGS_unifiedTypeMap & outArgument_outTypeMap,
                                                                                GGS__5B_semanticDeclarationForGeneration_5D_ & outArgument_outSemanticDeclarationSortedListForGeneration,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticContext.drop () ; // Release 'out' argument
  outArgument_outTypeMap.drop () ; // Release 'out' argument
  outArgument_outSemanticDeclarationSortedListForGeneration.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 15)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 15)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_string ("*** Building semantic context"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 16)) ;
      }
    }
  }
  GGS__5B_semanticDeclarationAST_5D_ var_sortedSemanticDeclarationListAST_1136 ;
  {
  routine_buildGalgasSemanticContext_3F__3F__21__21__21_ (constinArgument_inSemanticDeclarations, constinArgument_inProjectSettings, outArgument_outSemanticContext, outArgument_outTypeMap, var_sortedSemanticDeclarationListAST_1136, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 19)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 27)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 27)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      routine_println_3F_ (GGS_string ("*** Semantic analysis"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 28)) ;
      }
    }
  }
  UpEnumerator__5B_lstring_5D_ enumerator_1340 (extensionGetter_unsolvedEntryList (outArgument_outTypeMap, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 31))) ;
  while (enumerator_1340.hasCurrentObject ()) {
    GenericArray <FixItDescription> fixItArray2 ;
    inCompiler->emitSemanticError (enumerator_1340.current (HERE).readProperty_location (), GGS_string ("the '@").add_operation (enumerator_1340.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 32)).add_operation (GGS_string ("' type is undefined"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 32)), fixItArray2  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 32)) ;
    enumerator_1340.gotoNextObject () ;
  }
  GGS__5B_semanticDeclarationForGeneration_5D_ temp_3 = GGS__5B_semanticDeclarationForGeneration_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 35)) ;
  outArgument_outSemanticDeclarationSortedListForGeneration = temp_3 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 36)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_predefinedTypes var_predefinedTypes_1591 = function_buildPredefinedTypes (outArgument_outTypeMap, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 37)) ;
      UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_1666 (var_sortedSemanticDeclarationListAST_1136) ;
      while (enumerator_1666.hasCurrentObject ()) {
        callExtensionMethod_semanticAnalysis ((cPtr_semanticDeclarationAST *) enumerator_1666.current (HERE).ptr (), ioArgument_ioUsefulnessRootEntities, ioArgument_ioUsefulEntitiesGraph, constinArgument_inProductDirectory, outArgument_outSemanticContext, outArgument_outTypeMap, var_predefinedTypes_1591, outArgument_outSemanticDeclarationSortedListForGeneration, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 39)) ;
        enumerator_1666.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildGalgasSemanticContext??!!!
//--------------------------------------------------------------------------------------------------

void routine_buildGalgasSemanticContext_3F__3F__21__21__21_ (const GGS_galgasDeclarationAST constinArgument_inDeclarations,
                                                             const GGS_projectSettings constinArgument_inProjectSettings,
                                                             GGS_semanticContext & outArgument_outSemanticContext,
                                                             GGS_unifiedTypeMap & outArgument_outTypeMap,
                                                             GGS__5B_semanticDeclarationAST_5D_ & outArgument_outSortedSemanticDeclarationListAST,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticContext.drop () ; // Release 'out' argument
  outArgument_outTypeMap.drop () ; // Release 'out' argument
  outArgument_outSortedSemanticDeclarationListAST.drop () ; // Release 'out' argument
  GGS_galgasDeclarationAST var_semanticDeclarations_2750 = constinArgument_inDeclarations ;
  UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_2824 (constinArgument_inDeclarations.readProperty_mDeclarationList ()) ;
  while (enumerator_2824.hasCurrentObject ()) {
    callExtensionMethod_addAssociatedElement ((cPtr_semanticDeclarationAST *) enumerator_2824.current (HERE).ptr (), var_semanticDeclarations_2750, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 66)) ;
    enumerator_2824.gotoNextObject () ;
  }
  GGS_semanticTypePrecedenceGraph var_semanticTypePrecedenceGraph_3106 = GGS_semanticTypePrecedenceGraph::init (HERE) ;
  GGS_extensionInitializerForBuildingContext var_extensionInitializerForBuildingContext_3214 = GGS_extensionInitializerForBuildingContext::init (HERE) ;
  GGS_equatableExtensionMap var_equatableExtensionMap_3288 = GGS_equatableExtensionMap::init (HERE) ;
  GGS_extensionMethodMapForBuildingContext var_extensionMethodMapForBuildingContext_3360 = GGS_extensionMethodMapForBuildingContext::init (HERE) ;
  GGS_extensionGetterMapForBuildingContext var_extensionGetterMapForBuildingContext_3447 = GGS_extensionGetterMapForBuildingContext::init (HERE) ;
  GGS_extensionSetterMapForBuildingContext var_extensionSetterMapForBuildingContext_3534 = GGS_extensionSetterMapForBuildingContext::init (HERE) ;
  GGS__5B_semanticDeclarationAST_5D_ var_extensionOverrideDefinitionList_3609 = GGS__5B_semanticDeclarationAST_5D_::init (HERE) ;
  UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_3689 (var_semanticDeclarations_2750.readProperty_mDeclarationList ()) ;
  while (enumerator_3689.hasCurrentObject ()) {
    callExtensionMethod_enterDeclarationInGraph ((cPtr_semanticDeclarationAST *) enumerator_3689.current (HERE).ptr (), var_semanticTypePrecedenceGraph_3106, var_equatableExtensionMap_3288, var_extensionInitializerForBuildingContext_3214, var_extensionMethodMapForBuildingContext_3360, var_extensionGetterMapForBuildingContext_3447, var_extensionSetterMapForBuildingContext_3534, var_extensionOverrideDefinitionList_3609, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 80)) ;
    enumerator_3689.gotoNextObject () ;
  }
  UpEnumerator__5B_lstring_5D_ enumerator_4135 (var_semanticTypePrecedenceGraph_3106.getter_undefinedNodeReferenceList (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 91))) ;
  while (enumerator_4135.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, enumerator_4135.current (HERE).readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 92)).objectCompare (GGS_char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        routine_println_3F_ (GGS_string ("Optional '").add_operation (enumerator_4135.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 93)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 93)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 93)) ;
        }
      }
    }
    enumerator_4135.gotoNextObject () ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, var_semanticTypePrecedenceGraph_3106.getter_undefinedNodeCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 97)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      UpEnumerator__5B_lstring_5D_ enumerator_4385 (var_semanticTypePrecedenceGraph_3106.getter_undefinedNodeReferenceList (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 98))) ;
      while (enumerator_4385.hasCurrentObject ()) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_4385.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_4385.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 99)).add_operation (GGS_string ("' type is not defined"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 99)), fixItArray2  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 99)) ;
        outArgument_outSemanticContext.drop () ; // Release error dropped variable
        outArgument_outSortedSemanticDeclarationListAST.drop () ; // Release error dropped variable
        outArgument_outTypeMap.drop () ; // Release error dropped variable
        enumerator_4385.gotoNextObject () ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS__5B_semanticDeclarationAST_5D_ var_unsortedSemanticDeclarationListAST_4719 ;
    GGS__5B_lstring_5D_ joker_4678 ; // Joker input parameter
    GGS__5B_lstring_5D_ joker_4761 ; // Joker input parameter
    var_semanticTypePrecedenceGraph_3106.method_topologicalSort (outArgument_outSortedSemanticDeclarationListAST, joker_4678, var_unsortedSemanticDeclarationListAST_4719, joker_4761, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 103)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::greaterThan, var_unsortedSemanticDeclarationListAST_4719.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 109)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string var_s_4837 = GGS_string ("semantic analysis not performed, ").add_operation (var_unsortedSemanticDeclarationListAST_4719.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)).add_operation (GGS_string (" declarations are involved in circular definition:"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)) ;
        UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_5007 (var_unsortedSemanticDeclarationListAST_4719) ;
        while (enumerator_5007.hasCurrentObject ()) {
          var_s_4837.plusAssignOperation(GGS_string ("\n-  ").add_operation (callExtensionGetter_keyRepresentation ((const cPtr_semanticDeclarationAST *) enumerator_5007.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 112)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 112)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 112)) ;
          enumerator_5007.gotoNextObject () ;
        }
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 114)), var_s_4837, fixItArray4  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 114)) ;
        outArgument_outSemanticContext.drop () ; // Release error dropped variable
        outArgument_outTypeMap.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      outArgument_outSortedSemanticDeclarationListAST.plusAssignOperation(var_extensionOverrideDefinitionList_3609, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 117)) ;
      outArgument_outTypeMap = GGS_unifiedTypeMap::init (inCompiler COMMA_HERE) ;
      outArgument_outSemanticContext = GGS_semanticContext::init_21_ (constinArgument_inProjectSettings, inCompiler COMMA_HERE) ;
      UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_5483 (outArgument_outSortedSemanticDeclarationListAST) ;
      while (enumerator_5483.hasCurrentObject ()) {
        callExtensionMethod_enterDeclarationInSemanticContext ((cPtr_semanticDeclarationAST *) enumerator_5483.current (HERE).ptr (), var_equatableExtensionMap_3288, var_extensionInitializerForBuildingContext_3214, var_extensionMethodMapForBuildingContext_3360, var_extensionGetterMapForBuildingContext_3447, var_extensionSetterMapForBuildingContext_3534, outArgument_outTypeMap, outArgument_outSemanticContext, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 123)) ;
        enumerator_5483.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateSemanticDeclarationsGalgas3???&swift&&&
//--------------------------------------------------------------------------------------------------

void routine_generateSemanticDeclarationsGalgas_33__3F__3F__3F__26_swift_26__26__26_ (const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                                      const GGS_string constinArgument_inProductDirectory,
                                                                                      const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                      GGS__5B_string_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                                      GGS__5B_string_5D_ & ioArgument_ioToolProductFileList,
                                                                                      GGS__5B_string_5D_ & ioArgument_ioToolHeaderFileList,
                                                                                      GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_6762 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_6762.hasCurrentObject ()) {
    callExtensionMethod_appendSpecificFiles ((cPtr_semanticDeclarationForGeneration *) enumerator_6762.current (HERE).ptr (), constinArgument_inProductDirectory, ioArgument_ioAllProductFileSet, ioArgument_ioSwiftAppProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 150)) ;
    enumerator_6762.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 157)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 158)).operator_and (GGS_buildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 158)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 158)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          routine_generateOneBigHeader_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 159)) ;
          }
          {
          routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 165)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 172)).operator_and (GGS_buildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 172)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 172)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 172)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_generateOneBigHeader_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 173)) ;
            }
            {
            routine_generateFewImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 179)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 186)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 186)).operator_and (GGS_buildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 186)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 186)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              routine_generateManyHeaders_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 187)) ;
              }
              {
              routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 193)) ;
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = function_gGenerateFewHeaderFiles (inCompiler COMMA_HERE).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                {
                routine_generateFewImplementationFilesWithFewHeaders_3F__3F__3F__26__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 201)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              {
              routine_generateManyHeaders_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 210)) ;
              }
              {
              routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 216)) ;
              }
            }
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateManyHeaders??&&
//--------------------------------------------------------------------------------------------------

void routine_generateManyHeaders_3F__3F__26__26_ (const GGS_string constinArgument_inProductDirectory,
                                                  const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                  GGS_stringset & ioArgument_ioAllProductFileSet,
                                                  GGS__5B_string_5D_ & ioArgument_ioToolHeaderFileList,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_headerInclusionList_31__9666 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_headerInclusionList_32__9709 = GGS__5B_string_5D_::init (HERE) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_9757 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_9757.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 237)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 237)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_stringset var_inclusionSet_31__9867 = GGS_stringset::init (HERE) ;
        GGS_string var_headerDef_31__9955 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), var_inclusionSet_31__9867, var_headerDef_31__9955, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 239)) ;
        GGS_string var_headerIncludes_31__9977 = GGS_string::makeEmptyString () ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_31__9867.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 241)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 242)).add_operation (GGS_string ("headers 1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 242)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 242)) ;
            }
          }
        }
        UpEnumerator_stringset enumerator_10164 (var_inclusionSet_31__9867) ;
        while (enumerator_10164.hasCurrentObject ()) {
          var_headerIncludes_31__9977.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_10164.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 245)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 245)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 245)) ;
          enumerator_10164.gotoNextObject () ;
        }
        var_headerIncludes_31__9977.plusAssignOperation(var_headerDef_31__9955, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 247)) ;
        GGS_stringset var_inclusionSet_32__10306 = GGS_stringset::init (HERE) ;
        GGS_string var_headerDef_32__10414 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), constinArgument_inProductDirectory, var_inclusionSet_32__10306, var_headerDef_32__10414, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 249)) ;
        GGS_string var_headerIncludes_32__10436 = GGS_string::makeEmptyString () ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_inclusionSet_32__10306.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 251)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 252)).add_operation (GGS_string ("headers 2"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 252)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 252)) ;
            }
          }
        }
        UpEnumerator_stringset enumerator_10623 (var_inclusionSet_32__10306) ;
        while (enumerator_10623.hasCurrentObject ()) {
          var_headerIncludes_32__10436.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_10623.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 255)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 255)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 255)) ;
          enumerator_10623.gotoNextObject () ;
        }
        var_headerIncludes_32__10436.plusAssignOperation(var_headerDef_32__10414, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 257)) ;
        switch (callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 259)).enumValue ()) {
        case GGS_headerKind::Enumeration::invalid:
          break ;
        case GGS_headerKind::Enumeration::enum_noHeader:
          {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_31__9977.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 262)).readProperty_location (), GGS_string ("'noHeader' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 263)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 263)), fixItArray4  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 262)) ;
              }
            }
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_32__10436.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 266)).readProperty_location (), GGS_string ("'noHeader' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 267)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 267)), fixItArray6  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 266)) ;
              }
            }
          }
          break ;
        case GGS_headerKind::Enumeration::enum_oneHeader:
          {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_bool (ComparisonKind::equal, var_headerIncludes_31__9977.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                GenericArray <FixItDescription> fixItArray8 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 271)).readProperty_location (), GGS_string ("'oneHeader' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 272)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 272)), fixItArray8  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 271)) ;
              }
            }
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_32__10436.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                GenericArray <FixItDescription> fixItArray10 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 275)).readProperty_location (), GGS_string ("'oneHeader' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 276)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 276)), fixItArray10  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 275)) ;
              }
            }
          }
          break ;
        case GGS_headerKind::Enumeration::enum_twoHeaders:
          {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_bool (ComparisonKind::equal, var_headerIncludes_31__9977.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 280)).readProperty_location (), GGS_string ("'twoHeaders' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 281)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 281)), fixItArray12  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 280)) ;
              }
            }
            GalgasBool test_13 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_13) {
              test_13 = GGS_bool (ComparisonKind::equal, var_headerIncludes_32__10436.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                GenericArray <FixItDescription> fixItArray14 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 284)).readProperty_location (), GGS_string ("'twoHeaders' setting for the '").add_operation (enumerator_9757.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 285)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 285)), fixItArray14  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 284)) ;
              }
            }
          }
          break ;
        }
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 289)).is (GGS_headerKind::Enumeration::enum_noHeader).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 289)).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            GGS_string var_headerString_12197 = GGS_string ("#pragma once\n") ;
            var_headerString_12197.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)) ;
            var_headerString_12197.plusAssignOperation(GGS_string ("#include \"all-predefined-types.h\"\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 292)) ;
            var_headerString_12197.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)) ;
            var_headerString_12197.plusAssignOperation(var_headerIncludes_31__9977, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 294)) ;
            var_headerString_12197.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 295)) ;
            var_headerString_12197.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)) ;
            GGS_string temp_16 ;
            const GalgasBool test_17 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 298)).is (GGS_headerKind::Enumeration::enum_twoHeaders).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              temp_16 = GGS_string ("-1") ;
            }else if (GalgasBool::boolFalse == test_17) {
              temp_16 = GGS_string::makeEmptyString () ;
            }
            GGS_string var_headerFileName_12613 = callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 297)).add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 297)) ;
            var_headerInclusionList_31__9666.plusPlusAssignOperation (var_headerFileName_12613  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 299)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_12613.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_12613.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 301))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 301)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_12613.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 304)), var_headerString_12197, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 302)) ;
            }
          }
        }
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 309)).is (GGS_headerKind::Enumeration::enum_twoHeaders).boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            GGS_string var_headerString_13122 = GGS_string ("#ifndef ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 310)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 310)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 310)).add_operation (GGS_string ("_DEFINED\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 310)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("#define ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)).add_operation (GGS_string ("_DEFINED\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("#include \"").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)).add_operation (GGS_string ("-1.h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("\n//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)) ;
            var_headerString_13122.plusAssignOperation(var_headerIncludes_32__10436, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317)) ;
            var_headerString_13122.plusAssignOperation(GGS_string ("#endif\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 318)) ;
            var_headerInclusionList_32__9709.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 319))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 319)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 320)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 320))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 320)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 321)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 321))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 321)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9757.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 324)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 324)), var_headerString_13122, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 322)) ;
            }
          }
        }
      }
    }
    enumerator_9757.gotoNextObject () ;
  }
  GGS_string var_headerString_14267 = function_semanticFileHeader (var_headerInclusionList_31__9666.add_operation (var_headerInclusionList_32__9709, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 331)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 334)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 335)) ;
  {
  GGS_string::class_method_generateFile (constinArgument_inProductDirectory, GGS_string ("all-declarations.h"), var_headerString_14267, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 336)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateOneBigHeader??&&
//--------------------------------------------------------------------------------------------------

void routine_generateOneBigHeader_3F__3F__26__26_ (const GGS_string constinArgument_inProductDirectory,
                                                   const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                   GGS_stringset & ioArgument_ioAllProductFileSet,
                                                   GGS__5B_string_5D_ & ioArgument_ioToolHeaderFileList,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ temp_0 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 349)) ;
  GGS_string var_headerString_14985 = function_semanticFileHeader (temp_0, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 349)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_15065 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_15065.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_15065.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 352)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 352)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_stringset joker_15192 = GGS_stringset::init (HERE) ;
        GGS_string var_headerString_31__15219 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_15065.current (HERE).ptr (), joker_15192, var_headerString_31__15219, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 353)) ;
        var_headerString_14985.plusAssignOperation(var_headerString_31__15219, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 354)) ;
      }
    }
    enumerator_15065.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_15325 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_15325.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_15325.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 359)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 359)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_stringset joker_15472 = GGS_stringset::init (HERE) ;
        GGS_string var_headerString_32__15499 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_15325.current (HERE).ptr (), constinArgument_inProductDirectory, joker_15472, var_headerString_32__15499, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 360)) ;
        var_headerString_14985.plusAssignOperation(var_headerString_32__15499, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 361)) ;
      }
    }
    enumerator_15325.gotoNextObject () ;
  }
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 364)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 365)) ;
  {
  GGS_string::class_method_generateFile (constinArgument_inProductDirectory, GGS_string ("all-declarations.h"), var_headerString_14985, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 366)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildHeader???&&
//--------------------------------------------------------------------------------------------------

void routine_buildHeader_3F__3F__3F__26__26_ (const GGS_headerCompositionMap constinArgument_inHeaderCompositionMap,
                                              const GGS_string constinArgument_inHeaderFileName,
                                              const GGS_string constinArgument_inDeclarationName,
                                              GGS_headerRepartitionMap & ioArgument_ioHeaderRepartitionMap,
                                              GGS_string & ioArgument_ioHeaderString,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioHeaderRepartitionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 398)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 398)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      ioArgument_ioHeaderRepartitionMap.setter_insertKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 399)), constinArgument_inHeaderFileName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 399)) ;
      }
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inHeaderCompositionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 400)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_stringset var_inclusionSet_17158 ;
          GGS_string var_headerString_17193 ;
          constinArgument_inHeaderCompositionMap.method_searchKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 402)), var_inclusionSet_17158, var_headerString_17193, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 401)) ;
          UpEnumerator_stringset enumerator_17231 (var_inclusionSet_17158) ;
          while (enumerator_17231.hasCurrentObject ()) {
            {
            routine_buildHeader_3F__3F__3F__26__26_ (constinArgument_inHeaderCompositionMap, constinArgument_inHeaderFileName, enumerator_17231.current (HERE), ioArgument_ioHeaderRepartitionMap, ioArgument_ioHeaderString, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 407)) ;
            }
            enumerator_17231.gotoNextObject () ;
          }
          ioArgument_ioHeaderString.plusAssignOperation(var_headerString_17193, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 415)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioHeaderString.plusAssignOperation(GGS_string ("#include \"").add_operation (constinArgument_inDeclarationName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 417)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 417)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 417)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//
// Once function gGroupAmount
//
//--------------------------------------------------------------------------------------------------

static GGS_u_33__32_ onceFunction_gGroupAmount (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (50U)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gGroupAmount = false ;
static GGS_u_33__32_ gOnceFunctionResult_gGroupAmount ;

//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ function_gGroupAmount (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gGroupAmount) {
    gOnceFunctionResult_gGroupAmount = onceFunction_gGroupAmount (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gGroupAmount = true ;
  }
  return gOnceFunctionResult_gGroupAmount ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gGroupAmount (void) {
  gOnceFunctionResult_gGroupAmount.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gGroupAmount (nullptr,
                                                        releaseOnceFunctionResult_gGroupAmount) ;

//--------------------------------------------------------------------------------------------------
//   Routine generateFewImplementationFiles???&&
//--------------------------------------------------------------------------------------------------

void routine_generateFewImplementationFiles_3F__3F__3F__26__26_ (const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                 const GGS_string constinArgument_inProductDirectory,
                                                                 const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                 GGS__5B_string_5D_ & ioArgument_ioToolProductFileList,
                                                                 GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_useOneHugeHeader_18266 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 434)) ;
  GGS_bigint var_n_18363 = GGS_bigint::bigintFromU64 (0UL) ;
  GGS_bigint var_fileIdx_18375 = GGS_bigint::bigintFromU64 (0UL) ;
  GGS_string var_implementationString_18393 = GGS_string::makeEmptyString () ;
  GGS_stringset var_inclusionSet_18436 = GGS_stringset::init (HERE) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_18476 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_18476.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_18476.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 441)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 441)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_code_18660 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_18476.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_18436, var_code_18660, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 442)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_18436.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 443)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_18476.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 444)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 444)).add_operation (GGS_string (" cpp headers"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 444)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 444)) ;
            }
          }
        }
        var_implementationString_18393.plusAssignOperation(var_code_18660, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 446)) ;
        var_implementationString_18393.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_18476.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 447)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 447)) ;
        var_n_18363.plusAssignOperation(GGS_bigint::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 448)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::greaterOrEqual, var_n_18363.objectCompare (function_gGroupAmount (inCompiler COMMA_HERE).getter_bigint (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 449)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = var_useOneHugeHeader_18266.boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GGS_stringset temp_4 = GGS_stringset::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 451)) ;
                temp_4.plusPlusAssignOperation (GGS_string ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 451)) ;
                var_inclusionSet_18436 = temp_4 ;
              }
            }
            GGS_string var_header_19074 = GGS_string::makeEmptyString () ;
            UpEnumerator_stringset enumerator_19105 (var_inclusionSet_18436) ;
            while (enumerator_19105.hasCurrentObject ()) {
              var_header_19074.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_19105.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 455)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 455)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 455)) ;
              enumerator_19105.gotoNextObject () ;
            }
            GGS_string var_fileName_19196 = GGS_string ("all-declarations-").add_operation (var_fileIdx_18375.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)) ;
            GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 458)) ;
            temp_5.plusPlusAssignOperation (var_fileName_19196  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 458)) ;
            ioArgument_ioToolProductFileList = temp_5.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 458)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_19196  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 459)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_19196, var_header_19074.add_operation (var_implementationString_18393, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 463)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 460)) ;
            }
            var_n_18363 = GGS_bigint::bigintFromU64 (0UL) ;
            var_fileIdx_18375.plusAssignOperation(GGS_bigint::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 466)) ;
            var_implementationString_18393 = GGS_string::makeEmptyString () ;
            var_inclusionSet_18436 = GGS_stringset::init (HERE) ;
          }
        }
      }
    }
    enumerator_18476.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::notEqual, var_implementationString_18393.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_useOneHugeHeader_18266.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GGS_stringset temp_8 = GGS_stringset::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 475)) ;
          temp_8.plusPlusAssignOperation (GGS_string ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 475)) ;
          var_inclusionSet_18436 = temp_8 ;
        }
      }
      GGS_string var_header_19755 = GGS_string::makeEmptyString () ;
      UpEnumerator_stringset enumerator_19782 (var_inclusionSet_18436) ;
      while (enumerator_19782.hasCurrentObject ()) {
        var_header_19755.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_19782.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 479)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 479)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 479)) ;
        enumerator_19782.gotoNextObject () ;
      }
      GGS_string var_fileName_19861 = GGS_string ("all-declarations-").add_operation (var_fileIdx_18375.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 481)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 481)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 481)) ;
      GGS__5B_string_5D_ temp_9 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 482)) ;
      temp_9.plusPlusAssignOperation (var_fileName_19861  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 482)) ;
      ioArgument_ioToolProductFileList = temp_9.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 482)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_19861  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 483)) ;
      {
      GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_19861, var_header_19755.add_operation (var_implementationString_18393, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 487)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 484)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateFewImplementationFilesWithFewHeaders???&&&
//--------------------------------------------------------------------------------------------------

void routine_generateFewImplementationFilesWithFewHeaders_3F__3F__3F__26__26__26_ (const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                                   const GGS_string constinArgument_inProductDirectory,
                                                                                   const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                   GGS__5B_string_5D_ & ioArgument_ioToolProductFileList,
                                                                                   GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                                   GGS__5B_string_5D_ & ioArgument_ioToolHeaderFileList,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_headerCompositionMap var_headerCompositionMap_20864 = GGS_headerCompositionMap::init (HERE) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_20912 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_20912.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 502)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 502)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_stringset var_inclusionSet_31__21022 = GGS_stringset::init (HERE) ;
        GGS_string var_headerString_31__21110 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), var_inclusionSet_31__21022, var_headerString_31__21110, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 504)) ;
        GGS_stringset var_inclusionSet_32__21146 = GGS_stringset::init (HERE) ;
        GGS_string var_headerString_32__21254 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), constinArgument_inProductDirectory, var_inclusionSet_32__21146, var_headerString_32__21254, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 506)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 507)).is (GGS_headerKind::Enumeration::enum_noHeader).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 507)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_string temp_2 ;
            const GalgasBool test_3 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 508)).is (GGS_headerKind::Enumeration::enum_twoHeaders).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              temp_2 = GGS_string ("-1") ;
            }else if (GalgasBool::boolFalse == test_3) {
              temp_2 = GGS_string::makeEmptyString () ;
            }
            GGS_string var_headerFileName_21336 = callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 508)).add_operation (temp_2, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 508)) ;
            {
            var_headerCompositionMap_20864.setter_insertKey (var_headerFileName_21336.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 510)), var_inclusionSet_31__21022, var_headerString_31__21110, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 509)) ;
            }
          }
        }
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 515)).is (GGS_headerKind::Enumeration::enum_twoHeaders).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            {
            GGS_stringset temp_5 = GGS_stringset::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)) ;
            temp_5.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)).add_operation (GGS_string ("-1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)) ;
            var_headerCompositionMap_20864.setter_insertKey (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_20912.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 517)).getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 517)), var_inclusionSet_32__21146.operator_or (temp_5 COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)), var_headerString_32__21254, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 516)) ;
            }
          }
        }
      }
    }
    enumerator_20912.gotoNextObject () ;
  }
  GGS_headerRepartitionMap var_headerRepartitionMap_21932 = GGS_headerRepartitionMap::init (HERE) ;
  GGS_bigint var_fileIdx_21965 = GGS_bigint::bigintFromU64 (0UL) ;
  GGS_string var_implementationString_21983 = GGS_string::makeEmptyString () ;
  GGS_string var_headerString_22015 = GGS_string::makeEmptyString () ;
  GGS_stringset var_inclusionSet_22050 = GGS_stringset::init (HERE) ;
  GGS_string var_headerFileName_22075 = GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 529)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 529)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_22143 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_22143.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 531)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 531)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 532)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 532)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            switch (callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 533)).enumValue ()) {
            case GGS_headerKind::Enumeration::invalid:
              break ;
            case GGS_headerKind::Enumeration::enum_twoHeaders:
              {
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_20864, var_headerFileName_22075, callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 535)).add_operation (GGS_string ("-1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 535)), var_headerRepartitionMap_21932, var_headerString_22015, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 535)) ;
                }
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_20864, var_headerFileName_22075, callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 536)), var_headerRepartitionMap_21932, var_headerString_22015, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 536)) ;
                }
              }
              break ;
            case GGS_headerKind::Enumeration::enum_oneHeader:
              {
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_20864, var_headerFileName_22075, callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 538)), var_headerRepartitionMap_21932, var_headerString_22015, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 538)) ;
                }
              }
              break ;
            case GGS_headerKind::Enumeration::enum_noHeader:
              break ;
            }
          }
        }
        GGS_string var_code_22940 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_22050, var_code_22940, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 542)) ;
        UpEnumerator_stringset enumerator_22963 (var_inclusionSet_22050) ;
        while (enumerator_22963.hasCurrentObject ()) {
          {
          routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_20864, var_headerFileName_22075, enumerator_22963.current (HERE), var_headerRepartitionMap_21932, var_headerString_22015, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 544)) ;
          }
          enumerator_22963.gotoNextObject () ;
        }
        var_implementationString_21983.plusAssignOperation(var_code_22940, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 546)) ;
        var_implementationString_21983.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_22143.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 547)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 547)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_bool (ComparisonKind::greaterThan, var_implementationString_21983.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 548)).objectCompare (GGS_u_33__32_ (uint32_t (786432U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_stringset temp_9 = GGS_stringset::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 549)) ;
            temp_9.plusPlusAssignOperation (GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 549)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 549))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 549)) ;
            var_inclusionSet_22050 = temp_9 ;
            GGS_string var_cppHeader_23319 = GGS_string::makeEmptyString () ;
            UpEnumerator_stringset enumerator_23353 (var_inclusionSet_22050) ;
            while (enumerator_23353.hasCurrentObject ()) {
              var_cppHeader_23319.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_23353.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 552)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 552)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 552)) ;
              enumerator_23353.gotoNextObject () ;
            }
            GGS_string var_fileName_23447 = GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 554)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 554)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 554)) ;
            GGS__5B_string_5D_ temp_10 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 555)) ;
            temp_10.plusPlusAssignOperation (var_fileName_23447  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 555)) ;
            ioArgument_ioToolProductFileList = temp_10.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 555)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_23447  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 556)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_23447, var_cppHeader_23319.add_operation (var_implementationString_21983, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 560)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 557)) ;
            }
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 563))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 563)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 564))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 564)) ;
            GGS__5B_string_5D_ temp_11 ;
            const GalgasBool test_12 = GGS_bool (ComparisonKind::equal, var_fileIdx_21965.objectCompare (GGS_bigint::bigintFromU64 (0UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              temp_11 = GGS__5B_string_5D_::init (HERE) ;
            }else if (GalgasBool::boolFalse == test_12) {
              GGS__5B_string_5D_ temp_13 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 566)) ;
              temp_13.plusPlusAssignOperation (GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.subtract_operation (GGS_bigint::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 566)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 566)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 566))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 566)) ;
              temp_11 = temp_13 ;
            }
            GGS_string var_startOfHeader_23872 = function_semanticFileHeader (temp_11, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 565)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 570)), var_startOfHeader_23872.add_operation (var_headerString_22015, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 571)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 568)) ;
            }
            var_fileIdx_21965.plusAssignOperation(GGS_bigint::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 574)) ;
            var_implementationString_21983 = GGS_string::makeEmptyString () ;
            var_headerString_22015 = GGS_string::makeEmptyString () ;
            var_headerFileName_22075 = GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 577)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 577)) ;
            var_inclusionSet_22050 = GGS_stringset::init (HERE) ;
          }
        }
      }
    }
    enumerator_22143.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_bool (ComparisonKind::equal, var_implementationString_21983.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      var_fileIdx_21965.minusAssignOperation(GGS_bigint::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 584)) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    GGS_string var_header_24566 = GGS_string ("#include \"all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 589)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 589)).add_operation (GGS_string (".h\"\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 589)) ;
    GGS_string var_fileName_24637 = GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 590)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 590)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 590)) ;
    GGS__5B_string_5D_ temp_15 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 591)) ;
    temp_15.plusPlusAssignOperation (var_fileName_24637  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 591)) ;
    ioArgument_ioToolProductFileList = temp_15.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 591)) ;
    ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_24637  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 592)) ;
    {
    GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_24637, var_header_24566.add_operation (var_implementationString_21983, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 596)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 593)) ;
    }
    ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 599))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 599)) ;
    ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 600))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 600)) ;
    GGS__5B_string_5D_ temp_16 ;
    const GalgasBool test_17 = GGS_bool (ComparisonKind::equal, var_fileIdx_21965.objectCompare (GGS_bigint::bigintFromU64 (0UL))).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      temp_16 = GGS__5B_string_5D_::init (HERE) ;
    }else if (GalgasBool::boolFalse == test_17) {
      GGS__5B_string_5D_ temp_18 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 602)) ;
      temp_18.plusPlusAssignOperation (GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.subtract_operation (GGS_bigint::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 602)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 602)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 602))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 602)) ;
      temp_16 = temp_18 ;
    }
    GGS_string var_startOfHeader_25015 = function_semanticFileHeader (temp_16, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 601)) ;
    {
    GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_22075.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 606)), var_startOfHeader_25015.add_operation (var_headerString_22015, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 607)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 604)) ;
    }
  }
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 611)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 612)) ;
  GGS__5B_string_5D_ temp_19 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 614)) ;
  temp_19.plusPlusAssignOperation (GGS_string ("all-declarations-").add_operation (var_fileIdx_21965.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 614)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 614))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 614)) ;
  GGS_string var_startOfAllDeclarationsHeader_25394 = function_semanticFileHeader (temp_19, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 613)) ;
  {
  GGS_string::class_method_generateFile (constinArgument_inProductDirectory, GGS_string ("all-declarations.h"), var_startOfAllDeclarationsHeader_25394, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 616)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateManyImplementationFiles???&&
//--------------------------------------------------------------------------------------------------

void routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                  const GGS_string constinArgument_inProductDirectory,
                                                                  const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                  GGS__5B_string_5D_ & ioArgument_ioToolProductFileList,
                                                                  GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_useOneHugeHeader_25993 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 632)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_26086 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_26086.hasCurrentObject ()) {
    GGS_stringset var_inclusionSet_26153 = GGS_stringset::init (HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 636)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 636)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_implementationString_26308 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_26153, var_implementationString_26308, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 637)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = callExtensionGetter_hasCppHeaderFile ((const cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 638)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_inclusionSet_26153.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 639))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 639)) ;
          }
        }
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_useOneHugeHeader_25993.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_stringset temp_3 = GGS_stringset::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 642)) ;
            temp_3.plusPlusAssignOperation (GGS_string ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 642)) ;
            var_inclusionSet_26153 = temp_3 ;
          }
        }
        GGS_string var_header_26682 = GGS_string::makeEmptyString () ;
        UpEnumerator_stringset enumerator_26711 (var_inclusionSet_26153) ;
        while (enumerator_26711.hasCurrentObject ()) {
          var_header_26682.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_26711.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 649)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 649)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 649)) ;
          enumerator_26711.gotoNextObject () ;
        }
        var_implementationString_26308.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 651)) ;
        GGS_string var_fileName_26870 = callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_26086.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 652)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 652)) ;
        ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_26870  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 653)) ;
        {
        GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_26870, var_header_26682.add_operation (var_implementationString_26308, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 657)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 654)) ;
        }
        ioArgument_ioToolProductFileList.plusPlusAssignOperation (var_fileName_26870  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 659)) ;
      }
    }
    enumerator_26086.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function semanticFileHeader
//--------------------------------------------------------------------------------------------------

GGS_string function_semanticFileHeader (const GGS__5B_string_5D_ & constinArgument_IMPORTED_5F_COMPONENT_5F_LIST,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#pragma once\n\n//--------------------------------------------------------------------------------------------------\n\n#include \"all-predefined-types.h\"\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_27615 (constinArgument_IMPORTED_5F_COMPONENT_5F_LIST) ;
  while (enumerator_27615.hasCurrentObject ()) {
  str0.appendCString ("#include \"") ;
  str0.plusAssignOperation (enumerator_27615.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (".h\"\n") ;
    enumerator_27615.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux64OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                  const GGS_string constinArgument_inBuildDirectoryName,
                                                                                  const GGS_string constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_1613 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-x86linux64-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 27)) ;
  var_dir_1613.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 28)) ;
  GGS_string var_s_31__1702 = function_build_5F_x_38__36_linux_36__34__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 29)) ;
  GGS_bool joker_1836 ; // Joker input parameter
  var_s_31__1702.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 30)), joker_1836, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 30)) ;
  GGS_string var_s_32__1846 = function_build_5F_release_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 31)) ;
  GGS_bool joker_1961 ; // Joker input parameter
  var_s_32__1846.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 32)), joker_1961, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 32)) ;
  GGS_string var_s_33__1971 = function_build_5F_lto_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 33)) ;
  GGS_bool joker_2078 ; // Joker input parameter
  var_s_33__1971.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 34)), joker_2078, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 34)) ;
  GGS_string var_s_34__2088 = function_build_5F_debug_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 35)) ;
  GGS_bool joker_2199 ; // Joker input parameter
  var_s_34__2088.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 36)), joker_2199, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 36)) ;
  GGS_string var_s_35__2209 = function_build_5F_verbose_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 37)) ;
  GGS_bool joker_2324 ; // Joker input parameter
  var_s_35__2209.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 38)), joker_2324, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 38)) ;
  GGS_string var_s_36__2334 = function_clean_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 39)) ;
  GGS_bool joker_2433 ; // Joker input parameter
  var_s_36__2334.method_writeToExecutableFileWhenDifferentContents (var_dir_1613.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 40)), joker_2433, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_1613.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_clean_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_x_38__36_linux_36__34__5F_on_5F_mac (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                                  const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom x86linux_on_macosx_gcc_tools_64 import buildForLinux64OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForLinux64OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_verbose_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalImplicitRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalImplicitRuleAST::getter_generateLexicalRuleCode (const GGS_string constinArgument_inScannerClassName,
                                                                        const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  GGS_sortedTokenArray var_tokenSortedList_1944 ;
  const GGS_lexicalImplicitRuleAST temp_0 = this ;
  GGS_lexicalExplicitTokenListMap joker_1935 ; // Joker input parameter
  GGS_bool joker_1961 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_1935, var_tokenSortedList_1944, joker_1961, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 33)) ;
  result = GGS_string::makeEmptyString () ;
  DownEnumerator_sortedTokenArray enumerator_2000 (var_tokenSortedList_1944) ;
  while (enumerator_2000.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if (testForInputUTF32String (kUnicodeString_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)) ;
    result.plusAssignOperation(enumerator_2000.current (HERE).readProperty_mName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 37)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 37)) ;
    result.plusAssignOperation(GGS_string (", true)) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 38)) ;
    result.plusAssignOperation(GGS_string ("  token.mTokenCode = kToken_").add_operation (enumerator_2000.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)) ;
    result.plusAssignOperation(GGS_string ("  enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 40)) ;
    result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 41)) ;
    enumerator_2000.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalImplicitRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalImplicitRuleAST::getter_lexicalRuleUsesLoopLocalVar (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalImplicitRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalImplicitRuleAST::getter_generateSwiftCocoaCode (const GGS_string constinArgument_inScannerClassName,
                                                                       const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  GGS_sortedTokenArray var_tokenSortedList_2938 ;
  const GGS_lexicalImplicitRuleAST temp_0 = this ;
  GGS_lexicalExplicitTokenListMap joker_2929 ; // Joker input parameter
  GGS_bool joker_2955 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_2929, var_tokenSortedList_2938, joker_2955, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 55)) ;
  result = GGS_string::makeEmptyString () ;
  DownEnumerator_sortedTokenArray enumerator_2994 (var_tokenSortedList_2938) ;
  while (enumerator_2994.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if scanningOk && self.testForInputString ("), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 58)) ;
    result.plusAssignOperation(enumerator_2994.current (HERE).readProperty_mName ().getter_utf_38_Representation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 59)) ;
    result.plusAssignOperation(GGS_string (", advance: true) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 60)) ;
    result.plusAssignOperation(GGS_string ("  tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (GGS_string ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (enumerator_2994.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)) ;
    result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 62)) ;
    enumerator_2994.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalImplicitRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalImplicitRuleAST::method_checkLexicalRule (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalImplicitRuleAST temp_0 = this ;
  GGS_lexicalExplicitTokenListMap joker_3585 ; // Joker input parameter
  GGS_sortedTokenArray joker_3589 ; // Joker input parameter
  GGS_bool joker_3593 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_3585, joker_3589, joker_3593, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine buildProject??sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildProject_3F__3F_sourceFilePath (const GGS_projectSettings /* constinArgument__5F_inProjectSettings */,
                                                 const GGS_string constinArgument_inProjectFilePath,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_parseAndAnalyzeProject_3F__3F_ (constinArgument_inProjectFilePath.getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 64)), GGS_string::makeEmptyString (), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 64)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildFromGalgas4Source?sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildFromGalgas_34_Source_3F_sourceFilePath (const GGS_string constinArgument_inSourceFilePath,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_parentDirectory_2872 = constinArgument_inSourceFilePath.getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 70)).getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 70)) ;
  GGS__5B_string_5D_ temp_0 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("galgas4project")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  GGS__5B_string_5D_ var_candidateProjectFiles_2965 = var_parentDirectory_2872.getter_regularFilesWithExtensions (GGS_bool (false), temp_0 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, var_candidateProjectFiles_2965.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 72)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 73)), GGS_string ("no project file in parent directory of source file"), fixItArray2  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 73)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::greaterThan, var_candidateProjectFiles_2965.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 74)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string var_s_3242 = GGS_string ("several project files in source file parent directory:") ;
        UpEnumerator__5B_string_5D_ enumerator_3320 (var_candidateProjectFiles_2965) ;
        while (enumerator_3320.hasCurrentObject ()) {
          var_s_3242.plusAssignOperation(GGS_string ("\n  - ").add_operation (enumerator_3320.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 77)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 77)) ;
          enumerator_3320.gotoNextObject () ;
        }
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 79)), var_s_3242, fixItArray4  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 79)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_string var_projectFilePath_3419 = var_parentDirectory_2872.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)).add_operation (var_candidateProjectFiles_2965.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)) ;
      {
      routine_parseAndAnalyzeProject_3F__3F_ (var_projectFilePath_3419.getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 82)), constinArgument_inSourceFilePath, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 82)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine parseAndAnalyzeProject??
//--------------------------------------------------------------------------------------------------

void routine_parseAndAnalyzeProject_3F__3F_ (const GGS_lstring constinArgument_inProjectSourceFilePath,
                                             const GGS_string constinArgument_inSourceToAnalyze,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("galgasProgram.galgas4", 94)).operator_not (SOURCE_FILE ("galgasProgram.galgas4", 94)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_string ("*** Parsing project files"), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 95)) ;
      }
    }
  }
  GGS_projectSettings var_projectSettings_4093 ;
  var_projectSettings_4093.drop () ;
  cGrammar_projectComponentGrammar::performSourceFileParsing_ (inCompiler, constinArgument_inProjectSourceFilePath, var_projectSettings_4093  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 97)) ;
  {
  routine_compileProject_3F__3F__3F_ (constinArgument_inProjectSourceFilePath, constinArgument_inSourceToAnalyze, var_projectSettings_4093, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 99)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine compileProject???
//--------------------------------------------------------------------------------------------------

void routine_compileProject_3F__3F__3F_ (const GGS_lstring constinArgument_inProjectSourceFilePath,
                                         const GGS_string constinArgument_inSourceToAnalyze,
                                         const GGS_projectSettings constinArgument_inProjectSettings,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_galgasDeclarationAST var_declarationAST_5406 = GGS_galgasDeclarationAST::init (inCompiler COMMA_HERE) ;
  {
  routine_appendPredefinedTypesASTs_26_ (var_declarationAST_5406, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 126)) ;
  }
  var_declarationAST_5406.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_buildOptionValueDeclarationAST::init_21_isPredefined_21_ (GGS_bool (true), GGS_string ("buildOptionValue").getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 127)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 127)) ;
  var_declarationAST_5406.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_buildOptionInvocationStringDeclarationAST::init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (GGS_bool (true), GGS_string ("buildOptionInvocationString").getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 130)), GGS_string ("buildOptionValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 128)) ;
  GGS_string var_predefinedTypeDefinitions_5865 = GGS_string ("extern proc #usefull println (let @string inString)\nextern proc #usefull print (let @string inString)\n") ;
  cGrammar_galgas_34_Grammar::_performSourceStringParsing_ (inCompiler, var_predefinedTypeDefinitions_5865, GGS_string ("GALGAS predefined types"), var_declarationAST_5406  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 139)) ;
  GGS_string var_sourceDirectory_6180 = constinArgument_inProjectSourceFilePath.readProperty_string ().getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 143)).add_operation (GGS_string ("/sources"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 143)) ;
  GGS__5B_string_5D_ temp_0 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("galgas4")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  GGS__5B_string_5D_ var_projectSourceList_6274 = var_sourceDirectory_6180.getter_regularFilesWithExtensions (GGS_bool (true), temp_0 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  UpEnumerator__5B_string_5D_ enumerator_6390 (var_projectSourceList_6274) ;
  while (enumerator_6390.hasCurrentObject ()) {
    GGS_string var_absoluteSourcePath_6419 = enumerator_6390.current (HERE).getter_absolutePathFromPath (var_sourceDirectory_6180 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 146)) ;
    cGrammar_galgas_34_Grammar::performSourceFileParsing_ (inCompiler, GGS_lstring::init_21__21_ (var_absoluteSourcePath_6419, GGS_location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 147)), inCompiler COMMA_HERE), var_declarationAST_5406  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 147)) ;
    enumerator_6390.gotoNextObject () ;
  }
  GGS_string var_toolCppDirectory_6632 = var_sourceDirectory_6180.add_operation (GGS_string ("/tool-sources"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 150)) ;
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  temp_1.plusPlusAssignOperation (GGS_string ("cpp")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  temp_1.plusPlusAssignOperation (GGS_string ("h")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  GGS__5B_string_5D_ var_handCodedSourceToolFileList_6701 = var_toolCppDirectory_6632.getter_regularFilesWithExtensions (GGS_bool (true), temp_1 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 153)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      {
      routine_println_3F_ (GGS_string ("  Declarations: ").add_operation (var_declarationAST_5406.readProperty_mDeclarationList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 154)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 154)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 154)) ;
      }
      {
      routine_println_3F_ (GGS_string ("  Syntax components: ").add_operation (var_declarationAST_5406.readProperty_mSyntaxComponentList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 155)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 155)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 155)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 155)) ;
      }
      {
      routine_println_3F_ (GGS_string ("  GUI components: ").add_operation (var_declarationAST_5406.readProperty_mGUIComponentList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 156)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 156)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 156)) ;
      }
      {
      routine_println_3F_ (GGS_string ("  Prologue procs: ").add_operation (var_declarationAST_5406.readProperty_mPrologueDeclarationList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 157)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 157)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 157)) ;
      }
    }
  }
  {
  routine_groupSyntaxComponentsGalgas_33__3F__3F__26_ (var_declarationAST_5406.readProperty_mSyntaxComponentList (), var_declarationAST_5406.readProperty_mSyntaxExtensions (), var_declarationAST_5406.mProperty_mDeclarationList, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 160)) ;
  }
  GGS_usefulEntitiesGraph var_usefulEntitiesGraph_7527 = GGS_usefulEntitiesGraph::init (HERE) ;
  GGS_string var_buildDirectoryName_7587 = GGS_string ("build") ;
  GGS_string var_absoluteBuildDirectory_7622 = constinArgument_inProjectSourceFilePath.readProperty_string ().getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 168)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 168)).add_operation (var_buildDirectoryName_7587, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 168)) ;
  GGS_string var_productDirectory_7737 = var_absoluteBuildDirectory_7622.add_operation (GGS_string ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 169)) ;
  GGS__5B_string_5D_ var_appProductFileList_7807 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_lstring_5D_ var_usefulnessRootEntities_7849 = GGS__5B_lstring_5D_::init (HERE) ;
  GGS_semanticContext var_semanticContext_7901 ;
  GGS_unifiedTypeMap var_typeMap_7939 ;
  GGS__5B_semanticDeclarationForGeneration_5D_ var_semanticDeclarationSortedListForGeneration_7989 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 175)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      routine_compileSemanticDeclarationsGalgas_26__26__3F__3F__3F__21__21__21_ (var_usefulnessRootEntities_7849, var_usefulEntitiesGraph_7527, var_productDirectory_7737, var_declarationAST_5406, constinArgument_inProjectSettings, var_semanticContext_7901, var_typeMap_7939, var_semanticDeclarationSortedListForGeneration_7989, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 176)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    var_semanticDeclarationSortedListForGeneration_7989 = GGS__5B_semanticDeclarationForGeneration_5D_::init (HERE) ;
    var_semanticContext_7901 = GGS_semanticContext::init_21_ (constinArgument_inProjectSettings, inCompiler COMMA_HERE) ;
    var_typeMap_7939 = GGS_unifiedTypeMap::init (inCompiler COMMA_HERE) ;
  }
  GGS_optionComponentMapForGeneration var_optionComponentMapForGeneration_8580 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 193)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      routine_compileAllGuiComponentFromASTGalgas_33__3F__3F__21_ (var_declarationAST_5406.readProperty_mGUIComponentList (), var_semanticContext_7901, var_optionComponentMapForGeneration_8580, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 194)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    var_optionComponentMapForGeneration_8580 = GGS_optionComponentMapForGeneration::init (HERE) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 203)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_string var_projectVersionString_8969 = constinArgument_inProjectSettings.readProperty_majorVersion ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 204)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 204)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 204)).add_operation (constinArgument_inProjectSettings.readProperty_minorVersion ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 205)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 205)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 205)).add_operation (constinArgument_inProjectSettings.readProperty_revision ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 206)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 206)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 206)) ;
      GGS_programComponentForGeneration var_programComponentForGeneration_9417 ;
      {
      routine_compileProgramComponentGalgas_33__26__26__3F__3F__3F__26__3F__21_ (var_usefulnessRootEntities_7849, var_usefulEntitiesGraph_7527, var_declarationAST_5406.readProperty_mPrologueDeclarationList (), var_semanticContext_7901, constinArgument_inProjectSettings, var_typeMap_7939, var_projectVersionString_8969, var_programComponentForGeneration_9417, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 207)) ;
      }
      var_semanticDeclarationSortedListForGeneration_7989.plusPlusAssignOperation (var_programComponentForGeneration_9417  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 217)) ;
    }
  }
  {
  extensionSetter_removeAll (var_semanticContext_7901, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 219)) ;
  }
  {
  routine_checkUsefulEntities_3F__3F__3F_ (var_usefulEntitiesGraph_7527, var_usefulnessRootEntities_7849, var_productDirectory_7737, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 222)) ;
  }
  GGS_string var_typeDumpFilePath_9840 = var_productDirectory_7737.add_operation (GGS_string ("/../helpers/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)).add_operation (constinArgument_inProjectSourceFilePath.readProperty_string ().getter_lastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 224)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)).add_operation (GGS_string (".html"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_buildOptionValue::class_func_outputHTMLTypeListFile (SOURCE_FILE ("galgasProgram.galgas4", 225)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GGS_stringset var_firstLetterSet_10024 = GGS_stringset::init (HERE) ;
      UpEnumerator_internalTypeMap enumerator_10070 (var_typeMap_7939.readProperty_mMap ()) ;
      while (enumerator_10070.hasCurrentObject ()) {
        var_firstLetterSet_10024.plusPlusAssignOperation (enumerator_10070.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 228)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 228))  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 228)) ;
        enumerator_10070.gotoNextObject () ;
      }
      GGS_string var_tableOfTypeString_10172 = GGS_string::makeEmptyString () ;
      GGS_char var_currentFirstLetter_10209 = GGS_char (utf32 (32)) ;
      UpEnumerator_internalTypeMap enumerator_10259 (var_typeMap_7939.readProperty_mMap ()) ;
      while (enumerator_10259.hasCurrentObject ()) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_bool (ComparisonKind::notEqual, var_currentFirstLetter_10209.objectCompare (enumerator_10259.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 233)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            var_currentFirstLetter_10209 = enumerator_10259.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 234)) ;
            var_tableOfTypeString_10172.plusAssignOperation(GGS_string ("<br><a name=\"").add_operation (var_currentFirstLetter_10209.getter_u_33__32_ (SOURCE_FILE ("galgasProgram.galgas4", 235)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 235)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 235)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 235)) ;
            var_tableOfTypeString_10172.plusAssignOperation(GGS_string ("\"><b>").add_operation (var_currentFirstLetter_10209.getter_string (SOURCE_FILE ("galgasProgram.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)).add_operation (GGS_string ("</b></a><br>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)) ;
          }
        }
        var_tableOfTypeString_10172.plusAssignOperation(function_linkForType (enumerator_10259.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)).add_operation (GGS_string ("<br>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)) ;
        enumerator_10259.gotoNextObject () ;
      }
      GGS_string var_typeDumpString_10651 = function_typeDump (constinArgument_inProjectSourceFilePath.readProperty_string ().getter_lastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 241)), var_typeMap_7939, var_firstLetterSet_10024, var_tableOfTypeString_10172, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 240)) ;
      GGS_bool joker_10873 ; // Joker input parameter
      var_typeDumpString_10651.method_writeToFileWhenDifferentContents (var_typeDumpFilePath_9840, joker_10873, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 246)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    {
    GGS_string::class_method_deleteFileIfExists (var_typeDumpFilePath_9840, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 248)) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, GGS_u_33__32_ (uint32_t (0U)).objectCompare (GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 251)))).operator_and (GGS_bool (ComparisonKind::equal, constinArgument_inSourceToAnalyze.objectCompare (GGS_string::makeEmptyString ())) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 251)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      {
      routine_performGalgas_33_ProjectGlobalCheckings_26__3F_ (var_typeMap_7939, var_declarationAST_5406.readProperty_mDeclarationList (), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 252)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_bool (ComparisonKind::equal, GGS_u_33__32_ (uint32_t (0U)).objectCompare (GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 258)))).operator_and (GGS_bool (ComparisonKind::equal, constinArgument_inSourceToAnalyze.objectCompare (GGS_string::makeEmptyString ())) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 258)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      {
      routine_projectGeneration_3F__3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F__3F__3F_ (var_typeMap_7939, var_absoluteBuildDirectory_7622, var_buildDirectoryName_7587, var_optionComponentMapForGeneration_8580, var_appProductFileList_7807, var_semanticDeclarationSortedListForGeneration_7989, constinArgument_inProjectSettings, constinArgument_inProjectSourceFilePath.readProperty_string (), GGS_string ("../sources/tool-sources"), var_handCodedSourceToolFileList_6701, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 259)) ;
      }
    }
  }
  {
  extensionSetter_removeAll (var_typeMap_7939, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 272)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine projectGeneration??absoluteBuildDir?buildDirName???????
//--------------------------------------------------------------------------------------------------

void routine_projectGeneration_3F__3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F__3F__3F_ (const GGS_unifiedTypeMap constinArgument_inTypeMap,
                                                                                                    const GGS_string constinArgument_inAbsoluteBuildDirectory,
                                                                                                    const GGS_string constinArgument_inBuildDirectoryName,
                                                                                                    const GGS_optionComponentMapForGeneration constinArgument_inOptionComponentMapForGeneration,
                                                                                                    const GGS__5B_string_5D_ constinArgument_inAppProductFileList,
                                                                                                    const GGS__5B_semanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                                    const GGS_projectSettings constinArgument_inProjectSettings,
                                                                                                    const GGS_string constinArgument_inProjectSourceFilePath,
                                                                                                    const GGS_string constinArgument_inHandCodedSourceDirectory,
                                                                                                    const GGS__5B_string_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_appProductFileList_12784 = constinArgument_inAppProductFileList ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("galgasProgram.galgas4", 292)).operator_not (SOURCE_FILE ("galgasProgram.galgas4", 292)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_string ("*** Generating files"), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 293)) ;
      }
    }
  }
  GGS_stringset var_allProductFileSet_12976 = GGS_stringset::init (HERE) ;
  GGS_string var_userHeadersDir_13086 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/user-headers"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 297)) ;
  var_userHeadersDir_13086.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 298)) ;
  GGS_string var_productDirectory_13246 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 300)) ;
  GGS__5B_string_5D_ var_swiftAppProductFileList_13318 = GGS__5B_string_5D_::init (HERE) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 302)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      routine_generateAllGuiComponentsGalgas_33__3F__3F__26_swift (constinArgument_inOptionComponentMapForGeneration, var_productDirectory_13246, var_swiftAppProductFileList_13318, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 303)) ;
      }
    }
  }
  GGS_sortedLexicalStyleArray var_sortedLexicalStyleArray_13640 = GGS_sortedLexicalStyleArray::init (HERE) ;
  UpEnumerator_lexicalStyleMap enumerator_13692 (constinArgument_inProjectSettings.readProperty_lexicalStyleMap ()) ;
  while (enumerator_13692.hasCurrentObject ()) {
    var_sortedLexicalStyleArray_13640.plusPlusAssignOperation (GGS_sortedLexicalStyle::init_21__21__21_ (enumerator_13692.current_lkey (HERE).readProperty_string (), enumerator_13692.current_mComment (HERE).readProperty_string (), enumerator_13692.current_mStyleIndex (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 312)) ;
    enumerator_13692.gotoNextObject () ;
  }
  GGS_u_33__32_ var_lastPredefinedTypeIndex_13926 = constinArgument_inSemanticDeclarationSortedListForGeneration.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 315)) ;
  GGS_bool var_looping_14009 = GGS_bool (true) ;
  bool loop_14026 = true ;
  while (loop_14026) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::greaterThan, var_lastPredefinedTypeIndex_13926.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_looping_14009.boolEnum () ;
        loop_14026 = test_2 == GalgasBool::boolTrue ;
        if (loop_14026) {
          var_lastPredefinedTypeIndex_13926.minusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 318)) ;
          GGS_semanticDeclarationForGeneration var_element_14118 = constinArgument_inSemanticDeclarationSortedListForGeneration.readSubscript__3F_ (var_lastPredefinedTypeIndex_13926, inCompiler COMMA_HERE) ;
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) var_element_14118.ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 320)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              var_looping_14009 = GGS_bool (false) ;
            }
          }
        }
      }else{
        loop_14026 = false ;
      }
    }
  }
  GGS__5B_string_5D_ var_toolCppFileList_14506 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_toolHeaderFileList_14544 = GGS__5B_string_5D_::init (HERE) ;
  {
  routine_generatePredefinedTypeFiles_3F__3F__3F__26__26__26_ (var_productDirectory_13246, constinArgument_inSemanticDeclarationSortedListForGeneration, var_sortedLexicalStyleArray_13640, var_toolHeaderFileList_14544, var_toolCppFileList_14506, var_allProductFileSet_12976, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 331)) ;
  }
  {
  routine_generateSemanticDeclarationsGalgas_33__3F__3F__3F__26_swift_26__26__26_ (constinArgument_inTypeMap, var_productDirectory_13246, constinArgument_inSemanticDeclarationSortedListForGeneration, var_swiftAppProductFileList_13318, var_toolCppFileList_14506, var_toolHeaderFileList_14544, var_allProductFileSet_12976, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 339)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::equal, GGS_u_33__32_ (uint32_t (0U)).objectCompare (GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 350)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_stringset var_handledExtensionSet_15167 = GGS_stringset::init (HERE) ;
      UpEnumerator__5B_projectBuildSource_5D_ enumerator_15228 (constinArgument_inProjectSettings.readProperty_projectBuildSourceArray ()) ;
      while (enumerator_15228.hasCurrentObject ()) {
        var_handledExtensionSet_15167.plusPlusAssignOperation (enumerator_15228.current (HERE).readProperty_mSourceExtension ().readProperty_string ()  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 353)) ;
        enumerator_15228.gotoNextObject () ;
      }
      {
      routine_updateGalgasTargets_3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F_appProductFileList_3F_swiftAppProductFileList_3F__3F__3F__26_ (constinArgument_inAbsoluteBuildDirectory, constinArgument_inBuildDirectoryName, constinArgument_inProjectSourceFilePath, constinArgument_inProjectSettings, var_toolCppFileList_14506, var_toolHeaderFileList_14544, var_appProductFileList_12784, var_swiftAppProductFileList_13318, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, var_handledExtensionSet_15167, var_allProductFileSet_12976, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 355)) ;
      }
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, GGS_u_33__32_ (uint32_t (0U)).objectCompare (GGS_application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 371)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_stringset var_allActualFileSet_15905 = GGS_stringset::init (HERE) ;
      UpEnumerator__5B_string_5D_ enumerator_15981 (var_productDirectory_13246.getter_regularFiles (GGS_bool (false) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 373))) ;
      while (enumerator_15981.hasCurrentObject ()) {
        var_allActualFileSet_15905.plusPlusAssignOperation (enumerator_15981.current (HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 374)) ;
        enumerator_15981.gotoNextObject () ;
      }
      GGS_stringset var_uselessFileSet_16035 = var_allActualFileSet_15905.subtract_operation (var_allProductFileSet_12976, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 376)) ;
      UpEnumerator_stringset enumerator_16104 (var_uselessFileSet_16035) ;
      while (enumerator_16104.hasCurrentObject ()) {
        {
        GGS_string::class_method_deleteFile (var_productDirectory_13246.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)).add_operation (enumerator_16104.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)) ;
        }
        enumerator_16104.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function linkForType
//--------------------------------------------------------------------------------------------------

GGS_string function_linkForType (const GGS_string & constinArgument_inTypeName,
                                 Compiler * inCompiler
                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("<a class=\"header_link\" href=\"#").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (GGS_string ("\">@"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (GGS_string ("</a>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function typeDump
//--------------------------------------------------------------------------------------------------

GGS_string function_typeDump (const GGS_string & constinArgument_PROJECT_5F_NAME,
                              const GGS_unifiedTypeMap & constinArgument_UNIFIED_5F_TYPE_5F_MAP,
                              const GGS_stringset & constinArgument_FIRST_5F_LETTER_5F_SET,
                              const GGS_string & constinArgument_TABLE_5F_OF_5F_TYPES_5F_STRING,
                              Compiler * inCompiler
                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.01//EN\" \"http://www.w3.org/TR/html4/strict.dtd\">\n<html>\n<head>\n<meta http-equiv=\"Content-Type\" content=\"text/html; charset=UTF-8\">\n<title>Types of ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("</title>\n<style type=\"text/css\">body {\n  font-family: Georgia, sans-serif ;\n  font-size: small ;\n}\n\nh1 {\n  text-align: center ;\n}\n\n.selecteur {\n  color:green ;\n}\n\na.header_link {\n  background-color: #FFFFCC ;\n}\n\na:visited, a:link, a:active{\n  color: blue ;\n  text-decoration: underline ;\n}\n\na:hover {\n  color:green ;\n  background-color: #FFFF00 ;\n  text-decoration: none ;\n}\n\ntable.result {\n  border: 1px solid #666666 ;\n  border-collapse: collapse ;\n}\n\ntd.result_title {\n  font-weight: bold ;\n  text-align: center ;\n  background-color: yellow ;\n  border-top: 2px solid #666666 ;\n}\n\ntr.result_line {\n  background-color: #EEEEEE ;\n  border-top: 1px solid #999999 ;\n}\n\n</style>\n</head>\n<body>\n<div>\n<h1>Types of ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("</h1>\n<p>This document lists all ") ;
  str0.plusAssignOperation (constinArgument_UNIFIED_5F_TYPE_5F_MAP.readProperty_mMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 451)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 451)), inCompiler COMMA_HERE) ;
  str0.appendCString (" defined types, sorted by name.</p>\n<p>") ;
  UpEnumerator_stringset enumerator_17847 (constinArgument_FIRST_5F_LETTER_5F_SET) ;
  while (enumerator_17847.hasCurrentObject ()) {
  str0.appendCString ("<a class=\"header_link\" href=\"#") ;
  str0.plusAssignOperation (enumerator_17847.current (HERE).getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 454)).getter_u_33__32_ (SOURCE_FILE ("galgasProgram.galgas4", 454)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 454)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\">") ;
  str0.plusAssignOperation (enumerator_17847.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</a>") ;
    enumerator_17847.gotoNextObject () ;
    if (enumerator_17847.hasCurrentObject ()) {
    str0.appendCString (" - ") ;
    }
  }
  str0.appendCString ("</p>\n<p>") ;
  str0.plusAssignOperation (constinArgument_TABLE_5F_OF_5F_TYPES_5F_STRING, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n</p>\n<table class=\"result\">\n") ;
  UpEnumerator_internalTypeMap enumerator_18060 (constinArgument_UNIFIED_5F_TYPE_5F_MAP.readProperty_mMap ()) ;
  while (enumerator_18060.hasCurrentObject ()) {
  str0.appendCString ("\n<tr><td colspan=\"2\" class=\"result_title\"><a name=\"") ;
  str0.plusAssignOperation (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\">@") ;
  str0.plusAssignOperation (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("</a></td></tr>\n<tr class=\"result_line\">\n  <td>Kind</td>\n  <td>\n    ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 467)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("galgasProgram.galgas4", 467)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("abstract ") ;
    }
  }
  switch (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 468)).readProperty_typeKind ().enumValue ()) {
  case GGS_typeKindEnum::Enumeration::invalid :
    break ;
  case GGS_typeKindEnum::Enumeration::enum_classType :
    {
      str0.appendCString ("class") ;
    }
    break ;
  case GGS_typeKindEnum::Enumeration::enum_enumType :
    {
      GGS_constantIndexMap extractedValue_18410__0 ;
      callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 468)).readProperty_typeKind ().getAssociatedValuesFor_enumType (extractedValue_18410__0) ;
      str0.appendCString ("enum") ;
    }
    break ;
  case GGS_typeKindEnum::Enumeration::enum_structType :
    {
      str0.appendCString ("struct") ;
    }
    break ;
  case GGS_typeKindEnum::Enumeration::enum_valueType :
    {
      str0.appendCString ("value type") ;
    }
    break ;
  case GGS_typeKindEnum::Enumeration::enum_nameSpaceType :
    {
      str0.appendCString ("name space") ;
    }
    break ;
  }
  str0.appendCString ("\n</td></tr>\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 476)).readProperty_superType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("galgasProgram.galgas4", 476)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("<tr class=\"result_line\"><td>Superclass</td><td>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)), inCompiler COMMA_HERE) ;
    str0.appendCString ("</td></tr>") ;
    }
  }
  str0.appendCString ("\n<tr class=\"result_line\"><td>Operators</td>\n  <td>\n    ") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 481)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("galgasProgram.galgas4", 481)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 481)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("addition: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString (" + ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 484)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("galgasProgram.galgas4", 484)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 484)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("substraction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString (" - ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 487)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixMulOperator (SOURCE_FILE ("galgasProgram.galgas4", 487)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 487)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("multiplication: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString (" * ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 490)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixDivOperator (SOURCE_FILE ("galgasProgram.galgas4", 490)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 490)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("division: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString (" / ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 493)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixModOperator (SOURCE_FILE ("galgasProgram.galgas4", 493)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 493)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("modulo: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString (" <b>mod</b> ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 496)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("galgasProgram.galgas4", 496)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 496)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("left shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;&lt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("u32"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("left shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;&lt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bigint"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("right shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;&gt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("u32"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("right shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;&gt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bigint"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 502)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("galgasProgram.galgas4", 502)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 502)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("prefix +: + ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 503)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 503)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 505)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("galgasProgram.galgas4", 505)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 505)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("prefix -: - ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 506)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 506)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 508)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("galgasProgram.galgas4", 508)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 508)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("bit wise negation: ~ ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 509)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 509)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 511)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("galgasProgram.galgas4", 511)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 511)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("boolean and: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &amp; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 514)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("galgasProgram.galgas4", 514)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 514)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("inclusive or: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString (" | ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 517)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("galgasProgram.galgas4", 517)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 517)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("exclusive or: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ^ ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 520)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("galgasProgram.galgas4", 520)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 520)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
    str0.appendCString ("boolean negation: <b>not</b> ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 521)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 521)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  str0.appendCString ("equality test: ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" == ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" &rarr; ") ;
  str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString ("<br><br>") ;
  str0.appendCString ("inequality test: ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" != ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" &rarr; ") ;
  str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString ("<br><br>") ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 525)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("galgasProgram.galgas4", 525)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 525)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
    str0.appendCString ("lower than test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("lower or equal test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("greater than test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("greater or equal test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_string ("bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 531)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 531)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 531)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
    str0.appendCString ("+= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 532)), inCompiler COMMA_HERE) ;
    str0.appendCString (" += ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 532)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 534)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 534)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 534)).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
    str0.appendCString ("-= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 535)), inCompiler COMMA_HERE) ;
    str0.appendCString (" -= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 535)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 537)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 537)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 537)).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
    str0.appendCString ("*= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 538)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 538)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 540)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 540)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 540)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
    str0.appendCString ("/= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 541)), inCompiler COMMA_HERE) ;
    str0.appendCString (" /= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18060.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 541)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  str0.appendCString ("\n</td></tr>\n") ;
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 546)).readProperty_enumerationDescriptorList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 546)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
    str0.appendCString ("<tr class=\"result_line\"><td><b>for</b> constants</td><td>") ;
    UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_23973 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 548)).readProperty_enumerationDescriptorList ()) ;
    while (enumerator_23973.hasCurrentObject ()) {
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_23973.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 549)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 549)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_23973.current (HERE).readProperty_mEnumerationName (), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br>") ;
      enumerator_23973.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = GGS_bool (ComparisonKind::notEqual, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 553)).readProperty_typeForEnumeratedElement ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("galgasProgram.galgas4", 553)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
    str0.appendCString ("<tr class=\"result_line\"><td><b>for</b> enumeration type</td><td>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)).readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)), inCompiler COMMA_HERE) ;
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 557)).readProperty_classFunctionMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 557)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
    str0.appendCString ("<tr class=\"result_line\"><td>Class Functions</td><td>") ;
    UpEnumerator_classFunctionMap enumerator_24538 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 559)).readProperty_classFunctionMap ()) ;
    while (enumerator_24538.hasCurrentObject ()) {
    str0.appendCString ("<b>class function</b> ") ;
    str0.plusAssignOperation (enumerator_24538.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_24656 (enumerator_24538.current_argumentTypeList (HERE)) ;
    while (enumerator_24656.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    str0.appendCString (" <span class=\"selecteur\">?") ;
    GalgasBool test_24 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_24) {
      test_24 = GGS_bool (ComparisonKind::notEqual, enumerator_24656.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_24) {
      str0.plusAssignOperation (enumerator_24656.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 563)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_24656.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 564)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 564)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_24656.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_24656.gotoNextObject () ;
    }
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_24538.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 566)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 566)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
      enumerator_24538.gotoNextObject () ;
    }
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 570)).readProperty_getterMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 570)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
    str0.appendCString ("<tr class=\"result_line\"><td>Getters</td><td>") ;
    UpEnumerator_getterMap enumerator_25231 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 572)).readProperty_getterMap ()) ;
    while (enumerator_25231.hasCurrentObject ()) {
    switch (enumerator_25231.current_mKind (HERE).enumValue ()) {
    case GGS_methodKind::Enumeration::invalid :
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_25231.current_mQualifier (HERE).enumValue ()) {
    case GGS_methodQualifier::Enumeration::invalid :
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>getter</b> ") ;
    str0.plusAssignOperation (enumerator_25231.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_25718 (enumerator_25231.current_mArgumentTypeList (HERE)) ;
    while (enumerator_25718.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    str0.appendCString (" ?<span class=\"selecteur\">") ;
    GalgasBool test_26 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_26) {
      test_26 = GGS_bool (ComparisonKind::notEqual, enumerator_25718.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_26) {
      str0.plusAssignOperation (enumerator_25718.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 589)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_25718.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 590)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 590)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_25718.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_25718.gotoNextObject () ;
    }
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_25231.current_mReturnedType (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 592)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 592)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
      enumerator_25231.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_27 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_27) {
    test_27 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 597)).readProperty_instanceMethodMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 597)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_27) {
    str0.appendCString ("<tr class=\"result_line\"><td>Methods</td><td>") ;
    UpEnumerator_instanceMethodMap enumerator_26300 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 599)).readProperty_instanceMethodMap ()) ;
    while (enumerator_26300.hasCurrentObject ()) {
    switch (enumerator_26300.current_mKind (HERE).enumValue ()) {
    case GGS_methodKind::Enumeration::invalid :
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_26300.current_mQualifier (HERE).enumValue ()) {
    case GGS_methodQualifier::Enumeration::invalid :
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>proc</b> ") ;
    str0.plusAssignOperation (enumerator_26300.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_26796 (enumerator_26300.current_mParameterList (HERE)) ;
    while (enumerator_26796.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_26796.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = GGS_bool (ComparisonKind::notEqual, enumerator_26796.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
      str0.plusAssignOperation (enumerator_26796.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 622)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_26796.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 623)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 623)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_26796.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_26796.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_26300.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    test_29 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 630)).readProperty_setterMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 630)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
    str0.appendCString ("<tr class=\"result_line\"><td>Setters</td><td>") ;
    UpEnumerator_setterMap enumerator_27593 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 632)).readProperty_setterMap ()) ;
    while (enumerator_27593.hasCurrentObject ()) {
    switch (enumerator_27593.current_mKind (HERE).enumValue ()) {
    case GGS_methodKind::Enumeration::invalid :
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_27593.current_mQualifier (HERE).enumValue ()) {
    case GGS_methodQualifier::Enumeration::invalid :
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>setter</b> ") ;
    str0.plusAssignOperation (enumerator_27593.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_28083 (enumerator_27593.current_mParameterList (HERE)) ;
    while (enumerator_28083.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_28083.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = GGS_bool (ComparisonKind::notEqual, enumerator_28083.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
      str0.plusAssignOperation (enumerator_28083.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 655)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_28083.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 656)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 656)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_28083.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_28083.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_27593.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = GGS_bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 663)).readProperty_classMethodMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 663)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
    str0.appendCString ("<tr class=\"result_line\"><td>Type procs</td><td>") ;
    UpEnumerator_classMethodMap enumerator_28878 (callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_18060.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 665)).readProperty_classMethodMap ()) ;
    while (enumerator_28878.hasCurrentObject ()) {
    str0.appendCString ("<b>proc</b> @") ;
    str0.plusAssignOperation (enumerator_28878.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_28878.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_28993 (enumerator_28878.current_mParameterList (HERE)) ;
    while (enumerator_28993.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_28993.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = GGS_bool (ComparisonKind::notEqual, enumerator_28993.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
      str0.plusAssignOperation (enumerator_28993.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 675)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_28993.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 676)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 676)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_28993.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_28993.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_28878.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
    enumerator_18060.gotoNextObject () ;
  }
  str0.appendCString ("\n</table>\n</div>\n</body>\n</html>\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function xcodeproj
//--------------------------------------------------------------------------------------------------

GGS_string function_xcodeproj (const GGS_string & constinArgument_PROJECT_5F_REF,
                               const GGS_string & constinArgument_MAIN_5F_GROUP_5F_REF,
                               const GGS__5B_XCodeGroup_5D_ & constinArgument_GROUPS,
                               const GGS__5B_string_5D_ & constinArgument_MAIN_5F_GROUP_5F_CHILDREN_5F_REFS,
                               const GGS__5B_XCodeToolTarget_5D_ & constinArgument_TOOL_5F_TARGET_5F_LIST,
                               const GGS__5B_XCodeAppTarget_5D_ & constinArgument_APP_5F_TARGET_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_C_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_CPP_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_SWIFT_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_FRAMEWORK_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_HEADER_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_PLIST_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_TIFF_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_ICNS_5F_FILE_5F_LIST,
                               const GGS__5B__32_string_5D_ & constinArgument_XIB_5F_FILE_5F_LIST,
                               const GGS__5B_BuildFile_5D_ & constinArgument_BUILD_5F_FILE_5F_LIST,
                               const GGS_string & constinArgument_DEFAULT_5F_CONFIGURATION_5F_REF,
                               const GGS__5B_string_5D_ & constinArgument_DEFAULT_5F_CONFIGURATION_5F_SETTING_5F_LIST,
                               const GGS_string & constinArgument_PROJECT_5F_BUILD_5F_DEFAULT_5F_CONFIGURATION_5F_REF,
                               const GGS_string & constinArgument_APPLICATION_5F_BUNDLE_5F_BASE,
                               const GGS_string & constinArgument_PROJECT_5F_NAME,
                               Compiler * inCompiler
                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("// !$*UTF8*$!\n{\n  archiveVersion = 1;\n  classes = {\n  };\n  objectVersion = 42;\n  objects = {\n\n  /*------------------------------------------------------------------ PBXBuildFile */\n") ;
  UpEnumerator__5B_BuildFile_5D_ enumerator_19392 (constinArgument_BUILD_5F_FILE_5F_LIST) ;
  while (enumerator_19392.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_19392.current (HERE).readProperty_mBuildReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_19392.current (HERE).readProperty_mFileName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXBuildFile;\n") ;
  str0.appendCString ("    fileRef = ") ;
  str0.plusAssignOperation (enumerator_19392.current (HERE).readProperty_mFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("    settings = {ATTRIBUTES = (); };\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_19392.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXFileReference */\n") ;
  UpEnumerator__5B__32_string_5D_ enumerator_19723 (constinArgument_C_5F_FILE_5F_LIST) ;
  while (enumerator_19723.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_19723.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_19723.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.c.c;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_19723.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 495)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 495)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_19723.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 496)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_19723.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_20136 (constinArgument_CPP_5F_FILE_5F_LIST) ;
  while (enumerator_20136.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_20136.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_20136.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.cpp.cpp;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_20136.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 505)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_20136.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 506)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_20136.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_20555 (constinArgument_SWIFT_5F_FILE_5F_LIST) ;
  while (enumerator_20555.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_20555.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_20555.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.swift;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_20555.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 515)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 515)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_20555.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 516)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_20555.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_21850 (constinArgument_HEADER_5F_FILE_5F_LIST) ;
  while (enumerator_21850.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_21850.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_21850.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.c.h;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_21850.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 545)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 545)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_21850.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 546)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_21850.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_22268 (constinArgument_FRAMEWORK_5F_FILE_5F_LIST) ;
  while (enumerator_22268.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_22268.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_22268.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = wrapper.framework;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_22268.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 554)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 554)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_22268.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 555)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_22268.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_22663 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_22663.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_22663.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    explicitFileType = \"compiled.mach-o.executable\";\n") ;
  str0.appendCString ("    includeInIndex = 0;\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_22663.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 564)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = BUILT_PRODUCTS_DIR;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_22663.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_23005 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_23005.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_23005.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    explicitFileType = \"compiled.mach-o.executable\";\n") ;
  str0.appendCString ("    includeInIndex = 0;\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_23005.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 573)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = BUILT_PRODUCTS_DIR;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_23005.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_23346 (constinArgument_PLIST_5F_FILE_5F_LIST) ;
  while (enumerator_23346.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_23346.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = text.plist;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_23346.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 582)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 582)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_23346.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 583)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_23346.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_23734 (constinArgument_XIB_5F_FILE_5F_LIST) ;
  while (enumerator_23734.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_23734.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = wrapper.xib;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_23734.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 592)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 592)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_23734.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 593)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_23734.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_24121 (constinArgument_TIFF_5F_FILE_5F_LIST) ;
  while (enumerator_24121.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_24121.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = image.tiff;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_24121.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 601)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 601)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_24121.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 602)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_24121.gotoNextObject () ;
  }
  UpEnumerator__5B__32_string_5D_ enumerator_24480 (constinArgument_ICNS_5F_FILE_5F_LIST) ;
  while (enumerator_24480.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_24480.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = image.icns;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_24480.current (HERE).readProperty_mValue_31_ ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 610)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 610)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_24480.current (HERE).readProperty_mValue_31_ ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 611)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_24480.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXFrameworksBuildPhase */\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_24942 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_24942.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, enumerator_24942.current (HERE).readProperty_mFrameworksFileRefList ().getter_count (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 619)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  ") ;
    str0.plusAssignOperation (enumerator_24942.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
    str0.appendCString (" = {\n") ;
    str0.appendCString ("    isa = PBXFrameworksBuildPhase;\n") ;
    str0.appendCString ("    buildActionMask = 2147483647;\n") ;
    str0.appendCString ("    files = (\n") ;
    UpEnumerator__5B_string_5D_ enumerator_25196 (enumerator_24942.current (HERE).readProperty_mFrameworksFileRefList ()) ;
    while (enumerator_25196.hasCurrentObject ()) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_25196.current (HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
      enumerator_25196.gotoNextObject () ;
    }
    str0.appendCString ("    );\n") ;
    str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
    str0.appendCString ("  };\n\n") ;
    }
  }
    enumerator_24942.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_25370 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_25370.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_25370.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFrameworksBuildPhase;\n") ;
  str0.appendCString ("    buildActionMask = 2147483647;\n") ;
  str0.appendCString ("    files = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_25563 (enumerator_25370.current (HERE).readProperty_mFrameworksFileRefList ()) ;
  while (enumerator_25563.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_25563.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_25563.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_25370.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXGroup section */\n") ;
  UpEnumerator__5B_XCodeGroup_5D_ enumerator_25819 (constinArgument_GROUPS) ;
  while (enumerator_25819.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_25819.current (HERE).readProperty_mGroupReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_25819.current (HERE).readProperty_mGroupName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXGroup;\n") ;
  str0.appendCString ("    children = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_25965 (enumerator_25819.current (HERE).readProperty_mChildrenRefs ()) ;
  while (enumerator_25965.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_25965.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_25965.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_25819.current (HERE).readProperty_mGroupName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 654)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_25819.current (HERE).readProperty_mGroupPath ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 655)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n") ;
    enumerator_25819.gotoNextObject () ;
  }
  str0.appendCString ("\n  ") ;
  str0.plusAssignOperation (constinArgument_MAIN_5F_GROUP_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Main Group */ = {\n    isa = PBXGroup;\n    children = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_26334 (constinArgument_MAIN_5F_GROUP_5F_CHILDREN_5F_REFS) ;
  while (enumerator_26334.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_26334.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_26334.gotoNextObject () ;
  }
  str0.appendCString ("    );\n    sourceTree = \"<group>\";\n  };\n\n  /*------------------------------------------------------------------ PBXNativeTarget */\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_26541 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_26541.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mTargetName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n    isa = PBXNativeTarget;\n    buildConfigurationList = ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    buildPhases = (\n      ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ,\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::greaterThan, enumerator_26541.current (HERE).readProperty_mFrameworksFileRefList ().getter_count (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 680)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
    str0.appendCString (", /* Frameworks */\n") ;
    }
  }
  str0.appendCString ("    );\n    buildRules = (\n    );\n    dependencies = (\n    );\n    name = ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 688)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productInstallPath = \"$(HOME)/bin\";\n    productName = ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 690)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productReference = ") ;
  str0.plusAssignOperation (enumerator_26541.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    productType = \"com.apple.product-type.tool\";\n  };\n \n") ;
    enumerator_26541.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_27278 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_27278.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mTargetName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n    isa = PBXNativeTarget;\n    buildConfigurationList = ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    buildPhases = (\n      ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mResourceBuildRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Resources */\n      ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Frameworks */\n      ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Sources */\n    );\n    buildRules = (\n    );\n    dependencies = (\n") ;
  UpEnumerator__5B__32_string_5D_ enumerator_27695 (enumerator_27278.current (HERE).readProperty_mDependentTargets ()) ;
  while (enumerator_27695.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_27695.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ,\n") ;
    enumerator_27695.gotoNextObject () ;
  }
  str0.appendCString ("    );\n    name = ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 714)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productInstallPath = \"$(HOME)/bin\";\n    productName = ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 716)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productReference = ") ;
  str0.plusAssignOperation (enumerator_27278.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    productType = \"com.apple.product-type.application\";\n  };\n\n") ;
    enumerator_27278.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXProject */\n  ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Project object */ = {\n   isa = PBXProject;\n   buildConfigurationList = ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_BUILD_5F_DEFAULT_5F_CONFIGURATION_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Build configuration list for PBXProject */;\n   compatibilityVersion = \"Xcode 2.4\";\n   hasScannedForEncodings = 1;\n   mainGroup = ") ;
  str0.plusAssignOperation (constinArgument_MAIN_5F_GROUP_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (";\n   projectDirPath = \"\";\n   projectRoot = \"\";\n   targets = (\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_28533 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_28533.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_28533.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_28533.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_28601 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_28601.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_28601.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_28601.gotoNextObject () ;
  }
  str0.appendCString ("   );\n  };\n\n  /*------------------------------------------------------------------ PBXResourcesBuildPhase */\n\n") ;
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_28782 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_28782.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_28782.current (HERE).readProperty_mResourceBuildRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Resources */ = {\n") ;
  str0.appendCString ("    isa = PBXResourcesBuildPhase;\n") ;
  str0.appendCString ("    buildActionMask = 2147483647;\n") ;
  str0.appendCString ("    files = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_28974 (enumerator_28782.current (HERE).readProperty_mResourceFileBuildRefs ()) ;
  while (enumerator_28974.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_28974.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_28974.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_28782.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXSourcesBuildPhase */\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_29221 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_29221.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_29221.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Sources */ = {\n      isa = PBXSourcesBuildPhase;\n      buildActionMask = 2147483647;\n      files = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_29398 (enumerator_29221.current (HERE).readProperty_mBuildPhaseRefList ()) ;
  while (enumerator_29398.hasCurrentObject ()) {
  str0.appendCString ("        ") ;
  str0.plusAssignOperation (enumerator_29398.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_29398.gotoNextObject () ;
  }
  str0.appendCString ("      );\n      runOnlyForDeploymentPostprocessing = 0;\n    };\n") ;
    enumerator_29221.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_29532 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_29532.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_29532.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Sources */ = {\n      isa = PBXSourcesBuildPhase;\n      buildActionMask = 2147483647;\n      files = (\n") ;
  UpEnumerator__5B_string_5D_ enumerator_29706 (enumerator_29532.current (HERE).readProperty_mBuildPhaseRefList ()) ;
  while (enumerator_29706.hasCurrentObject ()) {
  str0.appendCString ("        ") ;
  str0.plusAssignOperation (enumerator_29706.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_29706.gotoNextObject () ;
  }
  str0.appendCString ("      );\n      runOnlyForDeploymentPostprocessing = 0;\n    };\n") ;
    enumerator_29532.gotoNextObject () ;
  }
  str0.appendCString ("\n\n  /*------------------------------------------------------------------ PBXTargetDependency */\n \n") ;
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_29943 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_29943.hasCurrentObject ()) {
  UpEnumerator__5B__32_string_5D_ enumerator_29981 (enumerator_29943.current (HERE).readProperty_mDependentTargets ()) ;
  while (enumerator_29981.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_29981.current (HERE).readProperty_mValue_30_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXTargetDependency;\n") ;
  str0.appendCString ("    target = ") ;
  str0.plusAssignOperation (enumerator_29981.current (HERE).readProperty_mValue_31_ (), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_29981.gotoNextObject () ;
  }
    enumerator_29943.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXVariantGroup */\n \n  /*------------------------------------------------------------------ XCBuildConfiguration */\n    ") ;
  str0.plusAssignOperation (constinArgument_DEFAULT_5F_CONFIGURATION_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCBuildConfiguration;\n      buildSettings = {\n        CLANG_CXX_LANGUAGE_STANDARD = \"c++17\";\n        SWIFT_APPROACHABLE_CONCURRENCY = YES;\n        SWIFT_DEFAULT_ACTOR_ISOLATION = MainActor;\n        SWIFT_OPTIMIZATION_LEVEL = \"-Onone\";\n        SWIFT_STRICT_CONCURRENCY = complete;\n        SWIFT_VERSION = 6.0;\n") ;
  UpEnumerator__5B_string_5D_ enumerator_30730 (constinArgument_DEFAULT_5F_CONFIGURATION_5F_SETTING_5F_LIST) ;
  while (enumerator_30730.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_30730.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_30730.gotoNextObject () ;
  }
  str0.appendCString ("    };\n    name = Default;\n  };\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_30848 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_30848.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_30848.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n") ;
  str0.appendCString ("      isa = XCBuildConfiguration;\n") ;
  str0.appendCString ("      buildSettings = {\n") ;
  str0.appendCString ("        ONLY_ACTIVE_ARCH = NO;\n") ;
  UpEnumerator__5B_string_5D_ enumerator_31055 (enumerator_30848.current (HERE).readProperty_mBuildConfigurationSettingList ()) ;
  while (enumerator_31055.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_31055.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_31055.gotoNextObject () ;
  }
  str0.appendCString ("      PRODUCT_NAME = ") ;
  str0.plusAssignOperation (enumerator_30848.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 830)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("    };\n") ;
  str0.appendCString ("    name = Default;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_30848.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_31281 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_31281.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_31281.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n") ;
  str0.appendCString ("      isa = XCBuildConfiguration;\n") ;
  str0.appendCString ("      buildSettings = {\n") ;
  UpEnumerator__5B_string_5D_ enumerator_31448 (enumerator_31281.current (HERE).readProperty_mBuildConfigurationSettingList ()) ;
  while (enumerator_31448.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_31448.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_31448.gotoNextObject () ;
  }
  str0.appendCString ("      INFOPLIST_FILE = \"Info.plist\";\n") ;
  str0.appendCString ("      PRODUCT_NAME = ") ;
  str0.plusAssignOperation (enumerator_31281.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 843)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("      PRODUCT_BUNDLE_IDENTIFIER = \"") ;
  str0.plusAssignOperation (constinArgument_APPLICATION_5F_BUNDLE_5F_BASE, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\";\n") ;
  str0.appendCString ("      SWIFT_ACTIVE_COMPILATION_CONDITIONS = \"CONFIGURATION_IS_DEBUG $(inherited)\";\n") ;
  str0.appendCString ("      SWIFT_VERSION = 6.0;\n") ;
  str0.appendCString ("    };\n") ;
  str0.appendCString ("    name = Default;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_31281.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ XCConfigurationList section */\n\n    ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_BUILD_5F_DEFAULT_5F_CONFIGURATION_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Build configuration list for PBXProject */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (constinArgument_DEFAULT_5F_CONFIGURATION_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_32352 (constinArgument_TOOL_5F_TARGET_5F_LIST) ;
  while (enumerator_32352.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_32352.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (enumerator_32352.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
    enumerator_32352.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_32670 (constinArgument_APP_5F_TARGET_5F_LIST) ;
  while (enumerator_32670.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_32670.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (enumerator_32670.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
    enumerator_32670.gotoNextObject () ;
  }
  str0.appendCString ("/*------------------------------------------------------------------ End */\n  };\n\n  rootObject = ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_REF, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Project object */;\n}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_outputActualParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputActualParameterAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mOutputActualParameterExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 107)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @outputActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_outputActualParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                 const GGS_string constinArgument_inSelector,
                                                                 Compiler */* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GGS_bool test_0 = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("actual-parameters.galgas4", 114)))) ;
  if (GalgasBool::boolTrue != test_0.boolEnum ()) {
    test_0 = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("actual-parameters.galgas4", 114)))) ;
  }
  result = test_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_outputActualParameterAST temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_outputActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & ioArgument_ioActualOutputArgumentList,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputActualParameterAST temp_0 = this ;
  const GGS_outputActualParameterAST temp_1 = this ;
  const GGS_outputActualParameterAST temp_2 = this ;
  ioArgument_ioActualOutputArgumentList.plusPlusAssignOperation (GGS_actualOutputArgumentAST::init_21__21__21_ (temp_0.readProperty_mActualSelector (), temp_1.readProperty_mOutputActualParameterExpression (), temp_2.readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 123)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_outputActualParameterAST::method_checkAgainstFormalArgument (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       const GGS_lstring constinArgument_inFormalSelector,
                                                                       const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                       const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                       GGS_localVarManager & ioArgument_ioVariableMap,
                                                                       GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                       GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                       GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("actual-parameters.galgas4", 144)))).operator_and (GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("actual-parameters.galgas4", 145)))) COMMA_SOURCE_FILE ("actual-parameters.galgas4", 144)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 149)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 148)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 149)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 146)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_outputActualParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 152)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_7734 = GGS_string ("!").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 152)) ;
        const GGS_outputActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_7734) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_7734, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)) ;
      }
    }
    GGS_semanticExpressionForGeneration var_expression_8261 ;
    const GGS_outputActualParameterAST temp_9 = this ;
    callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_9.readProperty_mOutputActualParameterExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inFormalArgumentType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_8261, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 155)) ;
    {
    const GGS_outputActualParameterAST temp_10 = this ;
    routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inFormalArgumentType, var_expression_8261.readProperty_mResultType (), temp_10.readProperty_mEndOfExpressionLocation (), var_expression_8261, inCompiler  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 165)) ;
    }
    ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_outputActualParameterForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_expression_8261, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 172)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputActualParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @outputInputActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_outputInputActualParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                      const GGS_string constinArgument_inSelector,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 199)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputActualParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputInputActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 208)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputActualParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                            GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                            const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                            GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                            const GGS_lstring constinArgument_inFormalSelector,
                                                                            const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                            const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                            GGS_localVarManager & ioArgument_ioVariableMap,
                                                                            GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                            GGS_stringset & ioArgument_ioExclusiveVariableSet,
                                                                            GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 225)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 229)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 228)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 229)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 226)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_outputInputActualParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 231)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_11454 = GGS_string ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 231)) ;
        const GGS_outputInputActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_11454) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_11454, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)) ;
      }
    }
  }
  GGS_unifiedTypeMapEntry var_parameterType_11805 ;
  GGS_string var_variableCppName_11831 ;
  {
  const GGS_outputInputActualParameterAST temp_9 = this ;
  GGS_string joker_11854 ; // Joker input parameter
  extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_9.readProperty_mOutputInputActualParameterName (), var_parameterType_11805, var_variableCppName_11831, joker_11854, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 235)) ;
  }
  GGS__5B_unifiedTypeMapEntry_5D_ temp_10 = GGS__5B_unifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 241)) ;
  temp_10.plusPlusAssignOperation (var_parameterType_11805  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 241)) ;
  GGS__5B_unifiedTypeMapEntry_5D_ var_typeList_11871 = temp_10 ;
  const GGS_outputInputActualParameterAST temp_11 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_11943 (temp_11.readProperty_mStructAttributeList ()) ;
  while (enumerator_11943.hasCurrentObject ()) {
    GGS_propertyMap var_propertyMap_11977 = extensionGetter_definition (var_parameterType_11805, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 243)).readProperty_propertyMap () ;
    GGS_AccessControl var_accessControl_12086 ;
    GGS_bool var_isConstant_12114 ;
    var_propertyMap_11977.method_searchKey (enumerator_11943.current (HERE), var_accessControl_12086, var_isConstant_12114, var_parameterType_11805, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 244)) ;
    extensionMethod_checkSetAccess (var_accessControl_12086, constinArgument_inAnalysisContext.readProperty_selfAvailability (), enumerator_11943.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 250)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_isConstant_12114.boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_11943.current (HERE).readProperty_location (), GGS_string ("a constant property cannot be modified"), fixItArray13  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 252)) ;
      }
    }
    var_typeList_11871.plusPlusAssignOperation (var_parameterType_11805  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 254)) ;
    enumerator_11943.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_11805)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_outputInputActualParameterAST temp_15 = this ;
      GenericArray <FixItDescription> fixItArray16 ;
      inCompiler->emitSemanticError (temp_15.readProperty_mOutputInputActualParameterName ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_11805, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 261)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 260)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 261)), fixItArray16  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 258)) ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_outputInputActualParameterAST temp_18 = this ;
    test_17 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_18.readProperty_mOutputInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 264)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_outputInputActualParameterAST temp_19 = this ;
      GenericArray <FixItDescription> fixItArray20 ;
      inCompiler->emitSemanticError (temp_19.readProperty_mOutputInputActualParameterName ().readProperty_location (), GGS_string ("this variable is already named as input or output/input effective parameter"), fixItArray20  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 265)) ;
    }
  }
  const GGS_outputInputActualParameterAST temp_21 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_21.readProperty_mOutputInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 268)) ;
  const GGS_outputInputActualParameterAST temp_22 = this ;
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_outputInputActualParameterForGeneration::init_21__21__21__21_ (var_parameterType_11805, var_variableCppName_11831, temp_22.readProperty_mStructAttributeList (), var_typeList_11871, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 270)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputJokerParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputJokerParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputInputJokerParameterAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_expression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 291)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @outputInputJokerParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_outputInputJokerParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                     const GGS_string constinArgument_inSelector,
                                                                     Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 298)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputJokerParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputJokerParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputJokerParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputInputJokerParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 307)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputJokerParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputJokerParameterAST::method_checkAgainstFormalArgument (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           const GGS_lstring constinArgument_inFormalSelector,
                                                                           const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                           const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                           GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                           GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                           GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 324)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputJokerParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 328)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 327)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 328)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 325)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_outputInputJokerParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 330)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_16053 = GGS_string ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 330)) ;
        const GGS_outputInputJokerParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_16053) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_16053, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)) ;
      }
    }
  }
  GGS_semanticExpressionForGeneration var_expressionGeneration_16567 ;
  const GGS_outputInputJokerParameterAST temp_9 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_9.readProperty_expression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inFormalArgumentType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionGeneration_16567, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 334)) ;
  {
  const GGS_outputInputJokerParameterAST temp_10 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inFormalArgumentType, var_expressionGeneration_16567.readProperty_mResultType (), temp_10.readProperty_mActualSelector ().readProperty_location (), var_expressionGeneration_16567, inCompiler  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 344)) ;
  }
  const GGS_outputInputJokerParameterAST temp_11 = this ;
  GGS_string var_cppVarName_16879 = GGS_string ("joker_").add_operation (temp_11.readProperty_mActualSelector ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 351)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 351)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 351)) ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, GGS_bool (false), var_cppVarName_16879, var_expressionGeneration_16567, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 352)) ;
  GGS__5B_unifiedTypeMapEntry_5D_ temp_12 = GGS__5B_unifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 362)) ;
  temp_12.plusPlusAssignOperation (constinArgument_inFormalArgumentType  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 362)) ;
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_outputInputActualParameterForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_16879, GGS__5B_lstring_5D_::init (HERE), temp_12, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 358)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputSelfParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputSelfParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @outputInputSelfParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_outputInputSelfParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                    const GGS_string constinArgument_inSelector,
                                                                    Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 384)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputSelfParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputSelfParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputSelfParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_outputInputSelfParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 393)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @outputInputSelfParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_outputInputSelfParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                          GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                          const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                          GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                          const GGS_lstring constinArgument_inFormalSelector,
                                                                          const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                          const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                          GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                          GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                          GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                          GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 410)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_outputInputSelfParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 414)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 413)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 414)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 411)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_outputInputSelfParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 416)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_19972 = GGS_string ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 416)) ;
        const GGS_outputInputSelfParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_19972) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_19972, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_selfAvailability_2E_available_3F_ wrapped_selfAvailable_20195 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2E_available unwrapped_selfAvailable_20195 = wrapped_selfAvailable_20195.unwrappedValue () ;
    if (!wrapped_selfAvailable_20195.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_20195.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 421)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 421)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_outputInputSelfParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mActualSelector ().readProperty_location (), GGS_string ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 422)) ;
        }
      }
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (unwrapped_selfAvailable_20195.readProperty_type ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_outputInputSelfParameterAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_20195.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 429)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 428)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 429)), fixItArray15  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 426)) ;
        }
      }
      GGS__5B_unifiedTypeMapEntry_5D_ temp_16 = GGS__5B_unifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 435)) ;
      temp_16.plusPlusAssignOperation (constinArgument_inFormalArgumentType  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 435)) ;
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_outputInputActualParameterForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, GGS_string ("ioObject"), GGS__5B_lstring_5D_::init (HERE), temp_16, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 431)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_outputInputSelfParameterAST temp_17 = this ;
    GenericArray <FixItDescription> fixItArray18 ;
    inCompiler->emitSemanticError (temp_17.readProperty_mActualSelector ().readProperty_location (), GGS_string ("'self' not available in this context"), fixItArray18  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 438)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualExistingVariableParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualExistingVariableParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputActualExistingVariableParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputActualExistingVariableParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                                const GGS_string constinArgument_inSelector,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 462)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualExistingVariableParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualExistingVariableParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualExistingVariableParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputActualExistingVariableParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 471)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualExistingVariableParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualExistingVariableParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                      GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                      const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                      GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      const GGS_lstring constinArgument_inFormalSelector,
                                                                                      const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                      const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                      GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                      GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                      GGS_stringset & ioArgument_ioExclusiveVariableSet,
                                                                                      GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 488)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualExistingVariableParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 489)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputActualExistingVariableParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 493)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_23513 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 493)) ;
        const GGS_inputActualExistingVariableParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_23513) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_23513, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)) ;
      }
    }
  }
  GGS_unifiedTypeMapEntry var_parameterType_23795 ;
  GGS_string var_targetVariableCppName_23821 ;
  {
  const GGS_inputActualExistingVariableParameterAST temp_9 = this ;
  GGS_string joker_23850 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_9.readProperty_mInputActualParameterName (), var_parameterType_23795, var_targetVariableCppName_23821, joker_23850, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 496)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_23795)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_inputActualExistingVariableParameterAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_23795, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 504)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    const GGS_inputActualExistingVariableParameterAST temp_14 = this ;
    test_13 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_14.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 509)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_inputActualExistingVariableParameterAST temp_15 = this ;
      GenericArray <FixItDescription> fixItArray16 ;
      inCompiler->emitSemanticError (temp_15.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("this variable is already named as input or output/input effective parameter"), fixItArray16  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 510)) ;
    }
  }
  const GGS_inputActualExistingVariableParameterAST temp_17 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_17.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 513)) ;
  GGS__5B__32_string_5D_ var_poisonedVarCppNameList_24572 = GGS__5B__32_string_5D_::init (HERE) ;
  const GGS_inputActualExistingVariableParameterAST temp_18 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_24625 (temp_18.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_24625.hasCurrentObject ()) {
    GGS_string var_targetVariableCppName_24736 ;
    GGS_string var_nameForCheckingFormalParameterUsing_24772 ;
    {
    GGS_unifiedTypeMapEntry joker_24719 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_24625.current (HERE), joker_24719, var_targetVariableCppName_24736, var_nameForCheckingFormalParameterUsing_24772, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 517)) ;
    }
    var_poisonedVarCppNameList_24572.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_24736, var_nameForCheckingFormalParameterUsing_24772, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 523)) ;
    enumerator_24625.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputActualParameterForGeneration::init_21__21__21_ (var_parameterType_23795, var_targetVariableCppName_23821, var_poisonedVarCppNameList_24572, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 525)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfPropertyParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfPropertyParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputActualSelfPropertyParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputActualSelfPropertyParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                            const GGS_string constinArgument_inSelector,
                                                                            Compiler */* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 552)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualSelfPropertyParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfPropertyParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfPropertyParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputActualSelfPropertyParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 561)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfPropertyParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfPropertyParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                  GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                  const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                  GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  const GGS_lstring constinArgument_inFormalSelector,
                                                                                  const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                  const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                  GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                  GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                  GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                                  GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 579)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualSelfPropertyParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 580)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputActualSelfPropertyParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 584)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_27535 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 584)) ;
        const GGS_inputActualSelfPropertyParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_27535) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_27535, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_selfAvailability_2E_available_3F_ wrapped_selfAvailable_27737 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2E_available unwrapped_selfAvailable_27737 = wrapped_selfAvailable_27737.unwrappedValue () ;
    if (!wrapped_selfAvailable_27737.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_27737.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 589)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 589)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_inputActualSelfPropertyParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_string ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 590)) ;
        }
      }
      GGS_propertyMap var_propertyMap_27982 = extensionGetter_definition (unwrapped_selfAvailable_27737.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 592)).readProperty_propertyMap () ;
      GGS_unifiedTypeMapEntry var_parameterType_28112 ;
      const GGS_inputActualSelfPropertyParameterAST temp_13 = this ;
      GGS_AccessControl joker_28102_2 ; // Joker input parameter
      GGS_bool joker_28102_1 ; // Joker input parameter
      var_propertyMap_27982.method_searchKey (temp_13.readProperty_mInputActualSelfPropertyName (), joker_28102_2, joker_28102_1, var_parameterType_28112, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 593)) ;
      const GGS_inputActualSelfPropertyParameterAST temp_14 = this ;
      GGS_string var_targetVariableCppName_28137 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_string ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 594)).add_operation (temp_14.readProperty_mInputActualSelfPropertyName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 595)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 595)) ;
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_28112)).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_inputActualSelfPropertyParameterAST temp_16 = this ;
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (temp_16.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_28112, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)), fixItArray17  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 598)) ;
        }
      }
      GGS__5B__32_string_5D_ var_poisonedVarCppNameList_28716 = GGS__5B__32_string_5D_::init (HERE) ;
      const GGS_inputActualSelfPropertyParameterAST temp_18 = this ;
      UpEnumerator__5B_lstring_5D_ enumerator_28771 (temp_18.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_28771.hasCurrentObject ()) {
        GGS_string var_targetVariableCppName_28890 ;
        GGS_string var_nameForCheckingFormalParameterUsing_28928 ;
        {
        GGS_unifiedTypeMapEntry joker_28871 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_28771.current (HERE), joker_28871, var_targetVariableCppName_28890, var_nameForCheckingFormalParameterUsing_28928, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 605)) ;
        }
        var_poisonedVarCppNameList_28716.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_28890, var_nameForCheckingFormalParameterUsing_28928, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 611)) ;
        enumerator_28771.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputActualParameterForGeneration::init_21__21__21_ (var_parameterType_28112, var_targetVariableCppName_28137, var_poisonedVarCppNameList_28716, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 613)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_inputActualSelfPropertyParameterAST temp_19 = this ;
    GenericArray <FixItDescription> fixItArray20 ;
    inCompiler->emitSemanticError (temp_19.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_string ("'self' not available in this context"), fixItArray20  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 619)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputActualSelfParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputActualSelfParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                    const GGS_string constinArgument_inSelector,
                                                                    Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 643)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualSelfParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputActualSelfParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 652)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualSelfParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualSelfParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                          GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                          const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                          GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                          const GGS_lstring constinArgument_inFormalSelector,
                                                                          const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                          const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                          GGS_localVarManager & ioArgument_ioVariableMap,
                                                                          GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                          GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                          GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 669)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualSelfParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 670)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputActualSelfParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 674)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_31782 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 674)) ;
        const GGS_inputActualSelfParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_31782) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_31782, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_selfAvailability_2E_available_3F_ wrapped_selfAvailable_31984 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2E_available unwrapped_selfAvailable_31984 = wrapped_selfAvailable_31984.unwrappedValue () ;
    if (!wrapped_selfAvailable_31984.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_31984.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 679)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 679)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_inputActualSelfParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mSelfLocation (), GGS_string ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 680)) ;
        }
      }
      GGS_string var_targetVariableCppName_32207 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (unwrapped_selfAvailable_31984.readProperty_type ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_inputActualSelfParameterAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mSelfLocation (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_31984.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 688)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 687)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 688)), fixItArray15  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 685)) ;
        }
      }
      GGS__5B__32_string_5D_ var_poisonedVarCppNameList_32678 = GGS__5B__32_string_5D_::init (HERE) ;
      const GGS_inputActualSelfParameterAST temp_16 = this ;
      UpEnumerator__5B_lstring_5D_ enumerator_32733 (temp_16.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_32733.hasCurrentObject ()) {
        GGS_string var_targetVariableCppName_32852 ;
        GGS_string var_nameForCheckingFormalParameterUsing_32890 ;
        {
        GGS_unifiedTypeMapEntry joker_32833 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_32733.current (HERE), joker_32833, var_targetVariableCppName_32852, var_nameForCheckingFormalParameterUsing_32890, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 693)) ;
        }
        var_poisonedVarCppNameList_32678.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_32852, var_nameForCheckingFormalParameterUsing_32890, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 699)) ;
        enumerator_32733.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputActualParameterForGeneration::init_21__21__21_ (unwrapped_selfAvailable_31984.readProperty_type (), var_targetVariableCppName_32207, var_poisonedVarCppNameList_32678, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 701)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_inputActualSelfParameterAST temp_17 = this ;
    GenericArray <FixItDescription> fixItArray18 ;
    inCompiler->emitSemanticError (temp_17.readProperty_mSelfLocation (), GGS_string ("'self' not available in this context"), fixItArray18  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 707)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewVariableParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewVariableParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputActualNewVariableParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputActualNewVariableParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_string constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 732)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualNewVariableParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewVariableParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewVariableParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputActualNewVariableParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 741)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewVariableParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewVariableParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 const GGS_lstring constinArgument_inFormalSelector,
                                                                                 const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_stringset & ioArgument_ioExclusiveVariableSet,
                                                                                 GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 759)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualNewVariableParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 763)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 762)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 763)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 760)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputActualNewVariableParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 765)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_35835 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 765)) ;
        const GGS_inputActualNewVariableParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_35835) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_35835, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_inputActualNewVariableParameterAST temp_10 = this ;
    test_9 = GGS_bool (ComparisonKind::notEqual, temp_10.readProperty_mInputOptionalActualTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_inputActualNewVariableParameterAST temp_11 = this ;
      GGS_unifiedTypeMapEntry var_parameterType_36124 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mInputOptionalActualTypeName (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 770)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_36124)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_inputActualNewVariableParameterAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_36124, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 775)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 774)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 775)), fixItArray14  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 772)) ;
        }
      }
    }
  }
  const GGS_inputActualNewVariableParameterAST temp_15 = this ;
  const GGS_inputActualNewVariableParameterAST temp_16 = this ;
  GGS_string var_targetVariableCppName_36588 = GGS_string ("var_").add_operation (temp_15.readProperty_mInputActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 779)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).add_operation (temp_16.readProperty_mInputActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 779)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)) ;
  {
  const GGS_inputActualNewVariableParameterAST temp_17 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_17.readProperty_mInputActualParameterName (), GGS_bool (true), constinArgument_inFormalArgumentType, var_targetVariableCppName_36588, var_targetVariableCppName_36588, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 780)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableDeclarationForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_36588, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 788)) ;
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    const GGS_inputActualNewVariableParameterAST temp_19 = this ;
    test_18 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_19.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 793)).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
      const GGS_inputActualNewVariableParameterAST temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_20.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("this variable is already named as input or output/input effective parameter"), fixItArray21  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 794)) ;
    }
  }
  const GGS_inputActualNewVariableParameterAST temp_22 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_22.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 797)) ;
  GGS__5B__32_string_5D_ var_poisonedVarCppNameList_37528 = GGS__5B__32_string_5D_::init (HERE) ;
  const GGS_inputActualNewVariableParameterAST temp_23 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_37581 (temp_23.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_37581.hasCurrentObject ()) {
    GGS_string var_targetVariableCppName_37692 ;
    GGS_string var_nameForCheckingFormalParameterUsing_37728 ;
    {
    GGS_unifiedTypeMapEntry joker_37675 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_37581.current (HERE), joker_37675, var_targetVariableCppName_37692, var_nameForCheckingFormalParameterUsing_37728, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 801)) ;
    }
    var_poisonedVarCppNameList_37528.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_37692, var_nameForCheckingFormalParameterUsing_37728, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 807)) ;
    enumerator_37581.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputActualParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_36588, var_poisonedVarCppNameList_37528, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 809)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewConstantParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewConstantParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputActualNewConstantParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputActualNewConstantParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_string constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 838)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualNewConstantParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewConstantParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewConstantParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputActualNewConstantParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 847)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputActualNewConstantParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputActualNewConstantParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 const GGS_lstring constinArgument_inFormalSelector,
                                                                                 const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_stringset & ioArgument_ioExclusiveVariableSet,
                                                                                 GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 865)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputActualNewConstantParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 869)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 868)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 869)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 866)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputActualNewConstantParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 871)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_40636 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 871)) ;
        const GGS_inputActualNewConstantParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_40636) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_40636, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_inputActualNewConstantParameterAST temp_10 = this ;
    test_9 = GGS_bool (ComparisonKind::notEqual, temp_10.readProperty_mInputOptionalActualTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_inputActualNewConstantParameterAST temp_11 = this ;
      GGS_unifiedTypeMapEntry var_parameterType_40925 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mInputOptionalActualTypeName (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 876)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_40925)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_inputActualNewConstantParameterAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_40925, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).add_operation (GGS_string ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)), fixItArray14  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 878)) ;
        }
      }
    }
  }
  const GGS_inputActualNewConstantParameterAST temp_15 = this ;
  const GGS_inputActualNewConstantParameterAST temp_16 = this ;
  GGS_string var_targetVariableCppName_41381 = GGS_string ("var_").add_operation (temp_15.readProperty_mInputActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 884)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).add_operation (temp_16.readProperty_mInputActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 884)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_inputActualNewConstantParameterAST temp_18 = this ;
    test_17 = temp_18.readProperty_mMarkedAsUnused ().boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      {
      const GGS_inputActualNewConstantParameterAST temp_19 = this ;
      extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, temp_19.readProperty_mInputActualParameterName (), constinArgument_inFormalArgumentType, var_targetVariableCppName_41381, var_targetVariableCppName_41381, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 886)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_17) {
    {
    const GGS_inputActualNewConstantParameterAST temp_20 = this ;
    extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_20.readProperty_mInputActualParameterName (), constinArgument_inFormalArgumentType, var_targetVariableCppName_41381, var_targetVariableCppName_41381, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 893)) ;
    }
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableDeclarationForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_41381, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 901)) ;
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    const GGS_inputActualNewConstantParameterAST temp_22 = this ;
    test_21 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_22.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 906)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
      const GGS_inputActualNewConstantParameterAST temp_23 = this ;
      GenericArray <FixItDescription> fixItArray24 ;
      inCompiler->emitSemanticError (temp_23.readProperty_mInputActualParameterName ().readProperty_location (), GGS_string ("this variable is already named as input or output/input effective parameter"), fixItArray24  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 907)) ;
    }
  }
  const GGS_inputActualNewConstantParameterAST temp_25 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_25.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 910)) ;
  GGS__5B__32_string_5D_ var_poisonedVarCppNameList_42574 = GGS__5B__32_string_5D_::init (HERE) ;
  const GGS_inputActualNewConstantParameterAST temp_26 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_42627 (temp_26.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_42627.hasCurrentObject ()) {
    GGS_string var_targetVariableCppName_42738 ;
    GGS_string var_nameForCheckingFormalParameterUsing_42774 ;
    {
    GGS_unifiedTypeMapEntry joker_42721 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_42627.current (HERE), joker_42721, var_targetVariableCppName_42738, var_nameForCheckingFormalParameterUsing_42774, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 914)) ;
    }
    var_poisonedVarCppNameList_42574.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_42738, var_nameForCheckingFormalParameterUsing_42774, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 920)) ;
    enumerator_42627.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputActualParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_41381, var_poisonedVarCppNameList_42574, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 922)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputSingleJokerActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputSingleJokerActualParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputSingleJokerActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputSingleJokerActualParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_string constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 948)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputSingleJokerActualParameterAST temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputSingleJokerActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputSingleJokerActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputSingleJokerActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 957)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputSingleJokerActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputSingleJokerActualParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 const GGS_lstring constinArgument_inFormalSelector,
                                                                                 const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                                 GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 974)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputSingleJokerActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 978)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 977)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 978)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 975)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_inputSingleJokerActualParameterAST temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_string temp_5 ;
        const GalgasBool test_6 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 980)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_string::makeEmptyString () ;
        }
        GGS_string var_s_45824 = GGS_string ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 980)) ;
        const GGS_inputSingleJokerActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_45824) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_45824, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      const GGS_inputSingleJokerActualParameterAST temp_9 = this ;
      GGS_string var_cppVarName_46025 = GGS_string ("joker_").add_operation (temp_9.readProperty_mActualSelector ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 983)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 983)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 983)) ;
      GGS__5B__32_string_5D_ var_poisonedVarCppNameList_46155 = GGS__5B__32_string_5D_::init (HERE) ;
      const GGS_inputSingleJokerActualParameterAST temp_10 = this ;
      UpEnumerator__5B_lstring_5D_ enumerator_46210 (temp_10.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_46210.hasCurrentObject ()) {
        GGS_string var_targetVariableCppName_46329 ;
        GGS_string var_nameForCheckingFormalParameterUsing_46367 ;
        {
        GGS_unifiedTypeMapEntry joker_46310 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_46210.current (HERE), joker_46310, var_targetVariableCppName_46329, var_nameForCheckingFormalParameterUsing_46367, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 987)) ;
        }
        var_poisonedVarCppNameList_46155.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_targetVariableCppName_46329, var_nameForCheckingFormalParameterUsing_46367, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 993)) ;
        enumerator_46210.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputJokerParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_46025, var_poisonedVarCppNameList_46155, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 995)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputJokerActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_inputJokerActualParameterAST::method_enterParameterInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @inputJokerActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_inputJokerActualParameterAST::getter_isCompatibleWith (const GGS_formalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                     const GGS_string /* constinArgument__5F_inSelector */,
                                                                     Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 1022)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputJokerActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_inputJokerActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_actualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_inputJokerActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mQualifierLocation (), GGS_string ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1028)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputJokerActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_inputJokerActualParameterAST::method_checkAgainstFormalArgument (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                           GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                           const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                           GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                           const GGS_lstring /* constinArgument__5F_inFormalSelector */,
                                                                           const GGS_unifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                           const GGS_formalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                           GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                           GGS__5B_actualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                           GGS_stringset & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                           GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 1044)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputJokerActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mQualifierLocation (), GGS_string ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)).add_operation (GGS_string ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1045)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_inputJokerActualParameterAST temp_3 = this ;
    const GGS_inputJokerActualParameterAST temp_4 = this ;
    GGS_string var_cppVarName_49247 = GGS_string ("joker_").add_operation (temp_3.readProperty_mQualifierLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 1049)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).add_operation (temp_4.readProperty_mJokerIndex ().getter_string (SOURCE_FILE ("actual-parameters.galgas4", 1049)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)) ;
    ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_inputJokerParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_49247, GGS__5B__32_string_5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1051)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine compileAllGuiComponentFromASTGalgas3??!
//--------------------------------------------------------------------------------------------------

void routine_compileAllGuiComponentFromASTGalgas_33__3F__3F__21_ (const GGS__5B_galgasGUIComponentAST_5D_ constinArgument_inGuiComponentListAST,
                                                                  const GGS_semanticContext constinArgument_inSemanticContext,
                                                                  GGS_optionComponentMapForGeneration & outArgument_outOptionComponentMapForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptionComponentMapForGeneration.drop () ; // Release 'out' argument
  outArgument_outOptionComponentMapForGeneration = GGS_optionComponentMapForGeneration::init (HERE) ;
  UpEnumerator__5B_galgasGUIComponentAST_5D_ enumerator_8697 (constinArgument_inGuiComponentListAST) ;
  while (enumerator_8697.hasCurrentObject ()) {
    {
    routine_guiComponentSemanticAnalysis_3F__3F__26_ (enumerator_8697.current (HERE), constinArgument_inSemanticContext, outArgument_outOptionComponentMapForGeneration, inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 252)) ;
    }
    enumerator_8697.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine guiComponentSemanticAnalysis??&
//--------------------------------------------------------------------------------------------------

void routine_guiComponentSemanticAnalysis_3F__3F__26_ (const GGS_galgasGUIComponentAST constinArgument_inGUIComponentAST,
                                                       const GGS_semanticContext constinArgument_inSemanticContext,
                                                       GGS_optionComponentMapForGeneration & ioArgument_ioOptionComponentMapForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inGUIComponentAST.readProperty_mGUIComponentName ().readProperty_string ().objectCompare (GGS_string ("cocoa"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inGUIComponentAST.readProperty_mGUIComponentName ().readProperty_location (), GGS_string ("the gui name should be 'cocoa'"), fixItArray1  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 266)) ;
    }
  }
  GGS_guiAnalysisContext var_context_9425 = GGS_guiAnalysisContext::init (inCompiler COMMA_HERE) ;
  var_context_9425.mProperty_mProjectIndexingDescriptorList = constinArgument_inGUIComponentAST.readProperty_mProjectIndexingDescriptorList () ;
  GGS_bool var_runOptionDefined_9816 = GGS_bool (false) ;
  UpEnumerator__5B_guiSimpleAttributeAST_5D_ enumerator_9874 (constinArgument_inGUIComponentAST.readProperty_mGlobalSimpleAttributeList ()) ;
  while (enumerator_9874.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::equal, enumerator_9874.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("run"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_runOptionDefined_9816.boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (enumerator_9874.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("option already defined"), fixItArray4  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 281)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_bool (ComparisonKind::equal, enumerator_9874.current (HERE).readProperty_mValue ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (enumerator_9874.current (HERE).readProperty_mValue ().readProperty_location (), GGS_string ("run option string should not be empty"), fixItArray6  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 283)) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            var_context_9425.mProperty_mBuildRunOption = enumerator_9874.current (HERE).readProperty_mValue ().readProperty_string () ;
            var_runOptionDefined_9816 = GGS_bool (true) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_bool (ComparisonKind::equal, enumerator_9874.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("nibAndMainClass"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          UpEnumerator__5B_string_5D_ enumerator_10374 (enumerator_9874.current (HERE).readProperty_mValue ().readProperty_string ().getter_componentsSeparatedByString (GGS_string (".") COMMA_SOURCE_FILE ("guiCompilation.galgas4", 289))) ;
          while (enumerator_10374.hasCurrentObject ()) {
            var_context_9425.mProperty_mNibAndClassList.plusPlusAssignOperation (enumerator_10374.current (HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 290)) ;
            enumerator_10374.gotoNextObject () ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticWarning (enumerator_9874.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_9874.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)).add_operation (GGS_string ("' key is invalid and has no effect"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)), fixItArray8  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)) ;
      }
    }
    enumerator_9874.gotoNextObject () ;
  }
  UpEnumerator__5B_withLexiqueAST_5D_ enumerator_10630 (constinArgument_inGUIComponentAST.readProperty_mWithLexiqueList ()) ;
  GGS_u_33__32_ index_10588 (uint32_t (0)) ;
  while (enumerator_10630.hasCurrentObject ()) {
    GGS_terminalMap var_terminalMap_10817 ;
    GGS__5B_indexingAST_5D_ joker_10836_3 ; // Joker input parameter
    GGS__5B_terminalDeclarationAST_5D_ joker_10836_2 ; // Joker input parameter
    GGS__5B_lexicalAttributeAST_5D_ joker_10836_1 ; // Joker input parameter
    GGS__5B_lexicalListDeclarationAST_5D_ joker_10847 ; // Joker input parameter
    constinArgument_inSemanticContext.readProperty_mLexiqueComponentMapForSemanticAnalysis ().method_searchKey (enumerator_10630.current (HERE).readProperty_mLexiqueFileName (), var_terminalMap_10817, joker_10836_3, joker_10836_2, joker_10836_1, joker_10847, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 299)) ;
    GGS_stringset var_terminalSymbolSet_10898 = var_terminalMap_10817.getter_keySet (inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 306)) ;
    UpEnumerator__5B_guiLabelAST_5D_ enumerator_10993 (enumerator_10630.current (HERE).readProperty_mLabels ()) ;
    while (enumerator_10993.hasCurrentObject ()) {
      UpEnumerator__5B_terminalLabelAST_5D_ enumerator_11034 (enumerator_10993.current (HERE).readProperty_mTerminalList ()) ;
      while (enumerator_11034.hasCurrentObject ()) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = var_terminalSymbolSet_10898.getter_contains (enumerator_11034.current (HERE).readProperty_mTerminal ().readProperty_string () COMMA_SOURCE_FILE ("guiCompilation.galgas4", 310)).operator_not (SOURCE_FILE ("guiCompilation.galgas4", 310)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GenericArray <FixItDescription> fixItArray10 ;
            inCompiler->emitSemanticError (enumerator_11034.current (HERE).readProperty_mTerminal ().readProperty_location (), GGS_string ("the '$").add_operation (enumerator_11034.current (HERE).readProperty_mTerminal ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 311)).add_operation (GGS_string ("$' terminal symbol is not declared by the '"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 312)).add_operation (enumerator_10630.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 313)).add_operation (GGS_string ("' lexique"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 314)), fixItArray10  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 311)) ;
          }
        }
        enumerator_11034.gotoNextObject () ;
      }
      enumerator_10993.gotoNextObject () ;
    }
    GGS__5B_textMacroAST_5D_ var_textMacroList_11434 = GGS__5B_textMacroAST_5D_::init (HERE) ;
    UpEnumerator__5B_guiCompoundAttributeAST_5D_ enumerator_11500 (enumerator_10630.current (HERE).readProperty_mCompoundAttributes ()) ;
    while (enumerator_11500.hasCurrentObject ()) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_bool (ComparisonKind::notEqual, enumerator_11500.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("textMacro"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (enumerator_11500.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("for a compound attribute, only the 'textMacro' key is valid"), fixItArray12  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 324)) ;
        }
      }
      if (GalgasBool::boolFalse == test_11) {
        var_textMacroList_11434.plusPlusAssignOperation (GGS_textMacroAST::init_21__21_ (enumerator_11500.current (HERE).readProperty_mAttributeName ().readProperty_string (), enumerator_11500.current (HERE).readProperty_mValue ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 326)) ;
      }
      enumerator_11500.gotoNextObject () ;
    }
    GGS_bool var_hasAssociatedExtension_11853 = GGS_bool (false) ;
    GGS_bool var_hasTabViewTitle_11898 = GGS_bool (false) ;
    GGS_bool var_hasBlockComment_11936 = GGS_bool (false) ;
    GGS_string var_tabViewTitle_11976 = GGS_string::makeEmptyString () ;
    GGS_string var_blockComment_12010 = GGS_string::makeEmptyString () ;
    UpEnumerator__5B_guiSimpleAttributeAST_5D_ enumerator_12067 (enumerator_10630.current (HERE).readProperty_mSimpleAttributes ()) ;
    while (enumerator_12067.hasCurrentObject ()) {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_bool (ComparisonKind::equal, enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("fileExtension"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          {
          var_context_9425.mProperty_mExtensionMap.setter_insertKey (enumerator_12067.current (HERE).readProperty_mValue (), enumerator_10630.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), index_10588, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 337)) ;
          }
          var_hasAssociatedExtension_11853 = GGS_bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_13) {
        GalgasBool test_14 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_14) {
          test_14 = GGS_bool (ComparisonKind::equal, enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("title"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_14) {
            GalgasBool test_15 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_15) {
              test_15 = var_hasTabViewTitle_11898.boolEnum () ;
              if (GalgasBool::boolTrue == test_15) {
                GenericArray <FixItDescription> fixItArray16 ;
                inCompiler->emitSemanticError (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)).add_operation (GGS_string ("' key should be defined once"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)), fixItArray16  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)) ;
              }
            }
            var_hasTabViewTitle_11898 = GGS_bool (true) ;
            var_tabViewTitle_11976 = enumerator_12067.current (HERE).readProperty_mValue ().readProperty_string () ;
          }
        }
        if (GalgasBool::boolFalse == test_14) {
          GalgasBool test_17 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_17) {
            test_17 = GGS_bool (ComparisonKind::equal, enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_string ("blockComment"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              GalgasBool test_18 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_18) {
                test_18 = var_hasBlockComment_11936.boolEnum () ;
                if (GalgasBool::boolTrue == test_18) {
                  GenericArray <FixItDescription> fixItArray19 ;
                  inCompiler->emitSemanticError (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)).add_operation (GGS_string ("' key should be defined once"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)), fixItArray19  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)) ;
                }
              }
              var_hasBlockComment_11936 = GGS_bool (true) ;
              var_blockComment_12010 = enumerator_12067.current (HERE).readProperty_mValue ().readProperty_string () ;
            }
          }
          if (GalgasBool::boolFalse == test_17) {
            GenericArray <FixItDescription> fixItArray20 ;
            inCompiler->emitSemanticError (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_12067.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)).add_operation (GGS_string ("' key is not valid (valid keys: 'blockComment,', 'fileExtension', 'title')"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)), fixItArray20  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)) ;
          }
        }
      }
      enumerator_12067.gotoNextObject () ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_hasAssociatedExtension_11853.operator_not (SOURCE_FILE ("guiCompilation.galgas4", 356)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_10630.current (HERE).readProperty_mLexiqueFileName ().readProperty_location (), GGS_string ("one or more file extensions should be associated with a lexique (fileExtension : \"...\")"), fixItArray22  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 357)) ;
      }
    }
    GalgasBool test_23 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_23) {
      test_23 = var_hasTabViewTitle_11898.operator_not (SOURCE_FILE ("guiCompilation.galgas4", 360)).boolEnum () ;
      if (GalgasBool::boolTrue == test_23) {
        GenericArray <FixItDescription> fixItArray24 ;
        inCompiler->emitSemanticError (enumerator_10630.current (HERE).readProperty_mLexiqueFileName ().readProperty_location (), GGS_string ("the 'title' key should be defined once (it is not defined)"), fixItArray24  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 361)) ;
      }
    }
    var_context_9425.mProperty_mWithLexiqueList.plusPlusAssignOperation (GGS_importedLexiqueAST::init_21__21__21__21__21__21_ (enumerator_10630.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), index_10588, var_blockComment_12010, var_tabViewTitle_11976, var_textMacroList_11434, enumerator_10630.current (HERE).readProperty_mLabels (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 364)) ;
    enumerator_10630.gotoNextObject () ;
    index_10588.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 297)) ;
  }
  {
  ioArgument_ioOptionComponentMapForGeneration.setter_insertKey (constinArgument_inGUIComponentAST.readProperty_mGUIComponentName (), var_context_9425, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 374)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateAllGuiComponentsGalgas3??&swift
//--------------------------------------------------------------------------------------------------

void routine_generateAllGuiComponentsGalgas_33__3F__3F__26_swift (const GGS_optionComponentMapForGeneration constinArgument_inOptionComponentMapForGeneration,
                                                                  const GGS_string constinArgument_inOutputDirectory,
                                                                  GGS__5B_string_5D_ & ioArgument_ioSwiftAllProductFileList,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_optionComponentMapForGeneration enumerator_14202 (constinArgument_inOptionComponentMapForGeneration) ;
  while (enumerator_14202.hasCurrentObject ()) {
    GGS_string var_swiftuiFileName_14247 = GGS_string ("SettingsView.swift") ;
    ioArgument_ioSwiftAllProductFileList.plusPlusAssignOperation (var_swiftuiFileName_14247  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 386)) ;
    GGS_string var_swiftui_5F_string_14344 = function_swiftui_5F_gui_5F_implementation (enumerator_14202.current (HERE).readProperty_mGuiComponentContext (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 387)) ;
    {
    GGS_string::class_method_generateFileWithPattern (constinArgument_inOutputDirectory, var_swiftuiFileName_14247, GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_swiftui_5F_string_14344, GGS_string ("\n\n"), GGS_string ("\n\n"), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 390)) ;
    }
    enumerator_14202.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function swiftui_gui_implementation
//--------------------------------------------------------------------------------------------------

GGS_string function_swiftui_5F_gui_5F_implementation (const GGS_guiAnalysisContext & constinArgument_GUI_5F_CONTEXT,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\nimport SwiftUI\nimport UniformTypeIdentifiers\n\n//--------------------------------------------------------------------------------------------------\n\nextension UTType {\n") ;
  UpEnumerator_extensionMap enumerator_15155 (constinArgument_GUI_5F_CONTEXT.readProperty_mExtensionMap ()) ;
  while (enumerator_15155.hasCurrentObject ()) {
  str0.appendCString ("  nonisolated static let ") ;
  str0.plusAssignOperation (enumerator_15155.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = UTType (exportedAs: Bundle.main.bundleIdentifier! + \".") ;
  str0.plusAssignOperation (enumerator_15155.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n") ;
    enumerator_15155.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nextension ProjectDocument {\n  static let readableContentTypes : [UTType] = [") ;
  UpEnumerator_extensionMap enumerator_15553 (constinArgument_GUI_5F_CONTEXT.readProperty_mExtensionMap ()) ;
  while (enumerator_15553.hasCurrentObject ()) {
  str0.appendCString (".") ;
  str0.plusAssignOperation (enumerator_15553.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 425)), inCompiler COMMA_HERE) ;
    enumerator_15553.gotoNextObject () ;
    if (enumerator_15553.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
  }
  str0.appendCString ("]\n}\n\n//--------------------------------------------------------------------------------------------------\n//    Project file extensions\n//--------------------------------------------------------------------------------------------------\n\nlet projectFileExtensions = Set ([") ;
  UpEnumerator_extensionMap enumerator_15945 (constinArgument_GUI_5F_CONTEXT.readProperty_mExtensionMap ()) ;
  while (enumerator_15945.hasCurrentObject ()) {
  str0.plusAssignOperation (enumerator_15945.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 437)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("guiCompilation.galgas4", 437)), inCompiler COMMA_HERE) ;
    enumerator_15945.gotoNextObject () ;
    if (enumerator_15945.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
  }
  str0.appendCString ("])\n\n//--------------------------------------------------------------------------------------------------\n//   Scanner for a given extension\n//--------------------------------------------------------------------------------------------------\n\n@MainActor func scannerFor (extension inExtension : String) -> AbstractScanner? {\n  var result : AbstractScanner? = nil\n  let fileExtension = inExtension.lowercased ()\n") ;
  UpEnumerator_extensionMap enumerator_16507 (constinArgument_GUI_5F_CONTEXT.readProperty_mExtensionMap ()) ;
  const bool bool_1 = true ;
  if (enumerator_16507.hasCurrentObject () && bool_1) {
  str0.appendCString ("  if") ;
    while (enumerator_16507.hasCurrentObject () && bool_1) {
    str0.appendCString (" fileExtension == ") ;
    str0.plusAssignOperation (enumerator_16507.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 451)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("guiCompilation.galgas4", 451)), inCompiler COMMA_HERE) ;
    str0.appendCString (" {\n") ;
    str0.appendCString ("    result = ScannerFor_") ;
    str0.plusAssignOperation (enumerator_16507.current_mLexiqueName (HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()\n") ;
      enumerator_16507.gotoNextObject () ;
      if (enumerator_16507.hasCurrentObject () && bool_1) {
      str0.appendCString ("  }else if") ;
      }
    }
  str0.appendCString ("  }\n") ;
  }
  str0.appendCString ("  return result\n}\n\n//--------------------------------------------------------------------------------------------------\n// Setting View\n//--------------------------------------------------------------------------------------------------\n\nstruct SettingsView : View {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  enum SidebarItem {\n    case commandLineOptions\n    case editorSettings\n    case allocationDebugView\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @State private var mSelection : SidebarItem = .commandLineOptions\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @ViewBuilder var body : some View {\n    NavigationSplitView {\n      List(selection: self.$mSelection) {\n        Text (\"Options\").tag (SidebarItem.commandLineOptions)\n        Text (\"Editor Settings\").tag (SidebarItem.editorSettings)\n        Text (\"Allocation Debug\").tag (SidebarItem.allocationDebugView)\n      }\n      .toolbar (removing: .sidebarToggle)\n    } detail: {\n      switch self.mSelection {\n        case .commandLineOptions : OptionView ()\n        case .editorSettings : EditorSettingView ()\n        case .allocationDebugView : AllocationDebugView ()\n      }\n    }\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n\n") ;
  UpEnumerator__5B_importedLexiqueAST_5D_ enumerator_18228 (constinArgument_GUI_5F_CONTEXT.readProperty_mWithLexiqueList ()) ;
  while (enumerator_18228.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//   Popup list data for '") ;
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' lexique\n//--------------------------------------------------------------------------------------------------\n\nlet gPopUpData_") ;
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : [[UInt16]] = [\n") ;
  UpEnumerator__5B_guiLabelAST_5D_ enumerator_18611 (enumerator_18228.current (HERE).readProperty_mLabels ()) ;
  while (enumerator_18611.hasCurrentObject ()) {
  str0.appendCString ("  [") ;
  str0.plusAssignOperation (enumerator_18611.current (HERE).readProperty_mLeadingCharacterStrippedCount ().getter_string (SOURCE_FILE ("guiCompilation.galgas4", 508)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // Leading character count to strip\n") ;
  UpEnumerator__5B_terminalLabelAST_5D_ enumerator_18744 (enumerator_18611.current (HERE).readProperty_mTerminalList ()) ;
  while (enumerator_18744.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_18744.current (HERE).readProperty_mTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 510)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
  str0.plusAssignOperation (enumerator_18744.current (HERE).readProperty_mDisplayFlags ().getter_string (SOURCE_FILE ("guiCompilation.galgas4", 510)), inCompiler COMMA_HERE) ;
    enumerator_18744.gotoNextObject () ;
    if (enumerator_18744.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n  ]") ;
    enumerator_18611.gotoNextObject () ;
    if (enumerator_18611.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n]\n\n//--------------------------------------------------------------------------------------------------\n//   Block Comment for '") ;
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' lexique\n//--------------------------------------------------------------------------------------------------\n\nlet gLineComment_") ;
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : String? = ") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_18228.current (HERE).readProperty_mBlockComment ().getter_count (SOURCE_FILE ("guiCompilation.galgas4", 523)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("nil") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.plusAssignOperation (enumerator_18228.current (HERE).readProperty_mBlockComment ().getter_utf_38_Representation (SOURCE_FILE ("guiCompilation.galgas4", 523)), inCompiler COMMA_HERE) ;
  }
  str0.appendCString ("\n\n") ;
    enumerator_18228.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @nonterminalCallInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_nonterminalCallInstruction::method_transformInstructionForGrammarAnalysis (GGS_terminalSymbolsMapForGrammarAnalysis & /* ioArgument__5F_ioActuallyUsedTerminalSymbolMap */,
                                                                                     const GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                                     GGS_u_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                     GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_nonTerminalSymbolIndex_3512 ;
  const GGS_nonterminalCallInstruction temp_0 = this ;
  GGS_nonterminalSymbolLabelMapForGrammarAnalysis joker_3536 ; // Joker input parameter
  constinArgument_inNonTerminalSymbolMap.method_searchKey (temp_0.readProperty_mNonterminalName (), var_nonTerminalSymbolIndex_3512, joker_3536, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 64)) ;
  const GGS_nonterminalCallInstruction temp_1 = this ;
  const GGS_nonterminalCallInstruction temp_2 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_nonTerminalInstructionForGrammarAnalysis::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mNonterminalName (), var_nonTerminalSymbolIndex_3512, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 65)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @nonterminalCallInstruction.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_nonterminalCallInstruction::method_analyzeSyntaxInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       const GGS_bool constinArgument_inHasTranslateFeature,
                                                                       const GGS_terminalMap /* constinArgument__5F_inTerminalMap */,
                                                                       const GGS_string /* constinArgument__5F_inLexiqueName */,
                                                                       const GGS_nonterminalMap constinArgument_inNonterminalMap,
                                                                       const GGS_string /* constinArgument__5F_inComponentName */,
                                                                       const GGS_stringset /* constinArgument__5F_inIndexNameSet */,
                                                                       GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_localVarManager & ioArgument_ioVariableMap,
                                                                       GGS_u_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_nonterminalLabelMap var_labelMap_4956 ;
  const GGS_nonterminalCallInstruction temp_0 = this ;
  constinArgument_inNonterminalMap.method_searchKey (temp_0.readProperty_mNonterminalName (), var_labelMap_4956, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 87)) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_signature_5009 ;
  GGS__5B_formalParameterForGeneration_5D_ joker_5055 ; // Joker input parameter
  GGS_location joker_5071 ; // Joker input parameter
  var_labelMap_4956.method_searchKey (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-non-terminal.galgas4", 89)), joker_5055, var_signature_5009, joker_5071, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 89)) ;
  GGS__5B_actualParameterForGeneration_5D_ var_actualParameterListForGeneration_5520 ;
  const GGS_nonterminalCallInstruction temp_1 = this ;
  const GGS_nonterminalCallInstruction temp_2 = this ;
  const GGS_nonterminalCallInstruction temp_3 = this ;
  extensionMethod_analyzeRoutineArguments (temp_1.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_2.readProperty_mNonterminalName (), GGS_string ("'<").add_operation (temp_3.readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 97)).add_operation (GGS_string (">' nonterminal declaration"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 97)), var_signature_5009, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_5520, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 91)) ;
  const GGS_nonterminalCallInstruction temp_4 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_4.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 104)) ;
  const GGS_nonterminalCallInstruction temp_5 = this ;
  const GGS_nonterminalCallInstruction temp_6 = this ;
  const GGS_nonterminalCallInstruction temp_7 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_nonterminalInstructionForGeneration::init_21__21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mNonterminalName ().readProperty_string (), GGS_string::makeEmptyString (), var_actualParameterListForGeneration_5520, temp_7.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 111)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @nonterminalInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_nonterminalInstructionForGeneration::method_appendSyntaxSignature (const GGS_string constinArgument_inPosfix,
                                                                             GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_nonterminalInstructionForGeneration temp_0 = this ;
  const GGS_nonterminalInstructionForGeneration temp_1 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_nonterminalInstructionForGeneration::init_21__21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mNonterminalName (), constinArgument_inPosfix, GGS__5B_actualParameterForGeneration_5D_::init (HERE), GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 143)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @nonterminalInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_nonterminalInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_semanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_nonterminalInstructionForGeneration var_si_7831 (dynamic_cast <const cPtr_nonterminalInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_7831.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_nonterminalInstructionForGeneration temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mNonterminalName ().objectCompare (var_si_7831.readProperty_mNonterminalName ())) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = result.operator_not (SOURCE_FILE ("instruction-non-terminal.galgas4", 161)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_nonterminalInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_7831.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the expected syntax instruction here is the '<").add_operation (temp_3.readProperty_mNonterminalName (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 163)).add_operation (GGS_string (">' nonterminal invocation"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 163)), fixItArray4  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 162)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_syntaxInstructionForGeneration var_si_8173 (dynamic_cast <const cPtr_syntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_8173.ptr ()) {
        test_5 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_5) {
        const GGS_nonterminalInstructionForGeneration temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_si_8173.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the expected syntax instruction here is the '<").add_operation (temp_6.readProperty_mNonterminalName (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 167)).add_operation (GGS_string (">' nonterminal invocation"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 167)), fixItArray7  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 166)) ;
        result = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      const GGS_nonterminalInstructionForGeneration temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_string ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 170)) ;
      result = GGS_bool (false) ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = result.operator_not (SOURCE_FILE ("instruction-non-terminal.galgas4", 173)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_nonterminalInstructionForGeneration temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_string ("reference syntax instruction is here"), fixItArray12  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 174)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @nonterminalInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_nonterminalInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                           GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                           GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                           const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                           GGS_string & ioArgument_ioGeneratedCode,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_parameterCppNameList_9238 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_jokerParametersToReleaseList_9280 = GGS__5B_string_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_inputVariableList_9330 = GGS__5B_string_5D_::init (HERE) ;
  const GGS_nonterminalInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_actualParameterForGeneration_5D_ enumerator_9387 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_9387.hasCurrentObject ()) {
    GGS_string var_parameterCppName_9653 ;
    callExtensionMethod_generateActualParameter ((cPtr_actualParameterForGeneration *) enumerator_9387.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_9280, var_inputVariableList_9330, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_9653, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 193)) ;
    var_parameterCppNameList_9238.plusPlusAssignOperation (var_parameterCppName_9653  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 202)) ;
    enumerator_9387.gotoNextObject () ;
  }
  const GGS_nonterminalInstructionForGeneration temp_1 = this ;
  GGS_string var_sdtResultVarName_9759 = GGS_string ("syntaxDirectedTranslationResult_").add_operation (temp_1.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 205)).getter_string (SOURCE_FILE ("instruction-non-terminal.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 205)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("String ").add_operation (var_sdtResultVarName_9759, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)) ;
    }
  }
  const GGS_nonterminalInstructionForGeneration temp_3 = this ;
  const GGS_nonterminalInstructionForGeneration temp_4 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("nt_").add_operation (temp_3.readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (temp_4.readProperty_mLabelName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)) ;
  UpEnumerator__5B_string_5D_ enumerator_10126 (var_parameterCppNameList_9238) ;
  while (enumerator_10126.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_10126.current (HERE).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 211)) ;
    enumerator_10126.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioGeneratedCode.plusAssignOperation(var_sdtResultVarName_9759.add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 214)) ;
    }
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 216)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 217)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 217)) ;
  const GGS_nonterminalInstructionForGeneration temp_6 = this ;
  callExtensionMethod_generateCode ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_6.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, var_sdtResultVarName_9759, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 218)) ;
  UpEnumerator__5B_string_5D_ enumerator_10656 (var_jokerParametersToReleaseList_9280) ;
  while (enumerator_10656.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_10656.current (HERE).add_operation (GGS_string (".drop () ; // Release temporary input variables (joker in source)\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 226)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 226)) ;
    enumerator_10656.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @terminalCheckInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_terminalCheckInstructionAST::method_transformInstructionForGrammarAnalysis (GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                                      const GGS_nonTerminalSymbolMapForGrammarAnalysis /* constinArgument__5F_inNonTerminalSymbolMap */,
                                                                                      GGS_u_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                      GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_terminalSymbolIndex_4763 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_terminalCheckInstructionAST temp_1 = this ;
    const GGS_terminalSymbolsMapForGrammarAnalysis_2E_element var_entry_4794 = ioArgument_ioActuallyUsedTerminalSymbolMap.readSubscript__3F_ (temp_1.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioActuallyUsedTerminalSymbolMap.readSubscript__3F_ (temp_1.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      var_terminalSymbolIndex_4763 = var_entry_4794.readProperty_mTerminalIndex () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_terminalSymbolIndex_4763 = ioArgument_ioActuallyUsedTerminalSymbolMap.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 100)) ;
    {
    const GGS_terminalCheckInstructionAST temp_2 = this ;
    ioArgument_ioActuallyUsedTerminalSymbolMap.setter_insertKey (temp_2.readProperty_mTerminalName (), var_terminalSymbolIndex_4763, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 101)) ;
    }
  }
  const GGS_terminalCheckInstructionAST temp_3 = this ;
  const GGS_terminalCheckInstructionAST temp_4 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_terminalInstructionForGrammarAnalysis::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mTerminalName (), var_terminalSymbolIndex_4763, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 103)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @terminalCheckInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_terminalCheckInstructionAST::method_analyzeSyntaxInstruction (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_bool constinArgument_inHasTranslateFeature,
                                                                        const GGS_terminalMap constinArgument_inTerminalMap,
                                                                        const GGS_string constinArgument_inLexiqueName,
                                                                        const GGS_nonterminalMap /* constinArgument__5F_inNonterminalMap */,
                                                                        const GGS_string /* constinArgument__5F_inComponentName */,
                                                                        const GGS_stringset constinArgument_inIndexNameSet,
                                                                        GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                        GGS_u_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_lexicalSentValue_5D_ var_sentAttributeList_6048 ;
  const GGS_terminalCheckInstructionAST temp_0 = this ;
  constinArgument_inTerminalMap.method_searchKey (temp_0.readProperty_mTerminalName (), var_sentAttributeList_6048, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 126)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_terminalCheckInstructionAST temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, temp_2.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 128)).objectCompare (var_sentAttributeList_6048.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 128)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_terminalCheckInstructionAST temp_3 = this ;
      const GGS_terminalCheckInstructionAST temp_4 = this ;
      GGS_string temp_5 ;
      const GalgasBool test_6 = GGS_bool (ComparisonKind::greaterThan, var_sentAttributeList_6048.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 131)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        temp_5 = GGS_string ("s") ;
      }else if (GalgasBool::boolFalse == test_6) {
        temp_5 = GGS_string::makeEmptyString () ;
      }
      const GGS_terminalCheckInstructionAST temp_7 = this ;
      const GGS_terminalCheckInstructionAST temp_8 = this ;
      GGS_string temp_9 ;
      const GalgasBool test_10 = GGS_bool (ComparisonKind::greaterThan, temp_8.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 134)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        temp_9 = GGS_string ("s") ;
      }else if (GalgasBool::boolFalse == test_10) {
        temp_9 = GGS_string::makeEmptyString () ;
      }
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mTerminalName ().readProperty_location (), GGS_string ("naming the '$").add_operation (temp_4.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (GGS_string ("$' terminal requires "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (var_sentAttributeList_6048.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 130)).getter_string (SOURCE_FILE ("instruction-terminal.galgas4", 130)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (GGS_string (" input parameter"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 131)).add_operation (GGS_string (", but this instruction names "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 131)).add_operation (temp_7.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 133)).getter_string (SOURCE_FILE ("instruction-terminal.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 132)).add_operation (GGS_string (" input parameter"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 133)).add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 133)), fixItArray11  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 129)) ;
    }
  }
  GGS__5B_terminalCheckAssignement_5D_ var_terminalCheckAssignementList_6584 = GGS__5B_terminalCheckAssignement_5D_::init (HERE) ;
  const GGS_terminalCheckInstructionAST temp_12 = this ;
  UpEnumerator__5B_actualInputParameterAST_5D_ enumerator_6669 (temp_12.readProperty_mActualInputParameterList ()) ;
  UpEnumerator__5B_lexicalSentValue_5D_ enumerator_6706 (var_sentAttributeList_6048) ;
  while (enumerator_6669.hasCurrentObject () && enumerator_6706.hasCurrentObject ()) {
    callExtensionMethod_analyzeInputParameter ((cPtr_abstractInputParameter *) enumerator_6669.current (HERE).readProperty_mInputParameter ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, enumerator_6706.current (HERE).readProperty_mLexicalType (), enumerator_6706.current (HERE).readProperty_mLexicalAttributeName (), var_terminalCheckAssignementList_6584, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 140)) ;
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_bool (ComparisonKind::notEqual, enumerator_6706.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string ().objectCompare (enumerator_6669.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        GGS_string temp_14 ;
        const GalgasBool test_15 = GGS_bool (ComparisonKind::notEqual, enumerator_6706.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          temp_14 = GGS_string (":") ;
        }else if (GalgasBool::boolFalse == test_15) {
          temp_14 = GGS_string::makeEmptyString () ;
        }
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_6669.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_string ("the actual selector should be '\?").add_operation (enumerator_6706.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)).add_operation (temp_14, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)), fixItArray16  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)) ;
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticWarning (enumerator_6706.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_location (), GGS_string ("the formal selector is declared here"), fixItArray17  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 150)) ;
      }
    }
    enumerator_6669.gotoNextObject () ;
    enumerator_6706.gotoNextObject () ;
  }
  const GGS_terminalCheckInstructionAST temp_18 = this ;
  UpEnumerator__5B__32_lstring_5D_ enumerator_7373 (temp_18.readProperty_mIndexingKeyList ()) ;
  while (enumerator_7373.hasCurrentObject ()) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = constinArgument_inIndexNameSet.getter_contains (enumerator_7373.current (HERE).readProperty_mValue_30_ ().readProperty_string () COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 155)).operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 155)).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GenericArray <FixItDescription> fixItArray20 ;
        appendFixItActions (fixItArray20, EnumFixItKind::fixItReplace, constinArgument_inIndexNameSet) ;
        inCompiler->emitSemanticError (enumerator_7373.current (HERE).readProperty_mValue_30_ ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_7373.current (HERE).readProperty_mValue_30_ ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)).add_operation (GGS_string ("' indexing name is not declared by the lexique"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)), fixItArray20  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)) ;
      }
    }
    enumerator_7373.gotoNextObject () ;
  }
  const GGS_terminalCheckInstructionAST temp_21 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_21.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 160)) ;
  const GGS_terminalCheckInstructionAST temp_22 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_22.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 166)) ;
  const GGS_terminalCheckInstructionAST temp_23 = this ;
  const GGS_terminalCheckInstructionAST temp_24 = this ;
  const GGS_terminalCheckInstructionAST temp_25 = this ;
  const GGS_terminalCheckInstructionAST temp_26 = this ;
  const GGS_terminalCheckInstructionAST temp_27 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_terminalCheckInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_23.readProperty_mInstructionLocation (), temp_24.readProperty_mTerminalName (), constinArgument_inLexiqueName, var_terminalCheckAssignementList_6584, temp_25.readProperty_mIndexingKeyList (), temp_26.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (), temp_27.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @terminalInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_terminalInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_row_5D_ & ioArgument_ioRowList,
                                                                                      const GGS_u_33__32_ constinArgument_inRow,
                                                                                      GGS_u_33__32_ & ioArgument_ioColumn,
                                                                                      GGS_string & ioArgument_ioCurrentNode,
                                                                                      GGS_string & ioArgument_ioArrowShape,
                                                                                      GGS_string & ioArgument_ioArrows,
                                                                                      GGS_u_33__32_ & /* ioArgument__5F_ioMaxUsedRowIndex */,
                                                                                      const GGS_bool /* constinArgument__5F_inDebug */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_nodeName_9846 ;
  {
  const GGS_terminalInstructionForGrammarAnalysis temp_0 = this ;
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_string ("[terminal] {").add_operation (function_escapeForTex (temp_0.readProperty_mTerminalSymbolName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)).add_operation (GGS_string ("}"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)), constinArgument_inRow, ioArgument_ioColumn, var_nodeName_9846, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 206)) ;
  }
  ioArgument_ioArrows.plusAssignOperation(GGS_string ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_string (") "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (var_nodeName_9846, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)) ;
  ioArgument_ioCurrentNode = var_nodeName_9846 ;
  ioArgument_ioArrowShape = GGS_string ("--") ;
  ioArgument_ioColumn.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 215)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @terminalInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_terminalInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @terminalCheckInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_terminalCheckInstructionForGeneration::method_appendSyntaxSignature (const GGS_string /* constinArgument__5F_inPosfix */,
                                                                               GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_terminalCheckInstructionForGeneration temp_0 = this ;
  const GGS_terminalCheckInstructionForGeneration temp_1 = this ;
  const GGS_terminalCheckInstructionForGeneration temp_2 = this ;
  const GGS_terminalCheckInstructionForGeneration temp_3 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_terminalCheckInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTerminalName (), temp_2.readProperty_mLexiqueIdentifier (), GGS__5B_terminalCheckAssignement_5D_::init (HERE), temp_3.readProperty_mIndexingKeyList (), GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @terminalCheckInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_terminalCheckInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_semanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_terminalCheckInstructionForGeneration var_si_12550 (dynamic_cast <const cPtr_terminalCheckInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_12550.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_terminalCheckInstructionForGeneration temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mTerminalName ().readProperty_string ().objectCompare (var_si_12550.readProperty_mTerminalName ().readProperty_string ())) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = result.operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 275)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_terminalCheckInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_12550.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the expected syntax instruction here is the '$").add_operation (temp_3.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 277)).add_operation (GGS_string ("$' terminal check"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 277)), fixItArray4  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 276)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_syntaxInstructionForGeneration var_si_12891 (dynamic_cast <const cPtr_syntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_12891.ptr ()) {
        test_5 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_5) {
        const GGS_terminalCheckInstructionForGeneration temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_si_12891.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the expected syntax instruction here is the '$").add_operation (temp_6.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 281)).add_operation (GGS_string ("$' terminal check"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 281)), fixItArray7  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 280)) ;
        result = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      const GGS_terminalCheckInstructionForGeneration temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_string ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 284)) ;
      result = GGS_bool (false) ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = result.operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 287)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_terminalCheckInstructionForGeneration temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_string ("reference syntax instruction is here"), fixItArray12  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 288)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @terminalCheckInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_terminalCheckInstructionForGeneration::method_generateInstruction (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                             GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                             GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                             const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                             GGS_string & ioArgument_ioGeneratedCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_terminalCheckInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_terminalCheckAssignement_5D_ enumerator_14042 (temp_0.readProperty_mTerminalCheckAssignementList ()) ;
  while (enumerator_14042.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, enumerator_14042.current (HERE).readProperty_mTypeName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (enumerator_14042.current (HERE).readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14042.current (HERE).readProperty_mTargetVarCppName ().add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)).add_operation (GGS_string ("->synthetizedAttribute_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14042.current (HERE).readProperty_mSourceLexicalAttributeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 309)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" () ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 310)) ;
    enumerator_14042.gotoNextObject () ;
  }
  const GGS_terminalCheckInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B__32_lstring_5D_ enumerator_14547 (temp_2.readProperty_mIndexingKeyList ()) ;
  while (enumerator_14547.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 314)) ;
    const GGS_terminalCheckInstructionForGeneration temp_3 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("->enterIndexing (Lexique_").add_operation (temp_3.readProperty_mLexiqueIdentifier (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)).add_operation (GGS_string ("::kIndexing_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14547.current (HERE).readProperty_mValue_30_ ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 316)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (", ").add_operation (enumerator_14547.current (HERE).readProperty_mValue_31_ ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("instruction-terminal.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)) ;
    enumerator_14547.gotoNextObject () ;
  }
  const GGS_terminalCheckInstructionForGeneration temp_4 = this ;
  callExtensionMethod_generateCode ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_4.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, GGS_string ("inCompiler->separatorString ()"), ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 320)) ;
  const GGS_terminalCheckInstructionForGeneration temp_5 = this ;
  callExtensionMethod_generateCode ((cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_5.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, GGS_string ("inCompiler->tokenString ()"), ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 326)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 333)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_string ("->acceptTerminal (Lexique_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 334)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 334)) ;
  const GGS_terminalCheckInstructionForGeneration temp_6 = this ;
  const GGS_terminalCheckInstructionForGeneration temp_7 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_6.readProperty_mLexiqueIdentifier ().add_operation (GGS_string ("::kToken_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)).add_operation (temp_7.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 335)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)) ;
  const GGS_terminalCheckInstructionForGeneration temp_8 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_commaSourceFile (temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selectInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_selectInstruction::method_transformInstructionForGrammarAnalysis (GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                            const GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                            GGS_u_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                            GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_addedNonTerminalIndex_3331 = ioArgument_ioAddedNonTerminalIndex ;
  ioArgument_ioAddedNonTerminalIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 71)) ;
  GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_selectBranchList_3417 = GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (HERE) ;
  const GGS_selectInstruction temp_0 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_3508 (temp_0.readProperty_mSelectBranchList ()) ;
  while (enumerator_3508.hasCurrentObject ()) {
    GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_syntaxInstructionList_3537 = GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
    {
    routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (enumerator_3508.current (HERE).readProperty_mSyntaxInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_syntaxInstructionList_3537, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 76)) ;
    }
    var_selectBranchList_3417.plusPlusAssignOperation (var_syntaxInstructionList_3537  COMMA_SOURCE_FILE ("instruction-select.galgas4", 83)) ;
    enumerator_3508.gotoNextObject () ;
  }
  const GGS_selectInstruction temp_1 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_selectInstructionForGrammarAnalysis::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_selectBranchList_3417, var_addedNonTerminalIndex_3331, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 86)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selectInstruction.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_selectInstruction::method_analyzeSyntaxInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_bool constinArgument_inHasTranslateFeature,
                                                              const GGS_terminalMap constinArgument_inTerminalMap,
                                                              const GGS_string constinArgument_inLexiqueName,
                                                              const GGS_nonterminalMap constinArgument_inNonterminalMap,
                                                              const GGS_string constinArgument_inComponentName,
                                                              const GGS_stringset constinArgument_inIndexNameSet,
                                                              GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                              GGS_u_33__32_ & ioArgument_ioSelectMethodCount,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_choiceIndex_4929 = ioArgument_ioSelectMethodCount ;
  ioArgument_ioSelectMethodCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 112)) ;
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 114)) ;
  }
  GGS__5B_semanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_5080 = GGS__5B_semanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_selectInstruction temp_0 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_5195 (temp_0.readProperty_mSelectBranchList ()) ;
  while (enumerator_5195.hasCurrentObject ()) {
    GGS__5B_semanticInstructionForGeneration_5D_ var_instructionList_5648 ;
    {
    routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, enumerator_5195.current (HERE).readProperty_mSyntaxInstructionList (), enumerator_5195.current (HERE).readProperty_mEndOf_5F_instructions (), constinArgument_inIndexNameSet, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, var_instructionList_5648, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 118)) ;
    }
    var_listOfSemanticInstructionListForGeneration_5080.plusPlusAssignOperation (GGS_semanticInstructionListForGeneration::init_21__21_ (var_instructionList_5648, enumerator_5195.current (HERE).readProperty_mEndOf_5F_instructions (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 135)) ;
    enumerator_5195.gotoNextObject () ;
  }
  {
  const GGS_selectInstruction temp_1 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_1.readProperty_mEndOf_5F_select_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 138)) ;
  }
  const GGS_selectInstruction temp_2 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_selectInstructionForGeneration::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), constinArgument_inComponentName, var_choiceIndex_4929, var_listOfSemanticInstructionListForGeneration_5080, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 139)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selectInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_selectInstructionForGeneration::method_appendSyntaxSignature (const GGS_string constinArgument_inPosfix,
                                                                        GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_semanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_6930 = GGS__5B_semanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_selectInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_semanticInstructionListForGeneration_5D_ enumerator_7038 (temp_0.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
  while (enumerator_7038.hasCurrentObject ()) {
    var_listOfSemanticInstructionListForGeneration_6930.plusPlusAssignOperation (GGS_semanticInstructionListForGeneration::init_21__21_ (function_syntaxSignatureOfInstructionList (constinArgument_inPosfix, enumerator_7038.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 167)), enumerator_7038.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 166)) ;
    enumerator_7038.gotoNextObject () ;
  }
  const GGS_selectInstructionForGeneration temp_1 = this ;
  const GGS_selectInstructionForGeneration temp_2 = this ;
  const GGS_selectInstructionForGeneration temp_3 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_selectInstructionForGeneration::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mSyntaxComponentName (), temp_3.readProperty_mChoiceIndex (), var_listOfSemanticInstructionListForGeneration_6930, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 171)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @selectInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_selectInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_semanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_selectInstructionForGeneration var_si_7867 (dynamic_cast <const cPtr_selectInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_7867.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_bool (true) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_selectInstructionForGeneration temp_2 = this ;
        test_1 = result.operator_and (GGS_bool (ComparisonKind::notEqual, temp_2.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 189)).objectCompare (var_si_7867.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 189)))) COMMA_SOURCE_FILE ("instruction-select.galgas4", 189)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_selectInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_7867.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the reference 'select' instruction has ").add_operation (temp_3.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 192)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 192)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 191)).add_operation (GGS_string (" 'while' branche(s), but this instruction has "), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 192)).add_operation (var_si_7867.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 194)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 193)), fixItArray4  COMMA_SOURCE_FILE ("instruction-select.galgas4", 190)) ;
          result = GGS_bool (false) ;
        }
      }
      const GGS_selectInstructionForGeneration temp_5 = this ;
      UpEnumerator__5B_semanticInstructionListForGeneration_5D_ enumerator_8446 (temp_5.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      UpEnumerator__5B_semanticInstructionListForGeneration_5D_ enumerator_8502 (var_si_7867.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      bool bool_6 = result.isValidAndTrue () ;
      if (enumerator_8446.hasCurrentObject () && enumerator_8502.hasCurrentObject () && bool_6) {
        while (enumerator_8446.hasCurrentObject () && enumerator_8502.hasCurrentObject () && bool_6) {
          result = function_compareSyntaxSignature (enumerator_8446.current (HERE).readProperty_mInstructionList (), enumerator_8502.current (HERE).readProperty_mInstructionList (), enumerator_8502.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 198)) ;
          enumerator_8446.gotoNextObject () ;
          enumerator_8502.gotoNextObject () ;
          if (enumerator_8446.hasCurrentObject () && enumerator_8502.hasCurrentObject ()) {
            bool_6 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_syntaxInstructionForGeneration var_si_8694 (dynamic_cast <const cPtr_syntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_8694.ptr ()) {
        test_7 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (var_si_8694.readProperty_mInstructionLocation (), GGS_string ("syntax signature error; the expected syntax instruction here is a 'select' instruction"), fixItArray8  COMMA_SOURCE_FILE ("instruction-select.galgas4", 201)) ;
        result = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      const GGS_selectInstructionForGeneration temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_string ("internal error"), fixItArray10  COMMA_SOURCE_FILE ("instruction-select.galgas4", 205)) ;
      result = GGS_bool (false) ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = result.operator_not (SOURCE_FILE ("instruction-select.galgas4", 208)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_selectInstructionForGeneration temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_string ("reference syntax instruction is here"), fixItArray13  COMMA_SOURCE_FILE ("instruction-select.galgas4", 209)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selectInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_selectInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                      GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                      GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                      const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                      GGS_string & ioArgument_ioGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-select.galgas4", 223)) ;
  }
  const GGS_selectInstructionForGeneration temp_0 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("switch (select_").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-select.galgas4", 224)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)) ;
  const GGS_selectInstructionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_1.readProperty_mChoiceIndex ().getter_string (SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (GGS_string (")) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)) ;
  const GGS_selectInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_semanticInstructionListForGeneration_5D_ enumerator_9998 (temp_2.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
  GGS_u_33__32_ index_9980 (uint32_t (0)) ;
  while (enumerator_9998.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("case ").add_operation (index_9980.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)).add_operation (GGS_string (": {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)) ;
    {
    routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, enumerator_9998.current (HERE).readProperty_mInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 228)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("} break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 236)) ;
    enumerator_9998.gotoNextObject () ;
    index_9980.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 226)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("default:\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 238)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 239)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 240)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @repeatInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_repeatInstruction::method_transformInstructionForGrammarAnalysis (GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                            const GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                            GGS_u_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                            GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_addedNonTerminalIndex_3555 = ioArgument_ioAddedNonTerminalIndex ;
  ioArgument_ioAddedNonTerminalIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 75)) ;
  GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_repeatedInstructionList_3641 = GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
  {
  const GGS_repeatInstruction temp_0 = this ;
  routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (temp_0.readProperty_mRepeatedInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_repeatedInstructionList_3641, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 78)) ;
  }
  GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ temp_1 = GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (SOURCE_FILE ("instruction-repeat.galgas4", 85)) ;
  temp_1.plusPlusAssignOperation (var_repeatedInstructionList_3641  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 85)) ;
  GGS__5B__5B_abstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_repeatBranchList_3994 = temp_1 ;
  const GGS_repeatInstruction temp_2 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_4109 (temp_2.readProperty_mRepeatBranchList ()) ;
  while (enumerator_4109.hasCurrentObject ()) {
    GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ var_syntaxInstructionList_4138 = GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
    {
    routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (enumerator_4109.current (HERE).readProperty_mSyntaxInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_syntaxInstructionList_4138, inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 89)) ;
    }
    var_repeatBranchList_3994.plusPlusAssignOperation (var_syntaxInstructionList_4138  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 96)) ;
    enumerator_4109.gotoNextObject () ;
  }
  const GGS_repeatInstruction temp_3 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_repeatInstructionForGrammarAnalysis::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_repeatBranchList_3994, var_addedNonTerminalIndex_3555, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 99)) ;
}

