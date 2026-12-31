#include "all-declarations-12.h"
//--------------------------------------------------------------------------------------------------
//   Function build_verbose_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_unix (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_unix (Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_unix (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_unix (Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function install_unix
//--------------------------------------------------------------------------------------------------

GGS_String function_install_5F_unix (Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"install-release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassMethodWithInputArgument&&?methodName?argType?argName?compilerArgument
//--------------------------------------------------------------------------------------------------

void routine_enterClassMethodWithInputArgument_26__26__3F_methodName_3F_argType_3F_argName_3F_compilerArgument (GGS_ClassMethodMap & ioArgument_ioClassMethodMap,
                                                                                                                GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                const GGS_String constinArgument_inClassMethodName,
                                                                                                                const GGS_String constinArgument_inArgumentTypeName,
                                                                                                                const GGS_String constinArgument_inArgumentName,
                                                                                                                const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_argumentTypeIndex_1767 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgumentTypeName, var_argumentTypeIndex_1767, inCompiler COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 33)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_1792 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_1792.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)), var_argumentTypeIndex_1767, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)), constinArgument_inArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 35)) ;
  {
  ioArgument_ioClassMethodMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inClassMethodName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 37)), inCompiler COMMA_HERE), var_argList_1792, constinArgument_inHasCompilerArgument COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 36)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassMethodWithStringInputArgument&&?classMethod?argName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassMethodWithStringInputArgument_26__26__3F_classMethod_3F_argName_3F_compilerArg (GGS_ClassMethodMap & ioArgument_ioClassMethodMap,
                                                                                                       GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                       const GGS_String constinArgument_inClassMethodName,
                                                                                                       const GGS_String constinArgument_inStringArgumentName,
                                                                                                       const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_argumentTypeIndex_4188 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, GGS_String ("String"), var_argumentTypeIndex_4188, inCompiler COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 78)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_4213 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_4213.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)), var_argumentTypeIndex_4188, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)), constinArgument_inStringArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 80)) ;
  {
  ioArgument_ioClassMethodMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inClassMethodName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 82)), inCompiler COMMA_HERE), var_argList_4213, constinArgument_inHasCompilerArgument COMMA_SOURCE_FILE ("semanticsTypeMethods.galgas4", 81)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SyntaxDeclarationForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SyntaxDeclarationForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_SyntaxDeclarationForGeneration temp_0 = this ;
  result = GGS_String ("syntax-").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 37)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SyntaxDeclarationForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SyntaxDeclarationForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SyntaxDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_SyntaxDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("semanticGeneration.galgas4", 49)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SyntaxDeclarationForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SyntaxDeclarationForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SyntaxDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_String & outArgument_outHeader,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SyntaxDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 62)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62)) ;
  GGS__5B_U_33__32__5D_ var_selectMethodList_2832 = GGS__5B_U_33__32__5D_::init (HERE) ;
  GGS_U_33__32_ var_idx_2868 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_2886 = true ;
  while (loop_2886) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_SyntaxDeclarationForGeneration temp_2 = this ;
      test_1 = GGS_Bool (ComparisonKind::lowerThan, var_idx_2868.objectCompare (temp_2.readProperty_mSelectMethodCount ())).boolEnum () ;
      loop_2886 = test_1 == GalgasBool::boolTrue ;
      if (loop_2886) {
        var_selectMethodList_2832.plusPlusAssignOperation (var_idx_2868  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 67)) ;
        var_idx_2868.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 68)) ;
      }
    }
  }
  const GGS_SyntaxDeclarationForGeneration temp_3 = this ;
  const GGS_SyntaxDeclarationForGeneration temp_4 = this ;
  const GGS_SyntaxDeclarationForGeneration temp_5 = this ;
  const GGS_SyntaxDeclarationForGeneration temp_6 = this ;
  const GGS_SyntaxDeclarationForGeneration temp_7 = this ;
  const GGS_SyntaxDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_syntaxAnalyserClassDeclaration (temp_3.readProperty_mSyntaxComponentName (), temp_4.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 72)), temp_5.readProperty_mNonterminalDeclarationMap (), temp_6.readProperty_mRuleDeclarationList (), var_selectMethodList_2832, temp_7.readProperty_mHasIndexing (), temp_8.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 70)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SyntaxDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxDeclarationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                               GGS_StringSet & ioArgument_ioInclusionSet,
                                                                               GGS_String & outArgument_outImplementation,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SyntaxDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("syntax-").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 86))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 86)) ;
  outArgument_outImplementation = GGS_String::makeEmptyString () ;
  const GGS_SyntaxDeclarationForGeneration temp_1 = this ;
  GGS_String var_lexiqueCppName_3747 = GGS_String ("Lexique_").add_operation (temp_1.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 89)) ;
  const GGS_SyntaxDeclarationForGeneration temp_2 = this ;
  UpEnumerator__5B_RuleDeclarationAST_5D_ enumerator_3852 (temp_2.readProperty_mRuleDeclarationList ()) ;
  while (enumerator_3852.hasCurrentObject ()) {
    UpEnumerator__5B_RuleLabelImplementationAST_5D_ enumerator_3970 (enumerator_3852.current (HERE).readProperty_mLabelImplementationList ()) ;
    while (enumerator_3970.hasCurrentObject ()) {
      const GGS_SyntaxDeclarationForGeneration temp_3 = this ;
      const GGS_SyntaxDeclarationForGeneration temp_4 = this ;
      GGS_String var_ruleName_4010 = GGS_String ("cParser_").add_operation (temp_3.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 93)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (GGS_String ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (temp_4.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (enumerator_3852.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 95)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_String ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 95)).add_operation (enumerator_3852.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (enumerator_3970.current (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)) ;
      outArgument_outImplementation.plusAssignOperation(GGS_String ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 97)) ;
      GGS_String var_code_4934 ;
      {
      const GGS_SyntaxDeclarationForGeneration temp_5 = this ;
      routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_Bool (false), var_ruleName_4010, ioArgument_ioInclusionSet, enumerator_3970.current (HERE).readProperty_mSignatureForGeneration (), enumerator_3970.current (HERE).readProperty_mInstructionListForGeneration (), GGS_Bool (false), var_lexiqueCppName_3747, GGS_Bool (false), GGS_Bool (false), temp_5.readProperty_mHasTranslateFeature (), var_code_4934, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 98)) ;
      }
      outArgument_outImplementation.plusAssignOperation(var_code_4934, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 111)) ;
      enumerator_3970.gotoNextObject () ;
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_SyntaxDeclarationForGeneration temp_7 = this ;
      test_6 = temp_7.readProperty_mHasIndexing ().boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_RuleLabelImplementationAST var_r_5070 = enumerator_3852.current (HERE).readProperty_mLabelImplementationList ().getter_first (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 115)) ;
        GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_5133 = var_r_5070.readProperty_mInstructionListForGeneration () ;
        const GGS_SyntaxDeclarationForGeneration temp_8 = this ;
        const GGS_SyntaxDeclarationForGeneration temp_9 = this ;
        GGS_String var_ruleName_5195 = GGS_String ("cParser_").add_operation (temp_8.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (GGS_String ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (temp_9.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (enumerator_3852.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_String ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 119)).add_operation (enumerator_3852.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 120)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)).add_operation (GGS_String ("_indexing"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)) ;
        outArgument_outImplementation.plusAssignOperation(GGS_String ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 121)) ;
        GGS_String var_code_6099 ;
        {
        routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_Bool (false), var_ruleName_5195, ioArgument_ioInclusionSet, GGS__5B_FormalParameterForGeneration_5D_::init (HERE), function_syntaxSignatureOfInstructionList (GGS_String ("indexing"), var_instructionList_5133, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 127)), GGS_Bool (false), var_lexiqueCppName_3747, GGS_Bool (false), GGS_Bool (false), GGS_Bool (false), var_code_6099, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 122)) ;
        }
        outArgument_outImplementation.plusAssignOperation(var_code_6099, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 135)) ;
      }
    }
    enumerator_3852.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine generateProcedure?static?&???????!
//--------------------------------------------------------------------------------------------------

void routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (const GGS_Bool constinArgument_inGenerateStatic,
                                                                                  const GGS_String constinArgument_inProcedureMangledName,
                                                                                  GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                  const GGS__5B_FormalParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                                  const GGS_Bool constinArgument_inProcedureIsConst,
                                                                                  const GGS_String constinArgument_inCompilerTypeName,
                                                                                  const GGS_Bool constinArgument_inGenerateLocationArgs,
                                                                                  const GGS_Bool constinArgument_inGenerateResetTemplateString,
                                                                                  const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                                  GGS_String & outArgument_outGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  GGS_StringSet var_unusedVariableCppNameSet_7070 = GGS_StringSet::init (HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_unusedVariableCppNameSet_7070.plusPlusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 166)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inGenerateResetTemplateString.operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 168)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_unusedVariableCppNameSet_7070.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 169)) ;
    }
  }
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_7360 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7360.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_7360.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 172)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_unusedVariableCppNameSet_7070.plusPlusAssignOperation (enumerator_7360.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 173)) ;
      }
    }
    enumerator_7360.gotoNextObject () ;
  }
  GGS_U_33__32_ var_temporaryVariableIndex_7551 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_routineBody_7590 = GGS_String::makeEmptyString () ;
  {
  var_routineBody_7590.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 179)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_7657 (constinArgument_inInstructionList) ;
  while (enumerator_7657.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_7657.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_7551, var_unusedVariableCppNameSet_7070, constinArgument_inGenerateSyntaxDirectedTranslationString, var_routineBody_7590, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 181)) ;
    enumerator_7657.gotoNextObject () ;
  }
  {
  var_routineBody_7590.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 189)) ;
  }
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_7957 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7957.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_7957.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 192)) ;
    enumerator_7957.gotoNextObject () ;
  }
  outArgument_outGeneratedCode = GGS_String::makeEmptyString () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inGenerateStatic.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("static "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 197)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("void ").add_operation (constinArgument_inProcedureMangledName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 199)) ;
  GGS_U_33__32_ var_colRef_8235 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 200)) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_8303 (constinArgument_inFormalArgumentList) ;
  while (enumerator_8303.hasCurrentObject ()) {
    switch (enumerator_8303.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8303.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8303.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8303.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8303.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)) ;
      }
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_unusedVariableCppNameSet_7070.getter_contains (enumerator_8303.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 213)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (enumerator_8303.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_8303.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 216)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 218)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8235, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 219)) ;
    }
    enumerator_8303.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedVariableCppNameSet_7070.getter_contains (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 223)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("String & /* ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)).add_operation (GGS_String (" */,\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("String & ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)) ;
      }
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8235, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 228)) ;
      }
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_String (" * "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = var_unusedVariableCppNameSet_7070.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 232)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 233)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 235)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inGenerateLocationArgs.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 238)) ;
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8235, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 239)) ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 240)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 242)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_inProcedureIsConst.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" const"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 244)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 246)) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_10207 (constinArgument_inFormalArgumentList) ;
  while (enumerator_10207.hasCurrentObject ()) {
    switch (enumerator_10207.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_10207.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)).add_operation (GGS_String (".drop () ; // Release 'out' argument\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      break ;
    }
    enumerator_10207.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_7590, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 256)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_inGenerateResetTemplateString.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)).add_operation (GGS_String ("->resetTemplateString () ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 259)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 262)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateFunction?&??????static?const!
//--------------------------------------------------------------------------------------------------

void routine_generateFunction_3F__26__3F__3F__3F__3F__3F__3F_static_3F_const_21_ (const GGS_String constinArgument_inFunctionCppRepresentationName,
                                                                                  GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                  const GGS__5B_FormalInputParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                                  const GGS_String constinArgument_inCompilerTypeName,
                                                                                  const GGS_UnifiedTypeMapEntry constinArgument_inResultType,
                                                                                  const GGS_String constinArgument_inResultVariableCppName,
                                                                                  const GGS_Bool constinArgument_inIsStatic,
                                                                                  const GGS_Bool constinArgument_inIsConst,
                                                                                  GGS_String & outArgument_outGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  outArgument_outGeneratedCode = GGS_String::makeEmptyString () ;
  extensionMethod_addHeaderFileName (constinArgument_inResultType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 282)) ;
  GGS_StringSet var_unusedVariableCppNameSet_11709 = GGS_StringSet::init (HERE) ;
  var_unusedVariableCppNameSet_11709.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 285)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_11886 (constinArgument_inFormalArgumentList) ;
  while (enumerator_11886.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_11886.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 288)) ;
    var_unusedVariableCppNameSet_11709.plusPlusAssignOperation (enumerator_11886.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 289)) ;
    enumerator_11886.gotoNextObject () ;
  }
  GGS_U_33__32_ var_temporaryVariableIndex_12073 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_routineBody_12112 = GGS_String::makeEmptyString () ;
  {
  var_routineBody_12112.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 294)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_12188 (constinArgument_inInstructionList) ;
  while (enumerator_12188.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_12188.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_12073, var_unusedVariableCppNameSet_11709, GGS_Bool (false), var_routineBody_12112, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 296)) ;
    enumerator_12188.gotoNextObject () ;
  }
  {
  var_routineBody_12112.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 304)) ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inIsStatic.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("static "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 307)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 309)) ;
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inFunctionCppRepresentationName.add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 310)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 310)) ;
  GGS_U_33__32_ var_colRef_12681 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 311)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_12749 (constinArgument_inFormalArgumentList) ;
  while (enumerator_12749.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = enumerator_12749.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12749.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)).add_operation (GGS_String (" &"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12749.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_unusedVariableCppNameSet_11709.getter_contains (enumerator_12749.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 319)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_12749.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 324)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12681, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 325)) ;
    }
    enumerator_12749.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_String (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_unusedVariableCppNameSet_11709.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 329)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" /* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 334)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12681, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 335)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_UNUSED_LOCATION_ARGS)"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 336)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_inIsConst.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" const"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 338)) ;
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 340)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)).add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 343)).add_operation (GGS_String (" ; // Returned variable\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 343)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 342)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_12112, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 345)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("//---\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 347)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  return ").add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 348)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 350)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateExtensionGetter?&?????!
//--------------------------------------------------------------------------------------------------

void routine_generateExtensionGetter_3F__26__3F__3F__3F__3F__3F__21_ (const GGS_String constinArgument_inFunctionCppRepresentationName,
                                                                      GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      const GGS__5B_FormalInputParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                      const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                      const GGS_String constinArgument_inCompilerTypeName,
                                                                      const GGS_UnifiedTypeMapEntry constinArgument_inResultType,
                                                                      const GGS_String constinArgument_inResultVariableCppName,
                                                                      GGS_String & outArgument_outGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  outArgument_outGeneratedCode = GGS_String::makeEmptyString () ;
  extensionMethod_addHeaderFileName (constinArgument_inResultType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 364)) ;
  GGS_StringSet var_unusedVariableCppNameSet_14964 = GGS_StringSet::init (HERE) ;
  var_unusedVariableCppNameSet_14964.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 367)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_15141 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15141.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_15141.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 370)) ;
    var_unusedVariableCppNameSet_14964.plusPlusAssignOperation (enumerator_15141.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 371)) ;
    enumerator_15141.gotoNextObject () ;
  }
  GGS_U_33__32_ var_temporaryVariableIndex_15328 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_routineBody_15367 = GGS_String::makeEmptyString () ;
  {
  var_routineBody_15367.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 376)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_15443 (constinArgument_inInstructionList) ;
  while (enumerator_15443.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_15443.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_15328, var_unusedVariableCppNameSet_14964, GGS_Bool (false), var_routineBody_15367, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 378)) ;
    enumerator_15443.gotoNextObject () ;
  }
  {
  var_routineBody_15367.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 386)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)) ;
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inFunctionCppRepresentationName.add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)) ;
  GGS_U_33__32_ var_colRef_15875 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 390)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_15943 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15943.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_15943.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15943.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15943.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)) ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_unusedVariableCppNameSet_14964.getter_contains (enumerator_15943.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 398)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" /* ").add_operation (enumerator_15943.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_15943.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 403)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15875, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 404)) ;
    }
    enumerator_15943.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_String (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_unusedVariableCppNameSet_14964.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 408)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 413)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15875, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 414)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_UNUSED_LOCATION_ARGS) const {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 415)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)).add_operation (GGS_String (" ; // Returned variable\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_15367, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 420)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("//---\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 422)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  return ").add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 423)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 425)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateExtensionMethodNew?&???!
//--------------------------------------------------------------------------------------------------

void routine_generateExtensionMethodNew_3F__26__3F__3F__3F__21_ (const GGS_UnifiedTypeMapEntry constinArgument_inReceiverType,
                                                                 GGS_StringSet & ioArgument_ioInclusionSet,
                                                                 const GGS_String constinArgument_inMethodName,
                                                                 const GGS__5B_FormalParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                                 const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                                 GGS_String & outArgument_outGeneratedCode,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  GGS_String var_className_18051 = extensionGetter_definition (constinArgument_inReceiverType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 438)).readProperty_typeName ().readProperty_string () ;
  GGS_StringSet var_unusedVariableCppNameSet_18143 = GGS_StringSet::init (HERE) ;
  var_unusedVariableCppNameSet_18143.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 441)) ;
  var_unusedVariableCppNameSet_18143.plusPlusAssignOperation (GGS_String ("object")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 442)) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_18289 (constinArgument_inFormalArgumentList) ;
  while (enumerator_18289.hasCurrentObject ()) {
    var_unusedVariableCppNameSet_18143.plusPlusAssignOperation (enumerator_18289.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 444)) ;
    enumerator_18289.gotoNextObject () ;
  }
  GGS_U_33__32_ var_temporaryVariableIndex_18407 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_routineBody_18446 = GGS_String::makeEmptyString () ;
  {
  var_routineBody_18446.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 449)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_18522 (constinArgument_inInstructionList) ;
  while (enumerator_18522.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_18522.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_18407, var_unusedVariableCppNameSet_18143, GGS_Bool (false), var_routineBody_18446, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 451)) ;
    enumerator_18522.gotoNextObject () ;
  }
  {
  var_routineBody_18446.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 459)) ;
  }
  GGS_UnifiedTypeMapEntry var_baseType_18822 = constinArgument_inReceiverType ;
  GGS_Bool var_searching_18876 = GGS_Bool (true) ;
  bool loop_18902 = true ;
  while (loop_18902) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_searching_18876.boolEnum () ;
      loop_18902 = test_0 == GalgasBool::boolTrue ;
      if (loop_18902) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_baseType_18822, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 464)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticGeneration.galgas4", 464)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              test_2 = extensionGetter_definition (extensionGetter_definition (var_baseType_18822, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_instanceMethodMap ().getter_contains (constinArgument_inMethodName COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).boolEnum () ;
              if (GalgasBool::boolTrue == test_2) {
                var_baseType_18822 = extensionGetter_definition (var_baseType_18822, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 466)).readProperty_superType () ;
              }
            }
            if (GalgasBool::boolFalse == test_2) {
              var_searching_18876 = GGS_Bool (false) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_searching_18876 = GGS_Bool (false) ;
        }
      }
    }
  }
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (var_baseType_18822, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (constinArgument_inMethodName.getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)) ;
  extensionMethod_addHeaderFileName (constinArgument_inReceiverType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 475)) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_19420 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19420.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_19420.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 477)) ;
    enumerator_19420.gotoNextObject () ;
  }
  outArgument_outGeneratedCode = GGS_String ("void cPtr_").add_operation (var_className_18051.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_String ("::method_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (constinArgument_inMethodName.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)) ;
  GGS_U_33__32_ var_colRef_19677 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 481)) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_19745 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19745.hasCurrentObject ()) {
    switch (enumerator_19745.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)) ;
      }
      break ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_unusedVariableCppNameSet_18143.getter_contains (enumerator_19745.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 494)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (enumerator_19745.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_19745.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 497)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 499)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19677, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 500)) ;
    }
    enumerator_19745.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("Compiler * "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 503)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_unusedVariableCppNameSet_18143.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 504)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 507)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 509)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19677, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 510)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 511)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 512)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_18446, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 514)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 516)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function unifiedClassBodyForType
//--------------------------------------------------------------------------------------------------

GGS_String function_unifiedClassBodyForType (const GGS_String & constinArgument_type_5F_identifier,
                                             const GGS_InitializerMap & constinArgument_initializer_5F_map,
                                             const GGS_ClassFunctionMap & constinArgument_class_5F_func_5F_map,
                                             const GGS_GetterMap & constinArgument_getter_5F_map,
                                             const GGS_SetterMap & constinArgument_modifier_5F_map,
                                             const GGS_InstanceMethodMap & constinArgument_instance_5F_method_5F_map,
                                             const GGS_ClassMethodMap & constinArgument_class_5F_method_5F_map,
                                             const GGS_ReadSubscriptMap & constinArgument_read_5F_subcript_5F_map,
                                             const GGS_WriteSubscriptMap & constinArgument_write_5F_subcript_5F_map,
                                             const GGS__5B_EnumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
                                             const GGS_TypeFeatures & constinArgument_supported_5F_operators,
                                             const GGS_UnifiedTypeMapEntry & constinArgument_enumerated_5F_object_5F_type,
                                             const GGS_Bool & constinArgument_support_5F_array_5F_literal_5F_value,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//-- Start of type generic part\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_InitializerMap enumerator_22364 (constinArgument_initializer_5F_map) ;
  while (enumerator_22364.hasCurrentObject ()) {
  str0.appendCString ("  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" ") ;
  str0.plusAssignOperation (enumerator_22364.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 541)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_22364.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 542)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = enumerator_22364.current_hasCompilerArgument (HERE).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 542)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_22364.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 543)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_22364.current_hasCompilerArgument (HERE).boolEnum () ;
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
    test_3 = enumerator_22364.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_22726 (enumerator_22364.current_mArgumentTypeList (HERE)) ;
    GGS_U_33__32_ index_22712 (uint32_t (0)) ;
    while (enumerator_22726.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_22726.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22726.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 550)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_22712.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 550)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22726.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 552)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_22712.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 552)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_22726.gotoNextObject () ;
      index_22712.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 547)) ;
    }
    str0.appendCString ("Compiler * inCompiler\n    ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_") ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_23121 (enumerator_22364.current_mArgumentTypeList (HERE)) ;
  GGS_U_33__32_ index_23107 (uint32_t (0)) ;
  while (enumerator_23121.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = enumerator_23121.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23121.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_23107.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 561)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23121.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 563)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_23107.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 563)), inCompiler COMMA_HERE) ;
  }
    enumerator_23121.gotoNextObject () ;
    if (enumerator_23121.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_23107.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 558)) ;
  }
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_") ;
  }
  }
  }
  str0.appendCString ("LOCATION_ARGS) ;\n\n") ;
    enumerator_22364.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_class_5F_func_5F_map.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 573)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------- GALGAS class functions\n") ;
    UpEnumerator_ClassFunctionMap enumerator_23658 (constinArgument_class_5F_func_5F_map) ;
    while (enumerator_23658.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23658.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 576)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_23658.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 576)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_23848 (enumerator_23658.current_argumentTypeList (HERE)) ;
    GGS_U_33__32_ index_23834 (uint32_t (0)) ;
    while (enumerator_23848.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23848.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 578)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_23834.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 578)), inCompiler COMMA_HERE) ;
      enumerator_23848.gotoNextObject () ;
      if (enumerator_23848.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_23834.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 577)) ;
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = enumerator_23658.current_hasCompilerArgument (HERE).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_23658.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 581)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 581)).boolEnum () ;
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
      test_8 = enumerator_23658.current_hasCompilerArgument (HERE).boolEnum () ;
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
      test_9 = GGS_Bool (ComparisonKind::greaterThan, enumerator_23658.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 587)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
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
      enumerator_23658.gotoNextObject () ;
    }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("semanticGeneration.galgas4", 595)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 595)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------- << and >> shift operators\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" left_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_U_33__32_ inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" left_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_BigInt inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" right_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_U_33__32_ inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" right_shift_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const class GGS_BigInt inShiftOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 611)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 611)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("//--------------------------------- &= operator\n") ;
    str0.appendCString ("  public: void andAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 618)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 618)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("//--------------------------------- |= operator\n") ;
    str0.appendCString ("  public: void orAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                  Compiler * inCompiler\n") ;
    str0.appendCString ("                                  COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 625)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 625)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("//--------------------------------- ^= operator\n") ;
    str0.appendCString ("  public: void xorAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 632)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 632)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("//--------------------------------- += operator\n") ;
    str0.appendCString ("  public: void plusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                    Compiler * inCompiler\n") ;
    str0.appendCString ("                                    COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 639)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 639)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
    str0.appendCString ("//--------------------------------- -= operator\n") ;
    str0.appendCString ("  public: void minusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                     Compiler * inCompiler\n") ;
    str0.appendCString ("                                     COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 646)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 646)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
    str0.appendCString ("//--------------------------------- *= operator\n") ;
    str0.appendCString ("  public: void mulAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 653)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 653)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
    str0.appendCString ("//--------------------------------- /= operator\n") ;
    str0.appendCString ("  public: void divAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = constinArgument_support_5F_array_5F_literal_5F_value.boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
    str0.appendCString ("//--------------------------------- ++= operator\n  public: void plusPlusAssignOperation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_enumerated_5F_object_5F_type, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 662)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n  ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n") ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("semanticGeneration.galgas4", 667)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 667)).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
    str0.appendCString ("//--------------------------------- & operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_and (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("semanticGeneration.galgas4", 673)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 673)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
    str0.appendCString ("//--------------------------------- | operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_or (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("semanticGeneration.galgas4", 679)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 679)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
    str0.appendCString ("//--------------------------------- ^ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_xor (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("semanticGeneration.galgas4", 685)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 685)).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
    str0.appendCString ("//--------------------------------- not operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_not (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("semanticGeneration.galgas4", 690)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 690)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
    str0.appendCString ("//--------------------------------- ~ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_tilde (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("semanticGeneration.galgas4", 695)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 695)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
    str0.appendCString ("//--------------------------------- + operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" add_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 702)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 702)).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
    str0.appendCString ("//--------------------------------- &+ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_add_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 707)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 707)).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
    str0.appendCString ("//--------------------------------- &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_subtract_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_27 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_27) {
    test_27 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("semanticGeneration.galgas4", 712)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 712)).boolEnum () ;
    if (GalgasBool::boolTrue == test_27) {
    str0.appendCString ("//--------------------------------- - operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" subtract_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    test_28 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("semanticGeneration.galgas4", 719)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 719)).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
    str0.appendCString ("//--------------------------------- * operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" multiply_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    test_29 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 726)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 726)).boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
    str0.appendCString ("//--------------------------------- &* operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_multiply_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("semanticGeneration.galgas4", 731)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 731)).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
    str0.appendCString ("//--------------------------------- / operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" divide_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 738)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 738)).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
    str0.appendCString ("//--------------------------------- &/ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_divide_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_32 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_32) {
    test_32 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("semanticGeneration.galgas4", 743)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 743)).boolEnum () ;
    if (GalgasBool::boolTrue == test_32) {
    str0.appendCString ("//--------------------------------- mod operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" modulo_operation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("semanticGeneration.galgas4", 750)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 750)).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
    str0.appendCString ("//--------------------------------- prefix - operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_unary_minus (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 756)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 756)).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
    str0.appendCString ("//--------------------------------- prefix &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_unary_minus_no_ovf (void) const ;\n\n") ;
    }
  }
  GalgasBool test_35 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_35) {
    test_35 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("semanticGeneration.galgas4", 761)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 761)).boolEnum () ;
    if (GalgasBool::boolTrue == test_35) {
    str0.appendCString ("//--------------------------------- 'description' getter\n") ;
    str0.appendCString ("  public: GGS_String getter_description (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_36 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_36) {
    test_36 = extensionGetter_generateCppObjectComparison (constinArgument_supported_5F_operators, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 766)).boolEnum () ;
    if (GalgasBool::boolTrue == test_36) {
      test_36 = constinArgument_supported_5F_operators.getter_contains (GGS_TypeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("semanticGeneration.galgas4", 766)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 766)).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 766)).boolEnum () ;
      if (GalgasBool::boolTrue == test_36) {
      str0.appendCString ("//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
      str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand) const ;\n") ;
      }
    }
  }
  str0.appendCString ("\n//--------------------------------- Setters\n") ;
  UpEnumerator_SetterMap enumerator_32789 (constinArgument_modifier_5F_map) ;
  while (enumerator_32789.hasCurrentObject ()) {
  GalgasBool test_37 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_37) {
    test_37 = GGS_Bool (ComparisonKind::equal, enumerator_32789.current_mKind (HERE).objectCompare (GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 776)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_37) {
    GalgasBool test_38 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_38) {
      test_38 = GGS_Bool (ComparisonKind::equal, enumerator_32789.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 777)))).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_32789.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 777)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 777)).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_32789.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 777)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 777)).boolEnum () ;
      if (GalgasBool::boolTrue == test_38) {
      str0.appendCString ("  public: void setter_") ;
      str0.plusAssignOperation (enumerator_32789.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 778)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_33063 (enumerator_32789.current_mParameterList (HERE)) ;
      GGS_U_33__32_ index_33046 (uint32_t (0)) ;
      while (enumerator_33063.hasCurrentObject ()) {
      GalgasBool test_39 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_39) {
        test_39 = GGS_Bool (ComparisonKind::equal, enumerator_33063.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 780)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_39) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33063.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 781)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_33046.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 781)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_39) {
      GalgasBool test_40 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_40) {
        test_40 = GGS_Bool (ComparisonKind::equal, enumerator_33063.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 782)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_40) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33063.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 783)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_33046.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 783)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_40) {
      GalgasBool test_41 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_41) {
        test_41 = GGS_Bool (ComparisonKind::equal, enumerator_33063.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 784)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_41) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33063.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 785)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_33046.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 785)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_41) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33063.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 787)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_33046.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 787)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_33063.gotoNextObject () ;
        if (enumerator_33063.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_33046.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 779)) ;
      }
      GalgasBool test_42 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_42) {
        test_42 = GGS_Bool (ComparisonKind::equal, enumerator_32789.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 791)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_42) {
        GalgasBool test_43 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_43) {
          test_43 = enumerator_32789.current_mHasCompilerArgument (HERE).boolEnum () ;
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
        test_44 = enumerator_32789.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_32789.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Instance Methods\n") ;
  UpEnumerator_InstanceMethodMap enumerator_34396 (constinArgument_instance_5F_method_5F_map) ;
  while (enumerator_34396.hasCurrentObject ()) {
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_Bool (ComparisonKind::equal, enumerator_34396.current_mKind (HERE).objectCompare (GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 814)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
    GalgasBool test_46 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_46) {
      test_46 = GGS_Bool (ComparisonKind::equal, enumerator_34396.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 815)))).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_34396.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 815)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 815)).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_34396.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 815)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 815)).boolEnum () ;
      if (GalgasBool::boolTrue == test_46) {
      str0.appendCString ("  public: void method_") ;
      str0.plusAssignOperation (enumerator_34396.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 816)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_34677 (enumerator_34396.current_mParameterList (HERE)) ;
      GGS_U_33__32_ index_34660 (uint32_t (0)) ;
      while (enumerator_34677.hasCurrentObject ()) {
      GalgasBool test_47 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_47) {
        test_47 = GGS_Bool (ComparisonKind::equal, enumerator_34677.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 818)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_47) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34677.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 819)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_34660.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 819)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_47) {
      GalgasBool test_48 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_48) {
        test_48 = GGS_Bool (ComparisonKind::equal, enumerator_34677.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 820)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_48) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34677.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 821)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_34660.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 821)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_48) {
      GalgasBool test_49 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_49) {
        test_49 = GGS_Bool (ComparisonKind::equal, enumerator_34677.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 822)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_49) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34677.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 823)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_34660.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 823)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_49) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34677.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 825)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_34660.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 825)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_34677.gotoNextObject () ;
        if (enumerator_34677.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_34660.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 817)) ;
      }
      GalgasBool test_50 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_50) {
        test_50 = GGS_Bool (ComparisonKind::equal, enumerator_34396.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 829)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_50) {
        GalgasBool test_51 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_51) {
          test_51 = enumerator_34396.current_mHasCompilerArgument (HERE).boolEnum () ;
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
        test_52 = enumerator_34396.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_34396.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_ClassMethodMap enumerator_35980 (constinArgument_class_5F_method_5F_map) ;
  while (enumerator_35980.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_35980.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 851)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_36131 (enumerator_35980.current_mParameterList (HERE)) ;
  GGS_U_33__32_ index_36114 (uint32_t (0)) ;
  while (enumerator_36131.hasCurrentObject ()) {
  GalgasBool test_53 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_53) {
    test_53 = GGS_Bool (ComparisonKind::equal, enumerator_36131.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 853)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_53) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36131.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 854)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_36114.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 854)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_53) {
  GalgasBool test_54 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_54) {
    test_54 = GGS_Bool (ComparisonKind::equal, enumerator_36131.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 855)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_54) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36131.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 856)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_36114.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 856)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_54) {
  GalgasBool test_55 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_55) {
    test_55 = GGS_Bool (ComparisonKind::equal, enumerator_36131.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 857)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_55) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36131.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 858)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_36114.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 858)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_55) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36131.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 860)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_36114.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 860)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_36131.gotoNextObject () ;
    if (enumerator_36131.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_36114.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 852)) ;
  }
  GalgasBool test_56 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_56) {
    test_56 = GGS_Bool (ComparisonKind::equal, enumerator_35980.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 864)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_56) {
    GalgasBool test_57 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_57) {
      test_57 = enumerator_35980.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    test_58 = enumerator_35980.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_35980.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Getters\n") ;
  UpEnumerator_GetterMap enumerator_37347 (constinArgument_getter_5F_map) ;
  while (enumerator_37347.hasCurrentObject ()) {
  switch (enumerator_37347.current_mKind (HERE).enumValue ()) {
  case GGS_MethodKind::Enumeration::invalid :
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsExtension :
    {
    }
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsMember :
    {
      GalgasBool test_59 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_59) {
        test_59 = GGS_Bool (ComparisonKind::equal, enumerator_37347.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 888)))).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_37347.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 888)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 888)).operator_or (GGS_Bool (ComparisonKind::equal, enumerator_37347.current_mQualifier (HERE).objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 888)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 888)).boolEnum () ;
        if (GalgasBool::boolTrue == test_59) {
        str0.appendCString ("  public: class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37347.current_mReturnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 889)), inCompiler COMMA_HERE) ;
        str0.appendCString (" getter_") ;
        str0.plusAssignOperation (enumerator_37347.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 889)), inCompiler COMMA_HERE) ;
        str0.appendCString (" (") ;
        column0 = str0.currentColumn () ;
        UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_37695 (enumerator_37347.current_mArgumentTypeList (HERE)) ;
        GGS_U_33__32_ index_37681 (uint32_t (0)) ;
        while (enumerator_37695.hasCurrentObject ()) {
        str0.appendCString ("const class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37695.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 891)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & constinOperand") ;
        str0.plusAssignOperation (index_37681.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 891)), inCompiler COMMA_HERE) ;
          enumerator_37695.gotoNextObject () ;
          if (enumerator_37695.hasCurrentObject ()) {
          str0.appendCString (",\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          }
          index_37681.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 890)) ;
        }
        GalgasBool test_60 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_60) {
          test_60 = GGS_Bool (ComparisonKind::equal, enumerator_37347.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 894)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_60) {
          GalgasBool test_61 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_61) {
            test_61 = enumerator_37347.current_mHasCompilerArgument (HERE).boolEnum () ;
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
          test_62 = enumerator_37347.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_37347.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Read subcripts\n") ;
  UpEnumerator_ReadSubscriptMap enumerator_38394 (constinArgument_read_5F_subcript_5F_map) ;
  while (enumerator_38394.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38394.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 916)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readSubscript_") ;
  str0.plusAssignOperation (enumerator_38394.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 917)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_38574 (enumerator_38394.current_argumentTypeList (HERE)) ;
  GGS_U_33__32_ index_38560 (uint32_t (0)) ;
  while (enumerator_38574.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38574.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in") ;
  str0.plusAssignOperation (index_38560.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_38574.gotoNextObject () ;
    index_38560.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 918)) ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    enumerator_38394.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------- Write subcripts\n") ;
  UpEnumerator_WriteSubscriptMap enumerator_38866 (constinArgument_write_5F_subcript_5F_map) ;
  while (enumerator_38866.hasCurrentObject ()) {
  str0.appendCString ("  public: void writeSubscript_") ;
  str0.plusAssignOperation (enumerator_38866.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 929)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_39002 (enumerator_38866.current_argumentTypeList (HERE)) ;
  GGS_U_33__32_ index_38988 (uint32_t (0)) ;
  while (enumerator_39002.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39002.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 931)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in") ;
  str0.plusAssignOperation (index_38988.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 931)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_39002.gotoNextObject () ;
    index_38988.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 930)) ;
  }
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38866.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 933)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    enumerator_38866.gotoNextObject () ;
  }
  GalgasBool test_63 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_63) {
    test_63 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_enumeration_5F_descriptor_5F_list.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 937)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_63) {
    str0.appendCString ("//--------------------------------- Friend\n  friend class UpEnumerator_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n  friend class DownEnumerator_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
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

GGS_String function_unifiedClassBodyForPackage (const GGS_ClassFunctionMap & constinArgument_class_5F_func_5F_map,
                                                const GGS_ClassMethodMap & constinArgument_class_5F_method_5F_map,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//-- Start of package generic part\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_class_5F_func_5F_map.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 956)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------- GALGAS class getters\n") ;
    UpEnumerator_ClassFunctionMap enumerator_39951 (constinArgument_class_5F_func_5F_map) ;
    while (enumerator_39951.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39951.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_39951.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_40141 (enumerator_39951.current_argumentTypeList (HERE)) ;
    GGS_U_33__32_ index_40127 (uint32_t (0)) ;
    while (enumerator_40141.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40141.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 961)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_40127.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 961)), inCompiler COMMA_HERE) ;
      enumerator_40141.gotoNextObject () ;
      if (enumerator_40141.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_40127.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 960)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_39951.current_hasCompilerArgument (HERE).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_39951.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 964)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 964)).boolEnum () ;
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
      test_3 = enumerator_39951.current_hasCompilerArgument (HERE).boolEnum () ;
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
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_39951.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 970)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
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
      enumerator_39951.gotoNextObject () ;
    }
    }
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_ClassMethodMap enumerator_40803 (constinArgument_class_5F_method_5F_map) ;
  while (enumerator_40803.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_40803.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 981)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_40954 (enumerator_40803.current_mParameterList (HERE)) ;
  GGS_U_33__32_ index_40937 (uint32_t (0)) ;
  while (enumerator_40954.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, enumerator_40954.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 983)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40954.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_40937.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, enumerator_40954.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 985)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40954.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_40937.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, enumerator_40954.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 987)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40954.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_40937.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40954.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 990)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_40937.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 990)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_40954.gotoNextObject () ;
    if (enumerator_40954.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_40937.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 982)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_Bool (ComparisonKind::equal, enumerator_40803.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 994)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = enumerator_40803.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    test_10 = enumerator_40803.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_40803.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexiqueDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_LexiqueDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("semanticGeneration.galgas4", 1031)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                         GGS_String & outArgument_outHeader,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexiqueDeclarationForGeneration temp_0 = this ;
  outArgument_outHeader = temp_0.readProperty_mHeaderContents () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_LexiqueDeclarationForGeneration temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mSuperLexiqueName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexiqueDeclarationForGeneration temp_3 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("lexique-").add_operation (temp_3.readProperty_mSuperLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1041)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1041))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1041)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueDeclarationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                GGS_String & outArgument_outHeader,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1051)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1051))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1051)) ;
  const GGS_LexiqueDeclarationForGeneration temp_1 = this ;
  outArgument_outHeader = temp_1.readProperty_mCppContents () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexiqueDeclarationForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueDeclarationForGeneration::method_appendSpecificFiles (const GGS_String constinArgument_inProductDirectory,
                                                                       GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                       GGS__5B_String_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1062)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062)).add_operation (GGS_String ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1062)) ;
  const GGS_LexiqueDeclarationForGeneration temp_1 = this ;
  ioArgument_ioSwiftAppProductFileList.plusPlusAssignOperation (GGS_String ("lexique-").add_operation (temp_1.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1063)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063)).add_operation (GGS_String ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1063)) ;
  {
  const GGS_LexiqueDeclarationForGeneration temp_2 = this ;
  const GGS_LexiqueDeclarationForGeneration temp_3 = this ;
  GGS_String::class_method_generateFileWithPattern (constinArgument_inProductDirectory, GGS_String ("lexique-").add_operation (temp_2.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1066)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1066)).add_operation (GGS_String ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1066)), GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), temp_3.readProperty_mSwiftUIImplementation (), GGS_String ("\n\n"), GGS_String ("\n\n"), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1064)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @PrimitiveTypeForGeneration.appendPrimitiveTypeDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_PrimitiveTypeForGeneration::getter_appendPrimitiveTypeDeclaration (Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_PrimitiveTypeForGeneration temp_0 = this ;
  result = temp_0.readProperty_mCppDeclarationString () ;
  const GGS_PrimitiveTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_45188 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1094)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_PrimitiveTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_isPackage ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_45188.readProperty_classFunctionMap (), var_selfTypeDefinition_45188.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1096)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1096)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_PrimitiveTypeForGeneration temp_4 = this ;
    result.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1102)), var_selfTypeDefinition_45188.readProperty_initializerMap (), var_selfTypeDefinition_45188.readProperty_classFunctionMap (), var_selfTypeDefinition_45188.readProperty_getterMap (), var_selfTypeDefinition_45188.readProperty_setterMap (), var_selfTypeDefinition_45188.readProperty_instanceMethodMap (), var_selfTypeDefinition_45188.readProperty_classMethodMap (), var_selfTypeDefinition_45188.readProperty_readSubscriptMap (), var_selfTypeDefinition_45188.readProperty_writeSubscriptMap (), var_selfTypeDefinition_45188.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_45188.readProperty_features (), var_selfTypeDefinition_45188.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_45188.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1101)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1101)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generatePredefinedTypeFiles???&&&
//--------------------------------------------------------------------------------------------------

void routine_generatePredefinedTypeFiles_3F__3F__3F__26__26__26_ (const GGS_String constinArgument_inDirectory,
                                                                  const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationListForGeneration,
                                                                  const GGS_SortedLexicalStyleArray constinArgument_inLexicalStyleNameSortedArray,
                                                                  GGS__5B_String_5D_ & ioArgument_ioToolHeaderFileList,
                                                                  GGS__5B_String_5D_ & ioArgument_ioToolCppFileList,
                                                                  GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_generatedCode_46975 = function_primitiveTypesHeaderPrologue (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1134)) ;
  var_generatedCode_46975.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1135)) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_47068 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47068.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_47068.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1137)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_generatedCode_46975.plusAssignOperation(callExtensionGetter_appendPrimitiveTypeDeclaration ((const cPtr_SemanticDeclarationForGeneration *) enumerator_47068.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1138)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1138)) ;
      }
    }
    enumerator_47068.gotoNextObject () ;
  }
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_47248 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47248.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_47248.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1142)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_StringSet joker_47365 = GGS_StringSet::init (HERE) ;
        GGS_String var_code_47391 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_47248.current (HERE).ptr (), joker_47365, var_code_47391, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1143)) ;
        var_generatedCode_46975.plusAssignOperation(var_code_47391, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1144)) ;
      }
    }
    enumerator_47248.gotoNextObject () ;
  }
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_47460 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_47460.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_47460.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1148)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_StringSet joker_47590 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerString_32__47616 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_47460.current (HERE).ptr (), constinArgument_inDirectory, joker_47590, var_headerString_32__47616, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1149)) ;
        var_generatedCode_46975.plusAssignOperation(var_headerString_32__47616, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1150)) ;
      }
    }
    enumerator_47460.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1153)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_String ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1154)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1155)) ;
      {
      GGS_String::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_String ("all-predefined-types.h"), GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), var_generatedCode_46975, GGS_String ("\n\n"), GGS_String::makeEmptyString (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1156)) ;
      }
    }
  }
  var_generatedCode_46975 = function_predefinedTypesImplementation (constinArgument_inLexicalStyleNameSortedArray, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1169)) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_48345 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_48345.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_48345.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1171)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_generatedCode_46975.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_SemanticDeclarationForGeneration *) enumerator_48345.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1172)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1172)) ;
        GGS_StringSet joker_48544 = GGS_StringSet::init (HERE) ;
        GGS_String var_code_48570 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_SemanticDeclarationForGeneration *) enumerator_48345.current (HERE).ptr (), GGS_UnifiedTypeMap::init (inCompiler COMMA_HERE), joker_48544, var_code_48570, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1173)) ;
        var_generatedCode_46975.plusAssignOperation(var_code_48570, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1174)) ;
      }
    }
    enumerator_48345.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1177)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioToolCppFileList.plusPlusAssignOperation (GGS_String ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1178)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1179)) ;
      {
      GGS_String::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_String ("all-predefined-types.cpp"), GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), var_generatedCode_46975, GGS_String ("\n\n"), GGS_String::makeEmptyString (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1180)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxAnalyserClassDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_syntaxAnalyserClassDeclaration (const GGS_String & constinArgument_component_5F_name,
                                                    const GGS_String & constinArgument_lexique_5F_name,
                                                    const GGS_NonterminalMap & constinArgument_nonterminal_5F_map,
                                                    const GGS__5B_RuleDeclarationAST_5D_ & constinArgument_rule_5F_declaration_5F_list,
                                                    const GGS__5B_U_33__32__5D_ & constinArgument_select_5F_method_5F_list,
                                                    const GGS_Bool & constinArgument_has_5F_indexing,
                                                    const GGS_Bool & constinArgument_has_5F_translate_5F_feature,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//\n//") ;
  str0.plusAssignOperation (GGS_String ("Parser class '").add_operation (constinArgument_component_5F_name, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1208)).add_operation (GGS_String ("' declaration"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1208)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//\n//--------------------------------------------------------------------------------------------------\n\nclass cParser_") ;
  str0.plusAssignOperation (constinArgument_component_5F_name.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1212)), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--- Virtual destructor\n  public: virtual ~ cParser_") ;
  str0.plusAssignOperation (constinArgument_component_5F_name.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1214)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) { }\n\n//--- Non terminal declarations\n") ;
  UpEnumerator_NonterminalMap enumerator_50352 (constinArgument_nonterminal_5F_map) ;
  while (enumerator_50352.hasCurrentObject ()) {
  UpEnumerator_NonterminalLabelMap enumerator_50425 (enumerator_50352.current_mLabelMap (HERE)) ;
  while (enumerator_50425.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_50352.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1219)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_50425.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1219)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_50594 (enumerator_50425.current_mSignature (HERE)) ;
  GGS_U_33__32_ index_50577 (uint32_t (0)) ;
  while (enumerator_50594.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_50594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1221)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1222)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_50577.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1222)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_50594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1223)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1224)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_50577.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1224)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_50594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1225)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1226)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_50577.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1226)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1228)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_50577.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1228)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_50594.gotoNextObject () ;
    index_50577.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1220)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_has_5F_translate_5F_feature.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("class String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("class Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inLexique) = 0 ;\n\n") ;
    enumerator_50425.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_has_5F_indexing.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("  protected: virtual void nt_") ;
    str0.plusAssignOperation (enumerator_50352.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1239)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (class Lexique_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_name, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) = 0 ;\n\n") ;
    }
  }
    enumerator_50352.gotoNextObject () ;
  }
  str0.appendCString ("\n//--- Rule declarations\n") ;
  UpEnumerator__5B_RuleDeclarationAST_5D_ enumerator_51746 (constinArgument_rule_5F_declaration_5F_list) ;
  while (enumerator_51746.hasCurrentObject ()) {
  UpEnumerator__5B_RuleLabelImplementationAST_5D_ enumerator_51793 (enumerator_51746.current (HERE).readProperty_mLabelImplementationList ()) ;
  while (enumerator_51793.hasCurrentObject ()) {
  str0.appendCString ("  protected: void rule_") ;
  str0.plusAssignOperation (constinArgument_component_5F_name.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_51746.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_i") ;
  str0.plusAssignOperation (enumerator_51746.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_51793.current (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_52067 (enumerator_51793.current (HERE).readProperty_mSignature ()) ;
  GGS_U_33__32_ index_52043 (uint32_t (0)) ;
  while (enumerator_52067.hasCurrentObject ()) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, enumerator_52067.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1247)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52067.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1248)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_52043.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1248)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, enumerator_52067.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1249)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52067.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1250)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_52043.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1250)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_Bool (ComparisonKind::equal, enumerator_52067.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1251)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52067.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1252)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_52043.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1252)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52067.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_52043.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1254)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_52067.gotoNextObject () ;
    index_52043.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1246)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_has_5F_translate_5F_feature.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inLexique) ;\n\n") ;
    enumerator_51793.gotoNextObject () ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_has_5F_indexing.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("  protected: void rule_") ;
    str0.plusAssignOperation (constinArgument_component_5F_name.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_51746.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_i") ;
    str0.plusAssignOperation (enumerator_51746.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1264)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (Lexique_") ;
    str0.plusAssignOperation (constinArgument_lexique_5F_name, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) ;\n\n") ;
    }
  }
    enumerator_51746.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Select methods\n") ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_53240 (constinArgument_select_5F_method_5F_list) ;
  while (enumerator_53240.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual int32_t select_") ;
  str0.plusAssignOperation (constinArgument_component_5F_name.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_53240.current (HERE).getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) = 0 ;\n\n") ;
    enumerator_53240.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeSemanticInstructionList?&?&?localConstantList??&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                  const GGS__5B_LocalConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                  const GGS__5B_SemanticInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                  const GGS_Location constinArgument_inEndOfBranchLocation,
                                                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                  GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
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

void routine_analyzeSemanticInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                           const GGS__5B_LocalConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                           const GGS__5B_SemanticInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_LocalConstant_5D_ enumerator_3598 (constinArgument_inLocalConstantList) ;
  while (enumerator_3598.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_3598.current (HERE).readProperty_mNoWarningIfUnused ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_3598.current (HERE).readProperty_mName (), enumerator_3598.current (HERE).readProperty_mType (), enumerator_3598.current (HERE).readProperty_mCppName (), enumerator_3598.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 76)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_3598.current (HERE).readProperty_mName (), enumerator_3598.current (HERE).readProperty_mType (), enumerator_3598.current (HERE).readProperty_mCppName (), enumerator_3598.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 78)) ;
      }
    }
    enumerator_3598.gotoNextObject () ;
  }
  UpEnumerator__5B_SemanticInstructionAST_5D_ enumerator_4050 (constinArgument_inSemanticInstructionListAST) ;
  while (enumerator_4050.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_SemanticInstructionAST *) enumerator_4050.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outInstructionListForGeneration, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 83)) ;
    enumerator_4050.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExpressionIsBoolean???!
//--------------------------------------------------------------------------------------------------

void routine_checkExpressionIsBoolean_3F__3F__3F__21_ (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                       const GGS_Location constinArgument_inErrorLocation,
                                                       const GGS_SemanticExpressionForGeneration constinArgument_inExpression,
                                                       GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_UnifiedTypeMapEntry var_expressionType_5009 = constinArgument_inExpression.readProperty_mResultType () ;
  GGS_UnifiedTypeMapEntry var_boolType_5076 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, var_expressionType_5009.objectCompare (var_boolType_5076)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outExpression = constinArgument_inExpression ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 117)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_structType).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 118)).readProperty_propertyMap ().getter_contains (GGS_String ("bool") COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 118)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_AccessControl var_accessControl_5436 ;
            GGS_UnifiedTypeMapEntry var_attributeType_5496 ;
            GGS_Bool joker_5459 ; // Joker input parameter
            extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 119)).readProperty_propertyMap ().method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("bool"), constinArgument_inErrorLocation, inCompiler COMMA_HERE), var_accessControl_5436, joker_5459, var_attributeType_5496, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 119)) ;
            extensionMethod_checkSetAccess (var_accessControl_5436, constinArgument_inAnalysisContext.readProperty_selfAvailability (), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 125)) ;
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::equal, var_attributeType_5496.objectCompare (var_boolType_5076)).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outExpression = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_boolType_5076, constinArgument_inErrorLocation, constinArgument_inExpression, GGS_String ("bool"), inCompiler COMMA_HERE) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GenericArray <FixItDescription> fixItArray4 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the '@").add_operation (extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)).add_operation (GGS_String ("' struct type defines an attribute named 'bool', but its type is not '@Bool'"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 135)), fixItArray4  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 134)) ;
              outArgument_outExpression.drop () ; // Release error dropped variable
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the '@").add_operation (extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)).add_operation (GGS_String ("' struct type does not define an attribute named 'bool'"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 140)), fixItArray5  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 139)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_GetterMap_5F_element var_entry_6240 = extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 144)).readProperty_getterMap ().readSubscript__3F_ (GGS_String ("bool"), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 144)).readProperty_getterMap ().readSubscript__3F_ (GGS_String ("bool"), inCompiler COMMA_HERE).isValuated ()) {
          test_6 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_6) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, var_entry_6240.readProperty_mReturnedType ().objectCompare (var_boolType_5076)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the expression type is not Bool, it handles a 'bool' func, but it does not return a 'Bool' value"), fixItArray8  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 146)) ;
              outArgument_outExpression.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_7) {
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_Bool (ComparisonKind::greaterThan, var_entry_6240.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 148)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                GenericArray <FixItDescription> fixItArray10 ;
                inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the expression type is not @Bool, it handles a 'bool' func that requires argument(s)"), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 149)) ;
                outArgument_outExpression.drop () ; // Release error dropped variable
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              outArgument_outExpression = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_boolType_5076, constinArgument_inErrorLocation, var_entry_6240.readProperty_mKind (), constinArgument_inExpression, GGS__5B_String_5D_::init (HERE), GGS_String ("bool"), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), var_entry_6240.readProperty_mHasCompilerArgument (), inCompiler COMMA_HERE) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 163)).readProperty_getterMap ().getter_count (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 163)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            GenericArray <FixItDescription> fixItArray12 ;
            inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the expression type is not '@Bool', but '@").add_operation (extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)).add_operation (GGS_String ("', and this type does not define the 'bool' func"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 165)), fixItArray12  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 164)) ;
            outArgument_outExpression.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_11) {
          GenericArray <FixItDescription> fixItArray13 ;
          appendFixItActions (fixItArray13, EnumFixItKind::fixItReplace, extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171)).readProperty_getterMap ().getter_keyList (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171))) ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the expression type is not '@Bool', but '@").add_operation (extensionGetter_definition (var_expressionType_5009, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).add_operation (GGS_String ("', and this type does not define the 'bool' func "), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)), fixItArray13  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 168)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultNone.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::method_analyzeGrammarInstructionSDT (const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                                      GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                      const GGS_Bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                                                      const GGS_String /* constinArgument__5F_inSyntaxDirectedTranslationResultVarName */,
                                                                                                      GGS__5B_String_5D_ & /* ioArgument__5F_ioAssignementList */,
                                                                                                      GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                                      Compiler * /* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationDropResult.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::method_analyzeGrammarInstructionSDT (const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                                      GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                      const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                      const GGS_String /* constinArgument__5F_inSyntaxDirectedTranslationResultVarName */,
                                                                                                      GGS__5B_String_5D_ & /* ioArgument__5F_ioAssignementList */,
                                                                                                      GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 197)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationDropResult temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 198)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInVar.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::method_analyzeGrammarInstructionSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                       GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                                       const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                       const GGS_String constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                       GGS__5B_String_5D_ & ioArgument_ioAssignementList,
                                                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 211)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 212)) ;
    }
  }
  GGS_UnifiedTypeMapEntry var_type_9411 ;
  GGS_String var_cppName_9429 ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_3 = this ;
  GGS_String joker_9438 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_3.readProperty_mActualParameterName (), var_type_9411, var_cppName_9429, joker_9438, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 214)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_9448 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_9448.objectCompare (var_type_9411)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_5 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_6.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (extensionGetter_identifierRepresentation (var_type_9411, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 218)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_9448, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 219)), fixItArray7  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 217)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (var_cppName_9429.add_operation (GGS_String (" = GGS_String ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)).add_operation (GGS_String (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 221)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_analyzeGrammarInstructionSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                               const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                               const GGS_String constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                               GGS__5B_String_5D_ & ioArgument_ioAssignementList,
                                                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 233)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 234)) ;
    }
  }
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_3 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_4 = this ;
  GGS_String var_cppName_10501 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)).getter_string (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 236)) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_5 = this ;
  GGS_UnifiedTypeMapEntry var_type_10646 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 237)) ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_6 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), GGS_Bool (true), var_type_10646, var_cppName_10501, var_cppName_10501, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 238)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_10848 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_10848.objectCompare (var_type_10646)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_8 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (extensionGetter_identifierRepresentation (var_type_10646, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 242)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_10848, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 243)), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 241)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (GGS_String ("GGS_String ").add_operation (var_cppName_10501, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)).add_operation (GGS_String (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 245)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_analyzeGrammarInstructionSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                                 const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                                 const GGS_String constinArgument_inSyntaxDirectedTranslationResultVarName,
                                                                                                                 GGS__5B_String_5D_ & ioArgument_ioAssignementList,
                                                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 257)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 258)) ;
    }
  }
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_3 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_4 = this ;
  GGS_String var_cppName_11936 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)).getter_string (SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 260)) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_5 = this ;
  GGS_UnifiedTypeMapEntry var_type_12081 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 261)) ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_6 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), var_type_12081, var_cppName_11936, var_cppName_11936, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 262)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_12257 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_12257.objectCompare (var_type_12081)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_8 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (extensionGetter_identifierRepresentation (var_type_12081, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 266)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_12257, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 267)), fixItArray10  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 265)) ;
    }
  }
  ioArgument_ioAssignementList.plusPlusAssignOperation (GGS_String ("const GGS_String ").add_operation (var_cppName_11936, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (constinArgument_inSyntaxDirectedTranslationResultVarName, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)).add_operation (GGS_String (") ;"), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269))  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 269)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function grammarRulesInTexDocumentTemplateDocument
//--------------------------------------------------------------------------------------------------

GGS_String function_grammarRulesInTexDocumentTemplateDocument (const GGS_String & constinArgument_document_5F_name,
                                                               const GGS_String & constinArgument_tex_5F_escaped_5F_document_5F_name,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("%!TEX encoding = UTF-8 Unicode\n\n\\documentclass[landscape]{book}\n\\usepackage[a3paper]{geometry}\n\n\\usepackage{verbatim}\n\n\\usepackage{hyperref}\n\n\\usepackage{tikz}\n\n\\usetikzlibrary{\n  arrows,\n  shapes.misc,% wg. rounded rectangle\n  shapes.arrows,%\n  matrix,%\n  scopes,%\n  shadows%\n}\n\n\\tikzset{\n  nonterminal/.style={\n    % The shape:\n    rectangle,\n    % The size:\n    minimum size=6mm,\n    % The border:\n    very thick,\n    draw=red!50!black!50,         % 50% red and 50% black,\n                                  % and that mixed with 50% white\n    % The filling:\n    top color=white,              % a shading that is white at the top...\n    bottom color=red!50!black!20, % and something else at the bottom\n    % Font\n    font=\\itshape\\small\n  },\n  terminal/.style={\n    % The shape:\n    rounded rectangle,\n    minimum size=6mm,\n    % The rest\n    very thick,draw=black!50,\n    top color=white,bottom color=black!20,\n    font=\\ttfamily\\small\n  },\n  firstPoint/.style={circle,>=stealth',thick,draw=black!50},\n  point/.style={coordinate,>=stealth',thick,draw=black!50},\n  tip/.style={->,shorten >=0.007pt},\n  lastPoint/.style={rectangle,>=stealth',thick,draw=black!50},\n  every join/.style={rounded corners}\n}\n\n\\newcommand\\nonTerminalSection[2]{\\section{Nonterminal 	exttt{#1}}\\label{nt:#2}}\n\\newcommand\\ruleSubsection[3]{\\subsection{Component \\texttt{#1}, in file \\texttt{#2}, line #3}}\n\\newcommand\\ruleMatrixColumnSeparation{3mm}\n\\newcommand\\ruleMatrixRowSeparation{3mm}\n\\newcommand\\nonTerminalSymbol[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\startSymbol[2]{The start symbol is \\hyperref[nt:#2]{#1}.}\n\n\\newcommand\\nonTerminalSummaryStart{This is the alphabetical list of non terminal : }\n\\newcommand\\nonTerminalSummary[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\nonTerminalSummarySeparator{, }\n\\newcommand\\nonTerminalSummaryEnd{.\\\\}\n\n\\begin{document}\n\n\\title{\\Huge{Grammar \\texttt{") ;
  str0.plusAssignOperation (constinArgument_tex_5F_escaped_5F_document_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("}}}\n\\date \\today \n\n\\maketitle\n\n\\input{") ;
  str0.plusAssignOperation (constinArgument_document_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".tex}\n\n\\end{document}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function escapeForTex
//--------------------------------------------------------------------------------------------------

GGS_String function_escapeForTex (const GGS_String & constinArgument_inString,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  UpEnumerator_Range enumerator_3940 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), constinArgument_inString.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 111)).subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 111)))) ;
  while (enumerator_3940.hasCurrentObject ()) {
    GGS_Char var_c_3957 = constinArgument_inString.getter_characterAtIndex (enumerator_3940.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 112)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (95)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        result.plusAssignOperation(GGS_String ("\\_"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 114)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (123)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          result.plusAssignOperation(GGS_String ("\\{"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 116)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (125)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            result.plusAssignOperation(GGS_String ("\\}"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 118)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (38)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_String ("\\&"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 120)) ;
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (35)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                result.plusAssignOperation(GGS_String ("\\#"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 122)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (36)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  result.plusAssignOperation(GGS_String ("\\$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 124)) ;
                }
              }
              if (GalgasBool::boolFalse == test_5) {
                GalgasBool test_6 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_6) {
                  test_6 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (94)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_6) {
                    result.plusAssignOperation(GGS_String ("\\verb=^="), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 126)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_6) {
                  GalgasBool test_7 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_7) {
                    test_7 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (37)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_7) {
                      result.plusAssignOperation(GGS_String ("\\verb=%="), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 128)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_7) {
                    GalgasBool test_8 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_8) {
                      test_8 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (126)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_8) {
                        result.plusAssignOperation(GGS_String ("$\\sim$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 130)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_8) {
                      GalgasBool test_9 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_9) {
                        test_9 = GGS_Bool (ComparisonKind::equal, var_c_3957.objectCompare (GGS_Char (utf32 (94)))).boolEnum () ;
                        if (GalgasBool::boolTrue == test_9) {
                          result.plusAssignOperation(GGS_String ("$\\wedge$"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 132)) ;
                        }
                      }
                      if (GalgasBool::boolFalse == test_9) {
                        result.plusAssignOperation(var_c_3957.getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 134)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 134)) ;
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
    enumerator_3940.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitProductionRulesInTexFile?????
//--------------------------------------------------------------------------------------------------

void routine_emitProductionRulesInTexFile_3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inProductDirectory,
                                                               const GGS_String constinArgument_inGrammarComponentName,
                                                               const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalMapForGrammarAnalysis,
                                                               const GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ constinArgument_inSyntaxComponentListForGrammarAnalysis,
                                                               const GGS_LocatedString constinArgument_inStartSymbol,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_texDocumentFilePath_5041 = constinArgument_inProductDirectory.add_operation (GGS_String ("/../tex/"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)).add_operation (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)).add_operation (GGS_String (".document.tex"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 149)) ;
  var_texDocumentFilePath_5041.getter_deletingLastPathComponent (SOURCE_FILE ("production-rules-in-tex.galgas4", 150)).method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 150)) ;
  GGS_String var_document_5209 = function_grammarRulesInTexDocumentTemplateDocument (constinArgument_inGrammarComponentName, function_escapeForTex (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 151)) ;
  GGS_Bool joker_5404 ; // Joker input parameter
  var_document_5209.method_writeToFileWhenDifferentContents (var_texDocumentFilePath_5041, joker_5404, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 155)) ;
  GGS_String var_texFilePath_5414 = constinArgument_inProductDirectory.add_operation (GGS_String ("/../tex/"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)).add_operation (constinArgument_inGrammarComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)).add_operation (GGS_String (".tex"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 156)) ;
  GGS_String var_s_5500 = GGS_String::makeEmptyString () ;
  GGS_U_33__32_ var_startSymbolIndex_5575 ;
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis joker_5593 ; // Joker input parameter
  constinArgument_inNonTerminalMapForGrammarAnalysis.method_searchKey (constinArgument_inStartSymbol, var_startSymbolIndex_5575, joker_5593, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 158)) ;
  var_s_5500.plusAssignOperation(GGS_String ("\\startSymbol{").add_operation (function_escapeForTex (constinArgument_inStartSymbol.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (var_startSymbolIndex_5575.getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)).add_operation (GGS_String ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 159)) ;
  var_s_5500.plusAssignOperation(GGS_String ("\\nonTerminalSummaryStart "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 160)) ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_5745 (constinArgument_inNonTerminalMapForGrammarAnalysis) ;
  while (enumerator_5745.hasCurrentObject ()) {
    var_s_5500.plusAssignOperation(GGS_String ("\\nonTerminalSummary{").add_operation (function_escapeForTex (enumerator_5745.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (enumerator_5745.current (HERE).readProperty_mNonTerminalIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 162)) ;
    enumerator_5745.gotoNextObject () ;
    if (enumerator_5745.hasCurrentObject ()) {
      var_s_5500.plusAssignOperation(GGS_String ("\\nonTerminalSummarySeparator "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 163)) ;
    }
  }
  var_s_5500.plusAssignOperation(GGS_String ("\\nonTerminalSummaryEnd "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 165)) ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_6006 (constinArgument_inNonTerminalMapForGrammarAnalysis) ;
  while (enumerator_6006.hasCurrentObject ()) {
    var_s_5500.plusAssignOperation(GGS_String ("\\nonTerminalSection{").add_operation (function_escapeForTex (enumerator_6006.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (enumerator_6006.current (HERE).readProperty_mNonTerminalIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)).add_operation (GGS_String ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 167)) ;
    UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ enumerator_6187 (constinArgument_inSyntaxComponentListForGrammarAnalysis) ;
    while (enumerator_6187.hasCurrentObject ()) {
      UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ enumerator_6274 (enumerator_6187.current (HERE).readProperty_mProductionRulesList ()) ;
      while (enumerator_6274.hasCurrentObject ()) {
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          test_0 = GGS_Bool (ComparisonKind::equal, enumerator_6274.current (HERE).readProperty_mLeftNonterminalSymbol ().readProperty_string ().objectCompare (enumerator_6006.current (HERE).readProperty_lkey ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            GalgasBool test_1 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_1) {
              test_1 = extensionGetter_displayVertically (enumerator_6274.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 171)).boolEnum () ;
              if (GalgasBool::boolTrue == test_1) {
                extensionMethod_displayRuleVertically (enumerator_6274.current (HERE), enumerator_6187.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), var_s_5500, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 172)) ;
              }
            }
            if (GalgasBool::boolFalse == test_1) {
              extensionMethod_displayRule (enumerator_6274.current (HERE), enumerator_6187.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), var_s_5500, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 174)) ;
            }
          }
        }
        enumerator_6274.gotoNextObject () ;
      }
      enumerator_6187.gotoNextObject () ;
    }
    enumerator_6006.gotoNextObject () ;
  }
  GGS_Bool joker_6753 ; // Joker input parameter
  var_s_5500.method_writeToFileWhenDifferentContents (var_texFilePath_5414, joker_6753, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 180)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @NonTerminalInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_NonTerminalInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_Row_5D_ & ioArgument_ioRowList,
                                                                                         const GGS_U_33__32_ constinArgument_inRow,
                                                                                         GGS_U_33__32_ & ioArgument_ioColumn,
                                                                                         GGS_String & ioArgument_ioCurrentNode,
                                                                                         GGS_String & ioArgument_ioArrowShape,
                                                                                         GGS_String & ioArgument_ioArrows,
                                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioMaxUsedRowIndex */,
                                                                                         const GGS_Bool /* constinArgument__5F_inDebug */,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_NonTerminalInstructionForGrammarAnalysis temp_0 = this ;
  const GGS_NonTerminalInstructionForGrammarAnalysis temp_1 = this ;
  GGS_String var_nodeDefinition_13250 = GGS_String ("[nonterminal] {\\nonTerminalSymbol{").add_operation (function_escapeForTex (temp_0.readProperty_mNonterminalSymbolName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 382)).add_operation (temp_1.readProperty_mNonterminalSymbolIndex ().getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 383)).add_operation (GGS_String ("}}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 383)) ;
  GGS_String var_nodeName_13516 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, var_nodeDefinition_13250, constinArgument_inRow, ioArgument_ioColumn, var_nodeName_13516, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 384)) ;
  }
  ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (var_nodeName_13516, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 390)) ;
  ioArgument_ioCurrentNode = var_nodeName_13516 ;
  ioArgument_ioArrowShape = GGS_String ("--") ;
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 393)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelectInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_Row_5D_ & ioArgument_ioRowList,
                                                                                    const GGS_U_33__32_ constinArgument_inRow,
                                                                                    GGS_U_33__32_ & ioArgument_ioColumn,
                                                                                    GGS_String & ioArgument_ioCurrentNode,
                                                                                    GGS_String & ioArgument_ioArrowShape,
                                                                                    GGS_String & ioArgument_ioArrows,
                                                                                    GGS_U_33__32_ & ioArgument_ioMaxUsedRowIndex,
                                                                                    const GGS_Bool constinArgument_inDebug,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_String var_markerStartNodeName_14319 ;
      {
      const GGS_SelectInstructionForGrammarAnalysis temp_1 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[nonterminal] {SS").add_operation (temp_1.readProperty_mSelectBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 411)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 411)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 411)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 411)), constinArgument_inRow, ioArgument_ioColumn, var_markerStartNodeName_14319, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 410)) ;
      }
      ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (var_markerStartNodeName_14319, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 416)) ;
      ioArgument_ioCurrentNode = var_markerStartNodeName_14319 ;
      ioArgument_ioArrowShape = GGS_String ("--") ;
      ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 419)) ;
    }
  }
  GGS_String var_startNodeName_14666 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_startNodeName_14666, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 422)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 423)) ;
  const GGS_SelectInstructionForGrammarAnalysis temp_2 = this ;
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_branches_14727 = temp_2.readProperty_mSelectBranchList () ;
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_brancheZero_14838 ;
  {
  var_branches_14727.setter_removeFirst (var_brancheZero_14838, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 426)) ;
  }
  GGS_U_33__32_ var_branchZeroColumn_14857 = ioArgument_ioColumn ;
  GGS_U_33__32_ var_maxUsedRowIndex_14891 = constinArgument_inRow ;
  extensionMethod_tikzNodeForSyntaxInstruction (var_brancheZero_14838, ioArgument_ioRowList, constinArgument_inRow, var_branchZeroColumn_14857, ioArgument_ioCurrentNode, ioArgument_ioArrowShape, ioArgument_ioArrows, var_maxUsedRowIndex_14891, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 429)) ;
  GGS_U_33__32_ var_endColumn_15159 = var_branchZeroColumn_14857 ;
  GGS__5B_String_5D_ var_endingNodes_15225 = GGS__5B_String_5D_::init (HERE) ;
  UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ enumerator_15270 (var_branches_14727) ;
  while (enumerator_15270.hasCurrentObject ()) {
    var_maxUsedRowIndex_14891.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 443)) ;
    GGS_U_33__32_ var_branchColumn_15315 = ioArgument_ioColumn ;
    GGS_String var_currentNode_15347 = var_startNodeName_14666 ;
    GGS_String var_arrowStyle_15383 = GGS_String ("|-") ;
    extensionMethod_tikzNodeForSyntaxInstruction (enumerator_15270.current (HERE), ioArgument_ioRowList, var_maxUsedRowIndex_14891, var_branchColumn_15315, var_currentNode_15347, var_arrowStyle_15383, ioArgument_ioArrows, var_maxUsedRowIndex_14891, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 447)) ;
    var_endingNodes_15225.plusPlusAssignOperation (var_currentNode_15347  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 457)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::lowerThan, var_endColumn_15159.objectCompare (var_branchColumn_15315)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_endColumn_15159 = var_branchColumn_15315 ;
      }
    }
    enumerator_15270.gotoNextObject () ;
  }
  ioArgument_ioColumn = var_endColumn_15159 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::lowerThan, ioArgument_ioMaxUsedRowIndex.objectCompare (var_maxUsedRowIndex_14891)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioMaxUsedRowIndex = var_maxUsedRowIndex_14891 ;
    }
  }
  GGS_String var_endNodeName_16007 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_endNodeName_16007, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 467)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 468)) ;
  ioArgument_ioArrowShape = GGS_String ("--") ;
  ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (var_endNodeName_16007, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 470)) ;
  ioArgument_ioCurrentNode = var_endNodeName_16007 ;
  UpEnumerator__5B_String_5D_ enumerator_16222 (var_endingNodes_15225) ;
  while (enumerator_16222.hasCurrentObject ()) {
    ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (enumerator_16222.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (GGS_String (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (var_endNodeName_16007, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 474)) ;
    enumerator_16222.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_markerEndNodeName_16520 ;
      {
      const GGS_SelectInstructionForGrammarAnalysis temp_6 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[nonterminal] {SE").add_operation (temp_6.readProperty_mSelectBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 479)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 479)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 479)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 479)), constinArgument_inRow, ioArgument_ioColumn, var_markerEndNodeName_16520, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 478)) ;
      }
      ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 484)) ;
      ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (var_markerEndNodeName_16520, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 485)) ;
      ioArgument_ioCurrentNode = var_markerEndNodeName_16520 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @RepeatInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_Row_5D_ & ioArgument_ioRowList,
                                                                                    const GGS_U_33__32_ constinArgument_inRow,
                                                                                    GGS_U_33__32_ & ioArgument_ioColumn,
                                                                                    GGS_String & ioArgument_ioCurrentNode,
                                                                                    GGS_String & ioArgument_ioArrowShape,
                                                                                    GGS_String & ioArgument_ioArrows,
                                                                                    GGS_U_33__32_ & ioArgument_ioMaxUsedRowIndex,
                                                                                    const GGS_Bool constinArgument_inDebug,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_String var_markerStartNodeName_17342 ;
      {
      const GGS_RepeatInstructionForGrammarAnalysis temp_1 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[nonterminal] {RS").add_operation (temp_1.readProperty_mRepeatBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 505)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 505)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 505)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 505)), constinArgument_inRow, ioArgument_ioColumn, var_markerStartNodeName_17342, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 504)) ;
      }
      ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (var_markerStartNodeName_17342, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 510)) ;
      ioArgument_ioCurrentNode = var_markerStartNodeName_17342 ;
      ioArgument_ioArrowShape = GGS_String ("--") ;
      ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 513)) ;
    }
  }
  GGS_String var_returnNodeName_17690 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_returnNodeName_17690, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 516)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 517)) ;
  const GGS_RepeatInstructionForGrammarAnalysis temp_2 = this ;
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_branches_17752 = temp_2.readProperty_mRepeatBranchList () ;
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_brancheZero_17863 ;
  {
  var_branches_17752.setter_removeFirst (var_brancheZero_17863, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 520)) ;
  }
  GGS_U_33__32_ var_maxUsedRowIndex_17882 = constinArgument_inRow ;
  extensionMethod_tikzNodeForSyntaxInstruction (var_brancheZero_17863, ioArgument_ioRowList, constinArgument_inRow, ioArgument_ioColumn, ioArgument_ioCurrentNode, ioArgument_ioArrowShape, ioArgument_ioArrows, var_maxUsedRowIndex_17882, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 522)) ;
  GGS_U_33__32_ var_endColumn_18142 = ioArgument_ioColumn ;
  GGS_String var_startNodeName_18286 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[point] ()"), constinArgument_inRow, ioArgument_ioColumn, var_startNodeName_18286, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 534)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 535)) ;
  GGS_Bool var_oneEmptyBranch_18389 = GGS_Bool (ComparisonKind::equal, var_branches_17752.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 537)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_oneEmptyBranch_18389.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_firstBranch_18459 = var_branches_17752.getter_first (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 539)) ;
      var_oneEmptyBranch_18389 = GGS_Bool (ComparisonKind::equal, var_firstBranch_18459.getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 540)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
    }
  }
  GGS__5B_String_5D_ var_endingNodes_18565 = GGS__5B_String_5D_::init (HERE) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_oneEmptyBranch_18389.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_endingNodes_18565.plusPlusAssignOperation (var_startNodeName_18286  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 545)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GGS_U_33__32_ var_nextBranchUsedRowIndex_18668 = constinArgument_inRow ;
    UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ enumerator_18717 (var_branches_17752) ;
    while (enumerator_18717.hasCurrentObject ()) {
      var_nextBranchUsedRowIndex_18668.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 549)) ;
      GGS_U_33__32_ var_branchColumn_18773 = ioArgument_ioColumn ;
      GGS_String var_currentNode_18807 = var_startNodeName_18286 ;
      GGS_String var_arrowStyle_18845 = GGS_String ("|-") ;
      extensionMethod_tikzNodeForSyntaxInstruction (enumerator_18717.current (HERE), ioArgument_ioRowList, var_nextBranchUsedRowIndex_18668, var_branchColumn_18773, var_currentNode_18807, var_arrowStyle_18845, ioArgument_ioArrows, var_nextBranchUsedRowIndex_18668, constinArgument_inDebug, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 553)) ;
      var_endingNodes_18565.plusPlusAssignOperation (var_currentNode_18807  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 563)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::lowerThan, var_endColumn_18142.objectCompare (var_branchColumn_18773)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_endColumn_18142 = var_branchColumn_18773 ;
        }
      }
      enumerator_18717.gotoNextObject () ;
    }
    ioArgument_ioColumn = var_endColumn_18142 ;
    ioArgument_ioMaxUsedRowIndex = var_nextBranchUsedRowIndex_18668 ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::lowerThan, ioArgument_ioMaxUsedRowIndex.objectCompare (var_maxUsedRowIndex_17882)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioMaxUsedRowIndex = var_maxUsedRowIndex_17882 ;
    }
  }
  ioArgument_ioMaxUsedRowIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 575)) ;
  GGS_String var_returnUpperNodeName_19669 ;
  {
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[point] ()"), ioArgument_ioMaxUsedRowIndex, ioArgument_ioColumn, var_returnUpperNodeName_19669, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 577)) ;
  }
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 578)) ;
  ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (var_returnUpperNodeName_19669, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (GGS_String (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (var_returnNodeName_17690, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 579)) ;
  UpEnumerator__5B_String_5D_ enumerator_19836 (var_endingNodes_18565) ;
  while (enumerator_19836.hasCurrentObject ()) {
    ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (enumerator_19836.current (HERE), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (GGS_String (") -| ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (var_returnUpperNodeName_19669, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 582)) ;
    enumerator_19836.gotoNextObject () ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_inDebug.boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_String var_markerEndNodeName_20142 ;
      {
      const GGS_RepeatInstructionForGrammarAnalysis temp_8 = this ;
      extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[nonterminal] {RE").add_operation (temp_8.readProperty_mRepeatBranchList ().getter_count (SOURCE_FILE ("production-rules-in-tex.galgas4", 587)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 587)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 587)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 587)), constinArgument_inRow, ioArgument_ioColumn, var_markerEndNodeName_20142, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 586)) ;
      }
      ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 592)) ;
      ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (var_markerEndNodeName_20142, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 593)) ;
      ioArgument_ioCurrentNode = var_markerEndNodeName_20142 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @NonTerminalInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_NonTerminalInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SelectInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SelectInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @RepeatInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_RepeatInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function stringSetFrom
//--------------------------------------------------------------------------------------------------

GGS_StringSet function_stringSetFrom (const GGS__5B_LocatedString_5D_ & constinArgument_inArray,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  result = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_1990 (constinArgument_inArray) ;
  while (enumerator_1990.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_1990.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 42)) ;
    enumerator_1990.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkUsefulEntities???
//--------------------------------------------------------------------------------------------------

void routine_checkUsefulEntities_3F__3F__3F_ (const GGS_UsefulEntitiesGraph constinArgument_inUsefulEntitiesGraph,
                                              const GGS__5B_LocatedString_5D_ constinArgument_inRootEntities,
                                              const GGS_String /* constinArgument__5F_inProductDirectory */,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 51)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("useful-entities-computation.galgas4", 51)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS__5B_String_5D_ var_undefinedNodeList_2447 = constinArgument_inUsefulEntitiesGraph.getter_undefinedNodeKeyList (SOURCE_FILE ("useful-entities-computation.galgas4", 53)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::greaterThan, var_undefinedNodeList_2447.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 54)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_String var_s_2560 = GGS_String ("usefulness computation, ").add_operation (var_undefinedNodeList_2447.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 55)).getter_string (SOURCE_FILE ("useful-entities-computation.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 55)).add_operation (GGS_String (" undefined nodes:"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 55)) ;
            UpEnumerator__5B_String_5D_ enumerator_2658 (var_undefinedNodeList_2447) ;
            while (enumerator_2658.hasCurrentObject ()) {
              var_s_2560.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_2658.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 57)), inCompiler  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 57)) ;
              enumerator_2658.gotoNextObject () ;
            }
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 59)), var_s_2560, fixItArray2  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 59)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GGS__5B_LocatedString_5D_ var_usefullEntityList_2817 = constinArgument_inUsefulEntitiesGraph.getter_accessibleNodesFrom (constinArgument_inRootEntities, GGS_StringSet::init (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 62)) ;
          GGS_StringSet var_usefullEntitySet_2911 = function_stringSetFrom (var_usefullEntityList_2817, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 63)) ;
          GGS_StringSet var_allEntitySet_2989 = GGS_StringSet::init_21_array (constinArgument_inUsefulEntitiesGraph.getter_keyList (SOURCE_FILE ("useful-entities-computation.galgas4", 64)) COMMA_HERE) ;
          GGS_StringSet var_unusedEntities_3064 = var_allEntitySet_2989.subtract_operation (var_usefullEntitySet_2911, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 65)) ;
          GGS_UselessEntityLocationMap var_uselessEntityLocationMap_3123 = GGS_UselessEntityLocationMap::init (HERE) ;
          UpEnumerator_StringSet enumerator_3198 (var_unusedEntities_3064) ;
          while (enumerator_3198.hasCurrentObject ()) {
            GGS_Location var_loc_3228 = constinArgument_inUsefulEntitiesGraph.getter_locationForKey (enumerator_3198.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)) ;
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::equal, var_loc_3228.objectCompare (GGS_Location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 69)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticWarning (GGS_Location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 70)), GGS_String ("unused entity, '").add_operation (enumerator_3198.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)).add_operation (GGS_String ("' (due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)).add_operation (GGS_BuildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 71)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 71)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 71)), fixItArray4  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 70)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = var_uselessEntityLocationMap_3123.getter_contains (var_loc_3228.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 72)) COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 72)).operator_not (SOURCE_FILE ("useful-entities-computation.galgas4", 72)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  {
                  var_uselessEntityLocationMap_3123.setter_insertKey (var_loc_3228.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 73)).getter_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 73)), enumerator_3198.current (HERE), var_loc_3228, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 73)) ;
                  }
                }
              }
            }
            enumerator_3198.gotoNextObject () ;
          }
          UpEnumerator_UselessEntityLocationMap enumerator_3680 (var_uselessEntityLocationMap_3123) ;
          while (enumerator_3680.hasCurrentObject ()) {
            GenericArray <FixItDescription> fixItArray6 ;
            inCompiler->emitSemanticWarning (enumerator_3680.current (HERE).readProperty_mLocation (), GGS_String ("unused '").add_operation (enumerator_3680.current (HERE).readProperty_mUnusedEntityName (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_String ("' entity, due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_BuildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 78)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 78)), fixItArray6  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 77)) ;
            enumerator_3680.gotoNextObject () ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function getterNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_getterNameForUsefulEntitiesGraph (const GGS_String & constinArgument_inTypeName,
                                                             const GGS_LocatedString & constinArgument_inGetterName,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("func @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)).add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 87)), constinArgument_inGetterName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function setterNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_setterNameForUsefulEntitiesGraph (const GGS_String & constinArgument_inTypeName,
                                                             const GGS_LocatedString & constinArgument_inSetterName,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("mutatingproc  @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)).add_operation (constinArgument_inSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 93)), constinArgument_inSetterName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function methodNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_methodNameForUsefulEntitiesGraph (const GGS_String & constinArgument_inTypeName,
                                                             const GGS_LocatedString & constinArgument_inMethodName,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("proc @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)).add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 99)), constinArgument_inMethodName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function initializerNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_initializerNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inTypeName,
                                                                  const GGS_String & constinArgument_inParameterSignature,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)).add_operation (constinArgument_inParameterSignature, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 106)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function equatableNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_equatableNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inTypeName,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 112)).add_operation (GGS_String (" equatable"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 112)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function lexiqueNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_lexiqueNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inLexiqueName,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("lexique ").add_operation (constinArgument_inLexiqueName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 118)), constinArgument_inLexiqueName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function grammarNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_grammarNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inGrammarName,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("grammar ").add_operation (constinArgument_inGrammarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 124)), constinArgument_inGrammarName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_syntaxNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inSyntaxName,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("syntax ").add_operation (constinArgument_inSyntaxName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 130)), constinArgument_inSyntaxName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function functionNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_functionNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inFunctionName,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("function ").add_operation (constinArgument_inFunctionName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 136)), constinArgument_inFunctionName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function procedureNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_procedureNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inProcName,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("procedure ").add_operation (constinArgument_inProcName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 142)), constinArgument_inProcName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function typeNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_typeNameForUsefulEntitiesGraph (const GGS_LocatedString & constinArgument_inTypeName,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("type @").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 148)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function beforeNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_beforeNameForUsefulEntitiesGraph (const GGS_Location & constinArgument_inLocation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (GGS_String ("before"), constinArgument_inLocation, inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine compileSemanticDeclarationsGalgas&&???!!!
//--------------------------------------------------------------------------------------------------

void routine_compileSemanticDeclarationsGalgas_26__26__3F__3F__3F__21__21__21_ (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                const GGS_String constinArgument_inProductDirectory,
                                                                                const GGS_GalgasDeclarationAST constinArgument_inSemanticDeclarations,
                                                                                const GGS_ProjectSettings constinArgument_inProjectSettings,
                                                                                GGS_SemanticContext & outArgument_outSemanticContext,
                                                                                GGS_UnifiedTypeMap & outArgument_outTypeMap,
                                                                                GGS__5B_SemanticDeclarationForGeneration_5D_ & outArgument_outSemanticDeclarationSortedListForGeneration,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticContext.drop () ; // Release 'out' argument
  outArgument_outTypeMap.drop () ; // Release 'out' argument
  outArgument_outSemanticDeclarationSortedListForGeneration.drop () ; // Release 'out' argument
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 15)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 15)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_String ("*** Building semantic context"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 16)) ;
      }
    }
  }
  GGS__5B_SemanticDeclarationAST_5D_ var_sortedSemanticDeclarationListAST_1148 ;
  {
  routine_buildGalgasSemanticContext_3F__3F__21__21__21_ (constinArgument_inSemanticDeclarations, constinArgument_inProjectSettings, outArgument_outSemanticContext, outArgument_outTypeMap, var_sortedSemanticDeclarationListAST_1148, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 19)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 27)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 27)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      routine_println_3F_ (GGS_String ("*** Semantic analysis"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 28)) ;
      }
    }
  }
  UpEnumerator__5B_LocatedString_5D_ enumerator_1351 (extensionGetter_unsolvedEntryList (outArgument_outTypeMap, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 31))) ;
  while (enumerator_1351.hasCurrentObject ()) {
    GenericArray <FixItDescription> fixItArray2 ;
    inCompiler->emitSemanticError (enumerator_1351.current (HERE).readProperty_location (), GGS_String ("type is undefined"), fixItArray2  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 32)) ;
    GenericArray <FixItDescription> fixItArray3 ;
    inCompiler->emitSemanticError (enumerator_1351.current (HERE).readProperty_location (), GGS_String ("the '@").add_operation (enumerator_1351.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 33)).add_operation (GGS_String ("' type is undefined"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 33)), fixItArray3  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 33)) ;
    enumerator_1351.gotoNextObject () ;
  }
  GGS__5B_SemanticDeclarationForGeneration_5D_ temp_4 = GGS__5B_SemanticDeclarationForGeneration_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 36)) ;
  outArgument_outSemanticDeclarationSortedListForGeneration = temp_4 ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 37)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_PredefinedTypes var_predefinedTypes_1633 = function_buildPredefinedTypes (outArgument_outTypeMap, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 38)) ;
      UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_1726 (var_sortedSemanticDeclarationListAST_1148) ;
      while (enumerator_1726.hasCurrentObject ()) {
        callExtensionMethod_semanticAnalysis ((cPtr_SemanticDeclarationAST *) enumerator_1726.current (HERE).ptr (), ioArgument_ioUsefulnessRootEntities, ioArgument_ioUsefulEntitiesGraph, constinArgument_inProductDirectory, outArgument_outSemanticContext, outArgument_outTypeMap, var_predefinedTypes_1633, outArgument_outSemanticDeclarationSortedListForGeneration, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 40)) ;
        enumerator_1726.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildGalgasSemanticContext??!!!
//--------------------------------------------------------------------------------------------------

void routine_buildGalgasSemanticContext_3F__3F__21__21__21_ (const GGS_GalgasDeclarationAST constinArgument_inDeclarations,
                                                             const GGS_ProjectSettings constinArgument_inProjectSettings,
                                                             GGS_SemanticContext & outArgument_outSemanticContext,
                                                             GGS_UnifiedTypeMap & outArgument_outTypeMap,
                                                             GGS__5B_SemanticDeclarationAST_5D_ & outArgument_outSortedSemanticDeclarationListAST,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticContext.drop () ; // Release 'out' argument
  outArgument_outTypeMap.drop () ; // Release 'out' argument
  outArgument_outSortedSemanticDeclarationListAST.drop () ; // Release 'out' argument
  outArgument_outTypeMap = GGS_UnifiedTypeMap::init (inCompiler COMMA_HERE) ;
  GGS_GalgasDeclarationAST var_declarations_2759 = constinArgument_inDeclarations ;
  GGS_U_33__32_ var_idx_2833 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_2849 = true ;
  while (loop_2849) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_idx_2833.objectCompare (var_declarations_2759.readProperty_mDeclarationList ().getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 68)))).boolEnum () ;
      loop_2849 = test_0 == GalgasBool::boolTrue ;
      if (loop_2849) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_String var_source_2916 = callExtensionGetter_associatedDeclaration ((const cPtr_SemanticDeclarationAST *) var_declarations_2759.readProperty_mDeclarationList ().readSubscript__3F_ (var_idx_2833, inCompiler COMMA_HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 69)).unwrappedValue () ;
          if (!callExtensionGetter_associatedDeclaration ((const cPtr_SemanticDeclarationAST *) var_declarations_2759.readProperty_mDeclarationList ().readSubscript__3F_ (var_idx_2833, inCompiler COMMA_HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 69)).isValuated ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            cGrammar_galgas_34_Grammar::_performSourceStringParsing_ (inCompiler, var_source_2916, GGS_String ("associated declaration"), var_declarations_2759  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 71)) ;
          }
        }
        var_idx_2833.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 73)) ;
      }
    }
  }
  UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_3180 (var_declarations_2759.readProperty_mDeclarationList ()) ;
  while (enumerator_3180.hasCurrentObject ()) {
    callExtensionMethod_declareType ((cPtr_SemanticDeclarationAST *) enumerator_3180.current (HERE).ptr (), outArgument_outTypeMap, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 77)) ;
    enumerator_3180.gotoNextObject () ;
  }
  GGS_GalgasDeclarationAST var_semanticDeclarations_3309 = constinArgument_inDeclarations ;
  UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_3406 (constinArgument_inDeclarations.readProperty_mDeclarationList ()) ;
  while (enumerator_3406.hasCurrentObject ()) {
    callExtensionMethod_addAssociatedElement ((cPtr_SemanticDeclarationAST *) enumerator_3406.current (HERE).ptr (), var_semanticDeclarations_3309, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 83)) ;
    enumerator_3406.gotoNextObject () ;
  }
  GGS_SemanticTypePrecedenceGraph var_semanticTypePrecedenceGraph_3688 = GGS_SemanticTypePrecedenceGraph::init (HERE) ;
  GGS_ExtensionInitializerForBuildingContext var_extensionInitializerForBuildingContext_3755 = GGS_ExtensionInitializerForBuildingContext::init (HERE) ;
  GGS_EquatableExtensionMap var_equatableExtensionMap_3847 = GGS_EquatableExtensionMap::init (HERE) ;
  GGS_ExtensionMethodMapForBuildingContext var_extensionMethodMapForBuildingContext_3905 = GGS_ExtensionMethodMapForBuildingContext::init (HERE) ;
  GGS_ExtensionGetterMapForBuildingContext var_extensionGetterMapForBuildingContext_3993 = GGS_ExtensionGetterMapForBuildingContext::init (HERE) ;
  GGS_ExtensionSetterMapForBuildingContext var_extensionSetterMapForBuildingContext_4081 = GGS_ExtensionSetterMapForBuildingContext::init (HERE) ;
  GGS__5B_SemanticDeclarationAST_5D_ var_extensionOverrideDefinitionList_4169 = GGS__5B_SemanticDeclarationAST_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_4276 (var_semanticDeclarations_3309.readProperty_mDeclarationList ()) ;
  while (enumerator_4276.hasCurrentObject ()) {
    callExtensionMethod_enterDeclarationInGraph ((cPtr_SemanticDeclarationAST *) enumerator_4276.current (HERE).ptr (), var_semanticTypePrecedenceGraph_3688, var_equatableExtensionMap_3847, var_extensionInitializerForBuildingContext_3755, var_extensionMethodMapForBuildingContext_3905, var_extensionGetterMapForBuildingContext_3993, var_extensionSetterMapForBuildingContext_4081, var_extensionOverrideDefinitionList_4169, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 97)) ;
    enumerator_4276.gotoNextObject () ;
  }
  UpEnumerator__5B_LocatedString_5D_ enumerator_4722 (var_semanticTypePrecedenceGraph_3688.getter_undefinedNodeReferenceList (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 108))) ;
  while (enumerator_4722.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, enumerator_4722.current (HERE).readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 109)).objectCompare (GGS_Char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        {
        routine_println_3F_ (GGS_String ("Optional '").add_operation (enumerator_4722.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 110)) ;
        }
      }
    }
    enumerator_4722.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, var_semanticTypePrecedenceGraph_3688.getter_undefinedNodeCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 114)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      UpEnumerator__5B_LocatedString_5D_ enumerator_4976 (var_semanticTypePrecedenceGraph_3688.getter_undefinedNodeReferenceList (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 115))) ;
      while (enumerator_4976.hasCurrentObject ()) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (enumerator_4976.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4976.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 116)).add_operation (GGS_String ("' type is not defined"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 116)), fixItArray4  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 116)) ;
        outArgument_outSemanticContext.drop () ; // Release error dropped variable
        outArgument_outSortedSemanticDeclarationListAST.drop () ; // Release error dropped variable
        outArgument_outTypeMap.drop () ; // Release error dropped variable
        enumerator_4976.gotoNextObject () ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS__5B_SemanticDeclarationAST_5D_ var_unsortedSemanticDeclarationListAST_5309 ;
    GGS__5B_LocatedString_5D_ joker_5269 ; // Joker input parameter
    GGS__5B_LocatedString_5D_ joker_5351 ; // Joker input parameter
    var_semanticTypePrecedenceGraph_3688.method_topologicalSort (outArgument_outSortedSemanticDeclarationListAST, joker_5269, var_unsortedSemanticDeclarationListAST_5309, joker_5351, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 120)) ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_unsortedSemanticDeclarationListAST_5309.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 126)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_String var_s_5427 = GGS_String ("semantic analysis not performed, ").add_operation (var_unsortedSemanticDeclarationListAST_5309.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 127)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 127)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 127)).add_operation (GGS_String (" declarations are involved in circular definition:"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 127)) ;
        UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_5597 (var_unsortedSemanticDeclarationListAST_5309) ;
        while (enumerator_5597.hasCurrentObject ()) {
          var_s_5427.plusAssignOperation(GGS_String ("\n-  ").add_operation (callExtensionGetter_keyRepresentation ((const cPtr_SemanticDeclarationAST *) enumerator_5597.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 129)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 129)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 129)) ;
          enumerator_5597.gotoNextObject () ;
        }
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 131)), var_s_5427, fixItArray6  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 131)) ;
        outArgument_outSemanticContext.drop () ; // Release error dropped variable
        outArgument_outTypeMap.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      outArgument_outSortedSemanticDeclarationListAST.plusAssignOperation(var_extensionOverrideDefinitionList_4169, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 134)) ;
      outArgument_outSemanticContext = GGS_SemanticContext::init_21_ (constinArgument_inProjectSettings, inCompiler COMMA_HERE) ;
      UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_6049 (outArgument_outSortedSemanticDeclarationListAST) ;
      while (enumerator_6049.hasCurrentObject ()) {
        callExtensionMethod_enterDeclarationInSemanticContext ((cPtr_SemanticDeclarationAST *) enumerator_6049.current (HERE).ptr (), var_equatableExtensionMap_3847, var_extensionInitializerForBuildingContext_3755, var_extensionMethodMapForBuildingContext_3905, var_extensionGetterMapForBuildingContext_3993, var_extensionSetterMapForBuildingContext_4081, outArgument_outTypeMap, outArgument_outSemanticContext, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 139)) ;
        enumerator_6049.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateSemanticDeclarationsGalgas3???&swift&&&
//--------------------------------------------------------------------------------------------------

void routine_generateSemanticDeclarationsGalgas_33__3F__3F__3F__26_swift_26__26__26_ (const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                                      const GGS_String constinArgument_inProductDirectory,
                                                                                      const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                      GGS__5B_String_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                                      GGS__5B_String_5D_ & ioArgument_ioToolProductFileList,
                                                                                      GGS__5B_String_5D_ & ioArgument_ioToolHeaderFileList,
                                                                                      GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_7335 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_7335.hasCurrentObject ()) {
    callExtensionMethod_appendSpecificFiles ((cPtr_SemanticDeclarationForGeneration *) enumerator_7335.current (HERE).ptr (), constinArgument_inProductDirectory, ioArgument_ioAllProductFileSet, ioArgument_ioSwiftAppProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 166)) ;
    enumerator_7335.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 173)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 174)).operator_and (GGS_BuildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 174)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 174)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          routine_generateOneBigHeader_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 175)) ;
          }
          {
          routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 181)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 188)).operator_and (GGS_BuildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 188)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 188)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 188)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_generateOneBigHeader_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 189)) ;
            }
            {
            routine_generateFewImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 195)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 202)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 202)).operator_and (GGS_BuildOptionValue::class_func_generateManyFiles (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 202)) COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 202)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              routine_generateManyHeaders_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 203)) ;
              }
              {
              routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 209)) ;
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = function_gGenerateFewHeaderFiles (inCompiler COMMA_HERE).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                {
                routine_generateFewImplementationFilesWithFewHeaders_3F__3F__3F__26__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 217)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              {
              routine_generateManyHeaders_3F__3F__26__26_ (constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioAllProductFileSet, ioArgument_ioToolHeaderFileList, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 226)) ;
              }
              {
              routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (constinArgument_inUnifiedTypeMap, constinArgument_inProductDirectory, constinArgument_inSemanticDeclarationSortedListForGeneration, ioArgument_ioToolProductFileList, ioArgument_ioAllProductFileSet, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 232)) ;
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

void routine_generateManyHeaders_3F__3F__26__26_ (const GGS_String constinArgument_inProductDirectory,
                                                  const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                  GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                  GGS__5B_String_5D_ & ioArgument_ioToolHeaderFileList,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_headerInclusionList_31__10226 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_headerInclusionList_32__10270 = GGS__5B_String_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_10329 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_10329.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 253)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 253)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_StringSet var_inclusionSet_31__10428 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerDef_31__10527 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), var_inclusionSet_31__10428, var_headerDef_31__10527, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 255)) ;
        GGS_String var_headerIncludes_31__10549 = GGS_String::makeEmptyString () ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_31__10428.getter_contains (GGS_String::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 257)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_String ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 258)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 258)).add_operation (GGS_String ("headers 1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 258)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 258)) ;
            }
          }
        }
        UpEnumerator_StringSet enumerator_10736 (var_inclusionSet_31__10428) ;
        while (enumerator_10736.hasCurrentObject ()) {
          var_headerIncludes_31__10549.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_10736.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 261)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 261)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 261)) ;
          enumerator_10736.gotoNextObject () ;
        }
        var_headerIncludes_31__10549.plusAssignOperation(var_headerDef_31__10527, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 263)) ;
        GGS_StringSet var_inclusionSet_32__10867 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerDef_32__10986 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), constinArgument_inProductDirectory, var_inclusionSet_32__10867, var_headerDef_32__10986, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 265)) ;
        GGS_String var_headerIncludes_32__11008 = GGS_String::makeEmptyString () ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_inclusionSet_32__10867.getter_contains (GGS_String::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 267)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_println_3F_ (GGS_String ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)).add_operation (GGS_String ("headers 2"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)) ;
            }
          }
        }
        UpEnumerator_StringSet enumerator_11195 (var_inclusionSet_32__10867) ;
        while (enumerator_11195.hasCurrentObject ()) {
          var_headerIncludes_32__11008.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_11195.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 271)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 271)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 271)) ;
          enumerator_11195.gotoNextObject () ;
        }
        var_headerIncludes_32__11008.plusAssignOperation(var_headerDef_32__10986, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 273)) ;
        switch (callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 275)).enumValue ()) {
        case GGS_HeaderKind::Enumeration::invalid:
          break ;
        case GGS_HeaderKind::Enumeration::enum_noHeader:
          {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::notEqual, var_headerIncludes_31__10549.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 278)).readProperty_location (), GGS_String ("'noHeader' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 279)).add_operation (GGS_String ("' declaration, and 'headerIncludes1' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 279)), fixItArray4  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 278)) ;
              }
            }
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = GGS_Bool (ComparisonKind::notEqual, var_headerIncludes_32__11008.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 282)).readProperty_location (), GGS_String ("'noHeader' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 283)).add_operation (GGS_String ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 283)), fixItArray6  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 282)) ;
              }
            }
          }
          break ;
        case GGS_HeaderKind::Enumeration::enum_oneHeader:
          {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_Bool (ComparisonKind::equal, var_headerIncludes_31__10549.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                GenericArray <FixItDescription> fixItArray8 ;
                inCompiler->emitSemanticError (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 287)).readProperty_location (), GGS_String ("'oneHeader' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 288)).add_operation (GGS_String ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 288)), fixItArray8  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 287)) ;
              }
            }
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_Bool (ComparisonKind::notEqual, var_headerIncludes_32__11008.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                GenericArray <FixItDescription> fixItArray10 ;
                inCompiler->emitSemanticWarning (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)).readProperty_location (), GGS_String ("'oneHeader' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 292)).add_operation (GGS_String ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 292)), fixItArray10  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)) ;
              }
            }
          }
          break ;
        case GGS_HeaderKind::Enumeration::enum_twoHeaders:
          {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::equal, var_headerIncludes_31__10549.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticWarning (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)).readProperty_location (), GGS_String ("'twoHeaders' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 297)).add_operation (GGS_String ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 297)), fixItArray12  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)) ;
              }
            }
            GalgasBool test_13 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_13) {
              test_13 = GGS_Bool (ComparisonKind::equal, var_headerIncludes_32__11008.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                GenericArray <FixItDescription> fixItArray14 ;
                inCompiler->emitSemanticWarning (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300)).readProperty_location (), GGS_String ("'twoHeaders' setting for the '").add_operation (enumerator_10329.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 301)).add_operation (GGS_String ("' declaration, and 'headerIncludes2' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 301)), fixItArray14  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300)) ;
              }
            }
          }
          break ;
        }
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 305)).is (GGS_HeaderKind::Enumeration::enum_noHeader).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 305)).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            GGS_String var_headerString_12769 = GGS_String ("#pragma once\n") ;
            var_headerString_12769.plusAssignOperation(GGS_String ("//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 307)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 307)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 307)) ;
            var_headerString_12769.plusAssignOperation(GGS_String ("#include \"all-predefined-types.h\"\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 308)) ;
            var_headerString_12769.plusAssignOperation(GGS_String ("//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 309)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 309)) ;
            var_headerString_12769.plusAssignOperation(var_headerIncludes_31__10549, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 310)) ;
            var_headerString_12769.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)) ;
            var_headerString_12769.plusAssignOperation(GGS_String ("//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)) ;
            GGS_String temp_16 ;
            const GalgasBool test_17 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)).is (GGS_HeaderKind::Enumeration::enum_twoHeaders).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              temp_16 = GGS_String ("-1") ;
            }else if (GalgasBool::boolFalse == test_17) {
              temp_16 = GGS_String::makeEmptyString () ;
            }
            GGS_String var_headerFileName_13182 = callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)).add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)) ;
            var_headerInclusionList_31__10226.plusPlusAssignOperation (var_headerFileName_13182  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_13182.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_13182.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317)) ;
            {
            GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_13182.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 320)), var_headerString_12769, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 318)) ;
            }
          }
        }
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 325)).is (GGS_HeaderKind::Enumeration::enum_twoHeaders).boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            GGS_String var_headerString_13690 = GGS_String ("#ifndef ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)).add_operation (GGS_String ("_DEFINED\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("#define ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 327)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 327)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 327)).add_operation (GGS_String ("_DEFINED\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 327)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 327)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 328)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 328)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 328)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("#include \"").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 329)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 329)).add_operation (GGS_String ("-1.h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 329)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 329)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("\n//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 330)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 330)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 330)) ;
            var_headerString_13690.plusAssignOperation(var_headerIncludes_32__11008, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 331)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 332)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("//").add_operation (GGS_String::init_21_repeating_21_count (GGS_String ("-"), GGS_U_33__32_ (uint32_t (118U)) COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 333)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 333)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 333)) ;
            var_headerString_13690.plusAssignOperation(GGS_String ("#endif\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 334)) ;
            var_headerInclusionList_32__10270.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 335))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 335)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 336)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 336))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 336)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 337)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 337))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 337)) ;
            {
            GGS_String::class_method_generateFile (constinArgument_inProductDirectory, callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_10329.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 340)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 340)), var_headerString_13690, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 338)) ;
            }
          }
        }
      }
    }
    enumerator_10329.gotoNextObject () ;
  }
  GGS_String var_headerString_14831 = function_semanticFileHeader (var_headerInclusionList_31__10226.add_operation (var_headerInclusionList_32__10270, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 347)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 350)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 351)) ;
  {
  GGS_String::class_method_generateFile (constinArgument_inProductDirectory, GGS_String ("all-declarations.h"), var_headerString_14831, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 352)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateOneBigHeader??&&
//--------------------------------------------------------------------------------------------------

void routine_generateOneBigHeader_3F__3F__26__26_ (const GGS_String constinArgument_inProductDirectory,
                                                   const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                   GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                   GGS__5B_String_5D_ & ioArgument_ioToolHeaderFileList,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ temp_0 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 365)) ;
  GGS_String var_headerString_15552 = function_semanticFileHeader (temp_0, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 365)) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_15632 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_15632.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_15632.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 368)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 368)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_StringSet joker_15759 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerString_31__15785 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_15632.current (HERE).ptr (), joker_15759, var_headerString_31__15785, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 369)) ;
        var_headerString_15552.plusAssignOperation(var_headerString_31__15785, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 370)) ;
      }
    }
    enumerator_15632.gotoNextObject () ;
  }
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_15891 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_15891.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_15891.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 375)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 375)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_StringSet joker_16038 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerString_32__16064 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_15891.current (HERE).ptr (), constinArgument_inProductDirectory, joker_16038, var_headerString_32__16064, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 376)) ;
        var_headerString_15552.plusAssignOperation(var_headerString_32__16064, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 377)) ;
      }
    }
    enumerator_15891.gotoNextObject () ;
  }
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 380)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 381)) ;
  {
  GGS_String::class_method_generateFile (constinArgument_inProductDirectory, GGS_String ("all-declarations.h"), var_headerString_15552, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 382)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildHeader???&&
//--------------------------------------------------------------------------------------------------

void routine_buildHeader_3F__3F__3F__26__26_ (const GGS_HeaderCompositionMap constinArgument_inHeaderCompositionMap,
                                              const GGS_String constinArgument_inHeaderFileName,
                                              const GGS_String constinArgument_inDeclarationName,
                                              GGS_HeaderRepartitionMap & ioArgument_ioHeaderRepartitionMap,
                                              GGS_String & ioArgument_ioHeaderString,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioHeaderRepartitionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 414)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 414)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      ioArgument_ioHeaderRepartitionMap.setter_insertKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 415)), constinArgument_inHeaderFileName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 415)) ;
      }
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inHeaderCompositionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 416)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_StringSet var_inclusionSet_17727 ;
          GGS_String var_headerString_17761 ;
          constinArgument_inHeaderCompositionMap.method_searchKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 418)), var_inclusionSet_17727, var_headerString_17761, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 417)) ;
          UpEnumerator_StringSet enumerator_17799 (var_inclusionSet_17727) ;
          while (enumerator_17799.hasCurrentObject ()) {
            {
            routine_buildHeader_3F__3F__3F__26__26_ (constinArgument_inHeaderCompositionMap, constinArgument_inHeaderFileName, enumerator_17799.current (HERE), ioArgument_ioHeaderRepartitionMap, ioArgument_ioHeaderString, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 423)) ;
            }
            enumerator_17799.gotoNextObject () ;
          }
          ioArgument_ioHeaderString.plusAssignOperation(var_headerString_17761, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 431)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioHeaderString.plusAssignOperation(GGS_String ("#include \"").add_operation (constinArgument_inDeclarationName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 433)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 433)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 433)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//
// Once function gGroupAmount
//
//--------------------------------------------------------------------------------------------------

static GGS_U_33__32_ onceFunction_gGroupAmount (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (50U)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gGroupAmount = false ;
static GGS_U_33__32_ gOnceFunctionResult_gGroupAmount ;

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ function_gGroupAmount (Compiler * inCompiler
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

void routine_generateFewImplementationFiles_3F__3F__3F__26__26_ (const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                 const GGS_String constinArgument_inProductDirectory,
                                                                 const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                 GGS__5B_String_5D_ & ioArgument_ioToolProductFileList,
                                                                 GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_useOneHugeHeader_18838 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 450)) ;
  GGS_U_33__32_ var_n_18934 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_BigInt var_fileIdx_18952 = GGS_BigInt::bigintFromU64 (0UL) ;
  GGS_String var_implementationString_18970 = GGS_String::makeEmptyString () ;
  GGS_StringSet var_inclusionSet_19002 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_19054 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_19054.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_19054.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_code_19237 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_SemanticDeclarationForGeneration *) enumerator_19054.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_19002, var_code_19237, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 458)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_19002.getter_contains (GGS_String::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 459)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_String ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_19054.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 460)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 460)).add_operation (GGS_String (" cpp headers"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 460)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 460)) ;
            }
          }
        }
        var_implementationString_18970.plusAssignOperation(var_code_19237, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 462)) ;
        var_implementationString_18970.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_SemanticDeclarationForGeneration *) enumerator_19054.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 463)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 463)) ;
        var_n_18934.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 464)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::greaterOrEqual, var_n_18934.objectCompare (function_gGroupAmount (inCompiler COMMA_HERE))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = var_useOneHugeHeader_18838.boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GGS_StringSet temp_4 = GGS_StringSet::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 467)) ;
                temp_4.plusPlusAssignOperation (GGS_String ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 467)) ;
                var_inclusionSet_19002 = temp_4 ;
              }
            }
            GGS_String var_header_19651 = GGS_String::makeEmptyString () ;
            UpEnumerator_StringSet enumerator_19682 (var_inclusionSet_19002) ;
            while (enumerator_19682.hasCurrentObject ()) {
              var_header_19651.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_19682.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 471)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 471)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 471)) ;
              enumerator_19682.gotoNextObject () ;
            }
            GGS_String var_fileName_19773 = GGS_String ("all-declarations-").add_operation (var_fileIdx_18952.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 473)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 473)).add_operation (GGS_String (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 473)) ;
            GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 474)) ;
            temp_5.plusPlusAssignOperation (var_fileName_19773  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 474)) ;
            ioArgument_ioToolProductFileList = temp_5.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 474)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_19773  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 475)) ;
            {
            GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_19773, var_header_19651.add_operation (var_implementationString_18970, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 479)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 476)) ;
            }
            var_n_18934 = GGS_U_33__32_ (uint32_t (0U)) ;
            var_fileIdx_18952.plusAssignOperation(GGS_BigInt::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 482)) ;
            var_implementationString_18970 = GGS_String::makeEmptyString () ;
            var_inclusionSet_19002 = GGS_StringSet::init (HERE) ;
          }
        }
      }
    }
    enumerator_19054.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::notEqual, var_implementationString_18970.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_useOneHugeHeader_18838.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GGS_StringSet temp_8 = GGS_StringSet::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 491)) ;
          temp_8.plusPlusAssignOperation (GGS_String ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 491)) ;
          var_inclusionSet_19002 = temp_8 ;
        }
      }
      GGS_String var_header_20330 = GGS_String::makeEmptyString () ;
      UpEnumerator_StringSet enumerator_20357 (var_inclusionSet_19002) ;
      while (enumerator_20357.hasCurrentObject ()) {
        var_header_20330.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_20357.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 495)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 495)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 495)) ;
        enumerator_20357.gotoNextObject () ;
      }
      GGS_String var_fileName_20436 = GGS_String ("all-declarations-").add_operation (var_fileIdx_18952.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 497)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 497)).add_operation (GGS_String (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 497)) ;
      GGS__5B_String_5D_ temp_9 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 498)) ;
      temp_9.plusPlusAssignOperation (var_fileName_20436  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 498)) ;
      ioArgument_ioToolProductFileList = temp_9.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 498)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_20436  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 499)) ;
      {
      GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_20436, var_header_20330.add_operation (var_implementationString_18970, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 503)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 500)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateFewImplementationFilesWithFewHeaders???&&&
//--------------------------------------------------------------------------------------------------

void routine_generateFewImplementationFilesWithFewHeaders_3F__3F__3F__26__26__26_ (const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                                   const GGS_String constinArgument_inProductDirectory,
                                                                                   const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                   GGS__5B_String_5D_ & ioArgument_ioToolProductFileList,
                                                                                   GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                                   GGS__5B_String_5D_ & ioArgument_ioToolHeaderFileList,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_HeaderCompositionMap var_headerCompositionMap_21422 = GGS_HeaderCompositionMap::init (HERE) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_21493 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_21493.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 518)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_StringSet var_inclusionSet_31__21592 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerString_31__21691 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), var_inclusionSet_31__21592, var_headerString_31__21691, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 520)) ;
        GGS_StringSet var_inclusionSet_32__21716 = GGS_StringSet::init (HERE) ;
        GGS_String var_headerString_32__21835 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), constinArgument_inProductDirectory, var_inclusionSet_32__21716, var_headerString_32__21835, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 522)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 523)).is (GGS_HeaderKind::Enumeration::enum_noHeader).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 523)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_String temp_2 ;
            const GalgasBool test_3 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 524)).is (GGS_HeaderKind::Enumeration::enum_twoHeaders).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              temp_2 = GGS_String ("-1") ;
            }else if (GalgasBool::boolFalse == test_3) {
              temp_2 = GGS_String::makeEmptyString () ;
            }
            GGS_String var_headerFileName_21917 = callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 524)).add_operation (temp_2, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 524)) ;
            {
            var_headerCompositionMap_21422.setter_insertKey (var_headerFileName_21917.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 526)), var_inclusionSet_31__21592, var_headerString_31__21691, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 525)) ;
            }
          }
        }
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 531)).is (GGS_HeaderKind::Enumeration::enum_twoHeaders).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            {
            GGS_StringSet temp_5 = GGS_StringSet::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 534)) ;
            temp_5.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 534)).add_operation (GGS_String ("-1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 534))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 534)) ;
            var_headerCompositionMap_21422.setter_insertKey (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_21493.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 533)).getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 533)), var_inclusionSet_32__21716.operator_or (temp_5 COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 534)), var_headerString_32__21835, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 532)) ;
            }
          }
        }
      }
    }
    enumerator_21493.gotoNextObject () ;
  }
  GGS_HeaderRepartitionMap var_headerRepartitionMap_22490 = GGS_HeaderRepartitionMap::init (HERE) ;
  GGS_BigInt var_fileIdx_22546 = GGS_BigInt::bigintFromU64 (0UL) ;
  GGS_String var_implementationString_22564 = GGS_String::makeEmptyString () ;
  GGS_String var_headerString_22596 = GGS_String::makeEmptyString () ;
  GGS_StringSet var_inclusionSet_22620 = GGS_StringSet::init (HERE) ;
  GGS_String var_headerFileName_22657 = GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 545)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 545)) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_22725 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_22725.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 547)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 547)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 548)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 548)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            switch (callExtensionGetter_headerKind ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 549)).enumValue ()) {
            case GGS_HeaderKind::Enumeration::invalid:
              break ;
            case GGS_HeaderKind::Enumeration::enum_twoHeaders:
              {
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_21422, var_headerFileName_22657, callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 551)).add_operation (GGS_String ("-1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 551)), var_headerRepartitionMap_22490, var_headerString_22596, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 551)) ;
                }
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_21422, var_headerFileName_22657, callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 552)), var_headerRepartitionMap_22490, var_headerString_22596, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 552)) ;
                }
              }
              break ;
            case GGS_HeaderKind::Enumeration::enum_oneHeader:
              {
                {
                routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_21422, var_headerFileName_22657, callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 554)), var_headerRepartitionMap_22490, var_headerString_22596, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 554)) ;
                }
              }
              break ;
            case GGS_HeaderKind::Enumeration::enum_noHeader:
              break ;
            }
          }
        }
        GGS_String var_code_23521 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_22620, var_code_23521, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 558)) ;
        UpEnumerator_StringSet enumerator_23544 (var_inclusionSet_22620) ;
        while (enumerator_23544.hasCurrentObject ()) {
          {
          routine_buildHeader_3F__3F__3F__26__26_ (var_headerCompositionMap_21422, var_headerFileName_22657, enumerator_23544.current (HERE), var_headerRepartitionMap_22490, var_headerString_22596, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 560)) ;
          }
          enumerator_23544.gotoNextObject () ;
        }
        var_implementationString_22564.plusAssignOperation(var_code_23521, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 562)) ;
        var_implementationString_22564.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_SemanticDeclarationForGeneration *) enumerator_22725.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 563)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 563)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_Bool (ComparisonKind::greaterThan, var_implementationString_22564.getter_count (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 564)).objectCompare (GGS_U_33__32_ (uint32_t (786432U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_StringSet temp_9 = GGS_StringSet::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 565)) ;
            temp_9.plusPlusAssignOperation (GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 565)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 565))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 565)) ;
            var_inclusionSet_22620 = temp_9 ;
            GGS_String var_cppHeader_23900 = GGS_String::makeEmptyString () ;
            UpEnumerator_StringSet enumerator_23934 (var_inclusionSet_22620) ;
            while (enumerator_23934.hasCurrentObject ()) {
              var_cppHeader_23900.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_23934.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 568)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 568)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 568)) ;
              enumerator_23934.gotoNextObject () ;
            }
            GGS_String var_fileName_24028 = GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 570)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 570)).add_operation (GGS_String (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 570)) ;
            GGS__5B_String_5D_ temp_10 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 571)) ;
            temp_10.plusPlusAssignOperation (var_fileName_24028  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 571)) ;
            ioArgument_ioToolProductFileList = temp_10.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 571)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_24028  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 572)) ;
            {
            GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_24028, var_cppHeader_23900.add_operation (var_implementationString_22564, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 576)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 573)) ;
            }
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 579))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 579)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 580))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 580)) ;
            GGS__5B_String_5D_ temp_11 ;
            const GalgasBool test_12 = GGS_Bool (ComparisonKind::equal, var_fileIdx_22546.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              temp_11 = GGS__5B_String_5D_::init (HERE) ;
            }else if (GalgasBool::boolFalse == test_12) {
              GGS__5B_String_5D_ temp_13 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 582)) ;
              temp_13.plusPlusAssignOperation (GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 582)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 582)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 582))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 582)) ;
              temp_11 = temp_13 ;
            }
            GGS_String var_startOfHeader_24452 = function_semanticFileHeader (temp_11, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 581)) ;
            {
            GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 586)), var_startOfHeader_24452.add_operation (var_headerString_22596, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 587)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 584)) ;
            }
            var_fileIdx_22546.plusAssignOperation(GGS_BigInt::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 590)) ;
            var_implementationString_22564 = GGS_String::makeEmptyString () ;
            var_headerString_22596 = GGS_String::makeEmptyString () ;
            var_headerFileName_22657 = GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 593)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 593)) ;
            var_inclusionSet_22620 = GGS_StringSet::init (HERE) ;
          }
        }
      }
    }
    enumerator_22725.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_Bool (ComparisonKind::equal, var_implementationString_22564.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      var_fileIdx_22546.minusAssignOperation(GGS_BigInt::bigintFromU64 (1UL), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 600)) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    GGS_String var_header_25145 = GGS_String ("#include \"all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 605)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 605)).add_operation (GGS_String (".h\"\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 605)) ;
    GGS_String var_fileName_25216 = GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 606)).add_operation (GGS_String (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 606)) ;
    GGS__5B_String_5D_ temp_15 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 607)) ;
    temp_15.plusPlusAssignOperation (var_fileName_25216  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 607)) ;
    ioArgument_ioToolProductFileList = temp_15.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 607)) ;
    ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_25216  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 608)) ;
    {
    GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_25216, var_header_25145.add_operation (var_implementationString_22564, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 612)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 609)) ;
    }
    ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 615))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 615)) ;
    ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 616))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 616)) ;
    GGS__5B_String_5D_ temp_16 ;
    const GalgasBool test_17 = GGS_Bool (ComparisonKind::equal, var_fileIdx_22546.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      temp_16 = GGS__5B_String_5D_::init (HERE) ;
    }else if (GalgasBool::boolFalse == test_17) {
      GGS__5B_String_5D_ temp_18 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 618)) ;
      temp_18.plusPlusAssignOperation (GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 618)).getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 618)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 618))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 618)) ;
      temp_16 = temp_18 ;
    }
    GGS_String var_startOfHeader_25593 = function_semanticFileHeader (temp_16, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 617)) ;
    {
    GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_22657.add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 622)), var_startOfHeader_25593.add_operation (var_headerString_22596, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 623)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 620)) ;
    }
  }
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 627)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_String ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 628)) ;
  GGS__5B_String_5D_ temp_19 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 630)) ;
  temp_19.plusPlusAssignOperation (GGS_String ("all-declarations-").add_operation (var_fileIdx_22546.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 630)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 630))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 630)) ;
  GGS_String var_startOfAllDeclarationsHeader_25971 = function_semanticFileHeader (temp_19, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 629)) ;
  {
  GGS_String::class_method_generateFile (constinArgument_inProductDirectory, GGS_String ("all-declarations.h"), var_startOfAllDeclarationsHeader_25971, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 632)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateManyImplementationFiles???&&
//--------------------------------------------------------------------------------------------------

void routine_generateManyImplementationFiles_3F__3F__3F__26__26_ (const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                  const GGS_String constinArgument_inProductDirectory,
                                                                  const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                  GGS__5B_String_5D_ & ioArgument_ioToolProductFileList,
                                                                  GGS_StringSet & ioArgument_ioAllProductFileSet,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_useOneHugeHeader_26574 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 648)) ;
  UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ enumerator_26666 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_26666.hasCurrentObject ()) {
    GGS_StringSet var_inclusionSet_26722 = GGS_StringSet::init (HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 652)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 652)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_implementationString_26888 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_26722, var_implementationString_26888, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 653)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = callExtensionGetter_hasCppHeaderFile ((const cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 654)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_inclusionSet_26722.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 655))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 655)) ;
          }
        }
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_useOneHugeHeader_26574.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_StringSet temp_3 = GGS_StringSet::init (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 658)) ;
            temp_3.plusPlusAssignOperation (GGS_String ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 658)) ;
            var_inclusionSet_26722 = temp_3 ;
          }
        }
        GGS_String var_header_27262 = GGS_String::makeEmptyString () ;
        UpEnumerator_StringSet enumerator_27291 (var_inclusionSet_26722) ;
        while (enumerator_27291.hasCurrentObject ()) {
          var_header_27262.plusAssignOperation(GGS_String ("#include \"").add_operation (enumerator_27291.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 665)).add_operation (GGS_String (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 665)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 665)) ;
          enumerator_27291.gotoNextObject () ;
        }
        var_implementationString_26888.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 667)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 667)) ;
        GGS_String var_fileName_27450 = callExtensionGetter_getImplementationCppFileName ((const cPtr_SemanticDeclarationForGeneration *) enumerator_26666.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 668)).add_operation (GGS_String (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 668)) ;
        ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_27450  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 669)) ;
        {
        GGS_String::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_27450, var_header_27262.add_operation (var_implementationString_26888, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 673)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 670)) ;
        }
        ioArgument_ioToolProductFileList.plusPlusAssignOperation (var_fileName_27450  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 675)) ;
      }
    }
    enumerator_26666.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function semanticFileHeader
//--------------------------------------------------------------------------------------------------

GGS_String function_semanticFileHeader (const GGS__5B_String_5D_ & constinArgument_imported_5F_component_5F_list,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#pragma once\n\n//--------------------------------------------------------------------------------------------------\n\n#include \"all-predefined-types.h\"\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_28192 (constinArgument_imported_5F_component_5F_list) ;
  while (enumerator_28192.hasCurrentObject ()) {
  str0.appendCString ("#include \"") ;
  str0.plusAssignOperation (enumerator_28192.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (".h\"\n") ;
    enumerator_28192.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux64OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                                  const GGS_String constinArgument_inBuildDirectoryName,
                                                                                  const GGS_String constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1608 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-x86linux64-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 27)) ;
  var_dir_1608.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 28)) ;
  GGS_String var_s_31__1706 = function_build_5F_x_38__36_linux_36__34__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 29)) ;
  GGS_Bool joker_1840 ; // Joker input parameter
  var_s_31__1706.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 30)), joker_1840, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 30)) ;
  GGS_String var_s_32__1850 = function_build_5F_release_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 31)) ;
  GGS_Bool joker_1965 ; // Joker input parameter
  var_s_32__1850.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 32)), joker_1965, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 32)) ;
  GGS_String var_s_33__1975 = function_build_5F_lto_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 33)) ;
  GGS_Bool joker_2082 ; // Joker input parameter
  var_s_33__1975.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 34)), joker_2082, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 34)) ;
  GGS_String var_s_34__2092 = function_build_5F_debug_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 35)) ;
  GGS_Bool joker_2203 ; // Joker input parameter
  var_s_34__2092.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 36)), joker_2203, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 36)) ;
  GGS_String var_s_35__2213 = function_build_5F_verbose_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 37)) ;
  GGS_Bool joker_2328 ; // Joker input parameter
  var_s_35__2213.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 38)), joker_2328, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 38)) ;
  GGS_String var_s_36__2338 = function_clean_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 39)) ;
  GGS_Bool joker_2437 ; // Joker input parameter
  var_s_36__2338.method_writeToExecutableFileWhenDifferentContents (var_dir_1608.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 40)), joker_2437, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1608.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux64-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_x_38__36_linux_36__34__5F_on_5F_mac (const GGS_String & constinArgument_project_5F_name,
                                                                  const GGS_String & constinArgument_build_5F_dir_5F_name,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom x86linux_on_macosx_gcc_tools_64 import buildForLinux64OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForLinux64OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_x86linux64_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_x_38__36_linux_36__34__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalImplicitRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalImplicitRuleAST::getter_generateLexicalRuleCode (const GGS_String constinArgument_inScannerClassName,
                                                                        const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  GGS_SortedTokenArray var_tokenSortedList_1946 ;
  const GGS_LexicalImplicitRuleAST temp_0 = this ;
  GGS_LexicalExplicitTokenListMap joker_1937 ; // Joker input parameter
  GGS_Bool joker_1963 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_1937, var_tokenSortedList_1946, joker_1963, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 33)) ;
  result = GGS_String::makeEmptyString () ;
  DownEnumerator_SortedTokenArray enumerator_2002 (var_tokenSortedList_1946) ;
  while (enumerator_2002.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if (testForInputUTF32String (kUnicodeString_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 36)) ;
    result.plusAssignOperation(enumerator_2002.current (HERE).readProperty_mName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 37)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 37)) ;
    result.plusAssignOperation(GGS_String (", true)) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 38)) ;
    result.plusAssignOperation(GGS_String ("  token.mTokenCode = kToken_").add_operation (enumerator_2002.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 39)) ;
    result.plusAssignOperation(GGS_String ("  enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 40)) ;
    result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 41)) ;
    enumerator_2002.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalImplicitRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalImplicitRuleAST::getter_lexicalRuleUsesLoopLocalVar (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalImplicitRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalImplicitRuleAST::getter_generateSwiftCocoaCode (const GGS_String constinArgument_inScannerClassName,
                                                                       const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  GGS_SortedTokenArray var_tokenSortedList_2936 ;
  const GGS_LexicalImplicitRuleAST temp_0 = this ;
  GGS_LexicalExplicitTokenListMap joker_2927 ; // Joker input parameter
  GGS_Bool joker_2953 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_2927, var_tokenSortedList_2936, joker_2953, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 55)) ;
  result = GGS_String::makeEmptyString () ;
  DownEnumerator_SortedTokenArray enumerator_2992 (var_tokenSortedList_2936) ;
  while (enumerator_2992.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if scanningOk && self.testForInputString ("), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 58)) ;
    result.plusAssignOperation(enumerator_2992.current (HERE).readProperty_mName ().getter_utf_38_Representation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 59)) ;
    result.plusAssignOperation(GGS_String (", advance: true) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 60)) ;
    result.plusAssignOperation(GGS_String ("  tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (GGS_String ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (enumerator_2992.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 61)) ;
    result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 62)) ;
    enumerator_2992.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalImplicitRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalImplicitRuleAST::method_checkLexicalRule (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalImplicitRuleAST temp_0 = this ;
  GGS_LexicalExplicitTokenListMap joker_3584 ; // Joker input parameter
  GGS_SortedTokenArray joker_3588 ; // Joker input parameter
  GGS_Bool joker_3592 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalTokenListMap ().method_searchKey (temp_0.readProperty_mListName (), joker_3584, joker_3588, joker_3592, inCompiler COMMA_SOURCE_FILE ("lexical-implicit-rule.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine buildProject??sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildProject_3F__3F_sourceFilePath (const GGS_ProjectSettings /* constinArgument__5F_inProjectSettings */,
                                                 const GGS_String constinArgument_inProjectFilePath,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_parseAndAnalyzeProject_3F__3F_ (constinArgument_inProjectFilePath.getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 64)), GGS_String::makeEmptyString (), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 64)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildFromGalgas4Source?sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildFromGalgas_34_Source_3F_sourceFilePath (const GGS_String constinArgument_inSourceFilePath,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_parentDirectory_2871 = constinArgument_inSourceFilePath.getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 70)).getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 70)) ;
  GGS__5B_String_5D_ temp_0 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("galgas4project")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  GGS__5B_String_5D_ var_candidateProjectFiles_2964 = var_parentDirectory_2871.getter_regularFilesWithExtensions (GGS_Bool (false), temp_0 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 71)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_candidateProjectFiles_2964.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 72)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 73)), GGS_String ("no project file in parent directory of source file"), fixItArray2  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 73)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::greaterThan, var_candidateProjectFiles_2964.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 74)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String var_s_3241 = GGS_String ("several project files in source file parent directory:") ;
        UpEnumerator__5B_String_5D_ enumerator_3319 (var_candidateProjectFiles_2964) ;
        while (enumerator_3319.hasCurrentObject ()) {
          var_s_3241.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_3319.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 77)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 77)) ;
          enumerator_3319.gotoNextObject () ;
        }
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 79)), var_s_3241, fixItArray4  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 79)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_String var_projectFilePath_3418 = var_parentDirectory_2871.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)).add_operation (var_candidateProjectFiles_2964.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 81)) ;
      {
      routine_parseAndAnalyzeProject_3F__3F_ (var_projectFilePath_3418.getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 82)), constinArgument_inSourceFilePath, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 82)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine parseAndAnalyzeProject??
//--------------------------------------------------------------------------------------------------

void routine_parseAndAnalyzeProject_3F__3F_ (const GGS_LocatedString constinArgument_inProjectSourceFilePath,
                                             const GGS_String constinArgument_inSourceToAnalyze,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("galgasProgram.galgas4", 94)).operator_not (SOURCE_FILE ("galgasProgram.galgas4", 94)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_String ("*** Parsing project files"), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 95)) ;
      }
    }
  }
  GGS_ProjectSettings var_projectSettings_4098 ;
  var_projectSettings_4098.drop () ;
  cGrammar_projectComponentGrammar::performSourceFileParsing_ (inCompiler, constinArgument_inProjectSourceFilePath, var_projectSettings_4098  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 97)) ;
  {
  routine_compileProject_3F__3F__3F_ (constinArgument_inProjectSourceFilePath, constinArgument_inSourceToAnalyze, var_projectSettings_4098, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 99)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine compileProject???
//--------------------------------------------------------------------------------------------------

void routine_compileProject_3F__3F__3F_ (const GGS_LocatedString constinArgument_inProjectSourceFilePath,
                                         const GGS_String constinArgument_inSourceToAnalyze,
                                         const GGS_ProjectSettings constinArgument_inProjectSettings,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GalgasDeclarationAST var_declarationAST_5398 = GGS_GalgasDeclarationAST::init (inCompiler COMMA_HERE) ;
  {
  routine_appendPredefinedTypesASTs_26_ (var_declarationAST_5398, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 126)) ;
  }
  var_declarationAST_5398.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_BuildOptionValueDeclarationAST::init_21_isPredefined_21_ (GGS_Bool (true), GGS_String ("BuildOptionValue").getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 127)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 127)) ;
  var_declarationAST_5398.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_BuildOptionInvocationStringDeclarationAST::init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (GGS_Bool (true), GGS_String ("BuildOptionInvocationString").getter_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 130)), GGS_String ("BuildOptionValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 128)) ;
  GGS_String var_predefinedTypeDefinitions_5878 = GGS_String ("extern proc #usefull println (inString : String)\nextern proc #usefull print (inString : String)\n") ;
  cGrammar_galgas_34_Grammar::_performSourceStringParsing_ (inCompiler, var_predefinedTypeDefinitions_5878, GGS_String ("GALGAS predefined types"), var_declarationAST_5398  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 139)) ;
  GGS_String var_sourceDirectory_6187 = constinArgument_inProjectSourceFilePath.readProperty_string ().getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 143)).add_operation (GGS_String ("/sources"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 143)) ;
  GGS__5B_String_5D_ temp_0 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("galgas4")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  GGS__5B_String_5D_ var_projectSourceList_6281 = var_sourceDirectory_6187.getter_regularFilesWithExtensions (GGS_Bool (true), temp_0 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 144)) ;
  UpEnumerator__5B_String_5D_ enumerator_6397 (var_projectSourceList_6281) ;
  while (enumerator_6397.hasCurrentObject ()) {
    GGS_String var_absoluteSourcePath_6426 = enumerator_6397.current (HERE).getter_absolutePathFromPath (var_sourceDirectory_6187 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 146)) ;
    cGrammar_galgas_34_Grammar::performSourceFileParsing_ (inCompiler, GGS_LocatedString::init_21__21_ (var_absoluteSourcePath_6426, GGS_Location::class_func_nowhere (SOURCE_FILE ("galgasProgram.galgas4", 147)), inCompiler COMMA_HERE), var_declarationAST_5398  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 147)) ;
    enumerator_6397.gotoNextObject () ;
  }
  GGS_String var_toolCppDirectory_6644 = var_sourceDirectory_6187.add_operation (GGS_String ("/tool-sources"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 150)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  temp_1.plusPlusAssignOperation (GGS_String ("cpp")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  temp_1.plusPlusAssignOperation (GGS_String ("h")  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  GGS__5B_String_5D_ var_handCodedSourceToolFileList_6703 = var_toolCppDirectory_6644.getter_regularFilesWithExtensions (GGS_Bool (true), temp_1 COMMA_SOURCE_FILE ("galgasProgram.galgas4", 151)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 153)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      {
      routine_println_3F_ (GGS_String ("  Declarations: ").add_operation (var_declarationAST_5398.readProperty_mDeclarationList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 154)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 154)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 154)) ;
      }
      {
      routine_println_3F_ (GGS_String ("  Syntax components: ").add_operation (var_declarationAST_5398.readProperty_mSyntaxComponentList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 155)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 155)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 155)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 155)) ;
      }
      {
      routine_println_3F_ (GGS_String ("  GUI components: ").add_operation (var_declarationAST_5398.readProperty_mGUIComponentList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 156)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 156)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 156)) ;
      }
      {
      routine_println_3F_ (GGS_String ("  Prologue procs: ").add_operation (var_declarationAST_5398.readProperty_mPrologueDeclarationList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 157)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 157)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 157)) ;
      }
    }
  }
  {
  routine_groupSyntaxComponentsGalgas_33__3F__3F__26_ (var_declarationAST_5398.readProperty_mSyntaxComponentList (), var_declarationAST_5398.readProperty_mSyntaxExtensions (), var_declarationAST_5398.mProperty_mDeclarationList, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 160)) ;
  }
  GGS_UsefulEntitiesGraph var_usefulEntitiesGraph_7539 = GGS_UsefulEntitiesGraph::init (HERE) ;
  GGS_String var_buildDirectoryName_7590 = GGS_String ("build") ;
  GGS_String var_absoluteBuildDirectory_7634 = constinArgument_inProjectSourceFilePath.readProperty_string ().getter_deletingLastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 168)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 168)).add_operation (var_buildDirectoryName_7590, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 168)) ;
  GGS_String var_productDirectory_7749 = var_absoluteBuildDirectory_7634.add_operation (GGS_String ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 169)) ;
  GGS__5B_String_5D_ var_appProductFileList_7809 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_usefulnessRootEntities_7851 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS_SemanticContext var_semanticContext_7904 ;
  GGS_UnifiedTypeMap var_typeMap_7944 ;
  GGS__5B_SemanticDeclarationForGeneration_5D_ var_semanticDeclarationSortedListForGeneration_7975 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 175)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      routine_compileSemanticDeclarationsGalgas_26__26__3F__3F__3F__21__21__21_ (var_usefulnessRootEntities_7851, var_usefulEntitiesGraph_7539, var_productDirectory_7749, var_declarationAST_5398, constinArgument_inProjectSettings, var_semanticContext_7904, var_typeMap_7944, var_semanticDeclarationSortedListForGeneration_7975, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 176)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    var_semanticDeclarationSortedListForGeneration_7975 = GGS__5B_SemanticDeclarationForGeneration_5D_::init (HERE) ;
    var_semanticContext_7904 = GGS_SemanticContext::init_21_ (constinArgument_inProjectSettings, inCompiler COMMA_HERE) ;
    var_typeMap_7944 = GGS_UnifiedTypeMap::init (inCompiler COMMA_HERE) ;
  }
  GGS_OptionComponentMapForGeneration var_optionComponentMapForGeneration_8568 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 193)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      routine_compileAllGuiComponentFromASTGalgas_33__3F__3F__21_ (var_declarationAST_5398.readProperty_mGUIComponentList (), var_semanticContext_7904, var_optionComponentMapForGeneration_8568, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 194)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    var_optionComponentMapForGeneration_8568 = GGS_OptionComponentMapForGeneration::init (HERE) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 203)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_projectVersionString_8989 = constinArgument_inProjectSettings.readProperty_majorVersion ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 204)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 204)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 204)).add_operation (constinArgument_inProjectSettings.readProperty_minorVersion ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 205)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 205)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 205)).add_operation (constinArgument_inProjectSettings.readProperty_revision ().getter_bigint (SOURCE_FILE ("galgasProgram.galgas4", 206)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 206)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 206)) ;
      GGS_ProgramComponentForGeneration var_programComponentForGeneration_9436 ;
      {
      routine_compileProgramComponentGalgas_33__26__26__3F__3F__3F__26__3F__21_ (var_usefulnessRootEntities_7851, var_usefulEntitiesGraph_7539, var_declarationAST_5398.readProperty_mPrologueDeclarationList (), var_semanticContext_7904, constinArgument_inProjectSettings, var_typeMap_7944, var_projectVersionString_8989, var_programComponentForGeneration_9436, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 207)) ;
      }
      var_semanticDeclarationSortedListForGeneration_7975.plusPlusAssignOperation (var_programComponentForGeneration_9436  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 217)) ;
    }
  }
  {
  extensionSetter_removeAll (var_semanticContext_7904, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 219)) ;
  }
  {
  routine_checkUsefulEntities_3F__3F__3F_ (var_usefulEntitiesGraph_7539, var_usefulnessRootEntities_7851, var_productDirectory_7749, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 222)) ;
  }
  GGS_String var_typeDumpFilePath_9859 = var_productDirectory_7749.add_operation (GGS_String ("/../helpers/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)).add_operation (constinArgument_inProjectSourceFilePath.readProperty_string ().getter_lastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 224)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)).add_operation (GGS_String (".html"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 224)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_BuildOptionValue::class_func_outputHTMLTypeListFile (SOURCE_FILE ("galgasProgram.galgas4", 225)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GGS_StringSet var_firstLetterSet_10031 = GGS_StringSet::init (HERE) ;
      UpEnumerator_InternalTypeMapEx enumerator_10089 (var_typeMap_7944.readProperty_mMapEx ()) ;
      while (enumerator_10089.hasCurrentObject ()) {
        var_firstLetterSet_10031.plusPlusAssignOperation (enumerator_10089.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 228)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 228))  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 228)) ;
        enumerator_10089.gotoNextObject () ;
      }
      GGS_String var_tableOfTypeString_10185 = GGS_String::makeEmptyString () ;
      GGS_Char var_currentFirstLetter_10225 = GGS_Char (utf32 (32)) ;
      UpEnumerator_InternalTypeMapEx enumerator_10282 (var_typeMap_7944.readProperty_mMapEx ()) ;
      while (enumerator_10282.hasCurrentObject ()) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_Bool (ComparisonKind::notEqual, var_currentFirstLetter_10225.objectCompare (enumerator_10282.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 233)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            var_currentFirstLetter_10225 = enumerator_10282.current (HERE).readProperty_lkey ().readProperty_string ().getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 234)) ;
            var_tableOfTypeString_10185.plusAssignOperation(GGS_String ("<br><a name=\"").add_operation (var_currentFirstLetter_10225.getter_u_33__32_ (SOURCE_FILE ("galgasProgram.galgas4", 235)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 235)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 235)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 235)) ;
            var_tableOfTypeString_10185.plusAssignOperation(GGS_String ("\"><b>").add_operation (var_currentFirstLetter_10225.getter_string (SOURCE_FILE ("galgasProgram.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)).add_operation (GGS_String ("</b></a><br>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 236)) ;
          }
        }
        var_tableOfTypeString_10185.plusAssignOperation(function_linkForType (enumerator_10282.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)).add_operation (GGS_String ("<br>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 238)) ;
        enumerator_10282.gotoNextObject () ;
      }
      GGS_String var_typeDumpString_10676 = function_typeDump (constinArgument_inProjectSourceFilePath.readProperty_string ().getter_lastPathComponent (SOURCE_FILE ("galgasProgram.galgas4", 241)), var_typeMap_7944, var_firstLetterSet_10031, var_tableOfTypeString_10185, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 240)) ;
      GGS_Bool joker_10898 ; // Joker input parameter
      var_typeDumpString_10676.method_writeToFileWhenDifferentContents (var_typeDumpFilePath_9859, joker_10898, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 246)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    {
    GGS_String::class_method_deleteFileIfExists (var_typeDumpFilePath_9859, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 248)) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_Bool (ComparisonKind::equal, GGS_U_33__32_ (uint32_t (0U)).objectCompare (GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 251)))).operator_and (GGS_Bool (ComparisonKind::equal, constinArgument_inSourceToAnalyze.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 251)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      {
      routine_performGalgas_33_ProjectGlobalCheckings_26__3F_ (var_typeMap_7944, var_declarationAST_5398.readProperty_mDeclarationList (), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 252)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::equal, GGS_U_33__32_ (uint32_t (0U)).objectCompare (GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 258)))).operator_and (GGS_Bool (ComparisonKind::equal, constinArgument_inSourceToAnalyze.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 258)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      {
      routine_projectGeneration_3F__3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F__3F__3F_ (var_typeMap_7944, var_absoluteBuildDirectory_7634, var_buildDirectoryName_7590, var_optionComponentMapForGeneration_8568, var_appProductFileList_7809, var_semanticDeclarationSortedListForGeneration_7975, constinArgument_inProjectSettings, constinArgument_inProjectSourceFilePath.readProperty_string (), GGS_String ("../sources/tool-sources"), var_handCodedSourceToolFileList_6703, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 259)) ;
      }
    }
  }
  {
  extensionSetter_removeAll (var_typeMap_7944, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 272)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine projectGeneration??absoluteBuildDir?buildDirName???????
//--------------------------------------------------------------------------------------------------

void routine_projectGeneration_3F__3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F__3F__3F_ (const GGS_UnifiedTypeMap constinArgument_inTypeMap,
                                                                                                    const GGS_String constinArgument_inAbsoluteBuildDirectory,
                                                                                                    const GGS_String constinArgument_inBuildDirectoryName,
                                                                                                    const GGS_OptionComponentMapForGeneration constinArgument_inOptionComponentMapForGeneration,
                                                                                                    const GGS__5B_String_5D_ constinArgument_inAppProductFileList,
                                                                                                    const GGS__5B_SemanticDeclarationForGeneration_5D_ constinArgument_inSemanticDeclarationSortedListForGeneration,
                                                                                                    const GGS_ProjectSettings constinArgument_inProjectSettings,
                                                                                                    const GGS_String constinArgument_inProjectSourceFilePath,
                                                                                                    const GGS_String constinArgument_inHandCodedSourceDirectory,
                                                                                                    const GGS__5B_String_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_appProductFileList_12816 = constinArgument_inAppProductFileList ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("galgasProgram.galgas4", 292)).operator_not (SOURCE_FILE ("galgasProgram.galgas4", 292)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_String ("*** Generating files"), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 293)) ;
      }
    }
  }
  GGS_StringSet var_allProductFileSet_12996 = GGS_StringSet::init (HERE) ;
  GGS_String var_userHeadersDir_13118 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/user-headers"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 297)) ;
  var_userHeadersDir_13118.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 298)) ;
  GGS_String var_productDirectory_13278 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_String ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 300)) ;
  GGS__5B_String_5D_ var_swiftAppProductFileList_13340 = GGS__5B_String_5D_::init (HERE) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 302)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      routine_generateAllGuiComponentsGalgas_33__3F__3F__26_swift (constinArgument_inOptionComponentMapForGeneration, var_productDirectory_13278, var_swiftAppProductFileList_13340, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 303)) ;
      }
    }
  }
  GGS_SortedLexicalStyleArray var_sortedLexicalStyleArray_13647 = GGS_SortedLexicalStyleArray::init (HERE) ;
  UpEnumerator_LexicalStyleMap enumerator_13725 (constinArgument_inProjectSettings.readProperty_lexicalStyleMap ()) ;
  while (enumerator_13725.hasCurrentObject ()) {
    var_sortedLexicalStyleArray_13647.plusPlusAssignOperation (GGS_SortedLexicalStyle::init_21__21__21_ (enumerator_13725.current_lkey (HERE).readProperty_string (), enumerator_13725.current_mComment (HERE).readProperty_string (), enumerator_13725.current_mStyleIndex (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 312)) ;
    enumerator_13725.gotoNextObject () ;
  }
  GGS_U_33__32_ var_lastPredefinedTypeIndex_13954 = constinArgument_inSemanticDeclarationSortedListForGeneration.getter_count (SOURCE_FILE ("galgasProgram.galgas4", 315)) ;
  GGS_Bool var_looping_14043 = GGS_Bool (true) ;
  bool loop_14060 = true ;
  while (loop_14060) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lastPredefinedTypeIndex_13954.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_looping_14043.boolEnum () ;
        loop_14060 = test_2 == GalgasBool::boolTrue ;
        if (loop_14060) {
          var_lastPredefinedTypeIndex_13954.minusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 318)) ;
          GGS_SemanticDeclarationForGeneration var_element_14152 = constinArgument_inSemanticDeclarationSortedListForGeneration.readSubscript__3F_ (var_lastPredefinedTypeIndex_13954, inCompiler COMMA_HERE) ;
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = callExtensionGetter_isPredefined ((const cPtr_SemanticDeclarationForGeneration *) var_element_14152.ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 320)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              var_looping_14043 = GGS_Bool (false) ;
            }
          }
        }
      }else{
        loop_14060 = false ;
      }
    }
  }
  GGS__5B_String_5D_ var_toolCppFileList_14530 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_toolHeaderFileList_14569 = GGS__5B_String_5D_::init (HERE) ;
  {
  routine_generatePredefinedTypeFiles_3F__3F__3F__26__26__26_ (var_productDirectory_13278, constinArgument_inSemanticDeclarationSortedListForGeneration, var_sortedLexicalStyleArray_13647, var_toolHeaderFileList_14569, var_toolCppFileList_14530, var_allProductFileSet_12996, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 331)) ;
  }
  {
  routine_generateSemanticDeclarationsGalgas_33__3F__3F__3F__26_swift_26__26__26_ (constinArgument_inTypeMap, var_productDirectory_13278, constinArgument_inSemanticDeclarationSortedListForGeneration, var_swiftAppProductFileList_13340, var_toolCppFileList_14530, var_toolHeaderFileList_14569, var_allProductFileSet_12996, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 339)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, GGS_U_33__32_ (uint32_t (0U)).objectCompare (GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 350)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_StringSet var_handledExtensionSet_15191 = GGS_StringSet::init (HERE) ;
      UpEnumerator__5B_ProjectBuildSource_5D_ enumerator_15264 (constinArgument_inProjectSettings.readProperty_projectBuildSourceArray ()) ;
      while (enumerator_15264.hasCurrentObject ()) {
        var_handledExtensionSet_15191.plusPlusAssignOperation (enumerator_15264.current (HERE).readProperty_mSourceExtension ().readProperty_string ()  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 353)) ;
        enumerator_15264.gotoNextObject () ;
      }
      {
      routine_updateGalgasTargets_3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F_appProductFileList_3F_swiftAppProductFileList_3F__3F__3F__26_ (constinArgument_inAbsoluteBuildDirectory, constinArgument_inBuildDirectoryName, constinArgument_inProjectSourceFilePath, constinArgument_inProjectSettings, var_toolCppFileList_14530, var_toolHeaderFileList_14569, var_appProductFileList_12816, var_swiftAppProductFileList_13340, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, var_handledExtensionSet_15191, var_allProductFileSet_12996, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 355)) ;
      }
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, GGS_U_33__32_ (uint32_t (0U)).objectCompare (GGS_Application::class_func_errorCount (SOURCE_FILE ("galgasProgram.galgas4", 371)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_StringSet var_allActualFileSet_15929 = GGS_StringSet::init (HERE) ;
      UpEnumerator__5B_String_5D_ enumerator_16017 (var_productDirectory_13278.getter_regularFiles (GGS_Bool (false) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 373))) ;
      while (enumerator_16017.hasCurrentObject ()) {
        var_allActualFileSet_15929.plusPlusAssignOperation (enumerator_16017.current (HERE)  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 374)) ;
        enumerator_16017.gotoNextObject () ;
      }
      GGS_StringSet var_uselessFileSet_16071 = var_allActualFileSet_15929.subtract_operation (var_allProductFileSet_12996, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 376)) ;
      UpEnumerator_StringSet enumerator_16140 (var_uselessFileSet_16071) ;
      while (enumerator_16140.hasCurrentObject ()) {
        {
        GGS_String::class_method_deleteFile (var_productDirectory_13278.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)).add_operation (enumerator_16140.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 378)) ;
        }
        enumerator_16140.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function linkForType
//--------------------------------------------------------------------------------------------------

GGS_String function_linkForType (const GGS_String & constinArgument_inTypeName,
                                 Compiler * inCompiler
                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("<a class=\"header_link\" href=\"#").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (GGS_String ("\">@"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)).add_operation (GGS_String ("</a>"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 386)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function typeDump
//--------------------------------------------------------------------------------------------------

GGS_String function_typeDump (const GGS_String & constinArgument_project_5F_name,
                              const GGS_UnifiedTypeMap & constinArgument_unified_5F_type_5F_map,
                              const GGS_StringSet & constinArgument_first_5F_letter_5F_set,
                              const GGS_String & constinArgument_table_5F_of_5F_types_5F_string,
                              Compiler * inCompiler
                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.01//EN\" \"http://www.w3.org/TR/html4/strict.dtd\">\n<html>\n<head>\n<meta http-equiv=\"Content-Type\" content=\"text/html; charset=UTF-8\">\n<title>Types of ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("</title>\n<style type=\"text/css\">body {\n  font-family: Georgia, sans-serif ;\n  font-size: small ;\n}\n\nh1 {\n  text-align: center ;\n}\n\n.selecteur {\n  color:green ;\n}\n\na.header_link {\n  background-color: #FFFFCC ;\n}\n\na:visited, a:link, a:active{\n  color: blue ;\n  text-decoration: underline ;\n}\n\na:hover {\n  color:green ;\n  background-color: #FFFF00 ;\n  text-decoration: none ;\n}\n\ntable.result {\n  border: 1px solid #666666 ;\n  border-collapse: collapse ;\n}\n\ntd.result_title {\n  font-weight: bold ;\n  text-align: center ;\n  background-color: yellow ;\n  border-top: 2px solid #666666 ;\n}\n\ntr.result_line {\n  background-color: #EEEEEE ;\n  border-top: 1px solid #999999 ;\n}\n\n</style>\n</head>\n<body>\n<div>\n<h1>Types of ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("</h1>\n<p>This document lists all ") ;
  str0.plusAssignOperation (constinArgument_unified_5F_type_5F_map.readProperty_mMapEx ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 451)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 451)), inCompiler COMMA_HERE) ;
  str0.appendCString (" defined types, sorted by name.</p>\n<p>") ;
  UpEnumerator_StringSet enumerator_17877 (constinArgument_first_5F_letter_5F_set) ;
  while (enumerator_17877.hasCurrentObject ()) {
  str0.appendCString ("<a class=\"header_link\" href=\"#") ;
  str0.plusAssignOperation (enumerator_17877.current (HERE).getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 454)).getter_u_33__32_ (SOURCE_FILE ("galgasProgram.galgas4", 454)).getter_string (SOURCE_FILE ("galgasProgram.galgas4", 454)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\">") ;
  str0.plusAssignOperation (enumerator_17877.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("</a>") ;
    enumerator_17877.gotoNextObject () ;
    if (enumerator_17877.hasCurrentObject ()) {
    str0.appendCString (" - ") ;
    }
  }
  str0.appendCString ("</p>\n<p>") ;
  str0.plusAssignOperation (constinArgument_table_5F_of_5F_types_5F_string, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n</p>\n<table class=\"result\">\n") ;
  UpEnumerator_InternalTypeMapEx enumerator_18090 (constinArgument_unified_5F_type_5F_map.readProperty_mMapEx ()) ;
  while (enumerator_18090.hasCurrentObject ()) {
  str0.appendCString ("\n<tr><td colspan=\"2\" class=\"result_title\"><a name=\"") ;
  str0.plusAssignOperation (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\">@") ;
  str0.plusAssignOperation (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("</a></td></tr>\n<tr class=\"result_line\">\n  <td>Kind</td>\n  <td>\n    ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 467)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("galgasProgram.galgas4", 467)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("abstract ") ;
    }
  }
  switch (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 468)).readProperty_typeKind ().enumValue ()) {
  case GGS_TypeKindEnum::Enumeration::invalid :
    break ;
  case GGS_TypeKindEnum::Enumeration::enum_classType :
    {
      str0.appendCString ("class") ;
    }
    break ;
  case GGS_TypeKindEnum::Enumeration::enum_enumType :
    {
      str0.appendCString ("enum") ;
    }
    break ;
  case GGS_TypeKindEnum::Enumeration::enum_structType :
    {
      str0.appendCString ("struct") ;
    }
    break ;
  case GGS_TypeKindEnum::Enumeration::enum_valueType :
    {
      str0.appendCString ("value type") ;
    }
    break ;
  case GGS_TypeKindEnum::Enumeration::enum_nameSpaceType :
    {
      str0.appendCString ("name space") ;
    }
    break ;
  }
  str0.appendCString ("\n</td></tr>\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 476)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("galgasProgram.galgas4", 476)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("<tr class=\"result_line\"><td>Superclass</td><td>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 477)), inCompiler COMMA_HERE) ;
    str0.appendCString ("</td></tr>") ;
    }
  }
  str0.appendCString ("\n<tr class=\"result_line\"><td>Operators</td>\n  <td>\n    ") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 481)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("galgasProgram.galgas4", 481)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 481)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("addition: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString (" + ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 482)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 484)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("galgasProgram.galgas4", 484)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 484)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("substraction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString (" - ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 485)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 487)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("galgasProgram.galgas4", 487)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 487)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("multiplication: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString (" * ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 488)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 490)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("galgasProgram.galgas4", 490)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 490)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("division: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString (" / ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 491)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 493)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("galgasProgram.galgas4", 493)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 493)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("modulo: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString (" <b>mod</b> ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 494)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 496)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("galgasProgram.galgas4", 496)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 496)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("left shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;&lt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("U32"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 497)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("left shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;&lt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("BigInt"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 498)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("right shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;&gt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("U32"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 499)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("right shift: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;&gt; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("BigInt"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 500)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 502)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("galgasProgram.galgas4", 502)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 502)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("prefix +: + ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 503)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 503)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 505)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("galgasProgram.galgas4", 505)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 505)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("prefix -: - ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 506)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 506)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 508)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("galgasProgram.galgas4", 508)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 508)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("bit wise negation: ~ ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 509)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 509)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 511)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("galgasProgram.galgas4", 511)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 511)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("boolean and: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &amp; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 514)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("galgasProgram.galgas4", 514)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 514)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("inclusive or: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString (" | ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 515)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 517)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("galgasProgram.galgas4", 517)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 517)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("exclusive or: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ^ ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 518)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 520)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("galgasProgram.galgas4", 520)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 520)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
    str0.appendCString ("boolean negation: <b>not</b> ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 521)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 521)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  str0.appendCString ("equality test: ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" == ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" &rarr; ") ;
  str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 523)), inCompiler COMMA_HERE) ;
  str0.appendCString ("<br><br>") ;
  str0.appendCString ("inequality test: ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" != ") ;
  str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" &rarr; ") ;
  str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 524)), inCompiler COMMA_HERE) ;
  str0.appendCString ("<br><br>") ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 525)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("galgasProgram.galgas4", 525)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 525)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
    str0.appendCString ("lower than test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 526)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("lower or equal test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &lt;= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 527)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("greater than test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt; ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 528)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    str0.appendCString ("greater or equal test: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &gt;= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (GGS_String ("Bool"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 529)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 531)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 531)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 531)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
    str0.appendCString ("+= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 532)), inCompiler COMMA_HERE) ;
    str0.appendCString (" += ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 532)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 534)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 534)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 534)).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
    str0.appendCString ("-= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 535)), inCompiler COMMA_HERE) ;
    str0.appendCString (" -= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 535)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 537)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 537)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 537)).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
    str0.appendCString ("*= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 538)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 538)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 540)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("galgasProgram.galgas4", 540)) COMMA_SOURCE_FILE ("galgasProgram.galgas4", 540)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
    str0.appendCString ("/= instruction: ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 541)), inCompiler COMMA_HERE) ;
    str0.appendCString (" /= ") ;
    str0.plusAssignOperation (function_linkForType (enumerator_18090.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 541)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
    }
  }
  str0.appendCString ("\n</td></tr>\n") ;
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 546)).readProperty_enumerationDescriptorList ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 546)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
    str0.appendCString ("<tr class=\"result_line\"><td><b>for</b> constants</td><td>") ;
    UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_24001 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 548)).readProperty_enumerationDescriptorList ()) ;
    while (enumerator_24001.hasCurrentObject ()) {
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_24001.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 549)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 549)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_24001.current (HERE).readProperty_mEnumerationName (), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br>") ;
      enumerator_24001.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = GGS_Bool (ComparisonKind::notEqual, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 553)).readProperty_typeForEnumeratedElement ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("galgasProgram.galgas4", 553)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
    str0.appendCString ("<tr class=\"result_line\"><td><b>for</b> enumeration type</td><td>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)).readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 554)), inCompiler COMMA_HERE) ;
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 557)).readProperty_classFunctionMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 557)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
    str0.appendCString ("<tr class=\"result_line\"><td>Class Functions</td><td>") ;
    UpEnumerator_ClassFunctionMap enumerator_24566 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 559)).readProperty_classFunctionMap ()) ;
    while (enumerator_24566.hasCurrentObject ()) {
    str0.appendCString ("<b>class function</b> ") ;
    str0.plusAssignOperation (enumerator_24566.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_24684 (enumerator_24566.current_argumentTypeList (HERE)) ;
    while (enumerator_24684.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    str0.appendCString (" <span class=\"selecteur\">?") ;
    GalgasBool test_24 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_24) {
      test_24 = GGS_Bool (ComparisonKind::notEqual, enumerator_24684.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_24) {
      str0.plusAssignOperation (enumerator_24684.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 563)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_24684.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 564)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 564)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_24684.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_24684.gotoNextObject () ;
    }
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_24566.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 566)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 566)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
      enumerator_24566.gotoNextObject () ;
    }
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 570)).readProperty_getterMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 570)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
    str0.appendCString ("<tr class=\"result_line\"><td>Getters</td><td>") ;
    UpEnumerator_GetterMap enumerator_25259 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 572)).readProperty_getterMap ()) ;
    while (enumerator_25259.hasCurrentObject ()) {
    switch (enumerator_25259.current_mKind (HERE).enumValue ()) {
    case GGS_MethodKind::Enumeration::invalid :
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_25259.current_mQualifier (HERE).enumValue ()) {
    case GGS_MethodQualifier::Enumeration::invalid :
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>getter</b> ") ;
    str0.plusAssignOperation (enumerator_25259.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_25746 (enumerator_25259.current_mArgumentTypeList (HERE)) ;
    while (enumerator_25746.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    str0.appendCString (" ?<span class=\"selecteur\">") ;
    GalgasBool test_26 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_26) {
      test_26 = GGS_Bool (ComparisonKind::notEqual, enumerator_25746.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_26) {
      str0.plusAssignOperation (enumerator_25746.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 589)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_25746.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 590)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 590)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_25746.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_25746.gotoNextObject () ;
    }
    str0.appendCString (" &rarr; ") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_25259.current_mReturnedType (HERE), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 592)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 592)), inCompiler COMMA_HERE) ;
    str0.appendCString ("<br><br>") ;
      enumerator_25259.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_27 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_27) {
    test_27 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 597)).readProperty_instanceMethodMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 597)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_27) {
    str0.appendCString ("<tr class=\"result_line\"><td>Methods</td><td>") ;
    UpEnumerator_InstanceMethodMap enumerator_26328 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 599)).readProperty_instanceMethodMap ()) ;
    while (enumerator_26328.hasCurrentObject ()) {
    switch (enumerator_26328.current_mKind (HERE).enumValue ()) {
    case GGS_MethodKind::Enumeration::invalid :
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_26328.current_mQualifier (HERE).enumValue ()) {
    case GGS_MethodQualifier::Enumeration::invalid :
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>proc</b> ") ;
    str0.plusAssignOperation (enumerator_26328.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_26824 (enumerator_26328.current_mParameterList (HERE)) ;
    while (enumerator_26824.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_26824.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = GGS_Bool (ComparisonKind::notEqual, enumerator_26824.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
      str0.plusAssignOperation (enumerator_26824.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 622)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_26824.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 623)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 623)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_26824.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_26824.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_26328.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    test_29 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 630)).readProperty_setterMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 630)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
    str0.appendCString ("<tr class=\"result_line\"><td>Setters</td><td>") ;
    UpEnumerator_SetterMap enumerator_27621 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 632)).readProperty_setterMap ()) ;
    while (enumerator_27621.hasCurrentObject ()) {
    switch (enumerator_27621.current_mKind (HERE).enumValue ()) {
    case GGS_MethodKind::Enumeration::invalid :
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsMember :
      {
      }
      break ;
    case GGS_MethodKind::Enumeration::enum_definedAsExtension :
      {
        str0.appendCString ("(extension) ") ;
      }
      break ;
    }
    switch (enumerator_27621.current_mQualifier (HERE).enumValue ()) {
    case GGS_MethodQualifier::Enumeration::invalid :
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualAbstract :
      {
        str0.appendCString ("<b>abstract</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasic :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isBasicFinal :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isInherited :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtual :
      {
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverriding :
      {
        str0.appendCString ("<b>override</b> ") ;
      }
      break ;
    case GGS_MethodQualifier::Enumeration::enum_isVirtualOverridingAbstract :
      {
        str0.appendCString ("<b>abstract override</b> ") ;
      }
      break ;
    }
    str0.appendCString ("<b>setter</b> ") ;
    str0.plusAssignOperation (enumerator_27621.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_28111 (enumerator_27621.current_mParameterList (HERE)) ;
    while (enumerator_28111.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_28111.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = GGS_Bool (ComparisonKind::notEqual, enumerator_28111.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
      str0.plusAssignOperation (enumerator_28111.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 655)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_28111.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 656)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 656)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_28111.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_28111.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_27621.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = GGS_Bool (ComparisonKind::greaterThan, callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 663)).readProperty_classMethodMap ().getter_count (SOURCE_FILE ("galgasProgram.galgas4", 663)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
    str0.appendCString ("<tr class=\"result_line\"><td>Type procs</td><td>") ;
    UpEnumerator_ClassMethodMap enumerator_28906 (callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_18090.current_mElement (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 665)).readProperty_classMethodMap ()) ;
    while (enumerator_28906.hasCurrentObject ()) {
    str0.appendCString ("<b>proc</b> @") ;
    str0.plusAssignOperation (enumerator_28906.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_28906.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_29021 (enumerator_28906.current_mParameterList (HERE)) ;
    while (enumerator_29021.hasCurrentObject ()) {
    str0.appendCString ("<br>&nbsp;&nbsp;&nbsp;&nbsp;") ;
    switch (enumerator_29021.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid :
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn :
      {
        str0.appendCString (" <span class=\"selecteur\">?") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut :
      {
        str0.appendCString (" <span class=\"selecteur\">?!") ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut :
      {
        str0.appendCString (" <span class=\"selecteur\">!") ;
      }
      break ;
    }
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = GGS_Bool (ComparisonKind::notEqual, enumerator_29021.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
      str0.plusAssignOperation (enumerator_29021.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 675)), inCompiler COMMA_HERE) ;
      }
    }
    str0.appendCString ("</span>") ;
    str0.plusAssignOperation (function_linkForType (extensionGetter_definition (enumerator_29021.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 676)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgasProgram.galgas4", 676)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_29021.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE) ;
      enumerator_29021.gotoNextObject () ;
    }
    str0.appendCString ("<br><br>") ;
      enumerator_28906.gotoNextObject () ;
    }
    str0.appendCString ("</td></tr>") ;
    }
  }
    enumerator_18090.gotoNextObject () ;
  }
  str0.appendCString ("\n</table>\n</div>\n</body>\n</html>\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function xcodeproj
//--------------------------------------------------------------------------------------------------

GGS_String function_xcodeproj (const GGS_String & constinArgument_project_5F_ref,
                               const GGS_String & constinArgument_main_5F_group_5F_ref,
                               const GGS__5B_XCodeGroup_5D_ & constinArgument_groups,
                               const GGS__5B_String_5D_ & constinArgument_main_5F_group_5F_children_5F_refs,
                               const GGS__5B_XCodeToolTarget_5D_ & constinArgument_tool_5F_target_5F_list,
                               const GGS__5B_XCodeAppTarget_5D_ & constinArgument_app_5F_target_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_c_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_cpp_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_swift_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_framework_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_header_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_plist_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_tiff_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_icns_5F_file_5F_list,
                               const GGS__5B_StringString_5D_ & constinArgument_xib_5F_file_5F_list,
                               const GGS__5B_BuildFile_5D_ & constinArgument_build_5F_file_5F_list,
                               const GGS_String & constinArgument_default_5F_configuration_5F_ref,
                               const GGS__5B_String_5D_ & constinArgument_default_5F_configuration_5F_setting_5F_list,
                               const GGS_String & constinArgument_project_5F_build_5F_default_5F_configuration_5F_ref,
                               const GGS_String & constinArgument_application_5F_bundle_5F_base,
                               const GGS_String & constinArgument_project_5F_name,
                               Compiler * inCompiler
                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("// !$*UTF8*$!\n{\n  archiveVersion = 1;\n  classes = {\n  };\n  objectVersion = 42;\n  objects = {\n\n  /*------------------------------------------------------------------ PBXBuildFile */\n") ;
  UpEnumerator__5B_BuildFile_5D_ enumerator_19346 (constinArgument_build_5F_file_5F_list) ;
  while (enumerator_19346.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_19346.current (HERE).readProperty_mBuildReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_19346.current (HERE).readProperty_mFileName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXBuildFile;\n") ;
  str0.appendCString ("    fileRef = ") ;
  str0.plusAssignOperation (enumerator_19346.current (HERE).readProperty_mFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("    settings = {ATTRIBUTES = (); };\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_19346.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXFileReference */\n") ;
  UpEnumerator__5B_StringString_5D_ enumerator_19677 (constinArgument_c_5F_file_5F_list) ;
  while (enumerator_19677.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_19677.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_19677.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.c.c;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_19677.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 491)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 491)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_19677.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 492)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_19677.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_20081 (constinArgument_cpp_5F_file_5F_list) ;
  while (enumerator_20081.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_20081.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_20081.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.cpp.cpp;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_20081.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 501)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 501)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_20081.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 502)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_20081.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_20491 (constinArgument_swift_5F_file_5F_list) ;
  while (enumerator_20491.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_20491.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_20491.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.swift;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_20491.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 511)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 511)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_20491.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 512)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_20491.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_20901 (constinArgument_header_5F_file_5F_list) ;
  while (enumerator_20901.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_20901.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_20901.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = sourcecode.c.h;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_20901.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 521)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 521)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_20901.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 522)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_20901.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_21310 (constinArgument_framework_5F_file_5F_list) ;
  while (enumerator_21310.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_21310.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_21310.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = wrapper.framework;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_21310.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 530)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 530)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_21310.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 531)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_21310.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_21696 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_21696.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_21696.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    explicitFileType = \"compiled.mach-o.executable\";\n") ;
  str0.appendCString ("    includeInIndex = 0;\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_21696.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 540)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = BUILT_PRODUCTS_DIR;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_21696.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_22038 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_22038.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_22038.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    explicitFileType = \"compiled.mach-o.executable\";\n") ;
  str0.appendCString ("    includeInIndex = 0;\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_22038.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 549)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = BUILT_PRODUCTS_DIR;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_22038.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_22379 (constinArgument_plist_5F_file_5F_list) ;
  while (enumerator_22379.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_22379.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = text.plist;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_22379.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 558)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 558)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_22379.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 559)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_22379.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_22760 (constinArgument_xib_5F_file_5F_list) ;
  while (enumerator_22760.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_22760.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    fileEncoding = 4;\n") ;
  str0.appendCString ("    lastKnownFileType = wrapper.xib;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_22760.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 568)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 568)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_22760.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 569)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_22760.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_23140 (constinArgument_tiff_5F_file_5F_list) ;
  while (enumerator_23140.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_23140.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = image.tiff;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_23140.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 577)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 577)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_23140.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 578)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_23140.gotoNextObject () ;
  }
  UpEnumerator__5B_StringString_5D_ enumerator_23492 (constinArgument_icns_5F_file_5F_list) ;
  while (enumerator_23492.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_23492.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFileReference;\n") ;
  str0.appendCString ("    lastKnownFileType = image.icns;\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_23492.current (HERE).readProperty_right ().getter_lastPathComponent (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 586)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 586)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_23492.current (HERE).readProperty_right ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 587)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_23492.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXFrameworksBuildPhase */\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_23947 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_23947.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_23947.current (HERE).readProperty_mFrameworksFileRefList ().getter_count (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 595)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  ") ;
    str0.plusAssignOperation (enumerator_23947.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
    str0.appendCString (" = {\n") ;
    str0.appendCString ("    isa = PBXFrameworksBuildPhase;\n") ;
    str0.appendCString ("    buildActionMask = 2147483647;\n") ;
    str0.appendCString ("    files = (\n") ;
    UpEnumerator__5B_String_5D_ enumerator_24201 (enumerator_23947.current (HERE).readProperty_mFrameworksFileRefList ()) ;
    while (enumerator_24201.hasCurrentObject ()) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_24201.current (HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
      enumerator_24201.gotoNextObject () ;
    }
    str0.appendCString ("    );\n") ;
    str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
    str0.appendCString ("  };\n\n") ;
    }
  }
    enumerator_23947.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_24375 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_24375.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_24375.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXFrameworksBuildPhase;\n") ;
  str0.appendCString ("    buildActionMask = 2147483647;\n") ;
  str0.appendCString ("    files = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_24568 (enumerator_24375.current (HERE).readProperty_mFrameworksFileRefList ()) ;
  while (enumerator_24568.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_24568.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_24568.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_24375.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXGroup section */\n") ;
  UpEnumerator__5B_XCodeGroup_5D_ enumerator_24824 (constinArgument_groups) ;
  while (enumerator_24824.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_24824.current (HERE).readProperty_mGroupReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_24824.current (HERE).readProperty_mGroupName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n") ;
  str0.appendCString ("    isa = PBXGroup;\n") ;
  str0.appendCString ("    children = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_24970 (enumerator_24824.current (HERE).readProperty_mChildrenRefs ()) ;
  while (enumerator_24970.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_24970.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_24970.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    name = ") ;
  str0.plusAssignOperation (enumerator_24824.current (HERE).readProperty_mGroupName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 630)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    path = ") ;
  str0.plusAssignOperation (enumerator_24824.current (HERE).readProperty_mGroupPath ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 631)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("    sourceTree = \"<group>\";\n") ;
  str0.appendCString ("  };\n") ;
    enumerator_24824.gotoNextObject () ;
  }
  str0.appendCString ("\n  ") ;
  str0.plusAssignOperation (constinArgument_main_5F_group_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Main Group */ = {\n    isa = PBXGroup;\n    children = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_25339 (constinArgument_main_5F_group_5F_children_5F_refs) ;
  while (enumerator_25339.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_25339.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_25339.gotoNextObject () ;
  }
  str0.appendCString ("    );\n    sourceTree = \"<group>\";\n  };\n\n  /*------------------------------------------------------------------ PBXNativeTarget */\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_25546 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_25546.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mTargetName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n    isa = PBXNativeTarget;\n    buildConfigurationList = ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    buildPhases = (\n      ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ,\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, enumerator_25546.current (HERE).readProperty_mFrameworksFileRefList ().getter_count (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 656)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
    str0.appendCString (", /* Frameworks */\n") ;
    }
  }
  str0.appendCString ("    );\n    buildRules = (\n    );\n    dependencies = (\n    );\n    name = ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 664)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productInstallPath = \"$(HOME)/bin\";\n    productName = ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 666)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productReference = ") ;
  str0.plusAssignOperation (enumerator_25546.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    productType = \"com.apple.product-type.tool\";\n  };\n \n") ;
    enumerator_25546.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_26283 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_26283.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mTargetName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" */ = {\n    isa = PBXNativeTarget;\n    buildConfigurationList = ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    buildPhases = (\n      ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mResourceBuildRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Resources */\n      ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mFrameworkBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Frameworks */\n      ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" , /* Sources */\n    );\n    buildRules = (\n    );\n    dependencies = (\n") ;
  UpEnumerator__5B_StringString_5D_ enumerator_26700 (enumerator_26283.current (HERE).readProperty_mDependentTargets ()) ;
  while (enumerator_26700.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_26700.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ,\n") ;
    enumerator_26700.gotoNextObject () ;
  }
  str0.appendCString ("    );\n    name = ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 690)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productInstallPath = \"$(HOME)/bin\";\n    productName = ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mTargetName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 692)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n    productReference = ") ;
  str0.plusAssignOperation (enumerator_26283.current (HERE).readProperty_mProductFileReference (), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    productType = \"com.apple.product-type.application\";\n  };\n\n") ;
    enumerator_26283.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXProject */\n  ") ;
  str0.plusAssignOperation (constinArgument_project_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Project object */ = {\n   isa = PBXProject;\n   buildConfigurationList = ") ;
  str0.plusAssignOperation (constinArgument_project_5F_build_5F_default_5F_configuration_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Build configuration list for PBXProject */;\n   compatibilityVersion = \"Xcode 2.4\";\n   hasScannedForEncodings = 1;\n   mainGroup = ") ;
  str0.plusAssignOperation (constinArgument_main_5F_group_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (";\n   projectDirPath = \"\";\n   projectRoot = \"\";\n   targets = (\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_27535 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_27535.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_27535.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_27535.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_27603 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_27603.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_27603.current (HERE).readProperty_mTargetRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (", \n") ;
    enumerator_27603.gotoNextObject () ;
  }
  str0.appendCString ("   );\n  };\n\n  /*------------------------------------------------------------------ PBXResourcesBuildPhase */\n\n") ;
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_27784 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_27784.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_27784.current (HERE).readProperty_mResourceBuildRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Resources */ = {\n") ;
  str0.appendCString ("    isa = PBXResourcesBuildPhase;\n") ;
  str0.appendCString ("    buildActionMask = 2147483647;\n") ;
  str0.appendCString ("    files = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_27976 (enumerator_27784.current (HERE).readProperty_mResourceFileBuildRefs ()) ;
  while (enumerator_27976.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_27976.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_27976.gotoNextObject () ;
  }
  str0.appendCString ("    );\n") ;
  str0.appendCString ("    runOnlyForDeploymentPostprocessing = 0;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_27784.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXSourcesBuildPhase */\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_28223 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_28223.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_28223.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Sources */ = {\n      isa = PBXSourcesBuildPhase;\n      buildActionMask = 2147483647;\n      files = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_28400 (enumerator_28223.current (HERE).readProperty_mBuildPhaseRefList ()) ;
  while (enumerator_28400.hasCurrentObject ()) {
  str0.appendCString ("        ") ;
  str0.plusAssignOperation (enumerator_28400.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_28400.gotoNextObject () ;
  }
  str0.appendCString ("      );\n      runOnlyForDeploymentPostprocessing = 0;\n    };\n") ;
    enumerator_28223.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_28534 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_28534.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_28534.current (HERE).readProperty_mBuildPhaseRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Sources */ = {\n      isa = PBXSourcesBuildPhase;\n      buildActionMask = 2147483647;\n      files = (\n") ;
  UpEnumerator__5B_String_5D_ enumerator_28708 (enumerator_28534.current (HERE).readProperty_mBuildPhaseRefList ()) ;
  while (enumerator_28708.hasCurrentObject ()) {
  str0.appendCString ("        ") ;
  str0.plusAssignOperation (enumerator_28708.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
    enumerator_28708.gotoNextObject () ;
  }
  str0.appendCString ("      );\n      runOnlyForDeploymentPostprocessing = 0;\n    };\n") ;
    enumerator_28534.gotoNextObject () ;
  }
  str0.appendCString ("\n\n  /*------------------------------------------------------------------ PBXTargetDependency */\n \n") ;
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_28945 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_28945.hasCurrentObject ()) {
  UpEnumerator__5B_StringString_5D_ enumerator_28983 (enumerator_28945.current (HERE).readProperty_mDependentTargets ()) ;
  while (enumerator_28983.hasCurrentObject ()) {
  str0.appendCString ("  ") ;
  str0.plusAssignOperation (enumerator_28983.current (HERE).readProperty_left (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = {\n") ;
  str0.appendCString ("    isa = PBXTargetDependency;\n") ;
  str0.appendCString ("    target = ") ;
  str0.plusAssignOperation (enumerator_28983.current (HERE).readProperty_right (), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_28983.gotoNextObject () ;
  }
    enumerator_28945.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ PBXVariantGroup */\n \n  /*------------------------------------------------------------------ XCBuildConfiguration */\n    ") ;
  str0.plusAssignOperation (constinArgument_default_5F_configuration_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCBuildConfiguration;\n      buildSettings = {\n        CLANG_CXX_LANGUAGE_STANDARD = \"c++17\";\n        SWIFT_APPROACHABLE_CONCURRENCY = YES;\n        SWIFT_DEFAULT_ACTOR_ISOLATION = MainActor;\n        SWIFT_OPTIMIZATION_LEVEL = \"-Onone\";\n        SWIFT_STRICT_CONCURRENCY = complete;\n        SWIFT_VERSION = 6.0;\n") ;
  UpEnumerator__5B_String_5D_ enumerator_29727 (constinArgument_default_5F_configuration_5F_setting_5F_list) ;
  while (enumerator_29727.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_29727.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_29727.gotoNextObject () ;
  }
  str0.appendCString ("    };\n    name = Default;\n  };\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_29845 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_29845.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_29845.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n") ;
  str0.appendCString ("      isa = XCBuildConfiguration;\n") ;
  str0.appendCString ("      buildSettings = {\n") ;
  str0.appendCString ("        ONLY_ACTIVE_ARCH = NO;\n") ;
  UpEnumerator__5B_String_5D_ enumerator_30052 (enumerator_29845.current (HERE).readProperty_mBuildConfigurationSettingList ()) ;
  while (enumerator_30052.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_30052.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_30052.gotoNextObject () ;
  }
  str0.appendCString ("      PRODUCT_NAME = ") ;
  str0.plusAssignOperation (enumerator_29845.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 806)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("    };\n") ;
  str0.appendCString ("    name = Default;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_29845.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_30278 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_30278.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_30278.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n") ;
  str0.appendCString ("      isa = XCBuildConfiguration;\n") ;
  str0.appendCString ("      buildSettings = {\n") ;
  UpEnumerator__5B_String_5D_ enumerator_30445 (enumerator_30278.current (HERE).readProperty_mBuildConfigurationSettingList ()) ;
  while (enumerator_30445.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_30445.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_30445.gotoNextObject () ;
  }
  str0.appendCString ("      INFOPLIST_FILE = \"Info.plist\";\n") ;
  str0.appendCString ("      PRODUCT_NAME = ") ;
  str0.plusAssignOperation (enumerator_30278.current (HERE).readProperty_mProductFileName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("XcodeProjectGeneration.galgas4", 819)), inCompiler COMMA_HERE) ;
  str0.appendCString (";\n") ;
  str0.appendCString ("      PRODUCT_BUNDLE_IDENTIFIER = \"") ;
  str0.plusAssignOperation (constinArgument_application_5F_bundle_5F_base, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\";\n") ;
  str0.appendCString ("      SWIFT_ACTIVE_COMPILATION_CONDITIONS = \"CONFIGURATION_IS_DEBUG $(inherited)\";\n") ;
  str0.appendCString ("      SWIFT_VERSION = 6.0;\n") ;
  str0.appendCString ("    };\n") ;
  str0.appendCString ("    name = Default;\n") ;
  str0.appendCString ("  };\n\n") ;
    enumerator_30278.gotoNextObject () ;
  }
  str0.appendCString ("  /*------------------------------------------------------------------ XCConfigurationList section */\n\n    ") ;
  str0.plusAssignOperation (constinArgument_project_5F_build_5F_default_5F_configuration_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Build configuration list for PBXProject */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (constinArgument_default_5F_configuration_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
  UpEnumerator__5B_XCodeToolTarget_5D_ enumerator_31349 (constinArgument_tool_5F_target_5F_list) ;
  while (enumerator_31349.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_31349.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (enumerator_31349.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
    enumerator_31349.gotoNextObject () ;
  }
  UpEnumerator__5B_XCodeAppTarget_5D_ enumerator_31667 (constinArgument_app_5F_target_5F_list) ;
  while (enumerator_31667.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_31667.current (HERE).readProperty_mBuildConfigurationListRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */ = {\n      isa = XCConfigurationList;\n      buildConfigurations = (\n        ") ;
  str0.plusAssignOperation (enumerator_31667.current (HERE).readProperty_mBuildConfigurationRef (), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Default */,\n      );\n      defaultConfigurationIsVisible = 0;\n      defaultConfigurationName = Default;\n    };\n\n") ;
    enumerator_31667.gotoNextObject () ;
  }
  str0.appendCString ("/*------------------------------------------------------------------ End */\n  };\n\n  rootObject = ") ;
  str0.plusAssignOperation (constinArgument_project_5F_ref, inCompiler COMMA_HERE) ;
  str0.appendCString (" /* Project object */;\n}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OutputActualParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputActualParameterAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mOutputActualParameterExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 107)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OutputActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_OutputActualParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                 const GGS_String constinArgument_inSelector,
                                                                 Compiler */* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GGS_Bool test_0 = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("actual-parameters.galgas4", 114)))) ;
  if (GalgasBool::boolTrue != test_0.boolEnum ()) {
    test_0 = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("actual-parameters.galgas4", 114)))) ;
  }
  result = test_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_OutputActualParameterAST temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_OutputActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & ioArgument_ioActualOutputArgumentList,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputActualParameterAST temp_0 = this ;
  const GGS_OutputActualParameterAST temp_1 = this ;
  const GGS_OutputActualParameterAST temp_2 = this ;
  ioArgument_ioActualOutputArgumentList.plusPlusAssignOperation (GGS_ActualOutputArgumentAST::init_21__21__21_ (temp_0.readProperty_mActualSelector (), temp_1.readProperty_mOutputActualParameterExpression (), temp_2.readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 123)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_OutputActualParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       const GGS_LocatedString constinArgument_inFormalSelector,
                                                                       const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                       const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                       GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("actual-parameters.galgas4", 144)))).operator_and (GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("actual-parameters.galgas4", 145)))) COMMA_SOURCE_FILE ("actual-parameters.galgas4", 144)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 147)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 149)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 148)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 149)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 146)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_OutputActualParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 152)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_7798 = GGS_String ("!").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 152)) ;
        const GGS_OutputActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_7798) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_7798, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 153)) ;
      }
    }
    GGS_SemanticExpressionForGeneration var_expression_8333 ;
    const GGS_OutputActualParameterAST temp_9 = this ;
    callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_9.readProperty_mOutputActualParameterExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inFormalArgumentType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_8333, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 155)) ;
    {
    const GGS_OutputActualParameterAST temp_10 = this ;
    routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inFormalArgumentType, var_expression_8333.readProperty_mResultType (), temp_10.readProperty_mEndOfExpressionLocation (), var_expression_8333, inCompiler  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 165)) ;
    }
    ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_OutputActualParameterForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_expression_8333, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 172)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputActualParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OutputInputActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_OutputInputActualParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                      const GGS_String constinArgument_inSelector,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 199)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputActualParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputInputActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 208)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputActualParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                            GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                            const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                            GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                            const GGS_LocatedString constinArgument_inFormalSelector,
                                                                            const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                            const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                            GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                            GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                            GGS_StringSet & ioArgument_ioExclusiveVariableSet,
                                                                            GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 225)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 227)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 229)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 228)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 229)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 226)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_OutputInputActualParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 231)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_11558 = GGS_String ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 231)) ;
        const GGS_OutputInputActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_11558) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_11558, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 232)) ;
      }
    }
  }
  GGS_UnifiedTypeMapEntry var_parameterType_11917 ;
  GGS_String var_variableCppName_11943 ;
  {
  const GGS_OutputInputActualParameterAST temp_9 = this ;
  GGS_String joker_11966 ; // Joker input parameter
  extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_9.readProperty_mOutputInputActualParameterName (), var_parameterType_11917, var_variableCppName_11943, joker_11966, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 235)) ;
  }
  GGS__5B_UnifiedTypeMapEntry_5D_ temp_10 = GGS__5B_UnifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 241)) ;
  temp_10.plusPlusAssignOperation (var_parameterType_11917  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 241)) ;
  GGS__5B_UnifiedTypeMapEntry_5D_ var_typeList_11983 = temp_10 ;
  const GGS_OutputInputActualParameterAST temp_11 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12054 (temp_11.readProperty_mStructAttributeList ()) ;
  while (enumerator_12054.hasCurrentObject ()) {
    GGS_PropertyMap var_propertyMap_12088 = extensionGetter_definition (var_parameterType_11917, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 243)).readProperty_propertyMap () ;
    GGS_AccessControl var_accessControl_12197 ;
    GGS_Bool var_isConstant_12225 ;
    var_propertyMap_12088.method_searchKey (enumerator_12054.current (HERE), var_accessControl_12197, var_isConstant_12225, var_parameterType_11917, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 244)) ;
    extensionMethod_checkSetAccess (var_accessControl_12197, constinArgument_inAnalysisContext.readProperty_selfAvailability (), enumerator_12054.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 250)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_isConstant_12225.boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_12054.current (HERE).readProperty_location (), GGS_String ("a constant property cannot be modified"), fixItArray13  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 252)) ;
      }
    }
    var_typeList_11983.plusPlusAssignOperation (var_parameterType_11917  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 254)) ;
    enumerator_12054.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_11917)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_OutputInputActualParameterAST temp_15 = this ;
      GenericArray <FixItDescription> fixItArray16 ;
      inCompiler->emitSemanticError (temp_15.readProperty_mOutputInputActualParameterName ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_11917, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 259)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 261)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 260)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 261)), fixItArray16  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 258)) ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_OutputInputActualParameterAST temp_18 = this ;
    test_17 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_18.readProperty_mOutputInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 264)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_OutputInputActualParameterAST temp_19 = this ;
      GenericArray <FixItDescription> fixItArray20 ;
      inCompiler->emitSemanticError (temp_19.readProperty_mOutputInputActualParameterName ().readProperty_location (), GGS_String ("this variable is already named as input or output/input effective parameter"), fixItArray20  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 265)) ;
    }
  }
  const GGS_OutputInputActualParameterAST temp_21 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_21.readProperty_mOutputInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 268)) ;
  const GGS_OutputInputActualParameterAST temp_22 = this ;
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_OutputInputActualParameterForGeneration::init_21__21__21__21_ (var_parameterType_11917, var_variableCppName_11943, temp_22.readProperty_mStructAttributeList (), var_typeList_11983, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 270)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputJokerParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputJokerParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputInputJokerParameterAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_expression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 291)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OutputInputJokerParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_OutputInputJokerParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                     const GGS_String constinArgument_inSelector,
                                                                     Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 298)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputJokerParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputJokerParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputJokerParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputInputJokerParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 307)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputJokerParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputJokerParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           const GGS_LocatedString constinArgument_inFormalSelector,
                                                                           const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                           const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                           GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                           GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 324)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputJokerParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 326)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 328)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 327)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 328)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 325)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_OutputInputJokerParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 330)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_16183 = GGS_String ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 330)) ;
        const GGS_OutputInputJokerParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_16183) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_16183, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 331)) ;
      }
    }
  }
  GGS_SemanticExpressionForGeneration var_expressionGeneration_16705 ;
  const GGS_OutputInputJokerParameterAST temp_9 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_9.readProperty_expression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inFormalArgumentType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionGeneration_16705, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 334)) ;
  {
  const GGS_OutputInputJokerParameterAST temp_10 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inFormalArgumentType, var_expressionGeneration_16705.readProperty_mResultType (), temp_10.readProperty_mActualSelector ().readProperty_location (), var_expressionGeneration_16705, inCompiler  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 344)) ;
  }
  const GGS_OutputInputJokerParameterAST temp_11 = this ;
  GGS_String var_cppVarName_17017 = GGS_String ("joker_").add_operation (temp_11.readProperty_mActualSelector ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 351)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 351)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 351)) ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, GGS_Bool (false), var_cppVarName_17017, var_expressionGeneration_16705, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 352)) ;
  GGS__5B_UnifiedTypeMapEntry_5D_ temp_12 = GGS__5B_UnifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 362)) ;
  temp_12.plusPlusAssignOperation (constinArgument_inFormalArgumentType  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 362)) ;
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_OutputInputActualParameterForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_17017, GGS__5B_LocatedString_5D_::init (HERE), temp_12, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 358)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputSelfParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputSelfParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OutputInputSelfParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_OutputInputSelfParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                    const GGS_String constinArgument_inSelector,
                                                                    Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 384)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputSelfParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputSelfParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputSelfParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OutputInputSelfParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support output/input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 393)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OutputInputSelfParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_OutputInputSelfParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                          GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                          const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                          GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                          const GGS_LocatedString constinArgument_inFormalSelector,
                                                                          const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                          const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                          GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                          GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                          GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                          GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("actual-parameters.galgas4", 410)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OutputInputSelfParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 412)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 414)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 413)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 414)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 411)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_OutputInputSelfParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 416)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_20126 = GGS_String ("!\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 416)) ;
        const GGS_OutputInputSelfParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_20126) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_20126, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 417)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_20358 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_20358 = wrapped_selfAvailable_20358.unwrappedValue () ;
    if (!wrapped_selfAvailable_20358.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_20358.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 421)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 421)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_OutputInputSelfParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mActualSelector ().readProperty_location (), GGS_String ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 422)) ;
        }
      }
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (unwrapped_selfAvailable_20358.readProperty_type ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_OutputInputSelfParameterAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_20358.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 427)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 429)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 428)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 429)), fixItArray15  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 426)) ;
        }
      }
      GGS__5B_UnifiedTypeMapEntry_5D_ temp_16 = GGS__5B_UnifiedTypeMapEntry_5D_::init (SOURCE_FILE ("actual-parameters.galgas4", 435)) ;
      temp_16.plusPlusAssignOperation (constinArgument_inFormalArgumentType  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 435)) ;
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_OutputInputActualParameterForGeneration::init_21__21__21__21_ (constinArgument_inFormalArgumentType, GGS_String ("ioObject"), GGS__5B_LocatedString_5D_::init (HERE), temp_16, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 431)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_OutputInputSelfParameterAST temp_17 = this ;
    GenericArray <FixItDescription> fixItArray18 ;
    inCompiler->emitSemanticError (temp_17.readProperty_mActualSelector ().readProperty_location (), GGS_String ("'self' not available in this context"), fixItArray18  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 438)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualExistingVariableParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualExistingVariableParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputActualExistingVariableParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputActualExistingVariableParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                                const GGS_String constinArgument_inSelector,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 462)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualExistingVariableParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualExistingVariableParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualExistingVariableParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualExistingVariableParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 471)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualExistingVariableParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualExistingVariableParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                      GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                      const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                      GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      const GGS_LocatedString constinArgument_inFormalSelector,
                                                                                      const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                      const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                      GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                      GGS_StringSet & ioArgument_ioExclusiveVariableSet,
                                                                                      GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 488)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualExistingVariableParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 490)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 491)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 489)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputActualExistingVariableParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 493)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_23707 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 493)) ;
        const GGS_InputActualExistingVariableParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_23707) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_23707, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 494)) ;
      }
    }
  }
  GGS_UnifiedTypeMapEntry var_parameterType_23998 ;
  GGS_String var_targetVariableCppName_24024 ;
  {
  const GGS_InputActualExistingVariableParameterAST temp_9 = this ;
  GGS_String joker_24053 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_9.readProperty_mInputActualParameterName (), var_parameterType_23998, var_targetVariableCppName_24024, joker_24053, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 496)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_23998)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_InputActualExistingVariableParameterAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_23998, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 505)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 506)), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 504)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    const GGS_InputActualExistingVariableParameterAST temp_14 = this ;
    test_13 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_14.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 509)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_InputActualExistingVariableParameterAST temp_15 = this ;
      GenericArray <FixItDescription> fixItArray16 ;
      inCompiler->emitSemanticError (temp_15.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("this variable is already named as input or output/input effective parameter"), fixItArray16  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 510)) ;
    }
  }
  const GGS_InputActualExistingVariableParameterAST temp_17 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_17.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 513)) ;
  GGS__5B_StringString_5D_ var_poisonedVarCppNameList_24764 = GGS__5B_StringString_5D_::init (HERE) ;
  const GGS_InputActualExistingVariableParameterAST temp_18 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_24834 (temp_18.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_24834.hasCurrentObject ()) {
    GGS_String var_targetVariableCppName_24945 ;
    GGS_String var_nameForCheckingFormalParameterUsing_24981 ;
    {
    GGS_UnifiedTypeMapEntry joker_24928 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_24834.current (HERE), joker_24928, var_targetVariableCppName_24945, var_nameForCheckingFormalParameterUsing_24981, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 517)) ;
    }
    var_poisonedVarCppNameList_24764.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_24945, var_nameForCheckingFormalParameterUsing_24981, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 523)) ;
    enumerator_24834.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputActualParameterForGeneration::init_21__21__21_ (var_parameterType_23998, var_targetVariableCppName_24024, var_poisonedVarCppNameList_24764, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 525)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfPropertyParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfPropertyParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputActualSelfPropertyParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputActualSelfPropertyParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                            const GGS_String constinArgument_inSelector,
                                                                            Compiler */* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 552)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualSelfPropertyParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfPropertyParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfPropertyParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualSelfPropertyParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 561)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfPropertyParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfPropertyParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                  GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                  GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  const GGS_LocatedString constinArgument_inFormalSelector,
                                                                                  const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                  const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                  GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                  GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                                  GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 579)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualSelfPropertyParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 581)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 582)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 580)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputActualSelfPropertyParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 584)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_27776 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 584)) ;
        const GGS_InputActualSelfPropertyParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_27776) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_27776, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 585)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_27987 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_27987 = wrapped_selfAvailable_27987.unwrappedValue () ;
    if (!wrapped_selfAvailable_27987.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_propertiesAreMutable (unwrapped_selfAvailable_27987.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 589)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 589)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_InputActualSelfPropertyParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_String ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 590)) ;
        }
      }
      GGS_PropertyMap var_propertyMap_28232 = extensionGetter_definition (unwrapped_selfAvailable_27987.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 592)).readProperty_propertyMap () ;
      GGS_UnifiedTypeMapEntry var_parameterType_28362 ;
      const GGS_InputActualSelfPropertyParameterAST temp_13 = this ;
      GGS_AccessControl joker_28352_2 ; // Joker input parameter
      GGS_Bool joker_28352_1 ; // Joker input parameter
      var_propertyMap_28232.method_searchKey (temp_13.readProperty_mInputActualSelfPropertyName (), joker_28352_2, joker_28352_1, var_parameterType_28362, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 593)) ;
      const GGS_InputActualSelfPropertyParameterAST temp_14 = this ;
      GGS_String var_targetVariableCppName_28387 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_String ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 594)).add_operation (temp_14.readProperty_mInputActualSelfPropertyName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 595)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 595)) ;
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_28362)).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_InputActualSelfPropertyParameterAST temp_16 = this ;
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (temp_16.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_28362, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 599)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 600)), fixItArray17  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 598)) ;
        }
      }
      GGS__5B_StringString_5D_ var_poisonedVarCppNameList_28955 = GGS__5B_StringString_5D_::init (HERE) ;
      const GGS_InputActualSelfPropertyParameterAST temp_18 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_29027 (temp_18.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_29027.hasCurrentObject ()) {
        GGS_String var_targetVariableCppName_29146 ;
        GGS_String var_nameForCheckingFormalParameterUsing_29184 ;
        {
        GGS_UnifiedTypeMapEntry joker_29127 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_29027.current (HERE), joker_29127, var_targetVariableCppName_29146, var_nameForCheckingFormalParameterUsing_29184, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 605)) ;
        }
        var_poisonedVarCppNameList_28955.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_29146, var_nameForCheckingFormalParameterUsing_29184, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 611)) ;
        enumerator_29027.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputActualParameterForGeneration::init_21__21__21_ (var_parameterType_28362, var_targetVariableCppName_28387, var_poisonedVarCppNameList_28955, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 613)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_InputActualSelfPropertyParameterAST temp_19 = this ;
    GenericArray <FixItDescription> fixItArray20 ;
    inCompiler->emitSemanticError (temp_19.readProperty_mInputActualSelfPropertyName ().readProperty_location (), GGS_String ("'self' not available in this context"), fixItArray20  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 619)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputActualSelfParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputActualSelfParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                    const GGS_String constinArgument_inSelector,
                                                                    Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 643)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualSelfParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualSelfParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 652)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualSelfParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualSelfParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                          GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                          const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                          GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                          const GGS_LocatedString constinArgument_inFormalSelector,
                                                                          const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                          const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                          GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                          GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                          GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                          GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 669)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualSelfParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 671)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 672)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 670)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputActualSelfParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 674)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_32064 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 674)) ;
        const GGS_InputActualSelfParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_32064) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_32064, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 675)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_32275 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_32275 = wrapped_selfAvailable_32275.unwrappedValue () ;
    if (!wrapped_selfAvailable_32275.isValuated ()) {
      test_9 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_9) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = extensionGetter_selfIsMutable (unwrapped_selfAvailable_32275.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 679)).operator_not (SOURCE_FILE ("actual-parameters.galgas4", 679)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_InputActualSelfParameterAST temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mSelfLocation (), GGS_String ("'self' not mutable in this context"), fixItArray12  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 680)) ;
        }
      }
      GGS_String var_targetVariableCppName_32498 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (unwrapped_selfAvailable_32275.readProperty_type ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_InputActualSelfParameterAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mSelfLocation (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (unwrapped_selfAvailable_32275.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 686)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 688)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 687)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 688)), fixItArray15  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 685)) ;
        }
      }
      GGS__5B_StringString_5D_ var_poisonedVarCppNameList_32958 = GGS__5B_StringString_5D_::init (HERE) ;
      const GGS_InputActualSelfParameterAST temp_16 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_33030 (temp_16.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_33030.hasCurrentObject ()) {
        GGS_String var_targetVariableCppName_33149 ;
        GGS_String var_nameForCheckingFormalParameterUsing_33187 ;
        {
        GGS_UnifiedTypeMapEntry joker_33130 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_33030.current (HERE), joker_33130, var_targetVariableCppName_33149, var_nameForCheckingFormalParameterUsing_33187, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 693)) ;
        }
        var_poisonedVarCppNameList_32958.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_33149, var_nameForCheckingFormalParameterUsing_33187, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 699)) ;
        enumerator_33030.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputActualParameterForGeneration::init_21__21__21_ (unwrapped_selfAvailable_32275.readProperty_type (), var_targetVariableCppName_32498, var_poisonedVarCppNameList_32958, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 701)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_InputActualSelfParameterAST temp_17 = this ;
    GenericArray <FixItDescription> fixItArray18 ;
    inCompiler->emitSemanticError (temp_17.readProperty_mSelfLocation (), GGS_String ("'self' not available in this context"), fixItArray18  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 707)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewVariableParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewVariableParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputActualNewVariableParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputActualNewVariableParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_String constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 732)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualNewVariableParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewVariableParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewVariableParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualNewVariableParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 741)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewVariableParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewVariableParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 const GGS_LocatedString constinArgument_inFormalSelector,
                                                                                 const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_StringSet & ioArgument_ioExclusiveVariableSet,
                                                                                 GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 759)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualNewVariableParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 761)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 763)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 762)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 763)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 760)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputActualNewVariableParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 765)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_36170 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 765)) ;
        const GGS_InputActualNewVariableParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_36170) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_36170, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 766)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_InputActualNewVariableParameterAST temp_10 = this ;
    test_9 = GGS_Bool (ComparisonKind::notEqual, temp_10.readProperty_mInputOptionalActualTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_InputActualNewVariableParameterAST temp_11 = this ;
      GGS_UnifiedTypeMapEntry var_parameterType_36468 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mInputOptionalActualTypeName (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 770)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_36468)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_InputActualNewVariableParameterAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_36468, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 773)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 775)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 774)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 775)), fixItArray14  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 772)) ;
        }
      }
    }
  }
  const GGS_InputActualNewVariableParameterAST temp_15 = this ;
  const GGS_InputActualNewVariableParameterAST temp_16 = this ;
  GGS_String var_targetVariableCppName_36932 = GGS_String ("var_").add_operation (temp_15.readProperty_mInputActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 779)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).add_operation (temp_16.readProperty_mInputActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 779)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 779)) ;
  {
  const GGS_InputActualNewVariableParameterAST temp_17 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_17.readProperty_mInputActualParameterName (), GGS_Bool (true), constinArgument_inFormalArgumentType, var_targetVariableCppName_36932, var_targetVariableCppName_36932, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 780)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableDeclarationForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_36932, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 788)) ;
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    const GGS_InputActualNewVariableParameterAST temp_19 = this ;
    test_18 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_19.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 793)).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
      const GGS_InputActualNewVariableParameterAST temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_20.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("this variable is already named as input or output/input effective parameter"), fixItArray21  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 794)) ;
    }
  }
  const GGS_InputActualNewVariableParameterAST temp_22 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_22.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 797)) ;
  GGS__5B_StringString_5D_ var_poisonedVarCppNameList_37860 = GGS__5B_StringString_5D_::init (HERE) ;
  const GGS_InputActualNewVariableParameterAST temp_23 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_37930 (temp_23.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_37930.hasCurrentObject ()) {
    GGS_String var_targetVariableCppName_38041 ;
    GGS_String var_nameForCheckingFormalParameterUsing_38077 ;
    {
    GGS_UnifiedTypeMapEntry joker_38024 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_37930.current (HERE), joker_38024, var_targetVariableCppName_38041, var_nameForCheckingFormalParameterUsing_38077, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 801)) ;
    }
    var_poisonedVarCppNameList_37860.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_38041, var_nameForCheckingFormalParameterUsing_38077, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 807)) ;
    enumerator_37930.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputActualParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_36932, var_poisonedVarCppNameList_37860, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 809)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewConstantParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewConstantParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputActualNewConstantParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputActualNewConstantParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_String constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 838)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualNewConstantParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewConstantParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewConstantParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputActualNewConstantParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 847)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputActualNewConstantParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputActualNewConstantParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 const GGS_LocatedString constinArgument_inFormalSelector,
                                                                                 const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_StringSet & ioArgument_ioExclusiveVariableSet,
                                                                                 GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 865)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputActualNewConstantParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 867)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 869)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 868)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 869)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 866)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputActualNewConstantParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 871)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_41024 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 871)) ;
        const GGS_InputActualNewConstantParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_41024) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_41024, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 872)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_InputActualNewConstantParameterAST temp_10 = this ;
    test_9 = GGS_Bool (ComparisonKind::notEqual, temp_10.readProperty_mInputOptionalActualTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_InputActualNewConstantParameterAST temp_11 = this ;
      GGS_UnifiedTypeMapEntry var_parameterType_41322 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mInputOptionalActualTypeName (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 876)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentType.objectCompare (var_parameterType_41322)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_InputActualNewConstantParameterAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("the parameter object has the '@").add_operation (extensionGetter_definition (var_parameterType_41322, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).add_operation (GGS_String ("', it should be the same as the corresponding formal argument: '@"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 879)).add_operation (extensionGetter_definition (constinArgument_inFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 880)), fixItArray14  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 878)) ;
        }
      }
    }
  }
  const GGS_InputActualNewConstantParameterAST temp_15 = this ;
  const GGS_InputActualNewConstantParameterAST temp_16 = this ;
  GGS_String var_targetVariableCppName_41778 = GGS_String ("var_").add_operation (temp_15.readProperty_mInputActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("actual-parameters.galgas4", 884)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).add_operation (temp_16.readProperty_mInputActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 884)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 884)) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_InputActualNewConstantParameterAST temp_18 = this ;
    test_17 = temp_18.readProperty_mMarkedAsUnused ().boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      {
      const GGS_InputActualNewConstantParameterAST temp_19 = this ;
      extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, temp_19.readProperty_mInputActualParameterName (), constinArgument_inFormalArgumentType, var_targetVariableCppName_41778, var_targetVariableCppName_41778, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 886)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_17) {
    {
    const GGS_InputActualNewConstantParameterAST temp_20 = this ;
    extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_20.readProperty_mInputActualParameterName (), constinArgument_inFormalArgumentType, var_targetVariableCppName_41778, var_targetVariableCppName_41778, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 893)) ;
    }
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_LocalVariableDeclarationForGeneration::init_21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_41778, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 901)) ;
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    const GGS_InputActualNewConstantParameterAST temp_22 = this ;
    test_21 = ioArgument_ioExclusiveVariableSet.getter_contains (temp_22.readProperty_mInputActualParameterName ().readProperty_string () COMMA_SOURCE_FILE ("actual-parameters.galgas4", 906)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
      const GGS_InputActualNewConstantParameterAST temp_23 = this ;
      GenericArray <FixItDescription> fixItArray24 ;
      inCompiler->emitSemanticError (temp_23.readProperty_mInputActualParameterName ().readProperty_location (), GGS_String ("this variable is already named as input or output/input effective parameter"), fixItArray24  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 907)) ;
    }
  }
  const GGS_InputActualNewConstantParameterAST temp_25 = this ;
  ioArgument_ioExclusiveVariableSet.plusPlusAssignOperation (temp_25.readProperty_mInputActualParameterName ().readProperty_string ()  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 910)) ;
  GGS__5B_StringString_5D_ var_poisonedVarCppNameList_42959 = GGS__5B_StringString_5D_::init (HERE) ;
  const GGS_InputActualNewConstantParameterAST temp_26 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_43029 (temp_26.readProperty_mPoisonedVarNameList ()) ;
  while (enumerator_43029.hasCurrentObject ()) {
    GGS_String var_targetVariableCppName_43140 ;
    GGS_String var_nameForCheckingFormalParameterUsing_43176 ;
    {
    GGS_UnifiedTypeMapEntry joker_43123 ; // Joker input parameter
    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_43029.current (HERE), joker_43123, var_targetVariableCppName_43140, var_nameForCheckingFormalParameterUsing_43176, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 914)) ;
    }
    var_poisonedVarCppNameList_42959.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_43140, var_nameForCheckingFormalParameterUsing_43176, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 920)) ;
    enumerator_43029.gotoNextObject () ;
  }
  ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputActualParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_targetVariableCppName_41778, var_poisonedVarCppNameList_42959, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 922)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputSingleJokerActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputSingleJokerActualParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputSingleJokerActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputSingleJokerActualParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                           const GGS_String constinArgument_inSelector,
                                                                           Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 948)))) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputSingleJokerActualParameterAST temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mActualSelector ().readProperty_string ().objectCompare (constinArgument_inSelector)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputSingleJokerActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputSingleJokerActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputSingleJokerActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mActualSelector ().readProperty_location (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 957)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputSingleJokerActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputSingleJokerActualParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                 GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 const GGS_LocatedString constinArgument_inFormalSelector,
                                                                                 const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                                 const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                                 GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                                 GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 974)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputSingleJokerActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 976)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 978)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 977)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 978)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 975)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_InputSingleJokerActualParameterAST temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (temp_4.readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalSelector.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_inFormalSelector.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 980)) ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String::makeEmptyString () ;
        }
        GGS_String var_s_46250 = GGS_String ("\?").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 980)) ;
        const GGS_InputSingleJokerActualParameterAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        appendFixItActions (fixItArray8, EnumFixItKind::fixItReplace, var_s_46250) ;
        inCompiler->emitSemanticError (temp_7.readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_46250, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)), fixItArray8  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 981)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      const GGS_InputSingleJokerActualParameterAST temp_9 = this ;
      GGS_String var_cppVarName_46460 = GGS_String ("joker_").add_operation (temp_9.readProperty_mActualSelector ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 983)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 983)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 983)) ;
      GGS__5B_StringString_5D_ var_poisonedVarCppNameList_46579 = GGS__5B_StringString_5D_::init (HERE) ;
      const GGS_InputSingleJokerActualParameterAST temp_10 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_46651 (temp_10.readProperty_mPoisonedVarNameList ()) ;
      while (enumerator_46651.hasCurrentObject ()) {
        GGS_String var_targetVariableCppName_46770 ;
        GGS_String var_nameForCheckingFormalParameterUsing_46808 ;
        {
        GGS_UnifiedTypeMapEntry joker_46751 ; // Joker input parameter
        extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, enumerator_46651.current (HERE), joker_46751, var_targetVariableCppName_46770, var_nameForCheckingFormalParameterUsing_46808, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 987)) ;
        }
        var_poisonedVarCppNameList_46579.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_targetVariableCppName_46770, var_nameForCheckingFormalParameterUsing_46808, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 993)) ;
        enumerator_46651.gotoNextObject () ;
      }
      ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputJokerParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_46460, var_poisonedVarCppNameList_46579, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 995)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputJokerActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InputJokerActualParameterAST::method_enterParameterInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @InputJokerActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_InputJokerActualParameterAST::getter_isCompatibleWith (const GGS_FormalArgumentPassingModeAST constinArgument_inFormalPassingMode,
                                                                     const GGS_String /* constinArgument__5F_inSelector */,
                                                                     Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (ComparisonKind::equal, constinArgument_inFormalPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 1022)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputJokerActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void cPtr_InputJokerActualParameterAST::method_enterInActualOutputParameterList (GGS__5B_ActualOutputArgumentAST_5D_ & /* ioArgument__5F_ioActualOutputArgumentList */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InputJokerActualParameterAST temp_0 = this ;
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (temp_0.readProperty_mQualifierLocation (), GGS_String ("a func does not support input parameter"), fixItArray1  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1028)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputJokerActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_InputJokerActualParameterAST::method_checkAgainstFormalArgument (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                           GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                           const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                           GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                           const GGS_LocatedString /* constinArgument__5F_inFormalSelector */,
                                                                           const GGS_UnifiedTypeMapEntry constinArgument_inFormalArgumentType,
                                                                           const GGS_FormalArgumentPassingModeAST constinArgument_inFormalArgumentPassingMode,
                                                                           GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                           GGS__5B_ActualParameterForGeneration_5D_ & ioArgument_ioActualParameterListForGeneration,
                                                                           GGS_StringSet & /* ioArgument__5F_ioExclusiveVariableSet */,
                                                                           GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inFormalArgumentPassingMode.objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("actual-parameters.galgas4", 1044)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputJokerActualParameterAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mQualifierLocation (), GGS_String ("the corresponding formal argument has the '").add_operation (extensionGetter_string (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)).add_operation (GGS_String ("' passing mode: this parameter should be passed with '"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1046)).add_operation (extensionGetter_correspondingEffectiveParameterString (constinArgument_inFormalArgumentPassingMode, inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1047)), fixItArray2  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1045)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_InputJokerActualParameterAST temp_3 = this ;
    const GGS_InputJokerActualParameterAST temp_4 = this ;
    GGS_String var_cppVarName_49708 = GGS_String ("joker_").add_operation (temp_3.readProperty_mQualifierLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).getter_string (SOURCE_FILE ("actual-parameters.galgas4", 1049)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)).add_operation (temp_4.readProperty_mJokerIndex ().getter_string (SOURCE_FILE ("actual-parameters.galgas4", 1049)), inCompiler COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1049)) ;
    ioArgument_ioActualParameterListForGeneration.plusPlusAssignOperation (GGS_InputJokerParameterForGeneration::init_21__21__21_ (constinArgument_inFormalArgumentType, var_cppVarName_49708, GGS__5B_StringString_5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("actual-parameters.galgas4", 1051)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine compileAllGuiComponentFromASTGalgas3??!
//--------------------------------------------------------------------------------------------------

void routine_compileAllGuiComponentFromASTGalgas_33__3F__3F__21_ (const GGS__5B_GalgasGUIComponentAST_5D_ constinArgument_inGuiComponentListAST,
                                                                  const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                  GGS_OptionComponentMapForGeneration & outArgument_outOptionComponentMapForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptionComponentMapForGeneration.drop () ; // Release 'out' argument
  outArgument_outOptionComponentMapForGeneration = GGS_OptionComponentMapForGeneration::init (HERE) ;
  UpEnumerator__5B_GalgasGUIComponentAST_5D_ enumerator_8914 (constinArgument_inGuiComponentListAST) ;
  while (enumerator_8914.hasCurrentObject ()) {
    {
    routine_guiComponentSemanticAnalysis_3F__3F__26_ (enumerator_8914.current (HERE), constinArgument_inSemanticContext, outArgument_outOptionComponentMapForGeneration, inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 252)) ;
    }
    enumerator_8914.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine guiComponentSemanticAnalysis??&
//--------------------------------------------------------------------------------------------------

void routine_guiComponentSemanticAnalysis_3F__3F__26_ (const GGS_GalgasGUIComponentAST constinArgument_inGUIComponentAST,
                                                       const GGS_SemanticContext constinArgument_inSemanticContext,
                                                       GGS_OptionComponentMapForGeneration & ioArgument_ioOptionComponentMapForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inGUIComponentAST.readProperty_mGUIComponentName ().readProperty_string ().objectCompare (GGS_String ("cocoa"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inGUIComponentAST.readProperty_mGUIComponentName ().readProperty_location (), GGS_String ("the gui name should be 'cocoa'"), fixItArray1  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 266)) ;
    }
  }
  GGS_GuiAnalysisContext var_context_9625 = GGS_GuiAnalysisContext::init (inCompiler COMMA_HERE) ;
  var_context_9625.mProperty_mProjectIndexingDescriptorList = constinArgument_inGUIComponentAST.readProperty_mProjectIndexingDescriptorList () ;
  GGS_Bool var_runOptionDefined_10037 = GGS_Bool (false) ;
  UpEnumerator__5B_GuiSimpleAttributeAST_5D_ enumerator_10095 (constinArgument_inGUIComponentAST.readProperty_mGlobalSimpleAttributeList ()) ;
  while (enumerator_10095.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, enumerator_10095.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("run"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_runOptionDefined_10037.boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (enumerator_10095.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("option already defined"), fixItArray4  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 281)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_Bool (ComparisonKind::equal, enumerator_10095.current (HERE).readProperty_mValue ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (enumerator_10095.current (HERE).readProperty_mValue ().readProperty_location (), GGS_String ("run option string should not be empty"), fixItArray6  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 283)) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            var_context_9625.mProperty_mBuildRunOption = enumerator_10095.current (HERE).readProperty_mValue ().readProperty_string () ;
            var_runOptionDefined_10037 = GGS_Bool (true) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_Bool (ComparisonKind::equal, enumerator_10095.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("nibAndMainClass"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          UpEnumerator__5B_String_5D_ enumerator_10595 (enumerator_10095.current (HERE).readProperty_mValue ().readProperty_string ().getter_componentsSeparatedByString (GGS_String (".") COMMA_SOURCE_FILE ("guiCompilation.galgas4", 289))) ;
          while (enumerator_10595.hasCurrentObject ()) {
            var_context_9625.mProperty_mNibAndClassList.plusPlusAssignOperation (enumerator_10595.current (HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 290)) ;
            enumerator_10595.gotoNextObject () ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticWarning (enumerator_10095.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_10095.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)).add_operation (GGS_String ("' key is invalid and has no effect"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)), fixItArray8  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 293)) ;
      }
    }
    enumerator_10095.gotoNextObject () ;
  }
  UpEnumerator__5B_WithLexiqueAST_5D_ enumerator_10851 (constinArgument_inGUIComponentAST.readProperty_mWithLexiqueList ()) ;
  GGS_U_33__32_ index_10809 (uint32_t (0)) ;
  while (enumerator_10851.hasCurrentObject ()) {
    GGS_TerminalMap var_terminalMap_11037 ;
    GGS__5B_IndexingAST_5D_ joker_11056_3 ; // Joker input parameter
    GGS__5B_TerminalDeclarationAST_5D_ joker_11056_2 ; // Joker input parameter
    GGS__5B_LexicalAttributeAST_5D_ joker_11056_1 ; // Joker input parameter
    GGS__5B_LexicalListDeclarationAST_5D_ joker_11067 ; // Joker input parameter
    constinArgument_inSemanticContext.readProperty_mLexiqueComponentMapForSemanticAnalysis ().method_searchKey (enumerator_10851.current (HERE).readProperty_mLexiqueFileName (), var_terminalMap_11037, joker_11056_3, joker_11056_2, joker_11056_1, joker_11067, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 299)) ;
    GGS_StringSet var_terminalSymbolSet_11118 = var_terminalMap_11037.getter_keySet (inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 306)) ;
    UpEnumerator__5B_GuiLabelAST_5D_ enumerator_11213 (enumerator_10851.current (HERE).readProperty_mLabels ()) ;
    while (enumerator_11213.hasCurrentObject ()) {
      UpEnumerator__5B_TerminalLabelAST_5D_ enumerator_11254 (enumerator_11213.current (HERE).readProperty_mTerminalList ()) ;
      while (enumerator_11254.hasCurrentObject ()) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = var_terminalSymbolSet_11118.getter_contains (enumerator_11254.current (HERE).readProperty_mTerminal ().readProperty_string () COMMA_SOURCE_FILE ("guiCompilation.galgas4", 310)).operator_not (SOURCE_FILE ("guiCompilation.galgas4", 310)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GenericArray <FixItDescription> fixItArray10 ;
            inCompiler->emitSemanticError (enumerator_11254.current (HERE).readProperty_mTerminal ().readProperty_location (), GGS_String ("the '$").add_operation (enumerator_11254.current (HERE).readProperty_mTerminal ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 311)).add_operation (GGS_String ("$' terminal symbol is not declared by the '"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 312)).add_operation (enumerator_10851.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 313)).add_operation (GGS_String ("' lexique"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 314)), fixItArray10  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 311)) ;
          }
        }
        enumerator_11254.gotoNextObject () ;
      }
      enumerator_11213.gotoNextObject () ;
    }
    GGS__5B_TextMacroAST_5D_ var_textMacroList_11638 = GGS__5B_TextMacroAST_5D_::init (HERE) ;
    UpEnumerator__5B_GuiCompoundAttributeAST_5D_ enumerator_11721 (enumerator_10851.current (HERE).readProperty_mCompoundAttributes ()) ;
    while (enumerator_11721.hasCurrentObject ()) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::notEqual, enumerator_11721.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("textMacro"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (enumerator_11721.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("for a compound attribute, only the 'textMacro' key is valid"), fixItArray12  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 324)) ;
        }
      }
      if (GalgasBool::boolFalse == test_11) {
        var_textMacroList_11638.plusPlusAssignOperation (GGS_TextMacroAST::init_21__21_ (enumerator_11721.current (HERE).readProperty_mAttributeName ().readProperty_string (), enumerator_11721.current (HERE).readProperty_mValue ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 326)) ;
      }
      enumerator_11721.gotoNextObject () ;
    }
    GGS_Bool var_hasAssociatedExtension_12068 = GGS_Bool (false) ;
    GGS_Bool var_hasTabViewTitle_12114 = GGS_Bool (false) ;
    GGS_Bool var_hasBlockComment_12153 = GGS_Bool (false) ;
    GGS_String var_tabViewTitle_12192 = GGS_String::makeEmptyString () ;
    GGS_String var_blockComment_12227 = GGS_String::makeEmptyString () ;
    UpEnumerator__5B_GuiSimpleAttributeAST_5D_ enumerator_12293 (enumerator_10851.current (HERE).readProperty_mSimpleAttributes ()) ;
    while (enumerator_12293.hasCurrentObject ()) {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_Bool (ComparisonKind::equal, enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("fileExtension"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          {
          var_context_9625.mProperty_mExtensionMap.setter_insertKey (enumerator_12293.current (HERE).readProperty_mValue (), enumerator_10851.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), index_10809, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 337)) ;
          }
          var_hasAssociatedExtension_12068 = GGS_Bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_13) {
        GalgasBool test_14 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_14) {
          test_14 = GGS_Bool (ComparisonKind::equal, enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("title"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_14) {
            GalgasBool test_15 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_15) {
              test_15 = var_hasTabViewTitle_12114.boolEnum () ;
              if (GalgasBool::boolTrue == test_15) {
                GenericArray <FixItDescription> fixItArray16 ;
                inCompiler->emitSemanticError (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)).add_operation (GGS_String ("' key should be defined once"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)), fixItArray16  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 341)) ;
              }
            }
            var_hasTabViewTitle_12114 = GGS_Bool (true) ;
            var_tabViewTitle_12192 = enumerator_12293.current (HERE).readProperty_mValue ().readProperty_string () ;
          }
        }
        if (GalgasBool::boolFalse == test_14) {
          GalgasBool test_17 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_17) {
            test_17 = GGS_Bool (ComparisonKind::equal, enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string ().objectCompare (GGS_String ("blockComment"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              GalgasBool test_18 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_18) {
                test_18 = var_hasBlockComment_12153.boolEnum () ;
                if (GalgasBool::boolTrue == test_18) {
                  GenericArray <FixItDescription> fixItArray19 ;
                  inCompiler->emitSemanticError (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)).add_operation (GGS_String ("' key should be defined once"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)), fixItArray19  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 347)) ;
                }
              }
              var_hasBlockComment_12153 = GGS_Bool (true) ;
              var_blockComment_12227 = enumerator_12293.current (HERE).readProperty_mValue ().readProperty_string () ;
            }
          }
          if (GalgasBool::boolFalse == test_17) {
            GenericArray <FixItDescription> fixItArray20 ;
            inCompiler->emitSemanticError (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_12293.current (HERE).readProperty_mKey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)).add_operation (GGS_String ("' key is not valid (valid keys: 'blockComment,', 'fileExtension', 'title')"), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)), fixItArray20  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 352)) ;
          }
        }
      }
      enumerator_12293.gotoNextObject () ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_hasAssociatedExtension_12068.operator_not (SOURCE_FILE ("guiCompilation.galgas4", 356)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_10851.current (HERE).readProperty_mLexiqueFileName ().readProperty_location (), GGS_String ("one or more file extensions should be associated with a lexique (fileExtension : \"...\")"), fixItArray22  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 357)) ;
      }
    }
    GalgasBool test_23 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_23) {
      test_23 = var_hasTabViewTitle_12114.operator_not (SOURCE_FILE ("guiCompilation.galgas4", 360)).boolEnum () ;
      if (GalgasBool::boolTrue == test_23) {
        GenericArray <FixItDescription> fixItArray24 ;
        inCompiler->emitSemanticError (enumerator_10851.current (HERE).readProperty_mLexiqueFileName ().readProperty_location (), GGS_String ("the 'title' key should be defined once (it is not defined)"), fixItArray24  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 361)) ;
      }
    }
    var_context_9625.mProperty_mWithLexiqueList.plusPlusAssignOperation (GGS_ImportedLexiqueAST::init_21__21__21__21__21__21_ (enumerator_10851.current (HERE).readProperty_mLexiqueFileName ().readProperty_string (), index_10809, var_blockComment_12227, var_tabViewTitle_12192, var_textMacroList_11638, enumerator_10851.current (HERE).readProperty_mLabels (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 364)) ;
    enumerator_10851.gotoNextObject () ;
    index_10809.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 297)) ;
  }
  {
  ioArgument_ioOptionComponentMapForGeneration.setter_insertKey (constinArgument_inGUIComponentAST.readProperty_mGUIComponentName (), var_context_9625, inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 374)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateAllGuiComponentsGalgas3??&swift
//--------------------------------------------------------------------------------------------------

void routine_generateAllGuiComponentsGalgas_33__3F__3F__26_swift (const GGS_OptionComponentMapForGeneration constinArgument_inOptionComponentMapForGeneration,
                                                                  const GGS_String constinArgument_inOutputDirectory,
                                                                  GGS__5B_String_5D_ & ioArgument_ioSwiftAllProductFileList,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_OptionComponentMapForGeneration enumerator_14431 (constinArgument_inOptionComponentMapForGeneration) ;
  while (enumerator_14431.hasCurrentObject ()) {
    GGS_String var_swiftuiFileName_14476 = GGS_String ("SettingsView.swift") ;
    ioArgument_ioSwiftAllProductFileList.plusPlusAssignOperation (var_swiftuiFileName_14476  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 386)) ;
    GGS_String var_swiftui_5F_string_14573 = function_swiftui_5F_gui_5F_implementation (enumerator_14431.current (HERE).readProperty_mGuiComponentContext (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 387)) ;
    {
    GGS_String::class_method_generateFileWithPattern (constinArgument_inOutputDirectory, var_swiftuiFileName_14476, GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), var_swiftui_5F_string_14573, GGS_String ("\n\n"), GGS_String ("\n\n"), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 390)) ;
    }
    enumerator_14431.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function swiftui_gui_implementation
//--------------------------------------------------------------------------------------------------

GGS_String function_swiftui_5F_gui_5F_implementation (const GGS_GuiAnalysisContext & constinArgument_gui_5F_context,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("\nimport SwiftUI\nimport UniformTypeIdentifiers\n\n//--------------------------------------------------------------------------------------------------\n\nextension UTType {\n") ;
  UpEnumerator_ExtensionMap enumerator_15381 (constinArgument_gui_5F_context.readProperty_mExtensionMap ()) ;
  while (enumerator_15381.hasCurrentObject ()) {
  str0.appendCString ("  nonisolated static let ") ;
  str0.plusAssignOperation (enumerator_15381.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = UTType (exportedAs: Bundle.main.bundleIdentifier! + \".") ;
  str0.plusAssignOperation (enumerator_15381.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 416)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n") ;
    enumerator_15381.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nextension ProjectDocument {\n  static let readableContentTypes : [UTType] = [") ;
  UpEnumerator_ExtensionMap enumerator_15779 (constinArgument_gui_5F_context.readProperty_mExtensionMap ()) ;
  while (enumerator_15779.hasCurrentObject ()) {
  str0.appendCString (".") ;
  str0.plusAssignOperation (enumerator_15779.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 425)), inCompiler COMMA_HERE) ;
    enumerator_15779.gotoNextObject () ;
    if (enumerator_15779.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
  }
  str0.appendCString ("]\n}\n\n//--------------------------------------------------------------------------------------------------\n//    Project file extensions\n//--------------------------------------------------------------------------------------------------\n\nlet projectFileExtensions = Set ([") ;
  UpEnumerator_ExtensionMap enumerator_16171 (constinArgument_gui_5F_context.readProperty_mExtensionMap ()) ;
  while (enumerator_16171.hasCurrentObject ()) {
  str0.plusAssignOperation (enumerator_16171.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 437)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("guiCompilation.galgas4", 437)), inCompiler COMMA_HERE) ;
    enumerator_16171.gotoNextObject () ;
    if (enumerator_16171.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
  }
  str0.appendCString ("])\n\n//--------------------------------------------------------------------------------------------------\n//   Scanner for a given extension\n//--------------------------------------------------------------------------------------------------\n\n@MainActor func scannerFor (extension inExtension : String) -> AbstractScanner? {\n  var result : AbstractScanner? = nil\n  let fileExtension = inExtension.lowercased ()\n") ;
  UpEnumerator_ExtensionMap enumerator_16733 (constinArgument_gui_5F_context.readProperty_mExtensionMap ()) ;
  const bool bool_1 = true ;
  if (enumerator_16733.hasCurrentObject () && bool_1) {
  str0.appendCString ("  if") ;
    while (enumerator_16733.hasCurrentObject () && bool_1) {
    str0.appendCString (" fileExtension == ") ;
    str0.plusAssignOperation (enumerator_16733.current_lkey (HERE).readProperty_string ().getter_lowercased (SOURCE_FILE ("guiCompilation.galgas4", 451)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("guiCompilation.galgas4", 451)), inCompiler COMMA_HERE) ;
    str0.appendCString (" {\n") ;
    str0.appendCString ("    result = ScannerFor_") ;
    str0.plusAssignOperation (enumerator_16733.current_mLexiqueName (HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()\n") ;
      enumerator_16733.gotoNextObject () ;
      if (enumerator_16733.hasCurrentObject () && bool_1) {
      str0.appendCString ("  }else if") ;
      }
    }
  str0.appendCString ("  }\n") ;
  }
  str0.appendCString ("  return result\n}\n\n//--------------------------------------------------------------------------------------------------\n// Setting View\n//--------------------------------------------------------------------------------------------------\n\nstruct SettingsView : View {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  enum SidebarItem {\n    case commandLineOptions\n    case editorSettings\n    case allocationDebugView\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @State private var mSelection : SidebarItem = .commandLineOptions\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @ViewBuilder var body : some View {\n    NavigationSplitView {\n      List(selection: self.$mSelection) {\n        Text (\"Options\").tag (SidebarItem.commandLineOptions)\n        Text (\"Editor Settings\").tag (SidebarItem.editorSettings)\n        Text (\"Allocation Debug\").tag (SidebarItem.allocationDebugView)\n      }\n      .toolbar (removing: .sidebarToggle)\n    } detail: {\n      switch self.mSelection {\n        case .commandLineOptions : OptionView ()\n        case .editorSettings : EditorSettingView ()\n        case .allocationDebugView : AllocationDebugView ()\n      }\n    }\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n\n") ;
  UpEnumerator__5B_ImportedLexiqueAST_5D_ enumerator_18454 (constinArgument_gui_5F_context.readProperty_mWithLexiqueList ()) ;
  while (enumerator_18454.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//   Popup list data for '") ;
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' lexique\n//--------------------------------------------------------------------------------------------------\n\nlet gPopUpData_") ;
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : [[UInt16]] = [\n") ;
  UpEnumerator__5B_GuiLabelAST_5D_ enumerator_18837 (enumerator_18454.current (HERE).readProperty_mLabels ()) ;
  while (enumerator_18837.hasCurrentObject ()) {
  str0.appendCString ("  [") ;
  str0.plusAssignOperation (enumerator_18837.current (HERE).readProperty_mLeadingCharacterStrippedCount ().getter_string (SOURCE_FILE ("guiCompilation.galgas4", 508)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // Leading character count to strip\n") ;
  UpEnumerator__5B_TerminalLabelAST_5D_ enumerator_18970 (enumerator_18837.current (HERE).readProperty_mTerminalList ()) ;
  while (enumerator_18970.hasCurrentObject ()) {
  str0.appendCString ("    ") ;
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_18970.current (HERE).readProperty_mTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("guiCompilation.galgas4", 510)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
  str0.plusAssignOperation (enumerator_18970.current (HERE).readProperty_mDisplayFlags ().getter_string (SOURCE_FILE ("guiCompilation.galgas4", 510)), inCompiler COMMA_HERE) ;
    enumerator_18970.gotoNextObject () ;
    if (enumerator_18970.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n  ]") ;
    enumerator_18837.gotoNextObject () ;
    if (enumerator_18837.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n]\n\n//--------------------------------------------------------------------------------------------------\n//   Block Comment for '") ;
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' lexique\n//--------------------------------------------------------------------------------------------------\n\nlet gLineComment_") ;
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mLexiqueClassName (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : String? = ") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_18454.current (HERE).readProperty_mBlockComment ().getter_count (SOURCE_FILE ("guiCompilation.galgas4", 523)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("nil") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.plusAssignOperation (enumerator_18454.current (HERE).readProperty_mBlockComment ().getter_utf_38_Representation (SOURCE_FILE ("guiCompilation.galgas4", 523)), inCompiler COMMA_HERE) ;
  }
  str0.appendCString ("\n\n") ;
    enumerator_18454.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @NonterminalCallInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalCallInstruction::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & /* ioArgument__5F_ioActuallyUsedTerminalSymbolMap */,
                                                                                     const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                     GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_nonTerminalSymbolIndex_3528 ;
  const GGS_NonterminalCallInstruction temp_0 = this ;
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis joker_3552 ; // Joker input parameter
  constinArgument_inNonTerminalSymbolMap.method_searchKey (temp_0.readProperty_mNonterminalName (), var_nonTerminalSymbolIndex_3528, joker_3552, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 64)) ;
  const GGS_NonterminalCallInstruction temp_1 = this ;
  const GGS_NonterminalCallInstruction temp_2 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_NonTerminalInstructionForGrammarAnalysis::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mNonterminalName (), var_nonTerminalSymbolIndex_3528, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 65)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @NonterminalCallInstruction.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalCallInstruction::method_analyzeSyntaxInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                       const GGS_TerminalMap /* constinArgument__5F_inTerminalMap */,
                                                                       const GGS_String /* constinArgument__5F_inLexiqueName */,
                                                                       const GGS_NonterminalMap constinArgument_inNonterminalMap,
                                                                       const GGS_String /* constinArgument__5F_inComponentName */,
                                                                       const GGS_StringSet /* constinArgument__5F_inIndexNameSet */,
                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalLabelMap var_labelMap_4989 ;
  const GGS_NonterminalCallInstruction temp_0 = this ;
  constinArgument_inNonterminalMap.method_searchKey (temp_0.readProperty_mNonterminalName (), var_labelMap_4989, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 87)) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_signature_5007 ;
  GGS__5B_FormalParameterForGeneration_5D_ joker_5089 ; // Joker input parameter
  GGS_Location joker_5105 ; // Joker input parameter
  var_labelMap_4989.method_searchKey (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-non-terminal.galgas4", 89)), joker_5089, var_signature_5007, joker_5105, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 89)) ;
  GGS__5B_ActualParameterForGeneration_5D_ var_actualParameterListForGeneration_5553 ;
  const GGS_NonterminalCallInstruction temp_1 = this ;
  const GGS_NonterminalCallInstruction temp_2 = this ;
  const GGS_NonterminalCallInstruction temp_3 = this ;
  extensionMethod_analyzeRoutineArguments (temp_1.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_2.readProperty_mNonterminalName (), GGS_String ("'<").add_operation (temp_3.readProperty_mNonterminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 97)).add_operation (GGS_String (">' nonterminal declaration"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 97)), var_signature_5007, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_5553, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 91)) ;
  const GGS_NonterminalCallInstruction temp_4 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_4.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 104)) ;
  const GGS_NonterminalCallInstruction temp_5 = this ;
  const GGS_NonterminalCallInstruction temp_6 = this ;
  const GGS_NonterminalCallInstruction temp_7 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_NonterminalInstructionForGeneration::init_21__21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mNonterminalName ().readProperty_string (), GGS_String::makeEmptyString (), var_actualParameterListForGeneration_5553, temp_7.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 111)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @NonterminalInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalInstructionForGeneration::method_appendSyntaxSignature (const GGS_String constinArgument_inPosfix,
                                                                             GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_NonterminalInstructionForGeneration temp_0 = this ;
  const GGS_NonterminalInstructionForGeneration temp_1 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_NonterminalInstructionForGeneration::init_21__21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mNonterminalName (), constinArgument_inPosfix, GGS__5B_ActualParameterForGeneration_5D_::init (HERE), GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 143)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @NonterminalInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_NonterminalInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_SemanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_NonterminalInstructionForGeneration var_si_7860 (dynamic_cast <const cPtr_NonterminalInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_7860.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_NonterminalInstructionForGeneration temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mNonterminalName ().objectCompare (var_si_7860.readProperty_mNonterminalName ())) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = result.operator_not (SOURCE_FILE ("instruction-non-terminal.galgas4", 161)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_NonterminalInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_7860.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is the '<").add_operation (temp_3.readProperty_mNonterminalName (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 163)).add_operation (GGS_String (">' nonterminal invocation"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 163)), fixItArray4  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 162)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_SyntaxInstructionForGeneration var_si_8201 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_8201.ptr ()) {
        test_5 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_5) {
        const GGS_NonterminalInstructionForGeneration temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_si_8201.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is the '<").add_operation (temp_6.readProperty_mNonterminalName (), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 167)).add_operation (GGS_String (">' nonterminal invocation"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 167)), fixItArray7  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 166)) ;
        result = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      const GGS_NonterminalInstructionForGeneration temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_String ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 170)) ;
      result = GGS_Bool (false) ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = result.operator_not (SOURCE_FILE ("instruction-non-terminal.galgas4", 173)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_NonterminalInstructionForGeneration temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_String ("reference syntax instruction is here"), fixItArray12  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 174)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @NonterminalInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                           GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                           GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                           const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                           GGS_String & ioArgument_ioGeneratedCode,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_parameterCppNameList_9269 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_jokerParametersToReleaseList_9310 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_inputVariableList_9359 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_NonterminalInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_ActualParameterForGeneration_5D_ enumerator_9415 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_9415.hasCurrentObject ()) {
    GGS_String var_parameterCppName_9680 ;
    callExtensionMethod_generateActualParameter ((cPtr_ActualParameterForGeneration *) enumerator_9415.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_9310, var_inputVariableList_9359, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_9680, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 193)) ;
    var_parameterCppNameList_9269.plusPlusAssignOperation (var_parameterCppName_9680  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 202)) ;
    enumerator_9415.gotoNextObject () ;
  }
  const GGS_NonterminalInstructionForGeneration temp_1 = this ;
  GGS_String var_sdtResultVarName_9786 = GGS_String ("syntaxDirectedTranslationResult_").add_operation (temp_1.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 205)).getter_string (SOURCE_FILE ("instruction-non-terminal.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 205)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("String ").add_operation (var_sdtResultVarName_9786, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 207)) ;
    }
  }
  const GGS_NonterminalInstructionForGeneration temp_3 = this ;
  const GGS_NonterminalInstructionForGeneration temp_4 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("nt_").add_operation (temp_3.readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (temp_4.readProperty_mLabelName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 209)) ;
  UpEnumerator__5B_String_5D_ enumerator_10153 (var_parameterCppNameList_9269) ;
  while (enumerator_10153.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_10153.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 211)) ;
    enumerator_10153.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioGeneratedCode.plusAssignOperation(var_sdtResultVarName_9786.add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 214)) ;
    }
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 216)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 217)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 217)) ;
  const GGS_NonterminalInstructionForGeneration temp_6 = this ;
  callExtensionMethod_generateCode ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_6.readProperty_mGrammarInstructionSyntaxDirectedTranslationResult ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, var_sdtResultVarName_9786, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 218)) ;
  UpEnumerator__5B_String_5D_ enumerator_10683 (var_jokerParametersToReleaseList_9310) ;
  while (enumerator_10683.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_10683.current (HERE).add_operation (GGS_String (".drop () ; // Release temporary input variables (joker in source)\n"), inCompiler COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 226)), inCompiler  COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 226)) ;
    enumerator_10683.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TerminalCheckInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionAST::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                                      const GGS_NonTerminalSymbolMapForGrammarAnalysis /* constinArgument__5F_inNonTerminalSymbolMap */,
                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                      GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_terminalSymbolIndex_4808 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_TerminalCheckInstructionAST temp_1 = this ;
    const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element var_entry_4845 = ioArgument_ioActuallyUsedTerminalSymbolMap.readSubscript__3F_ (temp_1.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioActuallyUsedTerminalSymbolMap.readSubscript__3F_ (temp_1.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      var_terminalSymbolIndex_4808 = var_entry_4845.readProperty_mTerminalIndex () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_terminalSymbolIndex_4808 = ioArgument_ioActuallyUsedTerminalSymbolMap.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 100)) ;
    {
    const GGS_TerminalCheckInstructionAST temp_2 = this ;
    ioArgument_ioActuallyUsedTerminalSymbolMap.setter_insertKey (temp_2.readProperty_mTerminalName (), var_terminalSymbolIndex_4808, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 101)) ;
    }
  }
  const GGS_TerminalCheckInstructionAST temp_3 = this ;
  const GGS_TerminalCheckInstructionAST temp_4 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_TerminalInstructionForGrammarAnalysis::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mTerminalName (), var_terminalSymbolIndex_4808, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 103)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TerminalCheckInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionAST::method_analyzeSyntaxInstruction (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                        const GGS_TerminalMap constinArgument_inTerminalMap,
                                                                        const GGS_String constinArgument_inLexiqueName,
                                                                        const GGS_NonterminalMap /* constinArgument__5F_inNonterminalMap */,
                                                                        const GGS_String /* constinArgument__5F_inComponentName */,
                                                                        const GGS_StringSet constinArgument_inIndexNameSet,
                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalSentValue_5D_ var_sentAttributeList_6116 ;
  const GGS_TerminalCheckInstructionAST temp_0 = this ;
  constinArgument_inTerminalMap.method_searchKey (temp_0.readProperty_mTerminalName (), var_sentAttributeList_6116, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 126)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_TerminalCheckInstructionAST temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 128)).objectCompare (var_sentAttributeList_6116.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 128)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_TerminalCheckInstructionAST temp_3 = this ;
      const GGS_TerminalCheckInstructionAST temp_4 = this ;
      GGS_String temp_5 ;
      const GalgasBool test_6 = GGS_Bool (ComparisonKind::greaterThan, var_sentAttributeList_6116.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 131)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        temp_5 = GGS_String ("s") ;
      }else if (GalgasBool::boolFalse == test_6) {
        temp_5 = GGS_String::makeEmptyString () ;
      }
      const GGS_TerminalCheckInstructionAST temp_7 = this ;
      const GGS_TerminalCheckInstructionAST temp_8 = this ;
      GGS_String temp_9 ;
      const GalgasBool test_10 = GGS_Bool (ComparisonKind::greaterThan, temp_8.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 134)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        temp_9 = GGS_String ("s") ;
      }else if (GalgasBool::boolFalse == test_10) {
        temp_9 = GGS_String::makeEmptyString () ;
      }
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mTerminalName ().readProperty_location (), GGS_String ("naming the '$").add_operation (temp_4.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (GGS_String ("$' terminal requires "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (var_sentAttributeList_6116.getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 130)).getter_string (SOURCE_FILE ("instruction-terminal.galgas4", 130)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (GGS_String (" input parameter"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 130)).add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 131)).add_operation (GGS_String (", but this instruction names "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 131)).add_operation (temp_7.readProperty_mActualInputParameterList ().getter_count (SOURCE_FILE ("instruction-terminal.galgas4", 133)).getter_string (SOURCE_FILE ("instruction-terminal.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 132)).add_operation (GGS_String (" input parameter"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 133)).add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 133)), fixItArray11  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 129)) ;
    }
  }
  GGS__5B_TerminalCheckAssignement_5D_ var_terminalCheckAssignementList_6652 = GGS__5B_TerminalCheckAssignement_5D_::init (HERE) ;
  const GGS_TerminalCheckInstructionAST temp_12 = this ;
  UpEnumerator__5B_ActualInputParameterAST_5D_ enumerator_6736 (temp_12.readProperty_mActualInputParameterList ()) ;
  UpEnumerator__5B_LexicalSentValue_5D_ enumerator_6773 (var_sentAttributeList_6116) ;
  while (enumerator_6736.hasCurrentObject () && enumerator_6773.hasCurrentObject ()) {
    callExtensionMethod_analyzeInputParameter ((cPtr_AbstractInputParameter *) enumerator_6736.current (HERE).readProperty_mInputParameter ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, enumerator_6773.current (HERE).readProperty_mLexicalType (), enumerator_6773.current (HERE).readProperty_mLexicalAttributeName (), var_terminalCheckAssignementList_6652, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 140)) ;
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_Bool (ComparisonKind::notEqual, enumerator_6773.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string ().objectCompare (enumerator_6736.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        GGS_String temp_14 ;
        const GalgasBool test_15 = GGS_Bool (ComparisonKind::notEqual, enumerator_6773.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          temp_14 = GGS_String (":") ;
        }else if (GalgasBool::boolFalse == test_15) {
          temp_14 = GGS_String::makeEmptyString () ;
        }
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_6736.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the actual selector should be '\?").add_operation (enumerator_6773.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)).add_operation (temp_14, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)), fixItArray16  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 149)) ;
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticWarning (enumerator_6773.current (HERE).readProperty_mLexicalFormalSelector ().readProperty_location (), GGS_String ("the formal selector is declared here"), fixItArray17  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 150)) ;
      }
    }
    enumerator_6736.gotoNextObject () ;
    enumerator_6773.gotoNextObject () ;
  }
  const GGS_TerminalCheckInstructionAST temp_18 = this ;
  UpEnumerator__5B_LStringLString_5D_ enumerator_7440 (temp_18.readProperty_mIndexingKeyList ()) ;
  while (enumerator_7440.hasCurrentObject ()) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = constinArgument_inIndexNameSet.getter_contains (enumerator_7440.current (HERE).readProperty_mValue_30_ ().readProperty_string () COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 155)).operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 155)).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GenericArray <FixItDescription> fixItArray20 ;
        appendFixItActions (fixItArray20, EnumFixItKind::fixItReplace, constinArgument_inIndexNameSet) ;
        inCompiler->emitSemanticError (enumerator_7440.current (HERE).readProperty_mValue_30_ ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_7440.current (HERE).readProperty_mValue_30_ ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)).add_operation (GGS_String ("' indexing name is not declared by the lexique"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)), fixItArray20  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 156)) ;
      }
    }
    enumerator_7440.gotoNextObject () ;
  }
  const GGS_TerminalCheckInstructionAST temp_21 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_21.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 160)) ;
  const GGS_TerminalCheckInstructionAST temp_22 = this ;
  callExtensionMethod_analyzeSDT ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_22.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken ().ptr (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 166)) ;
  const GGS_TerminalCheckInstructionAST temp_23 = this ;
  const GGS_TerminalCheckInstructionAST temp_24 = this ;
  const GGS_TerminalCheckInstructionAST temp_25 = this ;
  const GGS_TerminalCheckInstructionAST temp_26 = this ;
  const GGS_TerminalCheckInstructionAST temp_27 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_TerminalCheckInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_23.readProperty_mInstructionLocation (), temp_24.readProperty_mTerminalName (), constinArgument_inLexiqueName, var_terminalCheckAssignementList_6652, temp_25.readProperty_mIndexingKeyList (), temp_26.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (), temp_27.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TerminalInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_TerminalInstructionForGrammarAnalysis::method_tikzNodeForSyntaxInstruction (GGS__5B_Row_5D_ & ioArgument_ioRowList,
                                                                                      const GGS_U_33__32_ constinArgument_inRow,
                                                                                      GGS_U_33__32_ & ioArgument_ioColumn,
                                                                                      GGS_String & ioArgument_ioCurrentNode,
                                                                                      GGS_String & ioArgument_ioArrowShape,
                                                                                      GGS_String & ioArgument_ioArrows,
                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioMaxUsedRowIndex */,
                                                                                      const GGS_Bool /* constinArgument__5F_inDebug */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_nodeName_9926 ;
  {
  const GGS_TerminalInstructionForGrammarAnalysis temp_0 = this ;
  extensionSetter_appendRow (ioArgument_ioRowList, GGS_String ("[terminal] {").add_operation (function_escapeForTex (temp_0.readProperty_mTerminalSymbolName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)).add_operation (GGS_String ("}"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 207)), constinArgument_inRow, ioArgument_ioColumn, var_nodeName_9926, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 206)) ;
  }
  ioArgument_ioArrows.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (ioArgument_ioCurrentNode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (ioArgument_ioArrowShape, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (var_nodeName_9926, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 212)) ;
  ioArgument_ioCurrentNode = var_nodeName_9926 ;
  ioArgument_ioArrowShape = GGS_String ("--") ;
  ioArgument_ioColumn.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 215)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @TerminalInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_TerminalInstructionForGrammarAnalysis::getter_isLinear (Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TerminalCheckInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionForGeneration::method_appendSyntaxSignature (const GGS_String /* constinArgument__5F_inPosfix */,
                                                                               GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TerminalCheckInstructionForGeneration temp_0 = this ;
  const GGS_TerminalCheckInstructionForGeneration temp_1 = this ;
  const GGS_TerminalCheckInstructionForGeneration temp_2 = this ;
  const GGS_TerminalCheckInstructionForGeneration temp_3 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_TerminalCheckInstructionForGeneration::init_21__21__21__21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTerminalName (), temp_2.readProperty_mLexiqueIdentifier (), GGS__5B_TerminalCheckAssignement_5D_::init (HERE), temp_3.readProperty_mIndexingKeyList (), GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @TerminalCheckInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_TerminalCheckInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_SemanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_TerminalCheckInstructionForGeneration var_si_12641 (dynamic_cast <const cPtr_TerminalCheckInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_12641.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_TerminalCheckInstructionForGeneration temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mTerminalName ().readProperty_string ().objectCompare (var_si_12641.readProperty_mTerminalName ().readProperty_string ())) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = result.operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 275)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_TerminalCheckInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_12641.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is the '$").add_operation (temp_3.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 277)).add_operation (GGS_String ("$' terminal check"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 277)), fixItArray4  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 276)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_SyntaxInstructionForGeneration var_si_12981 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_12981.ptr ()) {
        test_5 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_5) {
        const GGS_TerminalCheckInstructionForGeneration temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_si_12981.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is the '$").add_operation (temp_6.readProperty_mTerminalName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 281)).add_operation (GGS_String ("$' terminal check"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 281)), fixItArray7  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 280)) ;
        result = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      const GGS_TerminalCheckInstructionForGeneration temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_String ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 284)) ;
      result = GGS_Bool (false) ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = result.operator_not (SOURCE_FILE ("instruction-terminal.galgas4", 287)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_TerminalCheckInstructionForGeneration temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_String ("reference syntax instruction is here"), fixItArray12  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 288)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TerminalCheckInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionForGeneration::method_generateInstruction (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                             GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                             GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                             const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                             GGS_String & ioArgument_ioGeneratedCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TerminalCheckInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_TerminalCheckAssignement_5D_ enumerator_14135 (temp_0.readProperty_mTerminalCheckAssignementList ()) ;
  while (enumerator_14135.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_14135.current (HERE).readProperty_mTypeName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (enumerator_14135.current (HERE).readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 305)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14135.current (HERE).readProperty_mTargetVarCppName ().add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)).add_operation (GGS_String ("->synthetizedAttribute_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 308)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14135.current (HERE).readProperty_mSourceLexicalAttributeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 309)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" () ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 310)) ;
    enumerator_14135.gotoNextObject () ;
  }
  const GGS_TerminalCheckInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_LStringLString_5D_ enumerator_14640 (temp_2.readProperty_mIndexingKeyList ()) ;
  while (enumerator_14640.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 314)) ;
    const GGS_TerminalCheckInstructionForGeneration temp_3 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("->enterIndexing (Lexique_").add_operation (temp_3.readProperty_mLexiqueIdentifier (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)).add_operation (GGS_String ("::kIndexing_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 315)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14640.current (HERE).readProperty_mValue_30_ ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 316)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", ").add_operation (enumerator_14640.current (HERE).readProperty_mValue_31_ ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("instruction-terminal.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 317)) ;
    enumerator_14640.gotoNextObject () ;
  }
  const GGS_TerminalCheckInstructionForGeneration temp_4 = this ;
  callExtensionMethod_generateCode ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_4.readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, GGS_String ("inCompiler->separatorString ()"), ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 320)) ;
  const GGS_TerminalCheckInstructionForGeneration temp_5 = this ;
  callExtensionMethod_generateCode ((cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult *) temp_5.readProperty_mGrammarInstructionSyntaxDirectedTranslationToken ().ptr (), constinArgument_inGenerateSyntaxDirectedTranslationString, GGS_String ("inCompiler->tokenString ()"), ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 326)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 333)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String ("->acceptTerminal (Lexique_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 334)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 334)) ;
  const GGS_TerminalCheckInstructionForGeneration temp_6 = this ;
  const GGS_TerminalCheckInstructionForGeneration temp_7 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_6.readProperty_mLexiqueIdentifier ().add_operation (GGS_String ("::kToken_"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)).add_operation (temp_7.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-terminal.galgas4", 335)), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 335)) ;
  const GGS_TerminalCheckInstructionForGeneration temp_8 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_commaSourceFile (temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)), inCompiler  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 336)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelectInstruction.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstruction::method_transformInstructionForGrammarAnalysis (GGS_TerminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                            const GGS_NonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                            GGS_U_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                            GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_addedNonTerminalIndex_3323 = ioArgument_ioAddedNonTerminalIndex ;
  ioArgument_ioAddedNonTerminalIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 71)) ;
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ var_selectBranchList_3415 = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (HERE) ;
  const GGS_SelectInstruction temp_0 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_3505 (temp_0.readProperty_mSelectBranchList ()) ;
  while (enumerator_3505.hasCurrentObject ()) {
    GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ var_syntaxInstructionList_3534 = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (HERE) ;
    {
    routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (enumerator_3505.current (HERE).readProperty_mSyntaxInstructionList (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, var_syntaxInstructionList_3534, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 76)) ;
    }
    var_selectBranchList_3415.plusPlusAssignOperation (var_syntaxInstructionList_3534  COMMA_SOURCE_FILE ("instruction-select.galgas4", 83)) ;
    enumerator_3505.gotoNextObject () ;
  }
  const GGS_SelectInstruction temp_1 = this ;
  ioArgument_ioSyntaxInstructionList.plusPlusAssignOperation (GGS_SelectInstructionForGrammarAnalysis::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_selectBranchList_3415, var_addedNonTerminalIndex_3323, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 86)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelectInstruction.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstruction::method_analyzeSyntaxInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_Bool constinArgument_inHasTranslateFeature,
                                                              const GGS_TerminalMap constinArgument_inTerminalMap,
                                                              const GGS_String constinArgument_inLexiqueName,
                                                              const GGS_NonterminalMap constinArgument_inNonterminalMap,
                                                              const GGS_String constinArgument_inComponentName,
                                                              const GGS_StringSet constinArgument_inIndexNameSet,
                                                              GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_choiceIndex_4936 = ioArgument_ioSelectMethodCount ;
  ioArgument_ioSelectMethodCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 112)) ;
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 114)) ;
  }
  GGS__5B_SemanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_5093 = GGS__5B_SemanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_SelectInstruction temp_0 = this ;
  UpEnumerator__5B_SyntaxInstructionListAST_5D_ enumerator_5207 (temp_0.readProperty_mSelectBranchList ()) ;
  while (enumerator_5207.hasCurrentObject ()) {
    GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_5660 ;
    {
    routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, enumerator_5207.current (HERE).readProperty_mSyntaxInstructionList (), enumerator_5207.current (HERE).readProperty_mEndOf_5F_instructions (), constinArgument_inIndexNameSet, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, var_instructionList_5660, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 118)) ;
    }
    var_listOfSemanticInstructionListForGeneration_5093.plusPlusAssignOperation (GGS_SemanticInstructionListForGeneration::init_21__21_ (var_instructionList_5660, enumerator_5207.current (HERE).readProperty_mEndOf_5F_instructions (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 135)) ;
    enumerator_5207.gotoNextObject () ;
  }
  {
  const GGS_SelectInstruction temp_1 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_1.readProperty_mEndOf_5F_select_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 138)) ;
  }
  const GGS_SelectInstruction temp_2 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SelectInstructionForGeneration::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), constinArgument_inComponentName, var_choiceIndex_4936, var_listOfSemanticInstructionListForGeneration_5093, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 139)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelectInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstructionForGeneration::method_appendSyntaxSignature (const GGS_String constinArgument_inPosfix,
                                                                        GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticInstructionListForGeneration_5D_ var_listOfSemanticInstructionListForGeneration_6943 = GGS__5B_SemanticInstructionListForGeneration_5D_::init (HERE) ;
  const GGS_SelectInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_7050 (temp_0.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
  while (enumerator_7050.hasCurrentObject ()) {
    var_listOfSemanticInstructionListForGeneration_6943.plusPlusAssignOperation (GGS_SemanticInstructionListForGeneration::init_21__21_ (function_syntaxSignatureOfInstructionList (constinArgument_inPosfix, enumerator_7050.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 167)), enumerator_7050.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 166)) ;
    enumerator_7050.gotoNextObject () ;
  }
  const GGS_SelectInstructionForGeneration temp_1 = this ;
  const GGS_SelectInstructionForGeneration temp_2 = this ;
  const GGS_SelectInstructionForGeneration temp_3 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_SelectInstructionForGeneration::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mSyntaxComponentName (), temp_3.readProperty_mChoiceIndex (), var_listOfSemanticInstructionListForGeneration_6943, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 171)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SelectInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SelectInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_SemanticInstructionForGeneration constinArgument_inTestedInstruction,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_SelectInstructionForGeneration var_si_7875 (dynamic_cast <const cPtr_SelectInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
    if (nullptr == var_si_7875.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_Bool (true) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_SelectInstructionForGeneration temp_2 = this ;
        test_1 = result.operator_and (GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 189)).objectCompare (var_si_7875.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 189)))) COMMA_SOURCE_FILE ("instruction-select.galgas4", 189)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_SelectInstructionForGeneration temp_3 = this ;
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_si_7875.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the reference 'select' instruction has ").add_operation (temp_3.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 192)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 192)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 191)).add_operation (GGS_String (" 'while' branche(s), but this instruction has "), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 192)).add_operation (var_si_7875.readProperty_mListOfSemanticInstructionListForGeneration ().getter_count (SOURCE_FILE ("instruction-select.galgas4", 194)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 193)), fixItArray4  COMMA_SOURCE_FILE ("instruction-select.galgas4", 190)) ;
          result = GGS_Bool (false) ;
        }
      }
      const GGS_SelectInstructionForGeneration temp_5 = this ;
      UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_8453 (temp_5.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_8509 (var_si_7875.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
      bool bool_6 = result.isValidAndTrue () ;
      if (enumerator_8453.hasCurrentObject () && enumerator_8509.hasCurrentObject () && bool_6) {
        while (enumerator_8453.hasCurrentObject () && enumerator_8509.hasCurrentObject () && bool_6) {
          result = function_compareSyntaxSignature (enumerator_8453.current (HERE).readProperty_mInstructionList (), enumerator_8509.current (HERE).readProperty_mInstructionList (), enumerator_8509.current (HERE).readProperty_mEndOfInstructionList (), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 198)) ;
          enumerator_8453.gotoNextObject () ;
          enumerator_8509.gotoNextObject () ;
          if (enumerator_8453.hasCurrentObject () && enumerator_8509.hasCurrentObject ()) {
            bool_6 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_SyntaxInstructionForGeneration var_si_8701 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (constinArgument_inTestedInstruction.ptr ())) ;
      if (nullptr == var_si_8701.ptr ()) {
        test_7 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (var_si_8701.readProperty_mInstructionLocation (), GGS_String ("syntax signature error; the expected syntax instruction here is a 'select' instruction"), fixItArray8  COMMA_SOURCE_FILE ("instruction-select.galgas4", 201)) ;
        result = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      const GGS_SelectInstructionForGeneration temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("internal error"), fixItArray10  COMMA_SOURCE_FILE ("instruction-select.galgas4", 205)) ;
      result = GGS_Bool (false) ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = result.operator_not (SOURCE_FILE ("instruction-select.galgas4", 208)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_SelectInstructionForGeneration temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_String ("reference syntax instruction is here"), fixItArray13  COMMA_SOURCE_FILE ("instruction-select.galgas4", 209)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SelectInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstructionForGeneration::method_generateInstruction (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                      const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-select.galgas4", 223)) ;
  }
  const GGS_SelectInstructionForGeneration temp_0 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("switch (select_").add_operation (temp_0.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-select.galgas4", 224)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 224)) ;
  const GGS_SelectInstructionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_1.readProperty_mChoiceIndex ().getter_string (SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)).add_operation (GGS_String (")) {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 225)) ;
  const GGS_SelectInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ enumerator_10008 (temp_2.readProperty_mListOfSemanticInstructionListForGeneration ()) ;
  GGS_U_33__32_ index_9990 (uint32_t (0)) ;
  while (enumerator_10008.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case ").add_operation (index_9990.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)).getter_string (SOURCE_FILE ("instruction-select.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)).add_operation (GGS_String (": {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 227)) ;
    {
    routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, enumerator_10008.current (HERE).readProperty_mInstructionList (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 228)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("} break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 236)) ;
    enumerator_10008.gotoNextObject () ;
    index_9990.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 226)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("default:\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 238)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  break ;\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 239)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 240)) ;
}

