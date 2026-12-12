#include "all-declarations-16.h"
//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@selfSetterCallInstructionForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_selfSetterCallInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                              const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                              GGS_string & ioArgument_ioGeneratedCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 375)) ;
  {
  const GGS_selfSetterCallInstructionForGeneration temp_0 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_0.readProperty_mSelfCppName () COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 376)) ;
  }
  GGS__5B_string_5D_ var_parameterCppNameList_15701 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_jokerParametersToReleaseList_15743 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_inputVariableList_15793 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_selfSetterCallInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_actualParameterForGeneration_5D_ enumerator_15846 (temp_1.readProperty_mActualParameterList ()) ;
  while (enumerator_15846.hasCurrentObject ()) {
    GGS_string var_parameterCppName_16108 ;
    callExtensionMethod_generateActualParameter ((cPtr_actualParameterForGeneration *) enumerator_15846.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_15743, var_inputVariableList_15793, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_16108, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 382)) ;
    var_parameterCppNameList_15701.plusPlusAssignOperation (var_parameterCppName_16108  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 390)) ;
    enumerator_15846.gotoNextObject () ;
  }
  const GGS_selfSetterCallInstructionForGeneration temp_2 = this ;
  switch (temp_2.readProperty_mKind ().enumValue ()) {
  case GGS_methodKind::Enumeration::invalid:
    break ;
  case GGS_methodKind::Enumeration::enum_definedAsExtension:
    {
      const GGS_selfSetterCallInstructionForGeneration temp_3 = this ;
      const GGS_selfSetterCallInstructionForGeneration temp_4 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("mutating-proc-").add_operation (extensionGetter_definition (temp_3.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).add_operation (GGS_string ("-"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)).add_operation (temp_4.readProperty_mSetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395))  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 395)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_selfSetterCallInstructionForGeneration temp_6 = this ;
        test_5 = extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 396)).readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("instruction-setter-call.galgas4", 396)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_selfSetterCallInstructionForGeneration temp_7 = this ;
          const GGS_selfSetterCallInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("callExtensionSetter_").add_operation (temp_7.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 397)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 397)).add_operation (temp_8.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 397)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 397)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 397)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_selfSetterCallInstructionForGeneration temp_9 = this ;
        const GGS_selfSetterCallInstructionForGeneration temp_10 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("extensionSetter_").add_operation (temp_9.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)).add_operation (temp_10.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 399)) ;
      }
    }
    break ;
  case GGS_methodKind::Enumeration::enum_definedAsMember:
    {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_selfSetterCallInstructionForGeneration temp_12 = this ;
        test_11 = extensionGetter_definition (temp_12.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 402)).readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("instruction-setter-call.galgas4", 402)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_selfSetterCallInstructionForGeneration temp_13 = this ;
          const GGS_selfSetterCallInstructionForGeneration temp_14 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(temp_13.readProperty_mSelfCppName ().add_operation (GGS_string ("->setter_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 403)).add_operation (temp_14.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 403)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 403)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 403)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 403)) ;
        }
      }
      if (GalgasBool::boolFalse == test_11) {
        const GGS_selfSetterCallInstructionForGeneration temp_15 = this ;
        const GGS_selfSetterCallInstructionForGeneration temp_16 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(temp_15.readProperty_mSelfCppName ().add_operation (GGS_string (".setter_"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 405)).add_operation (temp_16.readProperty_mSetterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-setter-call.galgas4", 405)), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 405)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 405)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 405)) ;
      }
    }
    break ;
  }
  UpEnumerator__5B_string_5D_ enumerator_17123 (var_parameterCppNameList_15701) ;
  while (enumerator_17123.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_17123.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 409)) ;
    enumerator_17123.gotoNextObject () ;
    if (enumerator_17123.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 410)) ;
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    const GGS_selfSetterCallInstructionForGeneration temp_18 = this ;
    test_17 = temp_18.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = GGS_bool (ComparisonKind::notEqual, var_parameterCppNameList_15701.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 413)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 414)) ;
        }
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 416)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 417)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 418)) ;
    }
  }
  if (GalgasBool::boolFalse == test_17) {
    GalgasBool test_20 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_20) {
      test_20 = GGS_bool (ComparisonKind::notEqual, var_parameterCppNameList_15701.getter_count (SOURCE_FILE ("instruction-setter-call.galgas4", 419)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 420)) ;
      }
    }
  }
  const GGS_selfSetterCallInstructionForGeneration temp_21 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_21.readProperty_mSetterName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 422)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 422)), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 422)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 423)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@loopInstructionWithoutVariantAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_loopInstructionWithoutVariantAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_loopInstructionWithoutVariantAST temp_0 = this ;
  extensionMethod_enterExpressionListInSemanticContext (temp_0.readProperty_mLoopExpression (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 73)) ;
  const GGS_loopInstructionWithoutVariantAST temp_1 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_1.readProperty_mFirstInstructions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 74)) ;
  const GGS_loopInstructionWithoutVariantAST temp_2 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_2.readProperty_mSecondInstructions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@loopInstructionWithoutVariantAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_loopInstructionWithoutVariantAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               GGS_localVarManager & ioArgument_ioVariableMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_ifTestForGeneration_5D_ var_testListForGeneration_4420 ;
  const GGS_loopInstructionWithoutVariantAST temp_0 = this ;
  extensionMethod_analyzeSemanticExpressionList (temp_0.readProperty_mLoopExpression (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_testListForGeneration_4420, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 88)) ;
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 97)) ;
  }
  GGS__5B_semanticInstructionForGeneration_5D_ var_first_5F_instructionList_4855 ;
  {
  const GGS_loopInstructionWithoutVariantAST temp_1 = this ;
  const GGS_loopInstructionWithoutVariantAST temp_2 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_1.readProperty_mFirstInstructions (), temp_2.readProperty_mEndOfFirstInstructions (), ioArgument_ioVariableMap, var_first_5F_instructionList_4855, inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 99)) ;
  }
  GGS__5B_semanticInstructionForGeneration_5D_ var_second_5F_instructionList_5187 ;
  {
  const GGS_loopInstructionWithoutVariantAST temp_3 = this ;
  const GGS_loopInstructionWithoutVariantAST temp_4 = this ;
  routine_analyzeSemanticInstructionList_3F__26__3F__26__3F_localConstantList_3F__3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_3.readProperty_mSecondInstructions (), temp_4.readProperty_mEndOfSecondInstructions (), ioArgument_ioVariableMap, var_second_5F_instructionList_5187, inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 111)) ;
  }
  {
  const GGS_loopInstructionWithoutVariantAST temp_5 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_5.readProperty_mEndOfLoopInstruction (), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 123)) ;
  }
  const GGS_loopInstructionWithoutVariantAST temp_6 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_loopInstructionWithoutVariantForGeneration::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_first_5F_instructionList_4855, var_testListForGeneration_4420, var_second_5F_instructionList_5187, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 125)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@loopInstructionWithoutVariantForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_loopInstructionWithoutVariantForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                                  GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                  GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                  const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                                  GGS_string & ioArgument_ioGeneratedCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_loopInstructionWithoutVariantForGeneration temp_0 = this ;
  GGS_string var_loopVar_6688 = GGS_string ("loop_").add_operation (temp_0.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 154)).getter_string (SOURCE_FILE ("instruction-loop-without-variant.galgas4", 154)), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 154)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("bool ").add_operation (var_loopVar_6688, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 155)).add_operation (GGS_string (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 155)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 155)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("while (").add_operation (var_loopVar_6688, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 156)).add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 156)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 156)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 157)) ;
  }
  {
  const GGS_loopInstructionWithoutVariantForGeneration temp_1 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_1.readProperty_mFirstInstructions (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 158)) ;
  }
  GGS_string var_loopExpressionVar_7314 ;
  const GGS_loopInstructionWithoutVariantForGeneration temp_2 = this ;
  extensionMethod_generateInstruction (temp_2.readProperty_mLoopExpression (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, var_loopExpressionVar_7314, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 166)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_loopVar_6688.add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 173)).add_operation (var_loopExpressionVar_7314, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 173)).add_operation (GGS_string (" == GalgasBool::boolTrue ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 173)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (").add_operation (var_loopVar_6688, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 177)).add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 177)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 177)) ;
  {
  const GGS_loopInstructionWithoutVariantForGeneration temp_3 = this ;
  routine_generateInstructionList_26__3F__26__26__3F__26_ (ioArgument_ioInclusionSet, temp_3.readProperty_mSecondInstructions (), ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 178)) ;
  }
  GGS_bool var_first_7896 = GGS_bool (true) ;
  const GGS_loopInstructionWithoutVariantForGeneration temp_4 = this ;
  UpEnumerator__5B_ifTestForGeneration_5D_ enumerator_7927 (temp_4.readProperty_mLoopExpression ()) ;
  while (enumerator_7927.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_first_7896.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        var_first_7896 = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 191)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (var_loopVar_6688, inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 192)).add_operation (GGS_string (" = false ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 192)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 194)) ;
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 195)) ;
    }
    enumerator_7927.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 197)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 198)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-loop-without-variant.galgas4", 199)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@undefinedLocalConstantDeclarationAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_undefinedLocalConstantDeclarationAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localConstantDeclarationWithAssignmentAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_localConstantDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localConstantDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 152)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableOrConstantDeclarationWithAssignmentAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableOrConstantDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::notEqual, temp_1.readProperty_mOptionalTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_2 = this ;
      GGS_unifiedTypeMapEntry joker_6490 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mOptionalTypeName (), joker_6490, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 159)) ;
      }
    }
  }
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_3 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_3.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 161)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@undefinedLocalConstantDeclarationAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_undefinedLocalConstantDeclarationAST::method_analyzeSemanticInstruction (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                   GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                   const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_undefinedLocalConstantDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_targetType_7290 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mConstantTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 175)) ;
  const GGS_undefinedLocalConstantDeclarationAST temp_1 = this ;
  const GGS_undefinedLocalConstantDeclarationAST temp_2 = this ;
  GGS_string var_targetVariableCppName_7364 = GGS_string ("var_").add_operation (temp_1.readProperty_mConstantName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 176)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 176)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 176)).add_operation (temp_2.readProperty_mConstantName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 177)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 177)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 177)) ;
  {
  const GGS_undefinedLocalConstantDeclarationAST temp_3 = this ;
  extensionSetter_insertDeclaredLocalConstant (ioArgument_ioVariableMap, temp_3.readProperty_mConstantName (), var_targetType_7290, var_targetVariableCppName_7364, var_targetVariableCppName_7364, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 178)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_undefinedLocalConstantDeclarationForGeneration::init_21__21_ (var_targetType_7290, var_targetVariableCppName_7364, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 185)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localConstantDeclarationWithAssignmentAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localConstantDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_8740 ;
  const GGS_localConstantDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-let.galgas4", 204)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_8740, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 201)) ;
  const GGS_localConstantDeclarationWithAssignmentAST temp_1 = this ;
  const GGS_localConstantDeclarationWithAssignmentAST temp_2 = this ;
  GGS_string var_targetVariableCppName_8789 = GGS_string ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 211)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 211)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 212)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 212)) ;
  {
  const GGS_localConstantDeclarationWithAssignmentAST temp_3 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), var_expression_8740.readProperty_mResultType (), var_targetVariableCppName_8789, var_targetVariableCppName_8789, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 213)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_expression_8740.readProperty_mResultType (), GGS_bool (true), var_targetVariableCppName_8789, var_expression_8740, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 220)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableOrConstantDeclarationWithAssignmentAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableOrConstantDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                  const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                  GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                                  GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_targetType_9957 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 237)) ;
  GGS_semanticExpressionForGeneration var_expression_10332 ;
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_9957, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_10332, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 239)) ;
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_2 = this ;
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_3 = this ;
  GGS_string var_targetVariableCppName_10381 = GGS_string ("var_").add_operation (temp_2.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-let.galgas4", 249)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 249)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 249)).add_operation (temp_3.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 250)).getter_string (SOURCE_FILE ("instruction-let.galgas4", 250)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 250)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_5 = this ;
    test_4 = temp_5.readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_6 = this ;
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mVariableName (), var_targetType_9957, var_targetVariableCppName_10381, var_targetVariableCppName_10381, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 252)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    {
    const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_7 = this ;
    extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_7.readProperty_mVariableName (), GGS_bool (true), var_targetType_9957, var_targetVariableCppName_10381, var_targetVariableCppName_10381, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 259)) ;
    }
  }
  {
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_8 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (var_targetType_9957, var_expression_10332.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_10332, inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 268)) ;
  }
  const GGS_localVariableOrConstantDeclarationWithAssignmentAST temp_9 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_targetType_9957, temp_9.readProperty_mIsConstant (), var_targetVariableCppName_10381, var_expression_10332, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-let.galgas4", 270)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@undefinedLocalConstantDeclarationForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_undefinedLocalConstantDeclarationForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                                      GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                      GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                      const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                      GGS_string & ioArgument_ioGeneratedCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_undefinedLocalConstantDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 304)) ;
  const GGS_undefinedLocalConstantDeclarationForGeneration temp_1 = this ;
  const GGS_undefinedLocalConstantDeclarationForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mTargetType (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)).add_operation (temp_2.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)), inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 305)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableOrConstantDeclarationWithSourceExpressionForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableOrConstantDeclarationWithSourceExpressionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                                                           GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                                           GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                                           const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                                           GGS_string & ioArgument_ioGeneratedCode,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 316)) ;
  GGS_string var_sourceVar_13451 ;
  const GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_13451, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 317)) ;
  const GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_2 = this ;
  const GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mTargetType (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)).add_operation (temp_3.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)).add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)).add_operation (var_sourceVar_13451, inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)), inCompiler  COMMA_SOURCE_FILE ("instruction-let.galgas4", 324)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@dropInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_dropInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@dropInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_dropInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                 const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                 GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                 GGS__5B_semanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dropInstructionAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_3422 (temp_0.readProperty_mDropList ()) ;
  while (enumerator_3422.hasCurrentObject ()) {
    {
    extensionSetter_searchForDropAccess (ioArgument_ioVariableMap, enumerator_3422.current (HERE), inCompiler COMMA_SOURCE_FILE ("instruction-drop.galgas4", 70)) ;
    }
    enumerator_3422.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableDeclarationWithAssignmentAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationWithAssignmentAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localVariableDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 135)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableDeclarationWithAssignmentAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationWithAssignmentAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_6578 ;
  const GGS_localVariableDeclarationWithAssignmentAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("instruction-var-declaration.galgas4", 153)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_6578, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 150)) ;
  const GGS_localVariableDeclarationWithAssignmentAST temp_1 = this ;
  const GGS_localVariableDeclarationWithAssignmentAST temp_2 = this ;
  GGS_string var_targetVariableCppName_6627 = GGS_string ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-var-declaration.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 160)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 160)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 160)).getter_string (SOURCE_FILE ("instruction-var-declaration.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 160)) ;
  {
  const GGS_localVariableDeclarationWithAssignmentAST temp_3 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), GGS_bool (true), var_expression_6578.readProperty_mResultType (), var_targetVariableCppName_6627, var_targetVariableCppName_6627, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 161)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration::init_21__21__21__21_ (var_expression_6578.readProperty_mResultType (), GGS_bool (false), var_targetVariableCppName_6627, var_expression_6578, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 169)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableDeclarationNoAssignmentAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationNoAssignmentAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_localVariableDeclarationNoAssignmentAST temp_0 = this ;
  GGS_unifiedTypeMapEntry joker_7565 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), joker_7565, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 182)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableDeclarationNoAssignmentAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationNoAssignmentAST::method_analyzeSemanticInstruction (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                      GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                      const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                      GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localVariableDeclarationNoAssignmentAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_targetType_8326 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 196)) ;
  const GGS_localVariableDeclarationNoAssignmentAST temp_1 = this ;
  const GGS_localVariableDeclarationNoAssignmentAST temp_2 = this ;
  GGS_string var_targetVariableCppName_8392 = GGS_string ("var_").add_operation (temp_1.readProperty_mVariableName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-var-declaration.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 197)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 197)).add_operation (temp_2.readProperty_mVariableName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 197)).getter_string (SOURCE_FILE ("instruction-var-declaration.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 197)) ;
  {
  const GGS_localVariableDeclarationNoAssignmentAST temp_3 = this ;
  extensionSetter_insertDeclaredLocalVariable (ioArgument_ioVariableMap, temp_3.readProperty_mVariableName (), var_targetType_8326, var_targetVariableCppName_8392, var_targetVariableCppName_8392, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 198)) ;
  }
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_localVariableDeclarationForGeneration::init_21__21_ (var_targetType_8326, var_targetVariableCppName_8392, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 205)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@localVariableDeclarationForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                             GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                             GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                             const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                             GGS_string & ioArgument_ioGeneratedCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_localVariableDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mVariableType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 227)) ;
  const GGS_localVariableDeclarationForGeneration temp_1 = this ;
  const GGS_localVariableDeclarationForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mVariableType (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)).add_operation (temp_2.readProperty_mCppVariableName (), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)), inCompiler  COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@selfAssignmentInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_selfAssignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_selfAssignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@selfAssignmentInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_selfAssignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_selfAvailability_2E_available var_selfAvailable_3812 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-self-assignment.galgas4", 83)).unwrappedValue () ;
    if (!constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-self-assignment.galgas4", 83)).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_selfIsMutable (var_selfAvailable_3812.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 84)).operator_not (SOURCE_FILE ("instruction-self-assignment.galgas4", 84)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_selfAssignmentInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("'self' not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 85)) ;
        }
      }
      GGS_unifiedTypeMapEntry var_targetType_4033 = var_selfAvailable_3812.readProperty_type () ;
      GGS_assignmentSupplementIR var_supplementIR_4097 ;
      const GGS_selfAssignmentInstructionAST temp_4 = this ;
      switch (temp_4.readProperty_mSupplement ().enumValue ()) {
      case GGS_assignmentSupplementAST::Enumeration::invalid:
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_none:
        {
          var_supplementIR_4097 = GGS_assignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-self-assignment.galgas4", 91)) ;
        }
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_property:
        {
          GGS_lstring extractedValue_4200_propertyName_0 ;
          temp_4.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_4200_propertyName_0) ;
          var_supplementIR_4097 = GGS_assignmentSupplementIR::class_func_property (extractedValue_4200_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 93)) ;
          GGS_propertyMap var_propertyMap_4286 = extensionGetter_definition (var_targetType_4033, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 94)).readProperty_propertyMap () ;
          GGS_AccessControl var_accessControl_4382 ;
          GGS_bool var_isConstant_4402 ;
          var_propertyMap_4286.method_searchKey (extractedValue_4200_propertyName_0, var_accessControl_4382, var_isConstant_4402, var_targetType_4033, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 95)) ;
          extensionMethod_checkSetAccess (var_accessControl_4382, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_4200_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 96)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = var_isConstant_4402.boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (extractedValue_4200_propertyName_0.readProperty_location (), GGS_string ("a constant property cannot be modified"), fixItArray6  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 98)) ;
            }
          }
        }
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_subcript:
        {
          GGS__5B_actualOutputArgumentAST_5D_ extractedValue_4637_subcriptArgs_0 ;
          GGS_location extractedValue_4651_errorLocation_1 ;
          temp_4.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_4637_subcriptArgs_0, extractedValue_4651_errorLocation_1) ;
          GGS_writeSubscriptMap var_writeSubcriptMap_4678 = extensionGetter_definition (var_targetType_4033, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 101)).readProperty_writeSubscriptMap () ;
          GGS_lstring var_lkey_4747 = GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_4637_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 102)), extractedValue_4651_errorLocation_1, inCompiler COMMA_HERE) ;
          GGS__5B_functionSignatureElement_5D_ var_formalArgs_4856 ;
          var_writeSubcriptMap_4678.method_searchKey (var_lkey_4747, var_formalArgs_4856, var_targetType_4033, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 103)) ;
          GGS__5B_collectionValueElementForGeneration_5D_ var_expressionListForGeneration_4930 ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_bool (ComparisonKind::notEqual, extractedValue_4637_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 105)).objectCompare (var_formalArgs_4856.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 105)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (extractedValue_4651_errorLocation_1, var_formalArgs_4856.getter_count (SOURCE_FILE ("instruction-self-assignment.galgas4", 106)).getter_string (SOURCE_FILE ("instruction-self-assignment.galgas4", 106)).add_operation (GGS_string ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 106)), fixItArray8  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 106)) ;
              var_expressionListForGeneration_4930.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_7) {
            GGS__5B_collectionValueElementForGeneration_5D_ temp_9 = GGS__5B_collectionValueElementForGeneration_5D_::init (inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 108)) ;
            var_expressionListForGeneration_4930 = temp_9 ;
            UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_5204 (extractedValue_4637_subcriptArgs_0) ;
            UpEnumerator__5B_functionSignatureElement_5D_ enumerator_5228 (var_formalArgs_4856) ;
            while (enumerator_5204.hasCurrentObject () && enumerator_5228.hasCurrentObject ()) {
              GGS_semanticExpressionForGeneration var_expressionForGeneration_5569 ;
              callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_5204.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_5228.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_5569, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 110)) ;
              {
              routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (enumerator_5228.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_5569.readProperty_mResultType (), enumerator_5204.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_5569, inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 120)) ;
              }
              var_expressionListForGeneration_4930.plusPlusAssignOperation (GGS_collectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_5569, enumerator_5204.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 126)) ;
              enumerator_5204.gotoNextObject () ;
              enumerator_5228.gotoNextObject () ;
            }
          }
          var_supplementIR_4097 = GGS_assignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_4930, extensionGetter_subcriptSignature (extractedValue_4637_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 129))  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 129)) ;
        }
        break ;
      }
      GGS_semanticExpressionForGeneration var_expression_6486 ;
      const GGS_selfAssignmentInstructionAST temp_10 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_10.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_4033, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_6486, inCompiler COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 132)) ;
      {
      const GGS_selfAssignmentInstructionAST temp_11 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (var_targetType_4033, var_expression_6486.readProperty_mResultType (), temp_11.readProperty_mInstructionLocation (), var_expression_6486, inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 142)) ;
      }
      const GGS_selfAssignmentInstructionAST temp_12 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_assignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (var_selfAvailable_3812.readProperty_type (), var_selfAvailable_3812.readProperty_type (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), var_supplementIR_4097, var_expression_6486, temp_12.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 144)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_selfAssignmentInstructionAST temp_13 = this ;
    GenericArray <FixItDescription> fixItArray14 ;
    inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_string ("'self' not available in this context"), fixItArray14  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 154)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@superInitInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_superInitInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_superInitInstructionAST temp_0 = this ;
  UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_3255 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_3255.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) enumerator_3255.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 79)) ;
    enumerator_3255.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@superInitInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_superInitInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                      GGS_localVarManager & ioArgument_ioVariableMap,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_selfAvailability_2E_available var_selfAvailable_3988 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-super-init.galgas4", 93)).unwrappedValue () ;
    if (!constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-super-init.galgas4", 93)).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, var_selfAvailable_3988.readProperty_selfMutability ().objectCompare (GGS_selfMutability::class_func_initializer (SOURCE_FILE ("instruction-super-init.galgas4", 94)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = extensionGetter_definition (var_selfAvailable_3988.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 95)).readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("instruction-super-init.galgas4", 95)).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          switch (extensionGetter_definition (var_selfAvailable_3988.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 96)).readProperty_superType ().enumValue ()) {
          case GGS_unifiedTypeMapEntry::Enumeration::invalid:
            break ;
          case GGS_unifiedTypeMapEntry::Enumeration::enum_element:
            {
              GGS_unifiedTypeMapElementClass extractedValue_4244_superType_0 ;
              extensionGetter_definition (var_selfAvailable_3988.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 96)).readProperty_superType ().getAssociatedValuesFor_element (extractedValue_4244_superType_0) ;
              GGS_unifiedTypeDefinition var_superTypeDefinition_4269 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) extractedValue_4244_superType_0.ptr (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 98)) ;
              GGS_initializerMap var_superClassInitializerMap_4371 = var_superTypeDefinition_4269.readProperty_initializerMap () ;
              const GGS_superInitInstructionAST temp_1 = this ;
              const GGS_superInitInstructionAST temp_2 = this ;
              GGS_lstring var_signature_4445 = GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (temp_1.readProperty_mActualParameterList (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 101)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
              GGS__5B_functionSignatureElement_5D_ var_formalSignature_4602 ;
              var_superClassInitializerMap_4371.method_searchKey (var_signature_4445, var_formalSignature_4602, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 102)) ;
              UpEnumerator__5B_typedProperty_5D_ enumerator_4718 (var_superTypeDefinition_4269.readProperty_allTypedPropertyList ()) ;
              while (enumerator_4718.hasCurrentObject ()) {
                GalgasBool test_3 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_3) {
                  test_3 = GGS_bool (ComparisonKind::equal, enumerator_4718.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("instruction-super-init.galgas4", 105)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_3) {
                    {
                    const GGS_superInitInstructionAST temp_4 = this ;
                    GGS_unifiedTypeMapEntry joker_4936_3 ; // Joker input parameter
                    GGS_string joker_4936_2 ; // Joker input parameter
                    GGS_string joker_4936_1 ; // Joker input parameter
                    extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, GGS_lstring::init_21__21_ (GGS_string ("self.").add_operation (enumerator_4718.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 107)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), joker_4936_3, joker_4936_2, joker_4936_1, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 106)) ;
                    }
                  }
                }
                enumerator_4718.gotoNextObject () ;
              }
              const GGS_superInitInstructionAST temp_5 = this ;
              extensionMethod_checkSelfObjectIsFullyInitialized (ioArgument_ioVariableMap, temp_5.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 112)) ;
              GGS__5B_semanticExpressionForGeneration_5D_ var_actualParameterListForGeneration_5159 = GGS__5B_semanticExpressionForGeneration_5D_::init (inCompiler COMMA_HERE) ;
              const GGS_superInitInstructionAST temp_6 = this ;
              UpEnumerator__5B_functionSignatureElement_5D_ enumerator_5257 (var_formalSignature_4602) ;
              UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_5292 (temp_6.readProperty_mActualParameterList ()) ;
              while (enumerator_5257.hasCurrentObject () && enumerator_5292.hasCurrentObject ()) {
                GGS_semanticExpressionForGeneration var_expression_5673 ;
                callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_5292.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_5257.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_5673, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 118)) ;
                {
                routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (enumerator_5257.current (HERE).readProperty_mFormalArgumentType (), var_expression_5673.readProperty_mResultType (), enumerator_5292.current (HERE).readProperty_mEndOfExpressionLocation (), var_expression_5673, inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 127)) ;
                }
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  test_7 = GGS_bool (ComparisonKind::notEqual, enumerator_5257.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_5292.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    GGS_string temp_8 ;
                    const GalgasBool test_9 = GGS_bool (ComparisonKind::notEqual, enumerator_5257.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_9) {
                      temp_8 = enumerator_5257.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 135)) ;
                    }else if (GalgasBool::boolFalse == test_9) {
                      temp_8 = GGS_string::makeEmptyString () ;
                    }
                    GGS_string var_s_6025 = GGS_string ("!").add_operation (temp_8, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 134)) ;
                    GenericArray <FixItDescription> fixItArray10 ;
                    appendFixItActions (fixItArray10, EnumFixItKind::fixItReplace, var_s_6025) ;
                    inCompiler->emitSemanticError (enumerator_5292.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_6025, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 138)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 138)), fixItArray10  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 138)) ;
                  }
                }
                var_actualParameterListForGeneration_5159.plusPlusAssignOperation (var_expression_5673  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 142)) ;
                enumerator_5257.gotoNextObject () ;
                enumerator_5292.gotoNextObject () ;
              }
              const GGS_superInitInstructionAST temp_11 = this ;
              ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_superInitInstructionForGeneration::init_21__21__21__21_ (temp_11.readProperty_mInstructionLocation (), extensionGetter_initializerSignature (var_formalSignature_4602, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 147)), var_actualParameterListForGeneration_5159, var_superTypeDefinition_4269.readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 145)) ;
            }
            break ;
          case GGS_unifiedTypeMapEntry::Enumeration::enum_null:
            {
              const GGS_superInitInstructionAST temp_12 = this ;
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_string ("superinit  is not available, current class has no super class"), fixItArray13  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 152)) ;
            }
            break ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_superInitInstructionAST temp_14 = this ;
    GenericArray <FixItDescription> fixItArray15 ;
    inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_string ("superinit  should be call in a class initializer"), fixItArray15  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 155)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@superInitInstructionForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_superInitInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                         GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                         GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                         const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                         GGS_string & ioArgument_ioGeneratedCode,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_getterArgumentCppNameList_8026 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_superInitInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_semanticExpressionForGeneration_5D_ enumerator_8085 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_8085.hasCurrentObject ()) {
    GGS_string var_argumentCppName_8286 ;
    callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_8085.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_argumentCppName_8286, inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 182)) ;
    var_getterArgumentCppNameList_8026.plusPlusAssignOperation (var_argumentCppName_8286  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 189)) ;
    enumerator_8085.gotoNextObject () ;
  }
  const GGS_superInitInstructionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_1.readProperty_mSuperTypeName ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-init.galgas4", 191)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 191)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 191)) ;
  const GGS_superInitInstructionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(temp_2.readProperty_mSuperInitializerSignature ().getter_identifierRepresentation (SOURCE_FILE ("instruction-super-init.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 192)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" ("), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 193)) ;
  UpEnumerator__5B_string_5D_ enumerator_8569 (var_getterArgumentCppNameList_8026) ;
  while (enumerator_8569.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_8569.current (HERE).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 195)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 195)) ;
    enumerator_8569.gotoNextObject () ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 197)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_string (") ; \n"), inCompiler COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 198)), inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 198)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@typeMethodCallInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_typeMethodCallInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_typeMethodCallInstructionAST temp_0 = this ;
  UpEnumerator__5B_actualParameterAST_5D_ enumerator_2890 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_2890.hasCurrentObject ()) {
    callExtensionMethod_enterParameterInSemanticContext ((cPtr_actualParameterAST *) enumerator_2890.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 61)) ;
    enumerator_2890.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@typeMethodCallInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_typeMethodCallInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_typeMethodCallInstructionAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_type_3727 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 77)) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_3878 ;
  GGS_bool var_hasCompilerArgument_3901 ;
  const GGS_typeMethodCallInstructionAST temp_1 = this ;
  extensionGetter_definition (var_type_3727, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 79)).readProperty_classMethodMap ().method_searchKey (temp_1.readProperty_mMethodName (), var_routineSignature_3878, var_hasCompilerArgument_3901, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 79)) ;
  GGS__5B_actualParameterForGeneration_5D_ var_actualParameterListForGeneration_4344 ;
  const GGS_typeMethodCallInstructionAST temp_2 = this ;
  const GGS_typeMethodCallInstructionAST temp_3 = this ;
  const GGS_typeMethodCallInstructionAST temp_4 = this ;
  extensionMethod_analyzeRoutineArguments (temp_2.readProperty_mActualParameterList (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, temp_3.readProperty_mMethodName (), GGS_string ("'").add_operation (temp_4.readProperty_mMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 87)).add_operation (GGS_string ("' type proc header"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 87)), var_routineSignature_3878, ioArgument_ioVariableMap, ioArgument_ioInstructionListForGeneration, var_actualParameterListForGeneration_4344, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 81)) ;
  const GGS_typeMethodCallInstructionAST temp_5 = this ;
  const GGS_typeMethodCallInstructionAST temp_6 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_typeMethodCallInstructionForGeneration::init_21__21__21__21_ (temp_5.readProperty_mTypeName (), temp_6.readProperty_mMethodName (), var_actualParameterListForGeneration_4344, var_hasCompilerArgument_3901, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 94)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@typeMethodCallInstructionForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_typeMethodCallInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                              const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                              GGS_string & ioArgument_ioGeneratedCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("{\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 120)) ;
  GGS__5B_string_5D_ var_parameterCppNameList_5642 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_jokerParametersToReleaseList_5684 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_inputVariableList_5734 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_typeMethodCallInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_actualParameterForGeneration_5D_ enumerator_5787 (temp_0.readProperty_mActualParameterList ()) ;
  while (enumerator_5787.hasCurrentObject ()) {
    GGS_string var_parameterCppName_6050 ;
    callExtensionMethod_generateActualParameter ((cPtr_actualParameterForGeneration *) enumerator_5787.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioGeneratedCode, var_jokerParametersToReleaseList_5684, var_inputVariableList_5734, ioArgument_ioUnusedVariableCppNameSet, var_parameterCppName_6050, inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 126)) ;
    var_parameterCppNameList_5642.plusPlusAssignOperation (var_parameterCppName_6050  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 135)) ;
    enumerator_5787.gotoNextObject () ;
  }
  const GGS_typeMethodCallInstructionForGeneration temp_1 = this ;
  const GGS_typeMethodCallInstructionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (temp_1.readProperty_mTypeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-type-method-call.galgas4", 138)), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)).add_operation (GGS_string ("::class_method_"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)).add_operation (temp_2.readProperty_mMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-type-method-call.galgas4", 139)), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 139)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 139)), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 138)) ;
  UpEnumerator__5B_string_5D_ enumerator_6338 (var_parameterCppNameList_5642) ;
  while (enumerator_6338.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_6338.current (HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 141)) ;
    enumerator_6338.gotoNextObject () ;
    if (enumerator_6338.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 142)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_typeMethodCallInstructionForGeneration temp_4 = this ;
    test_3 = temp_4.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 145)) ;
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_bool (ComparisonKind::greaterThan, var_parameterCppNameList_5642.getter_count (SOURCE_FILE ("instruction-type-method-call.galgas4", 146)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 147)) ;
        }
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 149)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_typeMethodCallInstructionForGeneration temp_7 = this ;
    test_6 = temp_7.readProperty_mHasCompilerArgument ().operator_or (GGS_bool (ComparisonKind::greaterThan, var_parameterCppNameList_5642.getter_count (SOURCE_FILE ("instruction-type-method-call.galgas4", 151)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 151)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 152)) ;
    }
  }
  const GGS_typeMethodCallInstructionForGeneration temp_8 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_sourceFile (temp_8.readProperty_mMethodName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 154)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@assignmentInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_assignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_assignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 113)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@assignmentInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_assignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                       GGS_localVarManager & ioArgument_ioVariableMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_receiverType_5104 ;
  {
  const GGS_assignmentInstructionAST temp_0 = this ;
  GGS_string joker_5118 ; // Joker input parameter
  GGS_string joker_5122 ; // Joker input parameter
  extensionSetter_neutralAccess (ioArgument_ioVariableMap, temp_0.readProperty_mTargetVariableName (), var_receiverType_5104, joker_5118, joker_5122, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 126)) ;
  }
  GGS_unifiedTypeMapEntry var_targetType_5134 = var_receiverType_5104 ;
  GGS_assignmentSupplementIR var_supplementIR_5192 ;
  const GGS_assignmentInstructionAST temp_1 = this ;
  switch (temp_1.readProperty_mSupplement ().enumValue ()) {
  case GGS_assignmentSupplementAST::Enumeration::invalid:
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_none:
    {
      var_supplementIR_5192 = GGS_assignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 131)) ;
    }
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_property:
    {
      GGS_lstring extractedValue_5295_propertyName_0 ;
      temp_1.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_5295_propertyName_0) ;
      var_supplementIR_5192 = GGS_assignmentSupplementIR::class_func_property (extractedValue_5295_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 133)) ;
      GGS_propertyMap var_propertyMap_5381 = extensionGetter_definition (var_targetType_5134, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 134)).readProperty_propertyMap () ;
      GGS_AccessControl var_accessControl_5477 ;
      GGS_bool var_isConstant_5497 ;
      var_propertyMap_5381.method_searchKey (extractedValue_5295_propertyName_0, var_accessControl_5477, var_isConstant_5497, var_targetType_5134, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 135)) ;
      extensionMethod_checkSetAccess (var_accessControl_5477, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_5295_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 136)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_isConstant_5497.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (extractedValue_5295_propertyName_0.readProperty_location (), GGS_string ("a constant property cannot be modified"), fixItArray3  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 138)) ;
        }
      }
    }
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_subcript:
    {
      GGS__5B_actualOutputArgumentAST_5D_ extractedValue_5732_subcriptArgs_0 ;
      GGS_location extractedValue_5746_errorLocation_1 ;
      temp_1.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_5732_subcriptArgs_0, extractedValue_5746_errorLocation_1) ;
      GGS_writeSubscriptMap var_writeSubcriptMap_5773 = extensionGetter_definition (var_targetType_5134, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 141)).readProperty_writeSubscriptMap () ;
      GGS_lstring var_lkey_5842 = GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_5732_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 142)), extractedValue_5746_errorLocation_1, inCompiler COMMA_HERE) ;
      GGS__5B_functionSignatureElement_5D_ var_formalArgs_5951 ;
      var_writeSubcriptMap_5773.method_searchKey (var_lkey_5842, var_formalArgs_5951, var_targetType_5134, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 143)) ;
      GGS__5B_collectionValueElementForGeneration_5D_ var_expressionListForGeneration_6025 ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_bool (ComparisonKind::notEqual, extractedValue_5732_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 145)).objectCompare (var_formalArgs_5951.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 145)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (extractedValue_5746_errorLocation_1, var_formalArgs_5951.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 146)).getter_string (SOURCE_FILE ("instruction-assignment.galgas4", 146)).add_operation (GGS_string ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 146)), fixItArray5  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 146)) ;
          var_expressionListForGeneration_6025.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS__5B_collectionValueElementForGeneration_5D_ temp_6 = GGS__5B_collectionValueElementForGeneration_5D_::init (inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 148)) ;
        var_expressionListForGeneration_6025 = temp_6 ;
        UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_6299 (extractedValue_5732_subcriptArgs_0) ;
        UpEnumerator__5B_functionSignatureElement_5D_ enumerator_6323 (var_formalArgs_5951) ;
        while (enumerator_6299.hasCurrentObject () && enumerator_6323.hasCurrentObject ()) {
          GGS_semanticExpressionForGeneration var_expressionForGeneration_6664 ;
          callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_6299.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_6323.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_6664, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 150)) ;
          {
          routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (enumerator_6323.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_6664.readProperty_mResultType (), enumerator_6299.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_6664, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 160)) ;
          }
          var_expressionListForGeneration_6025.plusPlusAssignOperation (GGS_collectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_6664, enumerator_6299.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 166)) ;
          enumerator_6299.gotoNextObject () ;
          enumerator_6323.gotoNextObject () ;
        }
      }
      var_supplementIR_5192 = GGS_assignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_6025, extensionGetter_subcriptSignature (extractedValue_5732_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 169))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 169)) ;
    }
    break ;
  }
  GGS_semanticExpressionForGeneration var_expression_7581 ;
  const GGS_assignmentInstructionAST temp_7 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_7.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_5134, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_7581, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 172)) ;
  {
  const GGS_assignmentInstructionAST temp_8 = this ;
  routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (var_targetType_5134, var_expression_7581.readProperty_mResultType (), temp_8.readProperty_mInstructionLocation (), var_expression_7581, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 182)) ;
  }
  GGS_string var_targetVariableCppName_7840 ;
  GGS_string var_nameForCheckingFormalParameterUsing_7878 ;
  const GGS_assignmentInstructionAST temp_9 = this ;
  switch (temp_9.readProperty_mSupplement ().enumValue ()) {
  case GGS_assignmentSupplementAST::Enumeration::invalid:
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_none:
    {
      {
      const GGS_assignmentInstructionAST temp_10 = this ;
      GGS_unifiedTypeMapEntry joker_8045 ; // Joker input parameter
      extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_10.readProperty_mTargetVariableName (), joker_8045, var_targetVariableCppName_7840, var_nameForCheckingFormalParameterUsing_7878, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 193)) ;
      }
    }
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_property:
    {
      GGS_lstring extractedValue_8153__0 ;
      temp_9.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_8153__0) ;
      {
      const GGS_assignmentInstructionAST temp_11 = this ;
      GGS_unifiedTypeMapEntry joker_8249 ; // Joker input parameter
      extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_11.readProperty_mTargetVariableName (), joker_8249, var_targetVariableCppName_7840, var_nameForCheckingFormalParameterUsing_7878, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 200)) ;
      }
    }
    break ;
  case GGS_assignmentSupplementAST::Enumeration::enum_subcript:
    {
      GGS__5B_actualOutputArgumentAST_5D_ extractedValue_8357__0 ;
      GGS_location extractedValue_8360__1 ;
      temp_9.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_8357__0, extractedValue_8360__1) ;
      {
      const GGS_assignmentInstructionAST temp_12 = this ;
      GGS_unifiedTypeMapEntry joker_8456 ; // Joker input parameter
      extensionSetter_searchForReadWriteAccess (ioArgument_ioVariableMap, temp_12.readProperty_mTargetVariableName (), joker_8456, var_targetVariableCppName_7840, var_nameForCheckingFormalParameterUsing_7878, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 207)) ;
      }
    }
    break ;
  }
  const GGS_assignmentInstructionAST temp_13 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_assignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (var_receiverType_5104, var_targetType_5134, var_targetVariableCppName_7840, var_nameForCheckingFormalParameterUsing_7878, var_supplementIR_5192, var_expression_7581, temp_13.readProperty_mTargetVariableName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 215)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@selfPropertyAssignmentInstructionAST enterInstructionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_selfPropertyAssignmentInstructionAST::method_enterInstructionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_selfPropertyAssignmentInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 242)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@selfPropertyAssignmentInstructionAST analyzeSemanticInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_selfPropertyAssignmentInstructionAST::method_analyzeSemanticInstruction (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_selfAvailability_2E_available var_selfAvailable_10269 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-assignment.galgas4", 254)).unwrappedValue () ;
    if (!constinArgument_inAnalysisContext.readProperty_selfAvailability ().getter_getAvailable (SOURCE_FILE ("instruction-assignment.galgas4", 254)).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = extensionGetter_propertiesAreMutable (var_selfAvailable_10269.readProperty_selfMutability (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 255)).operator_not (SOURCE_FILE ("instruction-assignment.galgas4", 255)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_selfPropertyAssignmentInstructionAST temp_2 = this ;
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("'self' property not mutable in this context"), fixItArray3  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 256)) ;
        }
      }
      GGS_propertyMap var_propertyMap_10514 = extensionGetter_definition (var_selfAvailable_10269.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 258)).readProperty_propertyMap () ;
      GGS_bool var_isConstant_10638 ;
      GGS_unifiedTypeMapEntry var_targetType_10655 ;
      const GGS_selfPropertyAssignmentInstructionAST temp_4 = this ;
      GGS_AccessControl joker_10629 ; // Joker input parameter
      var_propertyMap_10514.method_searchKey (temp_4.readProperty_mTargetSelfPropertyName (), joker_10629, var_isConstant_10638, var_targetType_10655, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 259)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_isConstant_10638.operator_and (var_selfAvailable_10269.readProperty_selfMutability ().getter_isInitializer (SOURCE_FILE ("instruction-assignment.galgas4", 260)).operator_not (SOURCE_FILE ("instruction-assignment.galgas4", 260)) COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 260)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_selfPropertyAssignmentInstructionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mTargetSelfPropertyName ().readProperty_location (), GGS_string ("a constant property cannot be modified"), fixItArray7  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 261)) ;
        }
      }
      const GGS_selfPropertyAssignmentInstructionAST temp_8 = this ;
      GGS_string var_targetVariableCppName_10847 = constinArgument_inAnalysisContext.readProperty_selfObjectCppPrefixForAccessingProperty ().add_operation (GGS_string ("mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 263)).add_operation (temp_8.readProperty_mTargetSelfPropertyName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 264)) ;
      GGS_assignmentSupplementIR var_supplementIR_11084 ;
      const GGS_selfPropertyAssignmentInstructionAST temp_9 = this ;
      switch (temp_9.readProperty_mSupplement ().enumValue ()) {
      case GGS_assignmentSupplementAST::Enumeration::invalid:
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_none:
        {
          var_supplementIR_11084 = GGS_assignmentSupplementIR::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 269)) ;
        }
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_property:
        {
          GGS_lstring extractedValue_11195_propertyName_0 ;
          temp_9.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_11195_propertyName_0) ;
          var_supplementIR_11084 = GGS_assignmentSupplementIR::class_func_property (extractedValue_11195_propertyName_0.readProperty_string ()  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 271)) ;
          GGS_propertyMap var_propertyMap_11285 = extensionGetter_definition (var_targetType_10655, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 272)).readProperty_propertyMap () ;
          GGS_AccessControl var_accessControl_11383 ;
          GGS_bool var_isConstant_11403 ;
          var_propertyMap_11285.method_searchKey (extractedValue_11195_propertyName_0, var_accessControl_11383, var_isConstant_11403, var_targetType_10655, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 273)) ;
          extensionMethod_checkSetAccess (var_accessControl_11383, constinArgument_inAnalysisContext.readProperty_selfAvailability (), extractedValue_11195_propertyName_0.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 274)) ;
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            test_10 = var_isConstant_11403.boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              GenericArray <FixItDescription> fixItArray11 ;
              inCompiler->emitSemanticError (extractedValue_11195_propertyName_0.readProperty_location (), GGS_string ("a constant property cannot be modified"), fixItArray11  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 276)) ;
            }
          }
        }
        break ;
      case GGS_assignmentSupplementAST::Enumeration::enum_subcript:
        {
          GGS__5B_actualOutputArgumentAST_5D_ extractedValue_11657_subcriptArgs_0 ;
          GGS_location extractedValue_11671_errorLocation_1 ;
          temp_9.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_11657_subcriptArgs_0, extractedValue_11671_errorLocation_1) ;
          GGS_writeSubscriptMap var_writeSubcriptMap_11700 = extensionGetter_definition (var_targetType_10655, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 279)).readProperty_writeSubscriptMap () ;
          GGS_lstring var_lkey_11771 = GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (extractedValue_11657_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 280)), extractedValue_11671_errorLocation_1, inCompiler COMMA_HERE) ;
          GGS__5B_functionSignatureElement_5D_ var_formalArgs_11882 ;
          var_writeSubcriptMap_11700.method_searchKey (var_lkey_11771, var_formalArgs_11882, var_targetType_10655, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 281)) ;
          GGS__5B_collectionValueElementForGeneration_5D_ var_expressionListForGeneration_11958 ;
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_bool (ComparisonKind::notEqual, extractedValue_11657_subcriptArgs_0.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 283)).objectCompare (var_formalArgs_11882.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 283)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (extractedValue_11671_errorLocation_1, var_formalArgs_11882.getter_count (SOURCE_FILE ("instruction-assignment.galgas4", 284)).getter_string (SOURCE_FILE ("instruction-assignment.galgas4", 284)).add_operation (GGS_string ("arguments are required"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 284)), fixItArray13  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 284)) ;
              var_expressionListForGeneration_11958.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_12) {
            GGS__5B_collectionValueElementForGeneration_5D_ temp_14 = GGS__5B_collectionValueElementForGeneration_5D_::init (inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 286)) ;
            var_expressionListForGeneration_11958 = temp_14 ;
            UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_12242 (extractedValue_11657_subcriptArgs_0) ;
            UpEnumerator__5B_functionSignatureElement_5D_ enumerator_12266 (var_formalArgs_11882) ;
            while (enumerator_12242.hasCurrentObject () && enumerator_12266.hasCurrentObject ()) {
              GGS_semanticExpressionForGeneration var_expressionForGeneration_12623 ;
              callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_12242.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_12266.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_12623, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 288)) ;
              {
              routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (enumerator_12266.current (HERE).readProperty_mFormalArgumentType (), var_expressionForGeneration_12623.readProperty_mResultType (), enumerator_12242.current (HERE).readProperty_mEndOfExpressionLocation (), var_expressionForGeneration_12623, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 298)) ;
              }
              var_expressionListForGeneration_11958.plusPlusAssignOperation (GGS_collectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_12623, enumerator_12242.current (HERE).readProperty_mEndOfExpressionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 304)) ;
              enumerator_12242.gotoNextObject () ;
              enumerator_12266.gotoNextObject () ;
            }
          }
          var_supplementIR_11084 = GGS_assignmentSupplementIR::class_func_subcript (var_expressionListForGeneration_11958, extensionGetter_subcriptSignature (extractedValue_11657_subcriptArgs_0, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 307))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 307)) ;
        }
        break ;
      }
      GGS_semanticExpressionForGeneration var_expression_13583 ;
      const GGS_selfPropertyAssignmentInstructionAST temp_15 = this ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_15.readProperty_mSourceExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_targetType_10655, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_13583, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 310)) ;
      {
      const GGS_selfPropertyAssignmentInstructionAST temp_16 = this ;
      const GGS_selfPropertyAssignmentInstructionAST temp_17 = this ;
      GGS_unifiedTypeMapEntry joker_13737_3 ; // Joker input parameter
      GGS_string joker_13737_2 ; // Joker input parameter
      GGS_string joker_13737_1 ; // Joker input parameter
      extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, GGS_lstring::init_21__21_ (GGS_string ("self.").add_operation (temp_16.readProperty_mTargetSelfPropertyName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 321)), temp_17.readProperty_mTargetSelfPropertyName ().readProperty_location (), inCompiler COMMA_HERE), joker_13737_3, joker_13737_2, joker_13737_1, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 320)) ;
      }
      {
      const GGS_selfPropertyAssignmentInstructionAST temp_18 = this ;
      routine_checkAssignmentTypeWithImplicitGetterCall_3F__3F__3F__26_ (var_targetType_10655, var_expression_13583.readProperty_mResultType (), temp_18.readProperty_mInstructionLocation (), var_expression_13583, inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 324)) ;
      }
      const GGS_selfPropertyAssignmentInstructionAST temp_19 = this ;
      ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_assignmentInstructionForGeneration::init_21__21__21__21__21__21__21_ (var_selfAvailable_10269.readProperty_type (), var_targetType_10655, var_targetVariableCppName_10847, constinArgument_inAnalysisContext.readProperty_selfObjectCppName (), var_supplementIR_11084, var_expression_13583, temp_19.readProperty_mTargetSelfPropertyName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 326)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_selfPropertyAssignmentInstructionAST temp_20 = this ;
    GenericArray <FixItDescription> fixItArray21 ;
    inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_string ("'self' not available in this context"), fixItArray21  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 336)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@assignmentInstructionForGeneration generateInstruction'
//--------------------------------------------------------------------------------------------------

void cPtr_assignmentInstructionForGeneration::method_generateInstruction (GGS_stringset & ioArgument_ioInclusionSet,
                                                                          GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                          const GGS_bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                          GGS_string & ioArgument_ioGeneratedCode,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_sourceVar_16054 ;
  const GGS_assignmentInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_0.readProperty_mSourceExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_sourceVar_16054, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 372)) ;
  {
  const GGS_assignmentInstructionForGeneration temp_1 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_1.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 379)) ;
  }
  const GGS_assignmentInstructionForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mTargetType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 381)) ;
  const GGS_assignmentInstructionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mSupplement ().enumValue ()) {
  case GGS_assignmentSupplementIR::Enumeration::invalid:
    break ;
  case GGS_assignmentSupplementIR::Enumeration::enum_none:
    {
      const GGS_assignmentInstructionForGeneration temp_4 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(temp_4.readProperty_mTargetCppName ().add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)).add_operation (var_sourceVar_16054, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 384)) ;
    }
    break ;
  case GGS_assignmentSupplementIR::Enumeration::enum_property:
    {
      GGS_string extractedValue_16360_propertyName_0 ;
      temp_3.readProperty_mSupplement ().getAssociatedValuesFor_property (extractedValue_16360_propertyName_0) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_assignmentInstructionForGeneration temp_6 = this ;
        test_5 = extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 386)).readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("instruction-assignment.galgas4", 386)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_assignmentInstructionForGeneration temp_7 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(temp_7.readProperty_mTargetCppName ().add_operation (GGS_string (".setProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 387)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 387)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_16360_propertyName_0.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 388)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" (").add_operation (var_sourceVar_16054, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 389)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_assignmentInstructionForGeneration temp_8 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(temp_8.readProperty_mTargetCppName ().add_operation (GGS_string (".mProperty_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 391)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 391)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_16360_propertyName_0.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 392)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 392)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" = ").add_operation (var_sourceVar_16054, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 393)) ;
      }
    }
    break ;
  case GGS_assignmentSupplementIR::Enumeration::enum_subcript:
    {
      GGS__5B_collectionValueElementForGeneration_5D_ extractedValue_16847_expressions_0 ;
      GGS_string extractedValue_16860_subcriptSignature_1 ;
      temp_3.readProperty_mSupplement ().getAssociatedValuesFor_subcript (extractedValue_16847_expressions_0, extractedValue_16860_subcriptSignature_1) ;
      GGS__5B_string_5D_ temp_9 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 396)) ;
      GGS__5B_string_5D_ var_cppVarNameList_16901 = temp_9 ;
      UpEnumerator__5B_collectionValueElementForGeneration_5D_ enumerator_16938 (extractedValue_16847_expressions_0) ;
      while (enumerator_16938.hasCurrentObject ()) {
        GGS_string var_cppVarName_17147 ;
        callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_16938.current (HERE).readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppVarName_17147, inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 398)) ;
        var_cppVarNameList_16901.plusPlusAssignOperation (var_cppVarName_17147  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 405)) ;
        enumerator_16938.gotoNextObject () ;
      }
      var_cppVarNameList_16901.plusPlusAssignOperation (var_sourceVar_16054  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 407)) ;
      const GGS_assignmentInstructionForGeneration temp_10 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(temp_10.readProperty_mTargetCppName ().add_operation (GGS_string (".writeSubscript_"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 408)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 408)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(extractedValue_16860_subcriptSignature_1.getter_identifierRepresentation (SOURCE_FILE ("instruction-assignment.galgas4", 409)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 409)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" ("), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 410)) ;
      UpEnumerator__5B_string_5D_ enumerator_17435 (var_cppVarNameList_16901) ;
      while (enumerator_17435.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_17435.current (HERE).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 412)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 412)) ;
        enumerator_17435.gotoNextObject () ;
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 414)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_string (" COMMA_HERE) ; \n"), inCompiler COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 415)), inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 415)) ;
    }
    break ;
  }
  {
  const GGS_assignmentInstructionForGeneration temp_11 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_11.readProperty_mTargetCppName () COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 417)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine lexicalUnicodeTestFunctionAnalysis!
//--------------------------------------------------------------------------------------------------

void routine_lexicalUnicodeTestFunctionAnalysis_21_ (GGS_stringset & outArgument_outUnicodeTestFunctions,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUnicodeTestFunctions.drop () ; // Release 'out' argument
  GGS_stringset temp_0 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 388)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("isUnicodeLetter")  COMMA_SOURCE_FILE ("lexique-component.galgas4", 388)) ;
  outArgument_outUnicodeTestFunctions = temp_0 ;
}



//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexiqueComponentAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexiqueComponentAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexiqueComponentAST temp_0 = this ;
  result = GGS_string ("lexique ").add_operation (temp_0.readProperty_mLexiqueComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 418)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueComponentAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueComponentAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueComponentAST temp_0 = this ;
  const GGS_lexiqueComponentAST temp_1 = this ;
  GGS_lstring var_key_15511 = GGS_lstring::init_21__21_ (GGS_string ("lexique ").add_operation (temp_0.readProperty_mLexiqueComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 431)), temp_1.readProperty_mLexiqueComponentName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_lexiqueComponentAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_15511, temp_2, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 432)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueComponentAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueComponentAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         const GGS_extensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                         const GGS_extensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                         const GGS_extensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                         const GGS_extensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                         GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                         GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalTypeMap var_lexicalTypeMap_16398 = function_gLexicalTypeMap (inCompiler COMMA_HERE) ;
  GGS_lexicalAttributeMap var_lexicalAttributeMap_16460 = GGS_lexicalAttributeMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_lexiqueComponentAST temp_0 = this ;
  routine_buildLexicalPropertyMap_3F__3F__26_ (var_lexicalTypeMap_16398, temp_0.readProperty_mLexicalPropertyListAST (), var_lexicalAttributeMap_16460, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 447)) ;
  }
  GGS_terminalMap var_terminalMap_16669 = GGS_terminalMap::init (inCompiler COMMA_HERE) ;
  const GGS_lexiqueComponentAST temp_1 = this ;
  UpEnumerator__5B_terminalDeclarationAST_5D_ enumerator_16712 (temp_1.readProperty_mTerminalDeclarationListAST ()) ;
  while (enumerator_16712.hasCurrentObject ()) {
    GGS__5B_lexicalSentValue_5D_ var_argumentTypeList_16753 = GGS__5B_lexicalSentValue_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_sentLexicalAttributeAST_5D_ enumerator_16823 (enumerator_16712.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_16823.hasCurrentObject ()) {
      GGS_lexicalTypeEnum var_attributeLexicalType_16911 ;
      var_lexicalAttributeMap_16460.method_searchKey (enumerator_16823.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_16911, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 457)) ;
      var_argumentTypeList_16753.plusPlusAssignOperation (GGS_lexicalSentValue::init_21__21__21_ (enumerator_16823.current (HERE).readProperty_mFormalSelector (), enumerator_16823.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_16911, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 458)) ;
      enumerator_16823.gotoNextObject () ;
    }
    {
    var_terminalMap_16669.setter_insertKey (enumerator_16712.current (HERE).readProperty_mName (), var_argumentTypeList_16753, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 460)) ;
    }
    enumerator_16712.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_2 = this ;
  UpEnumerator__5B_lexicalListDeclarationAST_5D_ enumerator_17157 (temp_2.readProperty_mLexicalListDeclarationListAST ()) ;
  while (enumerator_17157.hasCurrentObject ()) {
    GGS__5B_lexicalSentValue_5D_ var_argumentTypeList_17201 = GGS__5B_lexicalSentValue_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_sentLexicalAttributeAST_5D_ enumerator_17274 (enumerator_17157.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_17274.hasCurrentObject ()) {
      GGS_lexicalTypeEnum var_attributeLexicalType_17362 ;
      var_lexicalAttributeMap_16460.method_searchKey (enumerator_17274.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_17362, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 466)) ;
      var_argumentTypeList_17201.plusPlusAssignOperation (GGS_lexicalSentValue::init_21__21__21_ (enumerator_17274.current (HERE).readProperty_mFormalSelector (), enumerator_17274.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_17362, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 467)) ;
      enumerator_17274.gotoNextObject () ;
    }
    UpEnumerator__5B_lexicalListEntryAST_5D_ enumerator_17530 (enumerator_17157.current (HERE).readProperty_mEntryList ()) ;
    while (enumerator_17530.hasCurrentObject ()) {
      {
      var_terminalMap_16669.setter_insertKey (enumerator_17530.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_17201, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 470)) ;
      }
      enumerator_17530.gotoNextObject () ;
    }
    enumerator_17157.gotoNextObject () ;
  }
  {
  const GGS_lexiqueComponentAST temp_3 = this ;
  const GGS_lexiqueComponentAST temp_4 = this ;
  const GGS_lexiqueComponentAST temp_5 = this ;
  const GGS_lexiqueComponentAST temp_6 = this ;
  const GGS_lexiqueComponentAST temp_7 = this ;
  const GGS_lexiqueComponentAST temp_8 = this ;
  ioArgument_ioSemanticContext.mProperty_mLexiqueComponentMapForSemanticAnalysis.setter_insertKey (temp_3.readProperty_mLexiqueComponentName (), temp_4.readProperty_mIsTemplate (), var_terminalMap_16669, temp_5.readProperty_mIndexingListAST (), temp_6.readProperty_mTerminalDeclarationListAST (), temp_7.readProperty_mLexicalPropertyListAST (), temp_8.readProperty_mLexicalListDeclarationListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 474)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueComponentAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueComponentAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext constinArgument_inSemanticContext,
                                                        GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                        const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueComponentAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_18652 = function_lexiqueNameForUsefulEntitiesGraph (temp_0.readProperty_mLexiqueComponentName (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 495)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_18652, var_nameForUsefulness_18652, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 496)) ;
  }
  GGS_lexicalTypeMap var_lexicalTypeMap_18909 = function_gLexicalTypeMap (inCompiler COMMA_HERE) ;
  GGS_lexicalRoutineMap var_lexicalRoutineMap_19044 ;
  {
  routine_buildLexicalRoutineMap_21_ (var_lexicalRoutineMap_19044, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 500)) ;
  }
  GGS_lexicalFunctionMap var_lexicalFunctionMap_19167 ;
  {
  routine_buildLexicalFunctionMap_21_ (var_lexicalFunctionMap_19167, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 502)) ;
  }
  GGS_stringset var_unicodeTestFunctions_19298 ;
  {
  routine_lexicalUnicodeTestFunctionAnalysis_21_ (var_unicodeTestFunctions_19298, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 504)) ;
  }
  const GGS_lexiqueComponentAST temp_1 = this ;
  GGS_lexiqueAnalysisContext var_lexiqueAnalysisContext_19395 = GGS_lexiqueAnalysisContext::init_21__21__21__21__21__21__21__21__21__21__21_ (temp_1.readProperty_mLexiqueComponentName ().readProperty_string (), var_lexicalRoutineMap_19044, var_lexicalFunctionMap_19167, GGS_lexicalMessageMap::init (inCompiler COMMA_HERE), GGS_terminalMap::init (inCompiler COMMA_HERE), GGS__5B_terminalAST_5D_::init (inCompiler COMMA_HERE), GGS_lexicalAttributeMap::init (inCompiler COMMA_HERE), GGS_lexicalExplicitTokenListMapMap::init (inCompiler COMMA_HERE), GGS_stringset::init (inCompiler COMMA_HERE), GGS__5B_templateDelimitorAST_5D_::init (inCompiler COMMA_HERE), var_unicodeTestFunctions_19298, inCompiler COMMA_HERE) ;
  {
  const GGS_lexiqueComponentAST temp_2 = this ;
  routine_buildLexicalPropertyMap_3F__3F__26_ (var_lexicalTypeMap_18909, temp_2.readProperty_mLexicalPropertyListAST (), var_lexiqueAnalysisContext_19395.mProperty_mLexicalAttributeMap, inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 520)) ;
  }
  const GGS_lexiqueComponentAST temp_3 = this ;
  UpEnumerator__5B_terminalDeclarationAST_5D_ enumerator_20046 (temp_3.readProperty_mTerminalDeclarationListAST ()) ;
  while (enumerator_20046.hasCurrentObject ()) {
    GGS_u_33__32_ var_terminalStyleIndex_20092 = GGS_u_33__32_ (uint32_t (0U)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::greaterThan, enumerator_20046.current (HERE).readProperty_mStyle ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 528)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_lstring joker_20245 ; // Joker input parameter
        constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().method_search (enumerator_20046.current (HERE).readProperty_mStyle (), joker_20245, var_terminalStyleIndex_20092, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 529)) ;
      }
    }
    GGS__5B_lexicalSentValue_5D_ var_argumentTypeList_20290 = GGS__5B_lexicalSentValue_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_sentLexicalAttributeAST_5D_ enumerator_20364 (enumerator_20046.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_20364.hasCurrentObject ()) {
      GGS_lexicalTypeEnum var_attributeLexicalType_20480 ;
      var_lexiqueAnalysisContext_19395.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_20364.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_20480, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 533)) ;
      var_argumentTypeList_20290.plusPlusAssignOperation (GGS_lexicalSentValue::init_21__21__21_ (enumerator_20364.current (HERE).readProperty_mFormalSelector (), enumerator_20364.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_20480, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 534)) ;
      enumerator_20364.gotoNextObject () ;
    }
    {
    var_lexiqueAnalysisContext_19395.mProperty_mTerminalMap.setter_insertKey (enumerator_20046.current (HERE).readProperty_mName (), var_argumentTypeList_20290, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 536)) ;
    }
    var_lexiqueAnalysisContext_19395.mProperty_mTerminalList.plusPlusAssignOperation (GGS_terminalAST::init_21__21__21__21_isEndOfTemplateMark_21_atomicSelection_21_ (enumerator_20046.current (HERE).readProperty_mName (), var_argumentTypeList_20290, enumerator_20046.current (HERE).readProperty_mSyntaxErrorMessage ().readProperty_string (), enumerator_20046.current (HERE).readProperty_isEndOfTemplateMark (), enumerator_20046.current (HERE).readProperty_nonAtomicSelection ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 542)), var_terminalStyleIndex_20092, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 537)) ;
    enumerator_20046.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_5 = this ;
  UpEnumerator__5B_lexicalListDeclarationAST_5D_ enumerator_21046 (temp_5.readProperty_mLexicalListDeclarationListAST ()) ;
  while (enumerator_21046.hasCurrentObject ()) {
    GGS_u_33__32_ var_terminalStyleIndex_21095 = GGS_u_33__32_ (uint32_t (0U)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::greaterThan, enumerator_21046.current (HERE).readProperty_mStyle ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 548)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_lstring joker_21248 ; // Joker input parameter
        constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().method_search (enumerator_21046.current (HERE).readProperty_mStyle (), joker_21248, var_terminalStyleIndex_21095, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 549)) ;
      }
    }
    GGS__5B_lexicalSentValue_5D_ var_argumentTypeList_21293 = GGS__5B_lexicalSentValue_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_sentLexicalAttributeAST_5D_ enumerator_21367 (enumerator_21046.current (HERE).readProperty_mSentAttributeList ()) ;
    while (enumerator_21367.hasCurrentObject ()) {
      GGS_lexicalTypeEnum var_attributeLexicalType_21483 ;
      var_lexiqueAnalysisContext_19395.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_21367.current (HERE).readProperty_mAttributeName (), var_attributeLexicalType_21483, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 553)) ;
      var_argumentTypeList_21293.plusPlusAssignOperation (GGS_lexicalSentValue::init_21__21__21_ (enumerator_21367.current (HERE).readProperty_mFormalSelector (), enumerator_21367.current (HERE).readProperty_mAttributeName ().readProperty_string (), var_attributeLexicalType_21483, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 554)) ;
      enumerator_21367.gotoNextObject () ;
    }
    GGS_lexicalExplicitTokenListMap var_lexicalTokenListMap_21667 = GGS_lexicalExplicitTokenListMap::init (inCompiler COMMA_HERE) ;
    GGS_sortedTokenArray var_tokenSortedlist_21703 = GGS_sortedTokenArray::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_lexicalListEntryAST_5D_ enumerator_21770 (enumerator_21046.current (HERE).readProperty_mEntryList ()) ;
    while (enumerator_21770.hasCurrentObject ()) {
      GGS_string var_syntaxErrorMessage_21796 = enumerator_21046.current (HERE).readProperty_mSyntaxErrorMessage ().readProperty_string ().getter_replacing (GGS_string ("%K"), enumerator_21770.current (HERE).readProperty_mTerminalSpelling ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 559)) ;
      var_lexiqueAnalysisContext_19395.mProperty_mTerminalList.plusPlusAssignOperation (GGS_terminalAST::init_21__21__21__21_isEndOfTemplateMark_21_atomicSelection_21_ (enumerator_21770.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_21293, var_syntaxErrorMessage_21796, enumerator_21770.current (HERE).readProperty_isEndOfTemplateMark (), enumerator_21770.current (HERE).readProperty_nonAtomicSelection ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 565)), var_terminalStyleIndex_21095, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 560)) ;
      {
      var_lexiqueAnalysisContext_19395.mProperty_mTerminalMap.setter_insertKey (enumerator_21770.current (HERE).readProperty_mTerminalSpelling (), var_argumentTypeList_21293, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 568)) ;
      }
      {
      var_lexicalTokenListMap_21667.setter_insertKey (enumerator_21770.current (HERE).readProperty_mEntrySpelling (), enumerator_21770.current (HERE).readProperty_mTerminalSpelling (), enumerator_21770.current (HERE).readProperty_nonAtomicSelection (), enumerator_21770.current (HERE).readProperty_isEndOfTemplateMark (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 569)) ;
      }
      var_tokenSortedlist_21703.plusPlusAssignOperation (GGS_sortedToken::init_21__21__21_ (enumerator_21770.current (HERE).readProperty_mEntrySpelling ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 575)), enumerator_21770.current (HERE).readProperty_mEntrySpelling ().readProperty_string (), enumerator_21770.current (HERE).readProperty_mTerminalSpelling ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 575)) ;
      var_lexiqueAnalysisContext_19395.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_21770.current (HERE).readProperty_mEntrySpelling ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 576)) ;
      enumerator_21770.gotoNextObject () ;
    }
    {
    var_lexiqueAnalysisContext_19395.mProperty_mLexicalTokenListMap.setter_insertKey (enumerator_21046.current (HERE).readProperty_mName (), var_lexicalTokenListMap_21667, var_tokenSortedlist_21703, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 578)) ;
    }
    enumerator_21046.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_7 = this ;
  UpEnumerator__5B_lexicalMessageDeclarationAST_5D_ enumerator_22987 (temp_7.readProperty_mLexicalMessageDeclarationListAST ()) ;
  while (enumerator_22987.hasCurrentObject ()) {
    {
    var_lexiqueAnalysisContext_19395.mProperty_mLexicalMessageMap.setter_insertKey (enumerator_22987.current (HERE).readProperty_mMessageName (), enumerator_22987.current (HERE).readProperty_mMessageValue (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 582)) ;
    }
    enumerator_22987.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_8 = this ;
  UpEnumerator__5B_lexicalRoutineAST_5D_ enumerator_23241 (temp_8.readProperty_mLexicalRoutineListAST ()) ;
  while (enumerator_23241.hasCurrentObject ()) {
    extensionMethod_checkLexicalRule (enumerator_23241.current (HERE), var_lexiqueAnalysisContext_19395, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 586)) ;
    enumerator_23241.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_9 = this ;
  UpEnumerator__5B_abstractLexicalRuleAST_5D_ enumerator_23410 (temp_9.readProperty_mLexicalRuleListAST ()) ;
  while (enumerator_23410.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalRule ((cPtr_abstractLexicalRuleAST *) enumerator_23410.current (HERE).ptr (), var_lexiqueAnalysisContext_19395, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 590)) ;
    enumerator_23410.gotoNextObject () ;
  }
  UpEnumerator_lexicalMessageMap enumerator_23605 (var_lexiqueAnalysisContext_19395.readProperty_mLexicalMessageMap ()) ;
  while (enumerator_23605.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = enumerator_23605.current (HERE).readProperty_mMessageIsUsed ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 594)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticWarning (enumerator_23605.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("unused message"), fixItArray11  COMMA_SOURCE_FILE ("lexique-component.galgas4", 595)) ;
      }
    }
    enumerator_23605.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_12 = this ;
  UpEnumerator__5B_templateDelimitor_32_AST_5D_ enumerator_23826 (temp_12.readProperty_mTemplateDelimitorListAST ()) ;
  while (enumerator_23826.hasCurrentObject ()) {
    var_lexiqueAnalysisContext_19395.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_23826.current (HERE).readProperty_mStartString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 600)) ;
    var_lexiqueAnalysisContext_19395.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_23826.current (HERE).readProperty_mEndString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 601)) ;
    var_lexiqueAnalysisContext_19395.mProperty_mTemplateDelimitorList.plusPlusAssignOperation (GGS_templateDelimitorAST::init_21__21__21_ (enumerator_23826.current (HERE).readProperty_mStartString (), enumerator_23826.current (HERE).readProperty_mEndString (), enumerator_23826.current (HERE).readProperty_mPreserved (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 602)) ;
    enumerator_23826.gotoNextObject () ;
  }
  GGS_stringset var_indexNameSet_24219 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  const GGS_lexiqueComponentAST temp_13 = this ;
  UpEnumerator__5B_indexingAST_5D_ enumerator_24260 (temp_13.readProperty_mIndexingListAST ()) ;
  while (enumerator_24260.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_indexNameSet_24219.getter_contains (enumerator_24260.current (HERE).readProperty_mIndexName ().readProperty_string () COMMA_SOURCE_FILE ("lexique-component.galgas4", 606)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_24260.current (HERE).readProperty_mIndexName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_24260.current (HERE).readProperty_mIndexName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 607)).add_operation (GGS_string ("' index is already declared"), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 607)), fixItArray15  COMMA_SOURCE_FILE ("lexique-component.galgas4", 607)) ;
      }
    }
    var_indexNameSet_24219.plusPlusAssignOperation (enumerator_24260.current (HERE).readProperty_mIndexName ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 609)) ;
    enumerator_24260.gotoNextObject () ;
  }
  const GGS_lexiqueComponentAST temp_16 = this ;
  UpEnumerator__5B_templateReplacementAST_5D_ enumerator_24586 (temp_16.readProperty_mTemplateReplacementListAST ()) ;
  while (enumerator_24586.hasCurrentObject ()) {
    var_lexiqueAnalysisContext_19395.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_24586.current (HERE).readProperty_mMatchString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 613)) ;
    var_lexiqueAnalysisContext_19395.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_24586.current (HERE).readProperty_mReplacementString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexique-component.galgas4", 614)) ;
    enumerator_24586.gotoNextObject () ;
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("lexique-component.galgas4", 618)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_lexiqueComponentAST temp_18 = this ;
      const GGS_lexiqueComponentAST temp_19 = this ;
      const GGS_lexiqueComponentAST temp_20 = this ;
      const GGS_lexiqueComponentAST temp_21 = this ;
      GGS_string var_headerContents_24980 = function_headerZone_32_ (temp_18.readProperty_mLexiqueComponentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 621)), temp_19.readProperty_mLexicalListDeclarationListAST (), var_lexiqueAnalysisContext_19395, temp_20.readProperty_mIndexingListAST (), temp_21.readProperty_mLexicalRoutineListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 620)) ;
      const GGS_lexiqueComponentAST temp_22 = this ;
      const GGS_lexiqueComponentAST temp_23 = this ;
      const GGS_lexiqueComponentAST temp_24 = this ;
      const GGS_lexiqueComponentAST temp_25 = this ;
      const GGS_lexiqueComponentAST temp_26 = this ;
      const GGS_lexiqueComponentAST temp_27 = this ;
      const GGS_lexiqueComponentAST temp_28 = this ;
      GGS_string var_cppContents_25255 = function_implementationZone_32_Galgas_33_ (temp_22.readProperty_mLexiqueComponentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 629)), extensionGetter_useLoopLocalVar (temp_23.readProperty_mLexicalRuleListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 630)), var_lexiqueAnalysisContext_19395.readProperty_mLexicalAttributeMap (), var_lexiqueAnalysisContext_19395.readProperty_mLexicalMessageMap (), var_lexiqueAnalysisContext_19395.readProperty_mTerminalList (), var_lexiqueAnalysisContext_19395.readProperty_mLexicalTokenListMap (), var_lexiqueAnalysisContext_19395.readProperty_mUnicodeStringToGenerate (), temp_24.readProperty_mLexicalRuleListAST (), temp_25.readProperty_mLexicalRoutineListAST (), var_lexiqueAnalysisContext_19395, temp_26.readProperty_mTemplateDelimitorListAST (), temp_27.readProperty_mLexiqueComponentName ().readProperty_string (), temp_28.readProperty_mTemplateReplacementListAST (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 628)) ;
      const GGS_lexiqueComponentAST temp_29 = this ;
      const GGS_lexiqueComponentAST temp_30 = this ;
      const GGS_lexiqueComponentAST temp_31 = this ;
      const GGS_lexiqueComponentAST temp_32 = this ;
      const GGS_lexiqueComponentAST temp_33 = this ;
      const GGS_lexiqueComponentAST temp_34 = this ;
      GGS_string var_swiftUIImplementation_25955 = function_lexiqueSwiftUIImplementationZone_32_ (temp_29.readProperty_mLexiqueComponentName ().readProperty_string (), var_lexiqueAnalysisContext_19395.readProperty_mLexicalAttributeMap (), temp_30.readProperty_mLexicalRuleListAST (), temp_31.readProperty_mLexicalRoutineListAST (), var_lexiqueAnalysisContext_19395, temp_32.readProperty_mTemplateReplacementListAST (), temp_33.readProperty_mIndexingListAST (), temp_34.readProperty_mTemplateDelimitorListAST (), constinArgument_inSemanticContext.readProperty_projectSettings ().readProperty_lexicalStyleMap ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 653)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 644)) ;
      const GGS_lexiqueComponentAST temp_35 = this ;
      const GGS_lexiqueComponentAST temp_36 = this ;
      ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_lexiqueDeclarationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (GGS_string::makeEmptyString (), GGS_bool (true), GGS_string ("lexique-").add_operation (temp_35.readProperty_mLexiqueComponentName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("lexique-component.galgas4", 674)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 674)), temp_36.readProperty_mLexiqueComponentName ().readProperty_string (), GGS_string::makeEmptyString (), var_headerContents_24980, var_cppContents_25255, var_swiftUIImplementation_25955, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 671)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function headerZone2
//--------------------------------------------------------------------------------------------------

GGS_string function_headerZone_32_ (const GGS_string & constinArgument_LEXIQUE_5F_IDENTIFIER,
                                    const GGS__5B_lexicalListDeclarationAST_5D_ & constinArgument_DELIMITOR_5F_LIST_5F_LIST,
                                    const GGS_lexiqueAnalysisContext & constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT,
                                    const GGS__5B_indexingAST_5D_ & constinArgument_INDEXING_5F_LIST,
                                    const GGS__5B_lexicalRoutineAST_5D_ & constinArgument_LEXICAL_5F_ROUTINE_5F_LIST,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//   LEXIQUE  ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//   TOKEN CLASS\n//--------------------------------------------------------------------------------------------------\n\nclass cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public cToken {\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_28715 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_28715.hasCurrentObject ()) {
  str0.appendCString ("  public: ") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_28715.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 706)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_28715.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 706)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_28715.gotoNextObject () ;
  }
  str0.appendCString ("\n  public: cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n//   SCANNER CLASS\n//--------------------------------------------------------------------------------------------------\n\nclass Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public Lexique {\n\n//--- Constructors\n  public: Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceFileName,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inOpenTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inCloseTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const TemplateDelimiter inTemplateReplacementArray [],\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inTemplateReplacementArrayCount\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n  public: Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceString,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inStringForError,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inOpenTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inCloseTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const TemplateDelimiter inTemplateReplacementArray [],\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inTemplateReplacementArrayCount\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n//--- Instrospection\n  public: static GGS__5B_string_5D_ symbols (LOCATION_ARGS) ;\n\n//--- Declaring a protected virtual destructor enables the compiler to raise\n//    an error if a direct delete is performed; only the static proc\n//    SharedObject::detachPointer may invoke delete.\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    protected: virtual ~ Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) { }\n  #endif\n\n\n//--- Terminal symbols enumeration\n  public: const static int32_t kToken_ = 0 ;\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_30763 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ()) ;
  GGS_u_33__32_ index_30758 (uint32_t (0)) ;
  while (enumerator_30763.hasCurrentObject ()) {
  str0.appendCString ("  public: static const int32_t kToken_") ;
  str0.plusAssignOperation (enumerator_30763.current_entry (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 750)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_30758.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 750)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 750)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_30763.gotoNextObject () ;
    index_30758.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 749)) ;
  }
  UpEnumerator__5B_lexicalListDeclarationAST_5D_ enumerator_30971 (constinArgument_DELIMITOR_5F_LIST_5F_LIST) ;
  while (enumerator_30971.hasCurrentObject ()) {
  str0.appendCString ("\n//--- Key words table '") ;
  str0.plusAssignOperation (enumerator_30971.current_entry (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("'\n") ;
  str0.appendCString ("  public: static int32_t search_into_") ;
  str0.plusAssignOperation (enumerator_30971.current_entry (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inSearchedString) ;\n") ;
    enumerator_30971.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Routines\n") ;
  UpEnumerator__5B_lexicalRoutineAST_5D_ enumerator_31240 (constinArgument_LEXICAL_5F_ROUTINE_5F_LIST) ;
  while (enumerator_31240.hasCurrentObject ()) {
  str0.appendCString ("  protected: void proc_") ;
  str0.plusAssignOperation (enumerator_31240.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 761)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) ;\n") ;
    enumerator_31240.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Assign from attribute\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_31462 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_31462.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_l") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_31462.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 768)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 768)), inCompiler COMMA_HERE) ;
  str0.appendCString (" synthetizedAttribute_") ;
  str0.plusAssignOperation (enumerator_31462.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 768)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
    enumerator_31462.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Attribute access\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_31743 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_31743.hasCurrentObject ()) {
  str0.appendCString ("  public: ") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_31743.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 775)), inCompiler COMMA_HERE) ;
  str0.appendCString (" attributeValue_") ;
  str0.plusAssignOperation (enumerator_31743.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 775)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
    enumerator_31743.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- indexing keys\n") ;
  UpEnumerator__5B_indexingAST_5D_ enumerator_31971 (constinArgument_INDEXING_5F_LIST) ;
  GGS_u_33__32_ index_31966 (uint32_t (0)) ;
  while (enumerator_31971.hasCurrentObject ()) {
  str0.appendCString ("  public: static const uint32_t kIndexing_") ;
  str0.plusAssignOperation (enumerator_31971.current_entry (HERE).readProperty_mIndexName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 782)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_31966.getter_string (SOURCE_FILE ("lexique-component.galgas4", 782)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_31971.gotoNextObject () ;
    index_31966.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 781)) ;
  }
  str0.appendCString ("\n//--- Parse lexical token\n  protected: void internalParseLexicalToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) ;\n  protected: virtual bool parseLexicalToken (void) override ;\n\n//--- Get terminal message\n  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;\n\n//--- Get terminal count\n  public: virtual int32_t terminalVocabularyCount (void) const override { return ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 793)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 793)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ; }\n\n//--- Get Token String\n  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;\n\n//--- Enter Token\n  protected: void enterToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioToken) ;\n\n//--- Style index\n  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Function implementationZone2Galgas3
//--------------------------------------------------------------------------------------------------

GGS_string function_implementationZone_32_Galgas_33_ (const GGS_string & constinArgument_LEXIQUE_5F_IDENTIFIER,
                                                      const GGS_bool & constinArgument_USE_5F_LOOP_5F_LOCAL_5F_VARIABLE,
                                                      const GGS_lexicalAttributeMap & constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP,
                                                      const GGS_lexicalMessageMap & constinArgument_LEXICAL_5F_MESSAGE_5F_MAP,
                                                      const GGS__5B_terminalAST_5D_ & constinArgument_TERMINAL_5F_LIST,
                                                      const GGS_lexicalExplicitTokenListMapMap & constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP,
                                                      const GGS_stringset & constinArgument_STRINGS_5F_IN_5F_EXPLICIT_5F_RULES,
                                                      const GGS__5B_abstractLexicalRuleAST_5D_ & constinArgument_LEXICAL_5F_RULE_5F_LIST,
                                                      const GGS__5B_lexicalRoutineAST_5D_ & constinArgument_LEXICAL_5F_ROUTINE_5F_LIST,
                                                      const GGS_lexiqueAnalysisContext & constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT,
                                                      const GGS__5B_templateDelimitor_32_AST_5D_ & constinArgument_TEMPLATE_5F_DELIMITOR_5F_LIST,
                                                      const GGS_string & constinArgument_LEXIQUE_5F_COMPONENT_5F_NAME,
                                                      const GGS__5B_templateReplacementAST_5D_ & constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//   Lexique ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_COMPONENT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#include \"utf32.h\"\n#include \"LexiqueIntrospection.h\"\n\n//--------------------------------------------------------------------------------------------------\n\ncTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void)") ;
  UpEnumerator_lexicalAttributeMap enumerator_34664 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  const bool bool_1 = true ;
  if (enumerator_34664.hasCurrentObject () && bool_1) {
  str0.appendCString (" :\n") ;
    while (enumerator_34664.hasCurrentObject () && bool_1) {
    str0.appendCString ("mLexicalAttribute_") ;
    str0.plusAssignOperation (enumerator_34664.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 836)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_34664.gotoNextObject () ;
      if (enumerator_34664.hasCurrentObject () && bool_1) {
      str0.appendCString (",\n") ;
      }
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nLexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceFileName,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inOpenTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inCloseTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const TemplateDelimiter inTemplateReplacementArray [],\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inTemplateReplacementArrayCount\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) :\nLexique (\n  inCallerCompiler, inSourceFileName,\n  inOpenTemplateDelimiter, inCloseTemplateDelimiter,\n  inTemplateReplacementArray, inTemplateReplacementArrayCount\n  COMMA_THERE) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nLexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCallerCompiler,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inSourceString,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const String & inStringForError,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inOpenTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const std::initializer_list <utf32> & inCloseTemplateDelimiter,\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const TemplateDelimiter inTemplateReplacementArray [],\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inTemplateReplacementArrayCount\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) :\nLexique (\n  inCallerCompiler, inSourceString, inStringForError,\n  inOpenTemplateDelimiter, inCloseTemplateDelimiter,\n  inTemplateReplacementArray, inTemplateReplacementArrayCount\n  COMMA_THERE) {\n}\n\n//--------------------------------------------------------------------------------------------------\n//                        Lexical error message list\n//--------------------------------------------------------------------------------------------------\n") ;
  UpEnumerator_lexicalMessageMap enumerator_36749 (constinArgument_LEXICAL_5F_MESSAGE_5F_MAP) ;
  while (enumerator_36749.hasCurrentObject ()) {
  str0.appendCString ("\nstatic const char * gLexicalMessage_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_36749.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (enumerator_36749.current_mLexicalMessage (HERE).readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 880)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_36749.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                getMessageForTerminal\n//--------------------------------------------------------------------------------------------------\n\nString Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getMessageForTerminal (const int32_t inTerminalIndex) const {\n  String result = \"<unknown>\" ;\n  if ((inTerminalIndex >= 0) && (inTerminalIndex < ") ;
  str0.plusAssignOperation (constinArgument_TERMINAL_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 889)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 889)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 889)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) {\n    static const char * syntaxErrorMessageArray [") ;
  str0.plusAssignOperation (constinArgument_TERMINAL_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 890)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 890)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 890)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {kEndOfSourceLexicalErrorMessage") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_37548 (constinArgument_TERMINAL_5F_LIST) ;
  while (enumerator_37548.hasCurrentObject ()) {
  str0.appendCString (",\n        ") ;
  str0.plusAssignOperation (enumerator_37548.current_entry (HERE).readProperty_mSyntaxErrorMessage ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 892)), inCompiler COMMA_HERE) ;
    enumerator_37548.gotoNextObject () ;
  }
  str0.appendCString ("\n    } ;\n    result = syntaxErrorMessageArray [inTerminalIndex] ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//                      U N I C O D E    S T R I N G S\n//--------------------------------------------------------------------------------------------------\n") ;
  UpEnumerator_stringset enumerator_38032 (constinArgument_STRINGS_5F_IN_5F_EXPLICIT_5F_RULES) ;
  while (enumerator_38032.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::greaterThan, enumerator_38032.current_key (HERE).getter_count (SOURCE_FILE ("lexique-component.galgas4", 905)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("\n//--- Unicode string for '$") ;
    str0.plusAssignOperation (enumerator_38032.current_key (HERE).getter_utf_38_RepresentationWithoutDelimiters (SOURCE_FILE ("lexique-component.galgas4", 906)), inCompiler COMMA_HERE) ;
    str0.appendCString ("$'\n") ;
    str0.appendCString ("static const std::initializer_list <utf32> kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_38032.current_key (HERE).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 907)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ") ;
    str0.plusAssignOperation (enumerator_38032.current_key (HERE).getter_utf_33__32_Representation (GGS_bool (false) COMMA_SOURCE_FILE ("lexique-component.galgas4", 907)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
    }
  }
    enumerator_38032.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  UpEnumerator_lexicalExplicitTokenListMapMap enumerator_38469 (constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP) ;
  while (enumerator_38469.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n") ;
  str0.appendCString ("//             Key words table '") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("'\n") ;
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n") ;
  str0.appendCString ("\nstatic const int32_t ktable_size_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (enumerator_38469.current_mExplicitTokenListMap (HERE).getter_count (SOURCE_FILE ("lexique-component.galgas4", 916)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 916)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
  str0.appendCString ("static const C_unicode_lexique_table_entry ktable_for_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" [ktable_size_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n") ;
  UpEnumerator_sortedTokenArray enumerator_39140 (enumerator_38469.current_mTokenSortedList (HERE)) ;
  while (enumerator_39140.hasCurrentObject ()) {
  str0.appendCString ("  C_unicode_lexique_table_entry (kUnicodeString_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_39140.current_entry (HERE).readProperty_mName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (", Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::kToken_") ;
  str0.plusAssignOperation (enumerator_39140.current_entry (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 919)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_39140.gotoNextObject () ;
    if (enumerator_39140.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString ("\n} ;\n\n") ;
  str0.appendCString ("int32_t Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::search_into_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inSearchedString) {\n") ;
  str0.appendCString ("  return searchInList (inSearchedString, ktable_for_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (", ktable_size_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_38469.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_38469.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                          getCurrentTokenString\n//--------------------------------------------------------------------------------------------------\n\nString Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getCurrentTokenString (const cToken * inTokenPtr) const {\n  const cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (const cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) inTokenPtr ;\n  String s ;\n  if (ptr == nullptr) {\n    s.appendCString (\"$$\") ;\n  }else{\n    switch (ptr->mTokenCode) {\n    case kToken_:\n      s.appendCString (\"$$\") ;\n      break ;\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_40420 (constinArgument_TERMINAL_5F_LIST) ;
  while (enumerator_40420.hasCurrentObject ()) {
  str0.appendCString ("    case kToken_") ;
  str0.plusAssignOperation (enumerator_40420.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 943)), inCompiler COMMA_HERE) ;
  str0.appendCString (":\n") ;
  str0.appendCString ("      s.appendChar (utf32 ('$')) ;\n") ;
  str0.appendCString ("      s.appendCString (") ;
  str0.plusAssignOperation (enumerator_40420.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 945)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("      s.appendChar (utf32 ('$')) ;\n") ;
  UpEnumerator__5B_lexicalSentValue_5D_ enumerator_40746 (enumerator_40420.current (HERE).readProperty_mSentAttributeList ()) ;
  while (enumerator_40746.hasCurrentObject ()) {
  str0.appendCString ("      s.appendChar (utf32 (' ')) ;\n") ;
  str0.appendCString ("      s.") ;
  str0.plusAssignOperation (extensionGetter_appendMethodName (enumerator_40746.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 949)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_40746.current (HERE).readProperty_mLexicalAttributeName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 949)), inCompiler COMMA_HERE) ;
  str0.plusAssignOperation (extensionGetter_appendArgumentOfMethod (enumerator_40746.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 949)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_40746.gotoNextObject () ;
  }
  str0.appendCString ("      break ;\n") ;
    enumerator_40420.gotoNextObject () ;
  }
  str0.appendCString ("    default:\n      break ;\n    }\n  }\n  return s ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//                           Template Delimiters\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_templateDelimitorAST_5D_ enumerator_41391 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTemplateDelimitorList ()) ;
  const bool bool_3 = true ;
  if (enumerator_41391.hasCurrentObject () && bool_3) {
  str0.appendCString ("static const TemplateDelimiter ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_kTemplateDefinitionArray [") ;
  str0.plusAssignOperation (constinArgument_TEMPLATE_5F_DELIMITOR_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 965)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 965)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n") ;
    while (enumerator_41391.hasCurrentObject () && bool_3) {
    str0.appendCString ("  TemplateDelimiter (kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_41391.current (HERE).readProperty_mStartString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 966)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    str0.plusAssignOperation (enumerator_41391.current (HERE).readProperty_mStartString ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 966)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 966)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::equal, enumerator_41391.current (HERE).readProperty_mEndString ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 967)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
      str0.appendCString ("{}, 0,") ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
    str0.appendCString ("kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_41391.current (HERE).readProperty_mEndString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 970)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    str0.plusAssignOperation (enumerator_41391.current (HERE).readProperty_mEndString ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 970)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 970)), inCompiler COMMA_HERE) ;
    str0.appendCString (",") ;
    }
    str0.appendCString (" nullptr, ") ;
    str0.plusAssignOperation (enumerator_41391.current (HERE).readProperty_mPreservesStartDelimiter ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 973)).getter_cString (SOURCE_FILE ("lexique-component.galgas4", 973)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
      enumerator_41391.gotoNextObject () ;
      if (enumerator_41391.hasCurrentObject () && bool_3) {
      str0.appendCString (",\n") ;
      }
    }
  str0.appendCString ("\n} ;\n") ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                           Template Replacements\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_templateReplacementAST_5D_ enumerator_42393 (constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST) ;
  const bool bool_5 = true ;
  if (enumerator_42393.hasCurrentObject () && bool_5) {
  str0.appendCString ("static const TemplateDelimiter ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_kTemplateReplacementArray [") ;
  str0.plusAssignOperation (constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 984)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 984)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n") ;
    while (enumerator_42393.hasCurrentObject () && bool_5) {
    str0.appendCString ("  TemplateDelimiter (kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_42393.current_entry (HERE).readProperty_mMatchString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 986)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    str0.plusAssignOperation (enumerator_42393.current_entry (HERE).readProperty_mMatchString ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 986)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 986)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    str0.appendCString ("kUnicodeString_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_42393.current_entry (HERE).readProperty_mReplacementString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 987)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    str0.plusAssignOperation (enumerator_42393.current_entry (HERE).readProperty_mReplacementString ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 987)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 987)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::equal, enumerator_42393.current_entry (HERE).readProperty_mReplacementFunction ().readProperty_string ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 988)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
      str0.appendCString ("nullptr") ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
    str0.appendCString ("scanner_routine_") ;
    str0.plusAssignOperation (enumerator_42393.current_entry (HERE).readProperty_mReplacementFunction ().readProperty_string (), inCompiler COMMA_HERE) ;
    }
    str0.appendCString (", true)") ;
      enumerator_42393.gotoNextObject () ;
      if (enumerator_42393.hasCurrentObject () && bool_5) {
      str0.appendCString (",\n") ;
      }
    }
  str0.appendCString ("\n} ;\n") ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//               INTERNAL PARSE LEXICAL TOKEN\n//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalParseLexicalToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) {\n") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_USE_5F_LOOP_5F_LOCAL_5F_VARIABLE.boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("  bool loop = true ;\n") ;
    }
  }
  UpEnumerator_lexicalAttributeMap enumerator_43576 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  while (enumerator_43576.hasCurrentObject ()) {
  str0.appendCString ("  token.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_43576.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1008)), inCompiler COMMA_HERE) ;
  str0.plusAssignOperation (extensionGetter_initialization (enumerator_43576.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1008)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_43576.gotoNextObject () ;
  }
  str0.appendCString ("  mTokenStartLocation = mCurrentLocation ;\n  try{\n") ;
  if (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).isValid ()) {
    str0.incIndentation (int32_t (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).u32 ())) ;
  }
  UpEnumerator__5B_abstractLexicalRuleAST_5D_ enumerator_43823 (constinArgument_LEXICAL_5F_RULE_5F_LIST) ;
  while (enumerator_43823.hasCurrentObject ()) {
  str0.plusAssignOperation (callExtensionGetter_generateLexicalRuleCode ((const cPtr_abstractLexicalRuleAST *) enumerator_43823.current (HERE).ptr (), constinArgument_LEXIQUE_5F_IDENTIFIER, constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1015)), inCompiler COMMA_HERE) ;
    enumerator_43823.gotoNextObject () ;
  }
  if (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).isValid ()) {
    str0.incIndentation (- int32_t (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1013)).u32 ())) ;
  }
  str0.appendCString ("if (testForInputUTF32Char (utf32 ('\\0'))) { // End of source text ?\n      token.mTokenCode = kToken_ ; // Empty string code\n    }else{ // Unknown input character\n      unknownCharacterLexicalError (LINE_AND_SOURCE_FILE) ;\n      token.mTokenCode = -1 ; // No token\n      advance () ; // ... go throught unknown character\n    }\n  }catch (const C_lexicalErrorException &) {\n    token.mTokenCode = -1 ; // No token\n    advance () ; // ... go throught unknown character\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::parseLexicalToken (void) {\n  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" token ;\n  token.mTokenCode = -1 ;\n//--- Loop until found token or reached end of text\n  while ((token.mTokenCode < 0) && (mCurrentChar.u32 () != '\\0')) {\n  //--- Reached open delimiter in text mode ?\n    if (mTemplateTextMode && (mCurrentChar.u32 () != '\\0')) {\n      const bool foundEnterCodeModeString = testForInputUTF32String (mEnterCodeModeString, true) ;\n      if (foundEnterCodeModeString) {\n        mTemplateTextMode = false ; // Go to code mode\n      }\n    }\n  //--- In text mode perform replacement if needed\n    if (mTemplateTextMode && (mCurrentChar.u32 () != '\\0')) {\n      bool found = false ;\n      for (int32_t i=0 ; (i<mTemplateReplacementArrayCount) && !found ; i++) {\n        found = testForInputUTF32String (mTemplateReplacementArray [i].mStartString, true) ;\n        if (found) {\n          token.mTemplateStringBeforeToken.appendString (mTemplateReplacementArray [i].mEndString) ;\n        }\n      }\n      if (!found) {\n        token.mTemplateStringBeforeToken.appendChar (mCurrentChar) ;\n        advance () ;\n      }\n    }\n  //--- In code mode, parse token\n    if (!mTemplateTextMode && (mCurrentChar.u32 () != '\\0')) {\n      const bool foundExitCodeModeString = (mExitCodeModeString.size () > 0) && testForInputUTF32String (mExitCodeModeString, true) ;\n      if (foundExitCodeModeString) {\n        token.mTokenCode = -1 ; // No token found\n        mTemplateTextMode = true ; // Go to text mode\n      }else{\n        internalParseLexicalToken (token) ;\n      }\n    }\n  }\n//--- If reached end of text, return token code 0\n  if (mCurrentChar.u32 () == '\\0') {\n    token.mTokenCode = kToken_ ; // Reached end of text\n    enterToken (token) ;\n  }\n  return token.mTokenCode > 0 ;\n}\n\n/* bool Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::parseLexicalToken (void) {\n  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" token ;\n  token.mTokenCode = -1 ;\n  while ((token.mTokenCode < 0) && (mCurrentChar.u32 () != '\\0')) {\n    internalParseLexicalToken (token) ;\n  }\n  if (mCurrentChar.u32 () == '\\0') {\n    token.mTokenCode = 0 ;\n    enterToken (token) ;\n  }\n  return token.mTokenCode > 0 ;\n} */\n\n//--------------------------------------------------------------------------------------------------\n//   ROUTINES\n") ;
  UpEnumerator__5B_lexicalRoutineAST_5D_ enumerator_46844 (constinArgument_LEXICAL_5F_ROUTINE_5F_LIST) ;
  while (enumerator_46844.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::proc_") ;
  str0.plusAssignOperation (enumerator_46844.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1096)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & token) {\n") ;
  str0.plusAssignOperation (extensionGetter_generateLexicalRuleCode (enumerator_46844.current (HERE), constinArgument_LEXIQUE_5F_IDENTIFIER, constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1097)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n}\n") ;
    enumerator_46844.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n//                         E N T E R    T O K E N\n//--------------------------------------------------------------------------------------------------\n\nvoid Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::enterToken (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioToken) {\n  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = nullptr ;\n  macroMyNew (ptr, cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ()) ;\n  ptr->mTokenCode = ioToken.mTokenCode ;\n  ptr->mStartLocation = mTokenStartLocation ;\n  ptr->mEndLocation = mTokenEndLocation ;\n  ptr->mTemplateStringBeforeToken = ioToken.mTemplateStringBeforeToken ;\n  ioToken.mTemplateStringBeforeToken = \"\" ;\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_47945 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  while (enumerator_47945.hasCurrentObject ()) {
  str0.appendCString ("  ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_47945.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1114)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ioToken.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_47945.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1114)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_47945.gotoNextObject () ;
  }
  str0.appendCString ("  enterTokenFromPointer (ptr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n//               A T T R I B U T E   A C C E S S\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_48334 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  while (enumerator_48334.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (extensionGetter_cppTypeName (enumerator_48334.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1124)), inCompiler COMMA_HERE) ;
  str0.appendCString (" Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::attributeValue_") ;
  str0.plusAssignOperation (enumerator_48334.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1124)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) currentTokenPtr (HERE) ;\n") ;
  str0.appendCString ("  return ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_48334.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1126)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_48334.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//         A S S I G N    F R O M    A T T R I B U T E\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_49027 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  while (enumerator_49027.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_l") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_49027.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1134)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1134)), inCompiler COMMA_HERE) ;
  str0.appendCString (" Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::synthetizedAttribute_") ;
  str0.plusAssignOperation (enumerator_49027.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1134)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * ptr = (cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) currentTokenPtr (HERE) ;\n") ;
  str0.appendCString ("  macroValidSharedObject (ptr, cTokenFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("  GGS_location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;\n") ;
  str0.appendCString ("  GGS_") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_49027.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1138)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1138)), inCompiler COMMA_HERE) ;
  str0.appendCString (" value (ptr->mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_49027.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1138)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("  GGS_l") ;
  str0.plusAssignOperation (extensionGetter_lexicalTypeBaseName (enumerator_49027.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1139)).getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1139)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result (value, currentLocation) ;\n") ;
  str0.appendCString ("  return result ;\n") ;
  str0.appendCString ("}\n\n") ;
    enumerator_49027.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//                         I N T R O S P E C T I O N\n//--------------------------------------------------------------------------------------------------\n\n GGS__5B_string_5D_ Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::symbols (LOCATION_ARGS) {\n  GGS__5B_string_5D_ result = GGS__5B_string_5D_::init (nullptr COMMA_THERE) ;\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_50404 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ()) ;
  while (enumerator_50404.hasCurrentObject ()) {
  str0.appendCString ("  result.plusPlusAssignOperation (GGS_string (") ;
  str0.plusAssignOperation (enumerator_50404.current_entry (HERE).readProperty_mTerminalName ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1150)), inCompiler COMMA_HERE) ;
  str0.appendCString (") COMMA_HERE) ;\n") ;
    enumerator_50404.gotoNextObject () ;
  }
  str0.appendCString ("  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void getKeywordLists_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GenericUniqueArray <String> & ") ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1158)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("/* ioList */") ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
  str0.appendCString ("ioList") ;
  }
  str0.appendCString (") {\n") ;
  UpEnumerator_lexicalExplicitTokenListMapMap enumerator_50924 (constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP) ;
  while (enumerator_50924.hasCurrentObject ()) {
  str0.appendCString ("  ioList.appendObject (") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_COMPONENT_5F_NAME.add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1162)).add_operation (enumerator_50924.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1162)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1162)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_50924.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void getKeywordsForIdentifier_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const String & ") ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_bool (ComparisonKind::equal, constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1168)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("/* inIdentifier */") ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
  str0.appendCString ("inIdentifier") ;
  }
  str0.appendCString (",\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("bool & ") ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::equal, constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1169)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("/* ioFound */") ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
  str0.appendCString ("ioFound") ;
  }
  str0.appendCString (",\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GenericUniqueArray <String> & ") ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::equal, constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1170)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("/* ioList */") ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
  str0.appendCString ("ioList") ;
  }
  str0.appendCString (") {\n") ;
  UpEnumerator_lexicalExplicitTokenListMapMap enumerator_51629 (constinArgument_LEXICAL_5F_TOKEN_5F_LIST_5F_MAP) ;
  while (enumerator_51629.hasCurrentObject ()) {
  str0.appendCString ("  if (inIdentifier == ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_COMPONENT_5F_NAME.add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1174)).add_operation (enumerator_51629.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1174)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1174)), inCompiler COMMA_HERE) ;
  str0.appendCString (") {\n") ;
  str0.appendCString ("    ioFound = true ;\n") ;
  UpEnumerator_sortedTokenArray enumerator_51812 (enumerator_51629.current_mTokenSortedList (HERE)) ;
  while (enumerator_51812.hasCurrentObject ()) {
  str0.appendCString ("    ioList.appendObject (") ;
  str0.plusAssignOperation (enumerator_51812.current_entry (HERE).readProperty_mName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1177)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
    enumerator_51812.gotoNextObject () ;
  }
  str0.appendCString ("    ioList.sortArrayUsingCompareMethod() ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_51629.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic LexiqueIntrospection lexiqueIntrospection_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n__attribute__ ((used))\n__attribute__ ((unused)) (getKeywordLists_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (", getKeywordsForIdentifier_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n\n//--------------------------------------------------------------------------------------------------\n//   S T Y L E   I N D E X    F O R    T E R M I N A L\n//--------------------------------------------------------------------------------------------------\n\nuint32_t Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::styleIndexForTerminal (const int32_t inTerminalIndex) const { // §§\n  static const uint32_t kTerminalSymbolStyles [") ;
  str0.plusAssignOperation (constinArgument_TERMINAL_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1195)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1195)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1195)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {0") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_52798 (constinArgument_TERMINAL_5F_LIST) ;
  while (enumerator_52798.hasCurrentObject ()) {
  str0.appendCString (",\n    ") ;
  str0.plusAssignOperation (enumerator_52798.current_entry (HERE).readProperty_mStyleIndex ().getter_string (SOURCE_FILE ("lexique-component.galgas4", 1197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" /* ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_COMPONENT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_52798.current_entry (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" */") ;
    enumerator_52798.gotoNextObject () ;
  }
  str0.appendCString ("\n  } ;\n  return (inTerminalIndex >= 0) \? kTerminalSymbolStyles [inTerminalIndex] : 0 ;\n}\n") ;
  result = str0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Function lexiqueSwiftUIImplementationZone2
//--------------------------------------------------------------------------------------------------

GGS_string function_lexiqueSwiftUIImplementationZone_32_ (const GGS_string & constinArgument_LEXIQUE_5F_CLASS_5F_NAME,
                                                          const GGS_lexicalAttributeMap & constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP,
                                                          const GGS__5B_abstractLexicalRuleAST_5D_ & constinArgument_LEXICAL_5F_RULE_5F_LIST,
                                                          const GGS__5B_lexicalRoutineAST_5D_ & constinArgument_LEXICAL_5F_ROUTINE_5F_LIST,
                                                          const GGS_lexiqueAnalysisContext & constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT,
                                                          const GGS__5B_templateReplacementAST_5D_ & constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST,
                                                          const GGS__5B_indexingAST_5D_ & constinArgument_INDEXING_5F_LIST,
                                                          const GGS__5B_templateDelimitor_32_AST_5D_ & constinArgument_TEMPLATE_5F_DELIMITOR_5F_LIST,
                                                          const GGS_u_33__32_ & constinArgument_LEXICAL_5F_STYLE_5F_COUNT,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//   LEXIQUE ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nimport SwiftUI\n\n//--------------------------------------------------------------------------------------------------\n\nclass ScannerFor_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" : AbstractScanner {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  private let mDebug = false\n  private let mVerboseDebug = false\n  private var mTokenArray = [LexicalToken] ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final override func popUpDefinitionList () -> [[UInt16]] {\n    return gPopUpData_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final override func lineComment () -> String? {\n    return gLineComment_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func selectionRange (forProposedRange inProposedSelectionRange : NSRange,\n                                granularity inGranularity : NSSelectionGranularity,\n                                nsTextViewComputedRange inTextViewComputedRange : NSRange) -> NSRange {\n    var result = inTextViewComputedRange\n    switch inGranularity {\n    case .selectByCharacter :\n      ()\n    case .selectByWord :\n      var found = false\n      var idx = 0\n      while idx < self.mTokenArray.count, !found {\n        let token = self.mTokenArray [idx]\n        idx += 1\n        let tokenRange = token.range\n        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)\n           && (tokenRange.location <= inProposedSelectionRange.location)\n        if found, self.atomicSelectionFor (token: token.tokenCode) {\n          result = tokenRange\n        }\n      }\n    case .selectByParagraph :\n      var found = false\n      var idx = 0\n      while idx < self.mTokenArray.count, !found {\n        let token = self.mTokenArray [idx]\n        idx += 1\n        let tokenRange = token.range\n        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)\n           && (tokenRange.location <= inProposedSelectionRange.location)\n        if found {\n          result = tokenRange\n        }\n      }\n    @unknown default:\n      ()\n    }\n    return result\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   Scanner\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_56751 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mLexicalAttributeMap ()) ;
  while (enumerator_56751.hasCurrentObject ()) {
  str0.appendCString ("  private var mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_56751.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (extensionGetter_swiftTypeName (enumerator_56751.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1291)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (extensionGetter_swiftInitializationCode (enumerator_56751.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1291)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_56751.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func lexiqueIdentifier () -> String {\n    return ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexiqueIdentifier ()\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func isTemplateLexique () -> Bool {\n    return ") ;
  str0.plusAssignOperation (GGS_bool (ComparisonKind::greaterThan, constinArgument_TEMPLATE_5F_DELIMITOR_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1303)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).getter_cString (SOURCE_FILE ("lexique-component.galgas4", 1303)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func terminalVocabularyCount () -> Int {\n    return ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1309)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1309)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func styleIndexFor (token inTokenIndex : UInt16) -> UInt8 {\n    let kTerminalSymbolStyles : [UInt8] = [\n      0, // Default\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_57825 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ()) ;
  GGS_u_33__32_ index_57820 (uint32_t (0)) ;
  while (enumerator_57825.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_57825.current_entry (HERE).readProperty_mStyleIndex ().getter_string (SOURCE_FILE ("lexique-component.galgas4", 1319)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (index_57820.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1319)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1319)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_57825.current_entry (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1319)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_57825.gotoNextObject () ;
    index_57820.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1318)) ;
  }
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (constinArgument_LEXICAL_5F_STYLE_5F_COUNT.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1321)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1321)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1321)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1321)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1321)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR\n      ") ;
  str0.plusAssignOperation (constinArgument_LEXICAL_5F_STYLE_5F_COUNT.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1322)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1322)), inCompiler COMMA_HERE) ;
  str0.appendCString ("  // ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1322)).add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1322)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1322)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_TEMPLATE\n    ]\n    return kTerminalSymbolStyles [Int (inTokenIndex)]\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func atomicSelectionFor (token inTokenIndex : UInt16) -> Bool {\n    let kTerminalAtomicSelection : [Bool] = [\n      false, // Default\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_58651 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ()) ;
  GGS_u_33__32_ index_58646 (uint32_t (0)) ;
  while (enumerator_58651.hasCurrentObject ()) {
  str0.appendCString ("      ") ;
  str0.plusAssignOperation (enumerator_58651.current_entry (HERE).readProperty_atomicSelection ().getter_cString (SOURCE_FILE ("lexique-component.galgas4", 1334)), inCompiler COMMA_HERE) ;
  str0.appendCString (", // ") ;
  str0.plusAssignOperation (index_58646.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1334)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1334)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_58651.current_entry (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1334)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_58651.gotoNextObject () ;
    index_58646.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1333)) ;
  }
  str0.appendCString ("      false, // ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1336)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1336)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1336)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR\n      false  // ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1337)).add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1337)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1337)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_TEMPLATE\n    ]\n    return kTerminalAtomicSelection [Int (inTokenIndex)]\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func indexingTitles () -> [String] {\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_INDEXING_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1346)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("    return [\n") ;
    UpEnumerator__5B_indexingAST_5D_ enumerator_59386 (constinArgument_INDEXING_5F_LIST) ;
    while (enumerator_59386.hasCurrentObject ()) {
    str0.appendCString ("      ") ;
    str0.plusAssignOperation (enumerator_59386.current_entry (HERE).readProperty_mIndexComment ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1350)), inCompiler COMMA_HERE) ;
    str0.appendCString (" /* ") ;
    str0.plusAssignOperation (enumerator_59386.current_entry (HERE).readProperty_mIndexName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" */") ;
      enumerator_59386.gotoNextObject () ;
      if (enumerator_59386.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n    ]\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("\n    return []\n") ;
  }
  str0.appendCString ("  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  final var mLexicalStyleSnapShot = LexicalStyleSnapShot ()\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func performLexicalColoringAfterUserDefaultChange (textStorage inTextStorage : NSTextStorage) {\n    if self.mDebug { Swift.print (\"performLexicalColoringAfterUserDefaultChange\") }\n    let start = Date ()\n    if stylesDidChange (&self.mLexicalStyleSnapShot) {\n      let nsString = inTextStorage.string as NSString\n      let fullRange = NSRange (location: 0, length: nsString.length)\n    //---- Apply default attributes\n      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate\n      inTextStorage.delegate = nil // NSTextStorageDelegate\n      inTextStorage.beginEditing ()\n      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont\n      inTextStorage.font = defaultFont\n      let ps = NSMutableParagraphStyle ()\n      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0\n      let defaultAttributes : [NSAttributedString.Key : Any] = [\n        .font: defaultFont,\n        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),\n        .paragraphStyle : ps\n      ]\n      inTextStorage.setAttributes (defaultAttributes, range: fullRange)\n    //--- Apply styles\n      for token in self.mTokenArray {\n        let idx = Int (self.styleIndexFor (token: token.tokenCode))\n        if idx > 0, idx < (self.mLexicalStyleSnapShot.mAttributeArray.count - 1),\n           let attributes = self.mLexicalStyleSnapShot.mAttributeArray [idx - 1] {\n          inTextStorage.addAttributes (attributes, range: token.range)\n        }\n      }\n      inTextStorage.endEditing ()\n      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate\n    }\n    if self.mDebug { Swift.print (\"  done: \\(Int (Date ().timeIntervalSince (start) * 1000.0)) ms\") }\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  override func performLexicalAnalysisAndColoring (textStorage inTextStorage : NSTextStorage,\n                                                   editedRange inEditedRange : NSRange,\n                                                   changeInLength inDelta : Int,\n                                                   popMenuItems ioPopupMenuItems : inout [IdentifiableAttributedString]) {\n    if self.mDebug { Swift.print (\"performLexicalAnalysisAndColoring \\(inEditedRange), delta \\(inDelta), \\(self.mTokenArray.count) tokens\") }\n    let nsString = inTextStorage.string as NSString\n  //---\n    var savedTokenCount = 0\n    var found = false\n    while savedTokenCount < self.mTokenArray.count, !found {\n      if self.mTokenArray [savedTokenCount].range.upperBound < inEditedRange.location {\n        savedTokenCount += 1\n      }else{\n        found = true\n      }\n    }\n    if self.mDebug { Swift.print (\"  savedTokenCount \\(savedTokenCount), currently \\(self.mTokenArray.count) tokens\") }\n  //--- Eliminate tokens beyond end of source string\n    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {\n      if self.mVerboseDebug { Swift.print (\"Remove last token \\(lastToken.range), beyond end\") }\n      _ = self.mTokenArray.removeLast ()\n    }\n    if self.mDebug { Swift.print (\"  Eliminate token beyond end: \\(self.mTokenArray.count) tokens\") }\n  //--- Translater les tokens suivants\n    var i = savedTokenCount + 1\n    while i < self.mTokenArray.count {\n      let token = self.mTokenArray [i]\n      let newToken = LexicalToken (\n        range: NSRange (location: token.range.location + inDelta, length: token.range.length),\n        tokenCode: token.tokenCode,\n        templateDelimiterIndex: token.templateDelimiterIndex\n      )\n      self.mTokenArray [i] = newToken\n      i += 1\n    }\n  //--- Eliminate tokens beyond end of source string\n    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {\n      if self.mVerboseDebug { Swift.print (\"Remove last token \\(lastToken.range), beyond end\") }\n      _ = self.mTokenArray.removeLast ()\n    }\n    if self.mDebug { Swift.print (\"  Eliminate token beyond end, after delta correction: \\(self.mTokenArray.count) tokens\") }\n  //--- Perform lexical analysis\n    let start = Date ()\n    if savedTokenCount == 0 {\n      self.resetScannerLocation (withString: nsString)\n    }else{\n      self.resetScanner (\n        withString: nsString,\n        location: self.mTokenArray [savedTokenCount-1].range.upperBound,\n        templateDelimiterIndex : self.mTokenArray [savedTokenCount-1].templateDelimiterIndex\n      )\n    }\n    if self.mDebug { Swift.print (\"  Scanning start location: \\(self.currentLocation)\") }\n    var stop = false\n    var insertionIndex = savedTokenCount\n    while self.currentLocation < nsString.length, !stop {\n      let token : LexicalToken = self.parseLexicalTokenForLexicalColoring ()\n      if token.tokenCode > 0 { // For eliminating separators\n        if self.mVerboseDebug { Swift.print (\"  -> new token \\(token.range) '\\(nsString.substring (with: token.range))'\") }\n      //--- Eliminate previous tokens before new token location\n        if insertionIndex < self.mTokenArray.count,\n              self.mTokenArray [insertionIndex] == token,\n              token.range.location > inEditedRange.upperBound {\n          if self.mVerboseDebug { Swift.print (\"    stop at \\(insertionIndex)\") }\n          stop = true\n        }else{\n          while insertionIndex < self.mTokenArray.count,\n                self.mTokenArray [insertionIndex].range.lowerBound <= token.range.location {\n            if self.mVerboseDebug { Swift.print (\"    remove token \\(self.mTokenArray [insertionIndex].range) at \\(insertionIndex)\") }\n            self.mTokenArray.remove (at: insertionIndex)\n          }\n          if insertionIndex == self.mTokenArray.count {\n            if self.mVerboseDebug { Swift.print (\"    append token \\(token.range) at \\(insertionIndex)\") }\n            self.mTokenArray.append (token)\n            insertionIndex += 1\n          }else{\n            if self.mVerboseDebug {  Swift.print (\"    insert token \\(token.range) at \\(insertionIndex)\") }\n            self.mTokenArray.insert (token, at: insertionIndex)\n            insertionIndex += 1\n          }\n        }\n      }\n    }\n    if self.mDebug { Swift.print (\"  Lexical analysis time: \\(Int (Date ().timeIntervalSince (start) * 1000.0)) ms\") }\n  //---- Apply default attributes\n    let modificationStart = min (inEditedRange.location, (savedTokenCount == 0)\n      ? 0\n      : self.mTokenArray [savedTokenCount - 1].range.upperBound)\n    let modificationEnd = max (inEditedRange.upperBound, (insertionIndex == self.mTokenArray.count)\n       ? nsString.length\n       : self.mTokenArray [insertionIndex].range.upperBound\n    )\n    if self.mDebug { Swift.print (\"  Attributes will change from char index \\(modificationStart) to \\(modificationEnd)\") }\n    let start2 = Date ()\n    if modificationStart < modificationEnd {\n      let modifiedRange = NSRange (location: modificationStart, length: modificationEnd - modificationStart)\n      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate\n      inTextStorage.delegate = nil // NSTextStorageDelegate\n      inTextStorage.beginEditing ()\n      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont\n      let ps = NSMutableParagraphStyle ()\n      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0\n      let defaultAttributes : [NSAttributedString.Key : Any] = [\n        .font: defaultFont,\n        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),\n        .paragraphStyle : ps\n      ]\n      if self.mVerboseDebug { Swift.print (\"Apply default attributes \\(modifiedRange)\") }\n      inTextStorage.setAttributes (defaultAttributes, range: modifiedRange)\n    //--- Apply styles\n      var idx = 0\n      stop = false\n      while idx < self.mTokenArray.count, !stop { // Apply token styles\n        let token = self.mTokenArray [idx]\n        idx += 1\n        if token.range.lowerBound >= modifiedRange.upperBound {\n          stop = true\n        }else if token.range.upperBound > modifiedRange.lowerBound {\n          let styleIndex = Int (self.styleIndexFor (token: token.tokenCode))\n          if styleIndex > 0, styleIndex < (self.mLexicalStyleSnapShot.mAttributeArray.count - 1),\n             let attributes = self.mLexicalStyleSnapShot.mAttributeArray [styleIndex - 1] {\n            inTextStorage.addAttributes (attributes, range: token.range)\n          }\n        }\n      }\n      inTextStorage.endEditing ()\n      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate\n    }\n    if self.mDebug { Swift.print (\"  Adding attributes: \\(Int (Date ().timeIntervalSince (start2) * 1000.0)) ms\") }\n    ioPopupMenuItems = self.updateEntryPopUpButtons (self.mTokenArray)\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   Lexical analysis\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func parseLexicalTokenForLexicalColoring () -> LexicalToken {\n    var loop = true\n    var scanningOk = true\n") ;
  UpEnumerator_lexicalAttributeMap enumerator_68922 (constinArgument_LEXICAL_5F_ATTRIBUTE_5F_MAP) ;
  while (enumerator_68922.hasCurrentObject ()) {
  str0.appendCString ("    self.mLexicalAttribute_") ;
  str0.plusAssignOperation (enumerator_68922.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (extensionGetter_swiftInitializationCode (enumerator_68922.current_mLexicalType (HERE), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1542)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_68922.gotoNextObject () ;
  }
  str0.appendCString ("    var tokenCode : UInt16 = 0\n    let startLocation = self.currentLocation\n") ;
  if (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).isValid ()) {
    str0.incIndentation (int32_t (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).u32 ())) ;
  }
  UpEnumerator__5B_abstractLexicalRuleAST_5D_ enumerator_69184 (constinArgument_LEXICAL_5F_RULE_5F_LIST) ;
  while (enumerator_69184.hasCurrentObject ()) {
  str0.plusAssignOperation (callExtensionGetter_generateSwiftCocoaCode ((const cPtr_abstractLexicalRuleAST *) enumerator_69184.current (HERE).ptr (), constinArgument_LEXIQUE_5F_CLASS_5F_NAME, constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1549)), inCompiler COMMA_HERE) ;
    enumerator_69184.gotoNextObject () ;
  }
  if (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).isValid ()) {
    str0.incIndentation (- int32_t (GGS_bigint ("4", inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1547)).u32 ())) ;
  }
  str0.appendCString ("if self.testForInputChar (0) { // End of source text ?\n      tokenCode = ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_ ; // Empty string code\n    }else{ // Unknown input character\n      tokenCode = ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_TEMPLATE\n      self.advance ()\n    }\n    return LexicalToken (\n      range: NSRange (location: startLocation, length: self.currentLocation - startLocation),\n      tokenCode: tokenCode,\n      templateDelimiterIndex: self.mEndTemplateDelimiterIndex\n    )\n  }\n") ;
  UpEnumerator__5B_lexicalRoutineAST_5D_ enumerator_69789 (constinArgument_LEXICAL_5F_ROUTINE_5F_LIST) ;
  while (enumerator_69789.hasCurrentObject ()) {
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n  //   ROUTINE ") ;
  str0.plusAssignOperation (enumerator_69789.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1567)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  func routine_") ;
  str0.plusAssignOperation (enumerator_69789.current (HERE).readProperty_mLexicalRoutineName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1570)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (_ scanningOk : inout Bool) {\n") ;
  str0.plusAssignOperation (extensionGetter_generateSwiftCocoaCode (enumerator_69789.current (HERE), constinArgument_LEXIQUE_5F_CLASS_5F_NAME, constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT, inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1571)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n  }\n") ;
    enumerator_69789.gotoNextObject () ;
  }
  str0.appendCString ("\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n") ;
  UpEnumerator_lexicalExplicitTokenListMapMap enumerator_70463 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mLexicalTokenListMap ()) ;
  while (enumerator_70463.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_70463.current_mShouldBeGenerated (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//             Key words table '") ;
    str0.plusAssignOperation (enumerator_70463.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString ("'\n//--------------------------------------------------------------------------------------------------\n\nfileprivate let kDictionary_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1584)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_70463.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" : [String : UInt16] = [\n") ;
    UpEnumerator_sortedTokenArray enumerator_71004 (enumerator_70463.current_mTokenSortedList (HERE)) ;
    while (enumerator_71004.hasCurrentObject ()) {
    str0.appendCString ("  ") ;
    str0.plusAssignOperation (enumerator_71004.current (HERE).readProperty_mName ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1586)), inCompiler COMMA_HERE) ;
    str0.appendCString (" : ") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString ("_1_") ;
    str0.plusAssignOperation (enumerator_71004.current (HERE).readProperty_mTerminalName ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1586)), inCompiler COMMA_HERE) ;
      enumerator_71004.gotoNextObject () ;
      if (enumerator_71004.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n]\n\n") ;
    str0.appendCString ("fileprivate func search_into_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1589)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_70463.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" (_ inSearchedString : String) -> UInt16 {\n") ;
    str0.appendCString ("  return kDictionary_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1590)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_70463.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" [inSearchedString, default: ") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString ("_1_]\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_70463.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n\nfunc ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexiqueIdentifier () -> String {\n  return \"") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\n}\n\n//--------------------------------------------------------------------------------------------------\n\nfunc ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_styleNameFor (styleIndex inIndex : UInt8) -> String {\n  let kStyleArray : [String] = [\n    \"\", // 0 (default style is denoted by an empty string)\n  ]\n  return kStyleArray [Int (inIndex)]\n}\n\n//--------------------------------------------------------------------------------------------------\n\nfunc ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_styleIdentifierForEx (styleIndex inIndex : UInt8) -> String {\n  let kStyleArray : [String] = [\n  ]\n  return kStyleArray [Int (inIndex)]\n}\n\n//--------------------------------------------------------------------------------------------------\n//                           Template Replacements\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::greaterThan, constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST.getter_count (SOURCE_FILE ("lexique-component.galgas4", 1623)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("fileprivate let kTemplateReplacementArray_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1624)), inCompiler COMMA_HERE) ;
    str0.appendCString (" : [String] = [\n") ;
    UpEnumerator__5B_templateReplacementAST_5D_ enumerator_72804 (constinArgument_TEMPLATE_5F_REPLACEMENT_5F_LIST) ;
    while (enumerator_72804.hasCurrentObject ()) {
    str0.appendCString ("  ") ;
    str0.plusAssignOperation (enumerator_72804.current (HERE).readProperty_mMatchString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1627)), inCompiler COMMA_HERE) ;
      enumerator_72804.gotoNextObject () ;
      if (enumerator_72804.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n]\n") ;
    }
  }
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n//                           Template Delimiters\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::greaterThan, constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTemplateDelimitorList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1637)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("fileprivate let kTemplateDefinitionArray_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1638)), inCompiler COMMA_HERE) ;
    str0.appendCString (" : [SWIFT_TemplateDelimiter] = [\n") ;
    UpEnumerator__5B_templateDelimitorAST_5D_ enumerator_73429 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTemplateDelimitorList ()) ;
    while (enumerator_73429.hasCurrentObject ()) {
    str0.appendCString ("  SWIFT_TemplateDelimiter (startString: ") ;
    str0.plusAssignOperation (enumerator_73429.current (HERE).readProperty_mStartString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1641)), inCompiler COMMA_HERE) ;
    str0.appendCString (", endString: ") ;
    str0.plusAssignOperation (enumerator_73429.current (HERE).readProperty_mEndString ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexique-component.galgas4", 1641)), inCompiler COMMA_HERE) ;
    str0.appendCString (", discardStartString: ") ;
    str0.plusAssignOperation (enumerator_73429.current (HERE).readProperty_mPreservesStartDelimiter ().operator_not (SOURCE_FILE ("lexique-component.galgas4", 1642)).getter_cString (SOURCE_FILE ("lexique-component.galgas4", 1642)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
      enumerator_73429.gotoNextObject () ;
      if (enumerator_73429.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      }
    }
    str0.appendCString ("\n]\n") ;
    }
  }
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n//         T E R M I N A L    S Y M B O L    E N U M E R A T I O N\n//--------------------------------------------------------------------------------------------------\n\nlet ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_ : UInt16 = 0\n") ;
  UpEnumerator__5B_terminalAST_5D_ enumerator_74144 (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ()) ;
  GGS_u_33__32_ index_74103 (uint32_t (0)) ;
  while (enumerator_74144.hasCurrentObject ()) {
  str0.appendCString ("let ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_1_") ;
  str0.plusAssignOperation (enumerator_74144.current (HERE).readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-component.galgas4", 1656)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : UInt16 = ") ;
  str0.plusAssignOperation (index_74103.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1656)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1656)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
    enumerator_74144.gotoNextObject () ;
    index_74103.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 1655)) ;
  }
  str0.appendCString ("let ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_ERROR : UInt16 = ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1658)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1658)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1658)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\nlet ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_CLASS_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_2_TEMPLATE : UInt16 = ") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_ANALYSIS_5F_CONTEXT.readProperty_mTerminalList ().getter_count (SOURCE_FILE ("lexique-component.galgas4", 1659)).add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 1659)).getter_string (SOURCE_FILE ("lexique-component.galgas4", 1659)), inCompiler COMMA_HERE) ;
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

static GGS_string onceFunction_gSwiftLexicalStyleFileName (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("LexicalStyles.swift") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gSwiftLexicalStyleFileName = false ;
static GGS_string gOnceFunctionResult_gSwiftLexicalStyleFileName ;

//--------------------------------------------------------------------------------------------------

GGS_string function_gSwiftLexicalStyleFileName (Compiler * inCompiler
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
//   Routine generateGalgasCodeBlocksWindowsTarget??buildDirName???libpmPath??
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksWindowsTarget_3F__3F_buildDirName_3F__3F__3F_libpmPath_3F__3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                                     const GGS_string constinArgument_inBuildDirectoryName,
                                                                                                     const GGS_string constinArgument_inProjectName,
                                                                                                     const GGS__5B_string_5D_ constinArgument_inToolCppFileList,
                                                                                                     const GGS_string constinArgument_inLIBPMpath,
                                                                                                     const GGS__5B_string_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                     const GGS_string constinArgument_inHandCodedSourceDirectory,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_2004 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-windows"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 31)) ;
  var_dir_2004.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 32)) ;
  GGS_string var_s_2098 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (true), GGS_string ("Windows"), constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 33)) ;
  GGS_bool joker_2447 ; // Joker input parameter
  var_s_2098.method_writeToFileWhenDifferentContents (var_dir_2004.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)), joker_2447, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 43)) ;
}



//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxI686Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxI_36__38__36_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                                       const GGS_string constinArgument_inBuildDirectoryName,
                                                                                                       const GGS_string constinArgument_inProjectName,
                                                                                                       const GGS__5B_string_5D_ constinArgument_inToolCppFileList,
                                                                                                       const GGS_string constinArgument_inLIBPMpath,
                                                                                                       const GGS__5B_string_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                       const GGS_string constinArgument_inHandCodedSourceDirectory,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_2894 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-linux32"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 57)) ;
  var_dir_2894.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 58)) ;
  GGS_string var_s_2988 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (false), GGS_string ("Unix"), constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 59)) ;
  GGS_bool joker_3335 ; // Joker input parameter
  var_s_2988.method_writeToFileWhenDifferentContents (var_dir_2894.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)), joker_3335, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 69)) ;
}



//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxX86_64Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxX_38__36__5F__36__34_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                                               const GGS_string constinArgument_inBuildDirectoryName,
                                                                                                               const GGS_string constinArgument_inProjectName,
                                                                                                               const GGS__5B_string_5D_ constinArgument_inToolCppFileList,
                                                                                                               const GGS_string constinArgument_inLIBPMpath,
                                                                                                               const GGS__5B_string_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                               const GGS_string constinArgument_inHandCodedSourceDirectory,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_3783 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-linux64"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 83)) ;
  var_dir_3783.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 84)) ;
  GGS_string var_s_3877 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (false), GGS_string ("Unix"), constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 85)) ;
  GGS_bool joker_4224 ; // Joker input parameter
  var_s_3877.method_writeToFileWhenDifferentContents (var_dir_3783.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 95)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 95)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 95)), joker_4224, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 95)) ;
}



//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMinGWOnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                          const GGS_string constinArgument_inBuildDirectoryName,
                                                                          const GGS_string constinArgument_inProjectName,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_4514 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-win32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 104)) ;
  var_dir_4514.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 105)) ;
  GGS_string var_s_31__4598 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_win_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 106)) ;
  GGS_bool joker_4764 ; // Joker input parameter
  var_s_31__4598.method_writeToExecutableFileWhenDifferentContents (var_dir_4514.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 107)), joker_4764, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 107)) ;
  GGS_string var_s_32__4774 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_win_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 108)) ;
  GGS_bool joker_4912 ; // Joker input parameter
  var_s_32__4774.method_writeToExecutableFileWhenDifferentContents (var_dir_4514.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 109)), joker_4912, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 109)) ;
  GGS_string var_s_33__4922 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_win_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 110)) ;
  GGS_bool joker_5064 ; // Joker input parameter
  var_s_33__4922.method_writeToExecutableFileWhenDifferentContents (var_dir_4514.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 111)), joker_5064, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 111)) ;
  GGS_string var_s_34__5074 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 112)) ;
  GGS_bool joker_5220 ; // Joker input parameter
  var_s_34__5074.method_writeToExecutableFileWhenDifferentContents (var_dir_4514.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 113)), joker_5220, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 113)) ;
  GGS_string var_s_35__5230 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_win_33__32__5F_on_5F_mac (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 114)) ;
  GGS_bool joker_5382 ; // Joker input parameter
  var_s_35__5230.method_writeToExecutableFileWhenDifferentContents (var_dir_4514.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 116)), joker_5382, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 115)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_4514.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 119)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileUnixTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileUnixTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                 const GGS_string constinArgument_inBuildDirectoryName,
                                                                 const GGS_string constinArgument_inProjectName,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_5715 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-unix"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 128)) ;
  var_dir_5715.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 129)) ;
  GGS_string var_s_31__5788 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_unix (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 130)) ;
  GGS_bool joker_5945 ; // Joker input parameter
  var_s_31__5788.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 131)), joker_5945, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 131)) ;
  GGS_string var_s_32__5955 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_release_5F_unix (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 132)) ;
  GGS_bool joker_6093 ; // Joker input parameter
  var_s_32__5955.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 133)), joker_6093, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 133)) ;
  GGS_string var_s_33__6103 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_unix (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 134)) ;
  GGS_bool joker_6233 ; // Joker input parameter
  var_s_33__6103.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 135)), joker_6233, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 135)) ;
  GGS_string var_s_34__6243 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_unix (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 136)) ;
  GGS_bool joker_6377 ; // Joker input parameter
  var_s_34__6243.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 137)), joker_6377, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 137)) ;
  GGS_string var_s_35__6387 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_unix (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 138)) ;
  GGS_bool joker_6525 ; // Joker input parameter
  var_s_35__6387.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 139)), joker_6525, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 139)) ;
  GGS_string var_s_36__6535 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_install_5F_unix (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 140)) ;
  GGS_bool joker_6661 ; // Joker input parameter
  var_s_36__6535.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/install.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 141)), joker_6661, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 141)) ;
  GGS_string var_s_37__6671 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_unix (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 142)) ;
  GGS_bool joker_6806 ; // Joker input parameter
  var_s_37__6671.method_writeToExecutableFileWhenDifferentContents (var_dir_5715.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 143)), joker_6806, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 143)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_5715.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 144)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 144)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMacTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMacTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                const GGS_string constinArgument_inBuildDirectoryName,
                                                                const GGS_string constinArgument_inProjectName,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_7136 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-macosx"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 153)) ;
  var_dir_7136.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 154)) ;
  GGS_string var_s_31__7211 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_macosx (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 155)) ;
  GGS_bool joker_7370 ; // Joker input parameter
  var_s_31__7211.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 156)), joker_7370, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 156)) ;
  GGS_string var_s_32__7380 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_release_5F_macosx (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 157)) ;
  GGS_bool joker_7520 ; // Joker input parameter
  var_s_32__7380.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 158)), joker_7520, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 158)) ;
  GGS_string var_s_33__7530 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_macosx (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 159)) ;
  GGS_bool joker_7662 ; // Joker input parameter
  var_s_33__7530.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 160)), joker_7662, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 160)) ;
  GGS_string var_s_34__7672 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_macosx (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 161)) ;
  GGS_bool joker_7808 ; // Joker input parameter
  var_s_34__7672.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 162)), joker_7808, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 162)) ;
  GGS_string var_s_35__7818 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_macosx (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 163)) ;
  GGS_bool joker_7958 ; // Joker input parameter
  var_s_35__7818.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 164)), joker_7958, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 164)) ;
  GGS_string var_s_36__7968 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_macosx (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 165)) ;
  GGS_bool joker_8105 ; // Joker input parameter
  var_s_36__7968.method_writeToExecutableFileWhenDifferentContents (var_dir_7136.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 166)), joker_8105, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 166)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_7136.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 167)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux32OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                  const GGS_string constinArgument_inBuildDirectoryName,
                                                                                  const GGS_string constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_8447 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-x86linux32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 176)) ;
  var_dir_8447.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 177)) ;
  GGS_string var_s_31__8536 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 178)) ;
  GGS_bool joker_8706 ; // Joker input parameter
  var_s_31__8536.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 179)), joker_8706, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 179)) ;
  GGS_string var_s_32__8716 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 180)) ;
  GGS_bool joker_8867 ; // Joker input parameter
  var_s_32__8716.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 181)), joker_8867, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 181)) ;
  GGS_string var_s_33__8877 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 182)) ;
  GGS_bool joker_9020 ; // Joker input parameter
  var_s_33__8877.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 183)), joker_9020, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 183)) ;
  GGS_string var_s_34__9030 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 184)) ;
  GGS_bool joker_9177 ; // Joker input parameter
  var_s_34__9030.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 185)), joker_9177, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 185)) ;
  GGS_string var_s_35__9187 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 186)) ;
  GGS_bool joker_9338 ; // Joker input parameter
  var_s_35__9187.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 187)), joker_9338, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 187)) ;
  GGS_string var_s_36__9348 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 188)) ;
  GGS_bool joker_9496 ; // Joker input parameter
  var_s_36__9348.method_writeToExecutableFileWhenDifferentContents (var_dir_8447.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 189)), joker_9496, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 189)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_8447.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 190)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux64OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                  const GGS_string constinArgument_inBuildDirectoryName,
                                                                                  const GGS_string constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_9837 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-x86linux64-on-macosx"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 199)) ;
  var_dir_9837.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 200)) ;
  GGS_string var_s_31__9926 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_x_38__36_linux_36__34__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 201)) ;
  GGS_bool joker_10096 ; // Joker input parameter
  var_s_31__9926.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 202)), joker_10096, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 202)) ;
  GGS_string var_s_32__10106 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_release_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 203)) ;
  GGS_bool joker_10257 ; // Joker input parameter
  var_s_32__10106.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 204)), joker_10257, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 204)) ;
  GGS_string var_s_33__10267 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 205)) ;
  GGS_bool joker_10410 ; // Joker input parameter
  var_s_33__10267.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 206)), joker_10410, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 206)) ;
  GGS_string var_s_34__10420 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 207)) ;
  GGS_bool joker_10567 ; // Joker input parameter
  var_s_34__10420.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 208)), joker_10567, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 208)) ;
  GGS_string var_s_35__10577 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_x_38__36_linux_36__34__5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 209)) ;
  GGS_bool joker_10728 ; // Joker input parameter
  var_s_35__10577.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 210)), joker_10728, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 210)) ;
  GGS_string var_s_36__10738 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_x_38__36_linux_36__34__5F_on_5F_mac (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 211)) ;
  GGS_bool joker_10886 ; // Joker input parameter
  var_s_36__10738.method_writeToExecutableFileWhenDifferentContents (var_dir_9837.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 212)), joker_10886, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 212)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_9837.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 213)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine generateArm64LinuxMakefileTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateArm_36__34_LinuxMakefileTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                             const GGS_string constinArgument_inBuildDirectoryName,
                                                                             const GGS_string constinArgument_inProjectName,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_11308 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-arm64-linux-on-macosx"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 221)) ;
  var_dir_11308.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 222)) ;
  GGS_string var_s_31__11398 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 223)) ;
  GGS_bool joker_11569 ; // Joker input parameter
  var_s_31__11398.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 224)), joker_11569, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 224)) ;
  GGS_string var_s_32__11579 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 225)) ;
  GGS_bool joker_11731 ; // Joker input parameter
  var_s_32__11579.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 226)), joker_11731, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 226)) ;
  GGS_string var_s_33__11741 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 227)) ;
  GGS_bool joker_11885 ; // Joker input parameter
  var_s_33__11741.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 228)), joker_11885, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 228)) ;
  GGS_string var_s_34__11895 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 229)) ;
  GGS_bool joker_12043 ; // Joker input parameter
  var_s_34__11895.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 230)), joker_12043, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 230)) ;
  GGS_string var_s_35__12053 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 231)) ;
  GGS_bool joker_12205 ; // Joker input parameter
  var_s_35__12053.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 232)), joker_12205, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 232)) ;
  GGS_string var_s_36__12215 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (constinArgument_inProjectName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 233)) ;
  GGS_bool joker_12364 ; // Joker input parameter
  var_s_36__12215.method_writeToExecutableFileWhenDifferentContents (var_dir_11308.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 234)), joker_12364, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 234)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_11308.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 235)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 235)) ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Routine updateGalgasTargets?absoluteBuildDir?buildDirName?????appProductFileList?swiftAppProductFileList???&
//--------------------------------------------------------------------------------------------------

void routine_updateGalgasTargets_3F_absoluteBuildDir_3F_buildDirName_3F__3F__3F__3F__3F_appProductFileList_3F_swiftAppProductFileList_3F__3F__3F__26_ (const GGS_string constinArgument_inAbsoluteBuildDirectory,
                                                                                                                                                       const GGS_string constinArgument_inBuildDirectoryName,
                                                                                                                                                       const GGS_string constinArgument_inProjectSourceFilePath,
                                                                                                                                                       const GGS_projectSettings constinArgument_inProjectSettings,
                                                                                                                                                       const GGS__5B_string_5D_ constinArgument_inToolCppFileList,
                                                                                                                                                       const GGS__5B_string_5D_ constinArgument_inToolHeaderFileList,
                                                                                                                                                       const GGS__5B_string_5D_ constinArgument_inAppProductFileList,
                                                                                                                                                       const GGS__5B_string_5D_ constinArgument_inSwiftAppProductFileList,
                                                                                                                                                       const GGS__5B_string_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                                                                       const GGS_string constinArgument_inHandCodedSourceDirectory,
                                                                                                                                                       const GGS_stringset constinArgument_inHandledExtensionSet,
                                                                                                                                                       GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                                                                                                       Compiler * inCompiler
                                                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_versionString_13541 = constinArgument_inProjectSettings.readProperty_majorVersion ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 259)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 259)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 259)).add_operation (constinArgument_inProjectSettings.readProperty_minorVersion ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 260)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 260)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 260)).add_operation (constinArgument_inProjectSettings.readProperty_revision ().getter_bigint (SOURCE_FILE ("galgasTargetGeneration.galgas4", 261)).getter_string (SOURCE_FILE ("galgasTargetGeneration.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 261)) ;
  ioArgument_ioAllProductFileSet.plusAssignOperation(GGS_stringset::class_func_setWithStringArray (constinArgument_inSwiftAppProductFileList  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 262)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 262)) ;
  GGS_string var_projectDirectory_13777 = constinArgument_inProjectSourceFilePath.getter_deletingLastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 263)) ;
  GGS_string var_s_31__13880 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_project_5F_header (var_versionString_13541, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 265)) ;
  GGS_bool joker_14055 ; // Joker input parameter
  var_s_31__13880.method_writeToFileWhenDifferentContents (constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/output/project_header.h"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 267)), joker_14055, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 266)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("project_header.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 270)) ;
  GGS_lstring var_macCodeSign_14195 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_macAppCodeSign ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_macCodeSign_14195 = constinArgument_inProjectSettings.readProperty_macAppCodeSign () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_macCodeSign_14195 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasTargetGeneration.galgas4", 276)) ;
  }
  GGS_string var_MACOSX_5F_DEPLOYMENT_5F_TARGET_14439 = GGS_string ("14.6") ;
  GGS_string var_libpmPath_14559 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_libpmCustomPath ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_libpmPath_14559 = constinArgument_inProjectSettings.readProperty_libpmCustomPath ().readProperty_string () ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    {
    routine_updateLIBPMatPath_3F_ (constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 285)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 285)) ;
    }
    var_libpmPath_14559 = GGS_string ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 286)).add_operation (GGS_string ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 286)) ;
  }
  GGS_xcodeProject var_xcodeProject_14850 = GGS_xcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 289)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_macSwiftApp (SOURCE_FILE ("galgasTargetGeneration.galgas4", 290)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 290)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_xcodeProject_14850 = GGS_xcodeProject::class_func_swiftApp (SOURCE_FILE ("galgasTargetGeneration.galgas4", 291)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_bool test_4 = GGS_bool (ComparisonKind::notEqual, var_macCodeSign_14195.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
    if (GalgasBool::boolTrue == test_4.boolEnum ()) {
      test_4 = GGS_bool (ComparisonKind::equal, var_xcodeProject_14850.objectCompare (GGS_xcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 294)))) ;
    }
    test_3 = test_4.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (var_macCodeSign_14195.readProperty_location (), GGS_string ("the macCodeSign property implies the definition of an OS X target system: \"%MacSwiftApp\""), fixItArray5  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 295)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::notEqual, var_xcodeProject_14850.objectCompare (GGS_xcodeProject::class_func_none (SOURCE_FILE ("galgasTargetGeneration.galgas4", 299)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::equal, constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticWarning (constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_location (), GGS_string ("For a MacOS target, the \"#macAppBundleBaseName\" feature should be set; for example: '%applicationBundleBase : \"fr.what\" ;'"), fixItArray7  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 300)) ;
      }
    }
  }
  GGS_string var_inTargetName_15531 = constinArgument_inProjectSettings.readProperty_productName () ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileMacOS (SOURCE_FILE ("galgasTargetGeneration.galgas4", 304)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 304)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      {
      routine_generateMakefileMacTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 305)) ;
      }
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileUnix (SOURCE_FILE ("galgasTargetGeneration.galgas4", 307)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 307)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      {
      routine_generateMakefileUnixTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 308)) ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileX_38__36_Linux_33__32_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 310)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 310)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      {
      routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 311)) ;
      }
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileX_38__36_Linux_36__34_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 313)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 313)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      {
      routine_generateMakefileLinux_36__34_OnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 314)) ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileARM_36__34_LinuxOnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 316)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 316)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      {
      routine_generateArm_36__34_LinuxMakefileTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 317)) ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_makefileWin_33__32_OnMac (SOURCE_FILE ("galgasTargetGeneration.galgas4", 319)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 319)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      {
      routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 320)) ;
      }
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_codeblocksWindows (SOURCE_FILE ("galgasTargetGeneration.galgas4", 322)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 322)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      {
      routine_generateGalgasCodeBlocksWindowsTarget_3F__3F_buildDirName_3F__3F__3F_libpmPath_3F__3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, constinArgument_inToolCppFileList, var_libpmPath_14559, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 323)) ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_codeblocksLinux_33__32_ (SOURCE_FILE ("galgasTargetGeneration.galgas4", 333)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 333)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      {
      routine_generateGalgasCodeBlocksLinuxI_36__38__36_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, constinArgument_inToolCppFileList, var_libpmPath_14559, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 334)) ;
      }
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_inProjectSettings.readProperty_targets ().getter_contains (GGS_projectTargets::class_func_codeblocksLinux_36__34_ (SOURCE_FILE ("galgasTargetGeneration.galgas4", 344)) COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 344)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      {
      routine_generateGalgasCodeBlocksLinuxX_38__36__5F__36__34_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (var_projectDirectory_13777, constinArgument_inBuildDirectoryName, var_inTargetName_15531, constinArgument_inToolCppFileList, var_libpmPath_14559, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 345)) ;
      }
    }
  }
  GGS__5B_string_5D_ var_handCodedSourceToolFileList_17690 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_17739 (constinArgument_inHandCodedSourceToolFileList) ;
  while (enumerator_17739.hasCurrentObject ()) {
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = GGS_bool (ComparisonKind::notEqual, enumerator_17739.current (HERE).getter_pathExtension (SOURCE_FILE ("galgasTargetGeneration.galgas4", 358)).objectCompare (GGS_string ("h"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        var_handCodedSourceToolFileList_17690.plusPlusAssignOperation (enumerator_17739.current (HERE).getter_lastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 359))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 359)) ;
      }
    }
    enumerator_17739.gotoNextObject () ;
  }
  GGS_stringset var_handCodedSourceDirectorySet_17893 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_17957 (constinArgument_inHandCodedSourceToolFileList) ;
  while (enumerator_17957.hasCurrentObject ()) {
    GGS_string var_subDir_17998 = enumerator_17957.current (HERE).getter_deletingLastPathComponent (SOURCE_FILE ("galgasTargetGeneration.galgas4", 364)) ;
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, var_subDir_17998.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_handCodedSourceDirectorySet_17893.plusPlusAssignOperation (GGS_string ("../sources/tool-sources")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 366)) ;
      }
    }
    if (GalgasBool::boolFalse == test_18) {
      var_handCodedSourceDirectorySet_17893.plusPlusAssignOperation (GGS_string ("../sources/tool-sources/").add_operation (var_subDir_17998, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 368))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 368)) ;
    }
    enumerator_17957.gotoNextObject () ;
  }
  GGS__5B_string_5D_ temp_19 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 375)) ;
  GGS_string var_jsonFileListContents_18236 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_json_5F_file_5F_list (var_handCodedSourceDirectorySet_17893, var_handCodedSourceToolFileList_17690, constinArgument_inToolCppFileList, temp_19, var_libpmPath_14559, constinArgument_inBuildDirectoryName, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 371)) ;
  GGS_string var_jsonFileListPath_18459 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/output/file-list.json"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 379)) ;
  GGS_bool joker_18605 ; // Joker input parameter
  var_jsonFileListContents_18236.method_writeToFileWhenDifferentContents (var_jsonFileListPath_18459, joker_18605, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 380)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("file-list.json")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 381)) ;
  GGS_sortedLexicalStyleArray var_sortedLexicalStyleArray_18724 = GGS_sortedLexicalStyleArray::init (inCompiler COMMA_HERE) ;
  UpEnumerator_lexicalStyleMap enumerator_18776 (constinArgument_inProjectSettings.readProperty_lexicalStyleMap ()) ;
  while (enumerator_18776.hasCurrentObject ()) {
    var_sortedLexicalStyleArray_18724.plusPlusAssignOperation (GGS_sortedLexicalStyle::init_21__21__21_ (enumerator_18776.current_lkey (HERE).readProperty_string (), enumerator_18776.current_mComment (HERE).readProperty_string (), enumerator_18776.current_mStyleIndex (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 385)) ;
    enumerator_18776.gotoNextObject () ;
  }
  GGS_string var_contents_18905 = function_swiftUILexicalStyles (var_sortedLexicalStyleArray_18724, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 387)) ;
  GGS_string var_filePath_18969 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/output/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 388)).add_operation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 388)) ;
  GGS_bool joker_19102 ; // Joker input parameter
  var_contents_18905.method_writeToFileWhenDifferentContents (var_filePath_18969, joker_19102, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 389)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 390)) ;
  switch (var_xcodeProject_14850.enumValue ()) {
  case GGS_xcodeProject::Enumeration::invalid:
    break ;
  case GGS_xcodeProject::Enumeration::enum_none:
    break ;
  case GGS_xcodeProject::Enumeration::enum_swiftApp:
    {
      GGS_string var_dir_19266 = var_projectDirectory_13777.add_operation (GGS_string ("/xcode-project"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 395)) ;
      var_dir_19266.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 396)) ;
      GGS_string var_applicationBundleBase_19368 ;
      GalgasBool test_20 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_20) {
        test_20 = GGS_bool (ComparisonKind::notEqual, constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          var_applicationBundleBase_19368 = constinArgument_inProjectSettings.readProperty_macAppBundleBaseName ().readProperty_string () ;
        }
      }
      if (GalgasBool::boolFalse == test_20) {
        var_applicationBundleBase_19368 = GGS_string ("unknown.unknown") ;
      }
      GGS_string var_InfoPlistContents_19603 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_makefile_5F_info_5F_plist (var_inTargetName_15531, var_applicationBundleBase_19368, var_versionString_13541, constinArgument_inHandledExtensionSet, var_MACOSX_5F_DEPLOYMENT_5F_TARGET_14439, GGS_string ("$(PRODUCT_MODULE_NAME).ProjectDocument"), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 404)) ;
      GGS_bool joker_19941 ; // Joker input parameter
      var_InfoPlistContents_19603.method_writeToFileWhenDifferentContents (var_dir_19266.add_operation (GGS_string ("/Info.plist"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 412)), joker_19941, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 412)) ;
      GalgasBool test_21 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_21) {
        test_21 = var_dir_19266.add_operation (GGS_string ("/build.command"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 414)).getter_fileExists (SOURCE_FILE ("galgasTargetGeneration.galgas4", 414)).operator_not (SOURCE_FILE ("galgasTargetGeneration.galgas4", 414)).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          GGS_string var_s_20029 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_makefile_5F_build_5F_xcode (inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 415)) ;
          var_s_20029.method_writeToExecutableFile (var_dir_19266.add_operation (GGS_string ("/build.command"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 416)), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 416)) ;
        }
      }
      GGS_string var_d_20164 = var_dir_19266.add_operation (GGS_string ("/Base.lproj"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 419)) ;
      var_d_20164.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 419)) ;
      GGS_string var_InfoPlist_5F_strings_5F_path_20217 = var_dir_19266.add_operation (GGS_string ("/Base.lproj/InfoPlist.strings"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 420)) ;
      GGS_string var_s_32__20288 = GGS_targetGalgas_33_GenerationFileWrapper::class_func_makefile_5F_info_5F_plist_5F_strings (var_inTargetName_15531, inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 421)) ;
      GGS_bool joker_20437 ; // Joker input parameter
      var_s_32__20288.method_writeToFileWhenDifferentContents (var_InfoPlist_5F_strings_5F_path_20217, joker_20437, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 422)) ;
      GGS_string var_Credits_5F_rtf_5F_path_20449 = var_dir_19266.add_operation (GGS_string ("/Base.lproj/Credits.rtf"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 423)) ;
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        test_22 = var_Credits_5F_rtf_5F_path_20449.getter_fileExists (SOURCE_FILE ("galgasTargetGeneration.galgas4", 424)).operator_not (SOURCE_FILE ("galgasTargetGeneration.galgas4", 424)).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          GGS_string var_s_20554 = GGS_string (gWrapperFileContent_1_targetGalgas_33_GenerationFileWrapper) ;
          var_s_20554.method_writeToFile (var_Credits_5F_rtf_5F_path_20449, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 426)) ;
        }
      }
      GGS_string var_userResourceDir_20769 = var_projectDirectory_13777.add_operation (GGS_string ("/xcode-project/userResources"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 429)) ;
      var_userResourceDir_20769.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 430)) ;
      GGS__5B_string_5D_ temp_23 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 431)) ;
      temp_23.plusPlusAssignOperation (GGS_string ("icns")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 431)) ;
      GGS__5B_string_5D_ var_resourceFiles_20882 = var_userResourceDir_20769.getter_regularFilesWithExtensions (GGS_bool (false), temp_23 COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 431)) ;
      GGS_string var_newIntermediateFilePath_20999 = constinArgument_inAbsoluteBuildDirectory.add_operation (GGS_string ("/output/file-list-for-xcode-project.txt"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 433)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("file-list-for-xcode-project.txt")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 434)) ;
      GGS_XcodeProjectDescriptor var_xcodeProject_21249 = GGS_XcodeProjectDescriptor::init (inCompiler COMMA_HERE) ;
      var_xcodeProject_21249.mProperty_mApplicationBundleName = var_applicationBundleBase_19368 ;
      var_xcodeProject_21249.mProperty_mProjectName = var_inTargetName_15531 ;
      GGS_string var_headerSearchPaths_21408 = GGS_string ("HEADER_SEARCH_PATHS = (\"../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 439)).add_operation (GGS_string ("/output\", \"../"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 440)).add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 440)).add_operation (GGS_string ("/libpm\", \"../"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 440)).add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 441)).add_operation (GGS_string ("/user-headers\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 442)) ;
      var_headerSearchPaths_21408.plusAssignOperation(GGS_string (", \"").add_operation (constinArgument_inHandCodedSourceDirectory, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 443)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 443)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 443)) ;
      var_headerSearchPaths_21408.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 444)) ;
      GGS__5B_string_5D_ temp_24 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 520)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("ALWAYS_SEARCH_USER_PATHS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 447)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_CXX_LANGUAGE_STANDARD = \"c++17\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 448)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_ENABLE_OBJC_ARC = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 449)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_BLOCK_CAPTURE_AUTORELEASING = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 450)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_COMMA = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 451)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_DEPRECATED_OBJC_IMPLEMENTATIONS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 452)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_EMPTY_BODY = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 453)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_INFINITE_RECURSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 454)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_OBJC_IMPLICIT_RETAIN_SELF = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 455)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_QUOTED_INCLUDE_IN_FRAMEWORK_HEADER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 456)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_RANGE_LOOP_ANALYSIS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 457)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_STRICT_PROTOTYPES = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 458)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_SUSPICIOUS_IMPLICIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 459)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_SUSPICIOUS_MOVE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 460)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_UNREACHABLE_CODE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 461)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN__DUPLICATE_METHOD_MATCH = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 462)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_GENERATE_DEBUGGING_SYMBOLS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 463)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_NO_COMMON_BLOCKS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 464)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("ENABLE_STRICT_OBJC_MSGSEND = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 465)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_PRECOMPILE_PREFIX_HEADER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 466)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_THREADSAFE_STATICS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 467)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_TREAT_IMPLICIT_FUNCTION_DECLARATIONS_AS_ERRORS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 468)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_TREAT_WARNINGS_AS_ERRORS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 469)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_64_TO_32_BIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 470)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_ABOUT_DEPRECATED_FUNCTIONS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 471)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_ABOUT_INVALID_OFFSETOF_MACRO = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 472)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_WARN_SUSPICIOUS_IMPLICIT_CONVERSION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 473)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_ABOUT_MISSING_NEWLINE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 474)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_ABOUT_MISSING_PROTOTYPES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 475)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_ABOUT_RETURN_TYPE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 476)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_CHECK_SWITCH_STATEMENTS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 477)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_FOUR_CHARACTER_CONSTANTS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 478)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_HIDDEN_VIRTUAL_FUNCTIONS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 479)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_INHIBIT_ALL_WARNINGS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 480)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_INITIALIZER_NOT_FULLY_BRACKETED = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 481)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_MISSING_PARENTHESES = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 482)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_NON_VIRTUAL_DESTRUCTOR = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 483)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_PEDANTIC = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 484)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_SHADOW = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 485)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_SIGN_COMPARE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 486)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_TYPECHECK_CALLS_TO_PRINTF = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 487)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNDECLARED_SELECTOR = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 488)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNINITIALIZED_AUTOS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 489)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNKNOWN_PRAGMAS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 490)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_FUNCTION = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 491)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_LABEL = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 492)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_VALUE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 493)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_VARIABLE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 494)) ;
      temp_24.plusPlusAssignOperation (var_headerSearchPaths_21408  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 495)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SDKROOT = macosx")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 496)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("COPY_PHASE_STRIP = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 497)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("CLANG_ENABLE_OBJC_ARC = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 498)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_DISABLE_SAFETY_CHECKS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 499)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_ENABLE_BARE_SLASH_REGEX = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 500)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_ENABLE_EMIT_CONST_VALUES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 501)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_ENFORCE_EXCLUSIVE_ACCESS = off")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 502)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_INSTALL_MODULE = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 503)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_INSTALL_OBJC_HEADER = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 504)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_PRECOMPILE_BRIDGING_HEADER = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 505)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_REFLECTION_METADATA_LEVEL = all")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 506)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_STRICT_CONCURRENCY = complete")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 507)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_TREAT_WARNINGS_AS_ERRORS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 508)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_CONCISE_MAGIC_FILE = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 509)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_DEPRECATE_APPLICATION_MAIN = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 510)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_DISABLE_OUTWARD_ACTOR_ISOLATION = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 511)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_EXISTENTIAL_ANY = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 512)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_FORWARD_TRAILING_CLOSURES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 513)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_GLOBAL_CONCURRENCY = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 514)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_IMPLICIT_OPEN_EXISTENTIALS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 515)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_IMPORT_OBJC_FORWARD_DECLS = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 516)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_INFER_SENDABLE_FROM_CAPTURES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 517)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_ISOLATED_DEFAULT_VALUES = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 518)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_UPCOMING_FEATURE_REGION_BASED_ISOLATION = NO")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 519)) ;
      temp_24.plusPlusAssignOperation (GGS_string ("SWIFT_VERSION = 6.0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 520)) ;
      GGS__5B_string_5D_ var_xcodeSettingList_21758 = temp_24 ;
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        test_25 = GGS_bool (ComparisonKind::notEqual, var_MACOSX_5F_DEPLOYMENT_5F_TARGET_14439.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          var_xcodeSettingList_21758.plusPlusAssignOperation (GGS_string ("MACOSX_DEPLOYMENT_TARGET = \"").add_operation (var_MACOSX_5F_DEPLOYMENT_5F_TARGET_14439, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 523)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 523))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 523)) ;
        }
      }
      {
      extensionSetter_addSettingsToDefaultConfiguration (var_xcodeProject_21249, var_xcodeSettingList_21758, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 525)) ;
      }
      GGS__5B_string_5D_ var_buildCFileRefListForTool_25487 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      GGS__5B_string_5D_ var_buildCppFileRefListForTool_25536 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      GGS__5B_string_5D_ var_swift_5F_FileRefList_25587 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      GGS__5B_string_5D_ var_frameworksFileRefList_25629 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      GGS__5B_string_5D_ var_resourceFileBuildRefs_25675 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      GalgasBool test_26 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_26) {
        test_26 = GGS_bool (ComparisonKind::greaterThan, constinArgument_inHandCodedSourceToolFileList.getter_count (SOURCE_FILE ("galgasTargetGeneration.galgas4", 533)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_26) {
          GGS_string var_groupRef_26291 ;
          {
          extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Hand Coded Sources (Tool)"), GGS_string ("../sources/tool-sources/"), GGS_stringset::class_func_setWithStringArray (constinArgument_inHandCodedSourceToolFileList  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 537)), var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_26291, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 534)) ;
          }
          {
          extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_groupRef_26291, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 545)) ;
          }
        }
      }
      GGS__5B_string_5D_ var_outputGroupFileList_26428 = constinArgument_inToolCppFileList.add_operation (constinArgument_inToolHeaderFileList, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 548)).add_operation (constinArgument_inAppProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 548)) ;
      GGS__5B_string_5D_ temp_27 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 549)) ;
      temp_27.plusPlusAssignOperation (function_gSwiftLexicalStyleFileName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 549)) ;
      var_outputGroupFileList_26428.plusAssignOperation(constinArgument_inSwiftAppProductFileList.add_operation (temp_27, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 549)), inCompiler  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 549)) ;
      GGS_string var_groupRef_27057 ;
      {
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Generated by GALGAS"), GGS_string ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 552)).add_operation (GGS_string ("/output"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 552)), GGS_stringset::class_func_setWithStringArray (var_outputGroupFileList_26428  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 553)), var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 550)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 561)) ;
      }
      GGS__5B_string_5D_ var_libpmReferenceGroupList_27152 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
      {
      GGS_stringset temp_28 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 576)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelationConfiguration.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 568)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelationConfiguration.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 569)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 570)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 571)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelationSingleType.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 572)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagramRelationSingleType.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 573)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagram-node.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 574)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagram.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 575)) ;
      temp_28.plusPlusAssignOperation (GGS_string ("BinaryDecisionDiagram.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 576)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Binary Decision Diagrams"), GGS_string ("bdd"), temp_28, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 564)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 585)) ;
      {
      GGS_stringset temp_29 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 627)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-add.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 591)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-bit.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 592)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-chunk-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 593)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-constructors.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 594)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-conversions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 595)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-divide.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 596)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-logic-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 597)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-multiply.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 598)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 599)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-shifts.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 600)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-subtract.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 601)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 602)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 603)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigSigned.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 604)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-add.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 605)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-bit.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 606)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-chunk-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 607)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-constructors.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 608)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-conversions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 609)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-divide-naive.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 610)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-divide.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 611)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-logic-operations.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 612)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-multiply.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 613)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 614)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-shifts.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 615)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-subtract.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 616)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 617)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("BigUnsigned.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 618)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("ChunkSelectSize.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 619)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("ChunkSharedArray.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 620)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("ChunkSharedArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 621)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("UInt128.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 622)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("UInt128.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 623)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("chunk-U16.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 624)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("chunk-U32.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 625)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("chunk-U64.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 626)) ;
      temp_29.plusPlusAssignOperation (GGS_string ("chunk-U8.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 627)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Big Integers"), GGS_string ("big-integers"), temp_29, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 587)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 636)) ;
      {
      GGS_stringset temp_30 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 681)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("AbstractScanner.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 642)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("AllocationDebugView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 643)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("Application.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 644)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ASCII.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 645)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("Color+RawRepresentable.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 646)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("CommandLineOption.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 647)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("common-command-line-options.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 648)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("CompilationIssue.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 649)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("CompileLogView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 650)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("CustomFont.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 651)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("CustomFontPicker.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 652)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("FocusedValues+extension.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 653)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("IdentifiableAttributedString.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 654)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("IndexingOperation.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 655)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("LexicalToken.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 656)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("Notification+names.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 657)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectCompiler.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 658)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectDocument.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 659)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectDocumentView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 660)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectDocumentView+compile.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 661)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectDocumentView+populateContextualMenu.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 662)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectDocumentView+search.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 663)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ProjectWindowManagerView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 664)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("RootDirectoryNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 665)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("ScrollSourceToLineNotification.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 666)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SearchResultItem.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 667)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SearchResultItemView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 668)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SearchResultNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 669)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SearchResultNodeView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 670)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SharedTextModel.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 671)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SourceFileNode.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 672)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SourceFileNodeID.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 673)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("SourceFileNodeView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 674)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("String+LineAndColumn.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 675)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("String+LineRangeForLineNumber.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 676)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("String+LineStartAndEndLocations.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 677)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("TemplateDelimiter.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 678)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("TextSyntaxColoringView.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 679)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("UInt64+displayString.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 680)) ;
      temp_30.plusPlusAssignOperation (GGS_string ("UserInterfaceSetting.swift")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 681)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Swift App"), GGS_string ("swiftui-app"), temp_30, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 638)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 690)) ;
      {
      GGS_stringset temp_31 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 698)) ;
      temp_31.plusPlusAssignOperation (GGS_string ("GenericArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 696)) ;
      temp_31.plusPlusAssignOperation (GGS_string ("GenericUniqueArray.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 697)) ;
      temp_31.plusPlusAssignOperation (GGS_string ("GenericUniqueMatrix.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 698)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Generic Arraies"), GGS_string ("generic-arraies"), temp_31, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 692)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 707)) ;
      {
      GGS_stringset temp_32 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 724)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("F_mainForLIBPM.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 713)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("F_mainForLIBPM.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 714)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("analyzeCommandLineOptions.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 715)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("analyzeCommandLineOptions.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 716)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("AbstractCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 717)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("AbstractCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 718)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("BoolCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 719)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("BoolCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 720)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("UIntCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 721)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("UIntCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 722)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("StringCommandLineOption.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 723)) ;
      temp_32.plusPlusAssignOperation (GGS_string ("StringCommandLineOption.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 724)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Command line Interface"), GGS_string ("command_line_interface"), temp_32, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 709)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 733)) ;
      {
      GGS_stringset temp_33 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 748)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("FileManager.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 739)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("FileManager.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 740)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("AbstractFileHandle.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 741)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("AbstractFileHandle.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 742)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("BinaryFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 743)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("BinaryFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 744)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("TextFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 745)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("TextFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 746)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("HTMLFileWrite.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 747)) ;
      temp_33.plusPlusAssignOperation (GGS_string ("HTMLFileWrite.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 748)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("File"), GGS_string ("files"), temp_33, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 735)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 757)) ;
      {
      GGS_stringset temp_34 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 831)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_reference_class.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 763)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_reference_class.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 764)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_enumAssociatedValues.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 765)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_enumAssociatedValues.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 766)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_root.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 767)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AC_GALGAS_root.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 768)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AbstractPtrClass.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 769)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AbstractPtrClass.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 770)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AbstractStrongPtrClass.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 771)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("AbstractStrongPtrClass.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 772)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Compiler.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 773)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Compiler.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 774)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("C_galgas_class_inspector.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 775)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("C_galgas_class_inspector.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 776)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("execution-mode.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 777)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("execution-mode.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 778)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("filewrapper-utilities.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 779)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("filewrapper-utilities.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 780)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("galgas-input-output.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 781)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("galgas-input-output.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 782)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GALGAS_print.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 783)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GALGAS_print.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 784)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GALGAS_TypeDescriptor.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 785)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GALGAS_TypeDescriptor.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 786)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IssueWithFixIt.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 787)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IssueWithFixIt.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 788)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Lexique-parsing.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 789)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Lexique.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 790)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Lexique.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 791)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("LocationInSource.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 792)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("LocationInSource.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 793)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("SourceTextInString.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 794)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("SourceTextInString.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 795)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Enumerator_range.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 796)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("Enumerator_range.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 797)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IndexingDictionary.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 798)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IndexingDictionary.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 799)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IssueDescriptor.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 800)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("IssueDescriptor.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 801)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("LexiqueIntrospection.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 802)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("LexiqueIntrospection.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 803)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("TemplateDelimiter.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 804)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_application.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 805)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_binaryset.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 806)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_bigint.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 807)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_bool.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 808)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_char.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 809)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_data.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 810)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_f64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 811)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_filewrapper.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 812)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_location.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 813)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_s32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 814)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_s64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 815)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_string.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 816)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_string-getters.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 817)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_stringset.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 818)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_timer.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 819)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_u8.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 820)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_u16.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 821)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_u32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 822)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GGS_u64.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 823)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("ComparisonResult.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 824)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("ComparisonKind.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 825)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("EnumerationOrder.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 826)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GenericDictionary.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 827)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("GenericMapRoot.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 828)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("SharedGenericPtrWithValueSemantics.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 829)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("SharedObject.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 830)) ;
      temp_34.plusPlusAssignOperation (GGS_string ("SharedObject.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 831)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Galgas"), GGS_string ("galgas"), temp_34, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 759)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 840)) ;
      {
      GGS_stringset temp_35 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 851)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("AbstractOutputStream.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 846)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("AbstractOutputStream.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 847)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("ConsoleOut.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 848)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("ConsoleOut.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 849)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("ColoredConsole.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 850)) ;
      temp_35.plusPlusAssignOperation (GGS_string ("ColoredConsole.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 851)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Streams"), GGS_string ("streams"), temp_35, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 842)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 860)) ;
      {
      GGS_stringset temp_36 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 872)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("String-class-getters.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 866)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("String-class.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 867)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("String-class.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 868)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("string_encodings.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 869)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("unicode-data.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 870)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("utf32.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 871)) ;
      temp_36.plusPlusAssignOperation (GGS_string ("utf32.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 872)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Strings"), GGS_string ("strings"), temp_36, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 862)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 881)) ;
      {
      GGS_stringset temp_37 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 890)) ;
      temp_37.plusPlusAssignOperation (GGS_string ("DateTime.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 887)) ;
      temp_37.plusPlusAssignOperation (GGS_string ("DateTime.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 888)) ;
      temp_37.plusPlusAssignOperation (GGS_string ("Timer.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 889)) ;
      temp_37.plusPlusAssignOperation (GGS_string ("Timer.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 890)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Time"), GGS_string ("time"), temp_37, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 883)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 899)) ;
      {
      GGS_stringset temp_38 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 934)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("basic-allocation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 905)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("basic-allocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 906)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("U8Data.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 907)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("U8Data.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 908)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("DirectedGraph.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 909)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("DirectedGraph.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 910)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("PrologueEpilogue.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 911)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("PrologueEpilogue.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 912)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("UInt32Set.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 913)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("UInt32Set.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 914)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("cpp-allocation.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 915)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("cpp-allocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 916)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("F_DisplayException.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 917)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("F_DisplayException.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 918)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("F_GetPrime.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 919)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("F_GetPrime.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 920)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("M_machine.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 921)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("M_SourceLocation.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 922)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("md5.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 923)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("md5.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 924)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("SHA256.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 925)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("SHA256.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 926)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("macroAssert.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 927)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("macroAssert.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 928)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("MF_MemoryControl.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 929)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("MF_MemoryControl.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 930)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("switch-fallthrough.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 931)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("TF_Swap.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 932)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("galgas-random.cpp")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 933)) ;
      temp_38.plusPlusAssignOperation (GGS_string ("galgas-random.h")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 934)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Utilities"), GGS_string ("utilities"), temp_38, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_groupRef_27057, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 901)) ;
      }
      var_libpmReferenceGroupList_27152.plusPlusAssignOperation (var_groupRef_27057  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 943)) ;
      GGS_string var_libpmGroupRef_39738 ;
      {
      extensionSetter_addGroup (var_xcodeProject_21249, GGS_string ("libpm"), GGS_string ("../").add_operation (constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 945)).add_operation (GGS_string ("/libpm"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 945)), var_libpmReferenceGroupList_27152, var_libpmGroupRef_39738, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 945)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_libpmGroupRef_39738, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 946)) ;
      }
      GGS_string var_resourcesGroupRef_40234 ;
      {
      GGS_stringset temp_39 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 951)) ;
      temp_39.plusPlusAssignOperation (GGS_string ("Info.plist")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 951)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Resources"), GGS_string ("."), temp_39, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_resourcesGroupRef_40234, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 948)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_resourcesGroupRef_40234, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 959)) ;
      }
      GGS_string var_userResourcesGroupRef_40793 ;
      {
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("User Resources"), GGS_string ("userResources"), GGS_stringset::class_func_setWithStringArray (var_resourceFiles_20882  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 964)), var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_userResourcesGroupRef_40793, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 961)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_userResourcesGroupRef_40793, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 972)) ;
      }
      GGS_string var_frameworkGroupRef_41407 ;
      {
      GGS_stringset temp_40 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 979)) ;
      temp_40.plusPlusAssignOperation (GGS_string ("AppKit.framework")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 978)) ;
      temp_40.plusPlusAssignOperation (GGS_string ("Cocoa.framework")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 979)) ;
      extensionSetter_addGroupWithFiles (var_xcodeProject_21249, GGS_string ("Frameworks for App"), GGS_string ("/System/Library/Frameworks"), temp_40, var_buildCFileRefListForTool_25487, var_buildCppFileRefListForTool_25536, var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_frameworkGroupRef_41407, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 974)) ;
      }
      {
      extensionSetter_placeGroupAsMainGroup (var_xcodeProject_21249, var_frameworkGroupRef_41407, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 988)) ;
      }
      GGS__5B_string_5D_ var_codeSigningSettingList_41550 ;
      GalgasBool test_41 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_41) {
        test_41 = GGS_bool (ComparisonKind::equal, var_macCodeSign_14195.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_41) {
          GGS__5B_string_5D_ temp_42 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 992)) ;
          temp_42.plusPlusAssignOperation (GGS_string ("CODE_SIGN_IDENTITY = \"-\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 992)) ;
          var_codeSigningSettingList_41550 = temp_42 ;
        }
      }
      if (GalgasBool::boolFalse == test_41) {
        GGS__5B_string_5D_ var_components_41691 = var_macCodeSign_14195.readProperty_string ().getter_componentsSeparatedByString (GGS_string (":") COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 994)) ;
        GalgasBool test_43 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_43) {
          test_43 = GGS_bool (ComparisonKind::notEqual, var_components_41691.getter_count (SOURCE_FILE ("galgasTargetGeneration.galgas4", 995)).objectCompare (GGS_u_33__32_ (uint32_t (2U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_43) {
            GenericArray <FixItDescription> fixItArray44 ;
            inCompiler->emitSemanticError (var_macCodeSign_14195.readProperty_location (), GGS_string ("the %macCodeSign attribute associated string should be \"key:value\""), fixItArray44  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 996)) ;
            var_codeSigningSettingList_41550.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_43) {
          GalgasBool test_45 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_45) {
            test_45 = GGS_bool (ComparisonKind::equal, var_components_41691.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 997)).objectCompare (GGS_string ("MacDeveloper"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_45) {
              GGS__5B_string_5D_ temp_46 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1000)) ;
              temp_46.plusPlusAssignOperation (GGS_string ("CODE_SIGN_IDENTITY = \"Mac Developer\"")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 999)) ;
              temp_46.plusPlusAssignOperation (GGS_string ("DEVELOPMENT_TEAM = \"").add_operation (var_components_41691.readSubscript__3F_ (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1000)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1000))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1000)) ;
              var_codeSigningSettingList_41550 = temp_46 ;
            }
          }
          if (GalgasBool::boolFalse == test_45) {
            GalgasBool test_47 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_47) {
              test_47 = GGS_bool (ComparisonKind::equal, var_components_41691.getter_first (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1002)).objectCompare (GGS_string ("Certificate"))).boolEnum () ;
              if (GalgasBool::boolTrue == test_47) {
                GGS__5B_string_5D_ temp_48 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1003)) ;
                temp_48.plusPlusAssignOperation (GGS_string ("CODE_SIGN_IDENTITY = \"").add_operation (var_components_41691.readSubscript__3F_ (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1003)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1003))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1003)) ;
                var_codeSigningSettingList_41550 = temp_48 ;
              }
            }
            if (GalgasBool::boolFalse == test_47) {
              GenericArray <FixItDescription> fixItArray49 ;
              inCompiler->emitSemanticError (var_macCodeSign_14195.readProperty_location (), GGS_string ("the %macCodeSign attribute string is \"key:value\", but key should be 'MacDeveloper' or 'Certificate'"), fixItArray49  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1005)) ;
              var_codeSigningSettingList_41550.drop () ; // Release error dropped variable
            }
          }
        }
      }
      GGS__5B_string_5D_ temp_50 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013)) ;
      temp_50.plusPlusAssignOperation (GGS_string ("GCC_OPTIMIZATION_LEVEL = 2")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1010)) ;
      temp_50.plusPlusAssignOperation (GGS_string ("GCC_PREPROCESSOR_DEFINITIONS = (DO_NOT_GENERATE_CHECKINGS)")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1011)) ;
      temp_50.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_PARAMETER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1012)) ;
      temp_50.plusPlusAssignOperation (GGS_string ("PRODUCT_BUNDLE_IDENTIFIER = \"").add_operation (var_applicationBundleBase_19368, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013)).add_operation (var_inTargetName_15531, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013)).add_operation (GGS_string (".tool\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1013)) ;
      GGS__5B_string_5D_ var_settingList_42505 = temp_50.add_operation (var_codeSigningSettingList_41550, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1014)) ;
      GGS_string var_releaseTargetRef_43074 ;
      GGS_string var_releaseProductFileRef_43118 ;
      {
      GGS__5B_string_5D_ temp_51 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1019)) ;
      extensionSetter_addToolTarget (var_xcodeProject_21249, var_inTargetName_15531.add_operation (GGS_string (" tool"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1016)), var_inTargetName_15531, var_buildCFileRefListForTool_25487.add_operation (var_buildCppFileRefListForTool_25536, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1018)), temp_51, var_settingList_42505, var_releaseTargetRef_43074, var_releaseProductFileRef_43118, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1015)) ;
      }
      GGS__5B_string_5D_ temp_52 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030)) ;
      temp_52.plusPlusAssignOperation (GGS_string ("GCC_OPTIMIZATION_LEVEL = 0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1026)) ;
      temp_52.plusPlusAssignOperation (GGS_string ("GCC_GENERATE_DEBUGGING_SYMBOLS = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1027)) ;
      temp_52.plusPlusAssignOperation (GGS_string ("GCC_PREPROCESSOR_DEFINITIONS = ()")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1028)) ;
      temp_52.plusPlusAssignOperation (GGS_string ("GCC_WARN_UNUSED_PARAMETER = YES")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1029)) ;
      temp_52.plusPlusAssignOperation (GGS_string ("PRODUCT_BUNDLE_IDENTIFIER = \"").add_operation (var_applicationBundleBase_19368, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030)).add_operation (var_inTargetName_15531, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030)).add_operation (GGS_string (".tooldebug\""), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030))  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1030)) ;
      var_settingList_42505 = temp_52.add_operation (var_codeSigningSettingList_41550, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1031)) ;
      GGS_string var_debugTargetRef_43792 ;
      GGS_string var_debugProductFileRef_43834 ;
      {
      GGS__5B_string_5D_ temp_53 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1036)) ;
      extensionSetter_addToolTarget (var_xcodeProject_21249, var_inTargetName_15531.add_operation (GGS_string (" tool debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1033)), var_inTargetName_15531.add_operation (GGS_string ("-debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1034)), var_buildCFileRefListForTool_25487.add_operation (var_buildCppFileRefListForTool_25536, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1035)), temp_53, var_settingList_42505, var_debugTargetRef_43792, var_debugProductFileRef_43834, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1032)) ;
      }
      GGS__5B_string_5D_ temp_54 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1044)) ;
      temp_54.plusPlusAssignOperation (GGS_string ("GCC_OPTIMIZATION_LEVEL = 0")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1043)) ;
      temp_54.plusPlusAssignOperation (GGS_string ("GCC_PREPROCESSOR_DEFINITIONS = ()")  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1044)) ;
      GGS__5B_string_5D_ var_cocoaConfigurationSettingList_43903 = temp_54.add_operation (var_codeSigningSettingList_41550, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1045)) ;
      {
      GGS__5B_string_5D_ temp_55 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1053)) ;
      temp_55.plusPlusAssignOperation (var_releaseTargetRef_43074  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1053)) ;
      temp_55.plusPlusAssignOperation (var_debugTargetRef_43792  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1053)) ;
      GGS__5B__32_string_5D_ temp_56 = GGS__5B__32_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1054)) ;
      temp_56.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_releaseProductFileRef_43118, var_inTargetName_15531, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1054)) ;
      temp_56.plusPlusAssignOperation (GGS__32_string::init_21__21_ (var_debugProductFileRef_43834, var_inTargetName_15531.add_operation (GGS_string ("-debug"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1054)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1054)) ;
      GGS_string joker_44582 ; // Joker input parameter
      extensionSetter_addAppTarget (var_xcodeProject_21249, var_inTargetName_15531.add_operation (GGS_string (" IDE"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1047)), var_inTargetName_15531.getter_capitalizingFirstCharacter (SOURCE_FILE ("galgasTargetGeneration.galgas4", 1048)).add_operation (GGS_string (" IDE"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1048)), var_swift_5F_FileRefList_25587, var_frameworksFileRefList_25629, var_resourceFileBuildRefs_25675, var_cocoaConfigurationSettingList_43903, temp_55, temp_56, joker_44582, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1046)) ;
      }
      extensionMethod_generateAtPath (var_xcodeProject_21249, var_dir_19266.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1059)).add_operation (var_inTargetName_15531, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1059)).add_operation (GGS_string (".xcodeproj"), inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1059)), var_newIntermediateFilePath_20999, inCompiler COMMA_SOURCE_FILE ("galgasTargetGeneration.galgas4", 1058)) ;
    }
    break ;
  }
}



//--------------------------------------------------------------------------------------------------
//   Function swiftUILexicalStyles
//--------------------------------------------------------------------------------------------------

GGS_string function_swiftUILexicalStyles (const GGS_sortedLexicalStyleArray & constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//   EDITOR SETTING VIEW\n//--------------------------------------------------------------------------------------------------\n\nimport SwiftUI\n\n//--------------------------------------------------------------------------------------------------\n\nstruct EditorSettingView : View {\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  @State private var mUnused = false\n\n  @AppStorage(\"FontForSource\")\n  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))\n\n  @AppStorage(\"LineHeightForSource\")\n  private var mLineHeight : Int = 12\n\n  @AppStorage(\"ColorForSource\")\n  private var mDefaultColor : Color = .black\n\n") ;
  UpEnumerator_sortedLexicalStyleArray enumerator_46088 (constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY) ;
  while (enumerator_46088.hasCurrentObject ()) {
  str0.appendCString ("  @AppStorage(\"ColorForSource-") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n  private var mColorFor_") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .black\n\n  @AppStorage(\"BoldForSource-") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n  private var mBoldFor_") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n\n  @AppStorage(\"BackColorForSource-") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n  private var mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .white\n\n  @AppStorage(\"ItalicForSource-") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n  private var mItalicFor_") ;
  str0.plusAssignOperation (enumerator_46088.current_entry (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n\n") ;
    enumerator_46088.gotoNextObject () ;
  }
  str0.appendCString ("  @AppStorage(\"ColorForSource_lexical_error\")\n  private var mColorFor_lexical_error : Color = .red\n\n  @AppStorage(\"BackColorForSource_lexical_error\")\n  private var mBackColorFor_lexical_error : Color = .white\n\n  @AppStorage(\"BoldForSource_lexical_error\")\n  private var mBoldFor_lexical_error : Bool = false\n\n  @AppStorage(\"ItalicForSource_lexical_error\")\n  private var mItalicFor_lexical_error : Bool = false\n\n  @AppStorage(\"ColorForSourceForSource_template\")\n  private var mColorFor_template : Color = .gray\n\n  @AppStorage(\"BackColorForSourceForSource_template\")\n  private var mBackColorFor_template : Color = .white\n\n  @AppStorage(\"BoldForSource_template\")\n  private var mBoldFor_template : Bool = false\n\n  @AppStorage(\"ItalicForSource_template\")\n  private var mItalicFor_template : Bool = false\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n  var body : some View {\n    Form {\n      LabeledContent (\"Font\") { CustomFontPicker (fontBinding: self.$mFont) }\n      Picker(\"Line Height\", selection: self.$mLineHeight) {\n        Text(\"1.0\").tag(10)\n        Text(\"1.1\").tag(11)\n        Text(\"1.2\").tag(12)\n        Text(\"1.5\").tag(15)\n        Text(\"1.7\").tag(17)\n        Text(\"2.0\").tag(20)\n      }.pickerStyle(.automatic)\n      LabeledContent (\"Default Color\") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mDefaultColor).labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mUnused).hidden () // Hidden, unused\n          Toggle (\"Italic\", isOn: self.$mUnused).hidden () // Hidden, unused\n        }\n      }\n") ;
  UpEnumerator_sortedLexicalStyleArray enumerator_48158 (constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY) ;
  while (enumerator_48158.hasCurrentObject ()) {
  str0.appendCString ("      LabeledContent (") ;
  str0.plusAssignOperation (enumerator_48158.current (HERE).readProperty_comment ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("galgasTargetGeneration.galgas4", 1160)), inCompiler COMMA_HERE) ;
  str0.appendCString (") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mColorFor_") ;
  str0.plusAssignOperation (enumerator_48158.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (").labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mBoldFor_") ;
  str0.plusAssignOperation (enumerator_48158.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n          Toggle (\"Italic\", isOn: self.$mItalicFor_") ;
  str0.plusAssignOperation (enumerator_48158.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n          ColorPicker (\"\", selection: self.$mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_48158.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (").labelsHidden ()\n        }\n      }\n") ;
    enumerator_48158.gotoNextObject () ;
  }
  str0.appendCString ("      LabeledContent (\"Lexical Error\") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mColorFor_lexical_error).labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mBoldFor_lexical_error)\n          Toggle (\"Italic\", isOn: self.$mItalicFor_lexical_error)\n          ColorPicker (\"\", selection: self.$mBackColorFor_lexical_error).labelsHidden ()\n        }\n      }\n      LabeledContent (\"Template\") {\n        HStack {\n          ColorPicker (\"\", selection: self.$mColorFor_template).labelsHidden ()\n          Toggle (\"Bold\", isOn: self.$mBoldFor_template)\n          Toggle (\"Italic\", isOn: self.$mItalicFor_template)\n          ColorPicker (\"\", selection: self.$mBackColorFor_template).labelsHidden ()\n        }\n      }\n    }.padding (20)\n  }\n\n  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -\n\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstruct LexicalStyleSnapShot {\n  fileprivate(set) var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))\n  fileprivate(set) var mLineHeight : Int = 12\n  fileprivate(set) var mDefaultColor : Color = .black\n") ;
  UpEnumerator_sortedLexicalStyleArray enumerator_49845 (constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY) ;
  while (enumerator_49845.hasCurrentObject ()) {
  str0.appendCString ("  fileprivate var mColorFor_") ;
  str0.plusAssignOperation (enumerator_49845.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .black\n  fileprivate var mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_49845.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Color = .white\n  fileprivate var mBoldFor_") ;
  str0.plusAssignOperation (enumerator_49845.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n  fileprivate var mItalicFor_") ;
  str0.plusAssignOperation (enumerator_49845.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" : Bool = false\n") ;
    enumerator_49845.gotoNextObject () ;
  }
  str0.appendCString ("  fileprivate var mColorFor_lexical_error : Color = .red\n  fileprivate var mBackColorFor_lexical_error : Color = .white\n  fileprivate var mBoldFor_lexical_error : Bool = false\n  fileprivate var mItalicFor_lexical_error : Bool = false\n  fileprivate var mColorFor_template : Color = .gray\n  fileprivate var mBackColorFor_template : Color = .white\n  fileprivate var mBoldFor_template : Bool = false\n  fileprivate var mItalicFor_template : Bool = false\n  fileprivate(set) var mAttributeArray = [[NSAttributedString.Key : Any]?] ()\n}\n\n//--------------------------------------------------------------------------------------------------\n\nfunc stylesDidChange (_ ioLexicalStyleSnapShot : inout LexicalStyleSnapShot) -> Bool {\n  var didChange = false\n  let ud = UserDefaults.standard\n  if let s = ud.string (forKey: \"FontForSource\"), let v = CustomFont (rawValue: s) {\n    if ioLexicalStyleSnapShot.mFont != v {\n      ioLexicalStyleSnapShot.mFont = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"LineHeightForSource\"), let v = Int (s) {\n    if ioLexicalStyleSnapShot.mLineHeight != v {\n      ioLexicalStyleSnapShot.mLineHeight = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"ColorForSource\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mDefaultColor != v {\n      ioLexicalStyleSnapShot.mDefaultColor = v\n      didChange = true\n    }\n  }\n") ;
  UpEnumerator_sortedLexicalStyleArray enumerator_51533 (constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY) ;
  while (enumerator_51533.hasCurrentObject ()) {
  str0.appendCString ("  if let s = ud.string (forKey: \"ColorForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mColorFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n      ioLexicalStyleSnapShot.mColorFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"BackColorForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n      ioLexicalStyleSnapShot.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"BoldForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") != nil {\n    let v = ud.bool (forKey: \"BoldForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n    if ioLexicalStyleSnapShot.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n      ioLexicalStyleSnapShot.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"ItalicForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") != nil {\n    let v = ud.bool (forKey: \"ItalicForSource-") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\")\n    if ioLexicalStyleSnapShot.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != v {\n      ioLexicalStyleSnapShot.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_51533.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" = v\n      didChange = true\n    }\n  }\n") ;
    enumerator_51533.gotoNextObject () ;
  }
  str0.appendCString ("    if let s = ud.string (forKey: \"ColorFor_lexical_error\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mColorFor_lexical_error != v {\n      ioLexicalStyleSnapShot.mColorFor_lexical_error = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"BackColorFor_lexical_error\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mBackColorFor_lexical_error != v {\n      ioLexicalStyleSnapShot.mBackColorFor_lexical_error = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"BoldFor_lexical_error\") != nil {\n    let v = ud.bool (forKey: \"BoldFor_lexical_error\")\n    if ioLexicalStyleSnapShot.mBoldFor_lexical_error != v {\n      ioLexicalStyleSnapShot.mBoldFor_lexical_error = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"ItalicFor_lexical_error\") != nil {\n    let v = ud.bool (forKey: \"ItalicFor_lexical_error\")\n    if ioLexicalStyleSnapShot.mItalicFor_lexical_error != v {\n      ioLexicalStyleSnapShot.mItalicFor_lexical_error = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"ColorFor_template\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mColorFor_template != v {\n      ioLexicalStyleSnapShot.mColorFor_template = v\n      didChange = true\n    }\n  }\n  if let s = ud.string (forKey: \"BackColorFor_template\"), let v = Color (rawValue: s) {\n    if ioLexicalStyleSnapShot.mBackColorFor_template != v {\n      ioLexicalStyleSnapShot.mBackColorFor_template = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"BoldFor_template\") != nil {\n    let v = ud.bool (forKey: \"BoldFor_template\")\n    if ioLexicalStyleSnapShot.mBoldFor_template != v {\n      ioLexicalStyleSnapShot.mBoldFor_template = v\n      didChange = true\n    }\n  }\n  if ud.string (forKey: \"ItalicFor_template\") != nil {\n    let v = ud.bool (forKey: \"ItalicFor_template\")\n    if ioLexicalStyleSnapShot.mItalicFor_template != v {\n      ioLexicalStyleSnapShot.mItalicFor_template = v\n      didChange = true\n    }\n  }\n//--- Update mAttributeArray ?\n  if didChange {\n    let fontManager = NSFontManager.shared\n    let boldFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .boldFontMask)\n    let italicFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .italicFontMask)\n    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)\n    ioLexicalStyleSnapShot.mAttributeArray.removeAll (keepingCapacity: true)\n    var attributes = [NSAttributedString.Key : Any] ()\n") ;
  UpEnumerator_sortedLexicalStyleArray enumerator_55173 (constinArgument_LEXICAL_5F_STYLE_5F_SORTED_5F_ARRAY) ;
  while (enumerator_55173.hasCurrentObject ()) {
  str0.appendCString ("  //--- Attributes for ") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n    if ioLexicalStyleSnapShot.mColorFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" != ioLexicalStyleSnapShot.mDefaultColor {\n      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n    }\n    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (")\n    if ioLexicalStyleSnapShot.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" && ioLexicalStyleSnapShot.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = boldItalicFont\n    }else if ioLexicalStyleSnapShot.mBoldFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = boldFont\n    }else if ioLexicalStyleSnapShot.mItalicFor_") ;
  str0.plusAssignOperation (enumerator_55173.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n      attributes [.font] = italicFont\n    }\n    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)\n    attributes.removeAll (keepingCapacity: true)\n") ;
    enumerator_55173.gotoNextObject () ;
  }
  str0.appendCString ("  //--- Lexical error\n    if ioLexicalStyleSnapShot.mColorFor_lexical_error != ioLexicalStyleSnapShot.mDefaultColor {\n      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_lexical_error)\n    }\n    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_lexical_error)\n    if ioLexicalStyleSnapShot.mBoldFor_lexical_error && ioLexicalStyleSnapShot.mItalicFor_lexical_error {\n      attributes [.font] = boldItalicFont\n    }else if ioLexicalStyleSnapShot.mBoldFor_lexical_error {\n      attributes [.font] = boldFont\n    }else if ioLexicalStyleSnapShot.mItalicFor_lexical_error {\n      attributes [.font] = italicFont\n    }\n    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty \? nil : attributes)\n    attributes.removeAll (keepingCapacity: true)\n  //--- Template\n    if ioLexicalStyleSnapShot.mColorFor_template != ioLexicalStyleSnapShot.mDefaultColor {\n      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_template)\n    }\n    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_template)\n    if ioLexicalStyleSnapShot.mBoldFor_template && ioLexicalStyleSnapShot.mItalicFor_template {\n      attributes [.font] = boldItalicFont\n    }else if ioLexicalStyleSnapShot.mBoldFor_template {\n      attributes [.font] = boldFont\n    }else if ioLexicalStyleSnapShot.mItalicFor_template {\n      attributes [.font] = italicFont\n    }\n    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty \? nil : attributes)\n  }\n//---\n  return didChange\n}\n\n//--------------------------------------------------------------------------------------------------\n") ;
  result = str0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Function transformLabelMap
//--------------------------------------------------------------------------------------------------

GGS_nonterminalSymbolLabelMapForGrammarAnalysis function_transformLabelMap (const GGS__5B_nonTerminalLabelAST_5D_ & constinArgument_inLabels,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_nonterminalSymbolLabelMapForGrammarAnalysis result ; // Returned variable
  result = GGS_nonterminalSymbolLabelMapForGrammarAnalysis::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_nonTerminalLabelAST_5D_ enumerator_1522 (constinArgument_inLabels) ;
  while (enumerator_1522.hasCurrentObject ()) {
    GGS__5B_signatureElementForGrammarAnalysis_5D_ var_formalParametersList_1580 = GGS__5B_signatureElementForGrammarAnalysis_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_1635 (enumerator_1522.current (HERE).readProperty_mFormalArgumentList ()) ;
    while (enumerator_1635.hasCurrentObject ()) {
      var_formalParametersList_1580.plusPlusAssignOperation (GGS_signatureElementForGrammarAnalysis::init_21__21_ (enumerator_1635.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_1635.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 30)) ;
      enumerator_1635.gotoNextObject () ;
    }
    {
    result.setter_insertKey (enumerator_1522.current (HERE).readProperty_mLabelName (), var_formalParametersList_1580, inCompiler COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 32)) ;
    }
    enumerator_1522.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@semanticInstructionAST transformInstructionForGrammarAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_semanticInstructionAST::method_transformInstructionForGrammarAnalysis (GGS_terminalSymbolsMapForGrammarAnalysis & /* ioArgument__5F_ioActuallyUsedTerminalSymbolMap */,
                                                                                 const GGS_nonTerminalSymbolMapForGrammarAnalysis /* constinArgument__5F_inNonTerminalSymbolMap */,
                                                                                 GGS_u_33__32_ & /* ioArgument__5F_ioAddedNonTerminalIndex */,
                                                                                 GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & /* ioArgument__5F_ioSyntaxInstructionList */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}


//--------------------------------------------------------------------------------------------------
//   Routine transformInstructionListForGrammarAnalysis?&usedTerminalMap?nonTerminalSymbolMap&addedTerminalIndex&
//--------------------------------------------------------------------------------------------------

void routine_transformInstructionListForGrammarAnalysis_3F__26_usedTerminalMap_3F_nonTerminalSymbolMap_26_addedTerminalIndex_26_ (const GGS__5B_syntaxInstructionAST_5D_ constinArgument_inInstructionList,
                                                                                                                                  GGS_terminalSymbolsMapForGrammarAnalysis & ioArgument_ioActuallyUsedTerminalSymbolMap,
                                                                                                                                  const GGS_nonTerminalSymbolMapForGrammarAnalysis constinArgument_inNonTerminalSymbolMap,
                                                                                                                                  GGS_u_33__32_ & ioArgument_ioAddedNonTerminalIndex,
                                                                                                                                  GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & ioArgument_ioSyntaxInstructionList,
                                                                                                                                  Compiler * inCompiler
                                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_syntaxInstructionAST_5D_ enumerator_3033 (constinArgument_inInstructionList) ;
  while (enumerator_3033.hasCurrentObject ()) {
    callExtensionMethod_transformInstructionForGrammarAnalysis ((cPtr_syntaxInstructionAST *) enumerator_3033.current (HERE).ptr (), ioArgument_ioActuallyUsedTerminalSymbolMap, constinArgument_inNonTerminalSymbolMap, ioArgument_ioAddedNonTerminalIndex, ioArgument_ioSyntaxInstructionList, inCompiler COMMA_SOURCE_FILE ("grammarCompilation.galgas4", 56)) ;
    enumerator_3033.gotoNextObject () ;
  }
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
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_1821 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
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
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_4236 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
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
//Overriding extension proc '@syntaxDeclarationForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_syntaxDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                        GGS_string & outArgument_outHeader,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_syntaxDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 62)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 62)) ;
  GGS__5B_u_33__32__5D_ var_selectMethodList_2829 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_idx_2871 = GGS_u_33__32_ (uint32_t (0U)) ;
  const GGS_syntaxDeclarationForGeneration temp_1 = this ;
  if (temp_1.readProperty_mSelectMethodCount ().add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 65)).isValid ()) {
    uint32_t variant_2883 = temp_1.readProperty_mSelectMethodCount ().add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 65)).u32 () ;
    bool loop_2883 = true ;
    while (loop_2883) {
      const GGS_syntaxDeclarationForGeneration temp_2 = this ;
      loop_2883 = GGS_bool (ComparisonKind::lowerThan, var_idx_2871.objectCompare (temp_2.readProperty_mSelectMethodCount ())).isValid () ;
      if (loop_2883) {
        loop_2883 = GGS_bool (ComparisonKind::lowerThan, var_idx_2871.objectCompare (temp_2.readProperty_mSelectMethodCount ())).boolValue () ;
      }
      if (loop_2883 && (0 == variant_2883)) {
        loop_2883 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("semanticGeneration.galgas4", 65)) ;
      }
      if (loop_2883) {
        variant_2883 -= 1 ;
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
//Overriding extension proc '@syntaxDeclarationForGeneration appendSpecificImplementation'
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
  GGS_string var_lexiqueCppName_3770 = GGS_string ("Lexique_").add_operation (temp_1.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 89)) ;
  const GGS_syntaxDeclarationForGeneration temp_2 = this ;
  UpEnumerator__5B_ruleDeclarationAST_5D_ enumerator_3875 (temp_2.readProperty_mRuleDeclarationList ()) ;
  while (enumerator_3875.hasCurrentObject ()) {
    UpEnumerator__5B_ruleLabelImplementationAST_5D_ enumerator_3993 (enumerator_3875.current (HERE).readProperty_mLabelImplementationList ()) ;
    while (enumerator_3993.hasCurrentObject ()) {
      const GGS_syntaxDeclarationForGeneration temp_3 = this ;
      const GGS_syntaxDeclarationForGeneration temp_4 = this ;
      GGS_string var_ruleName_4041 = GGS_string ("cParser_").add_operation (temp_3.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 93)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (GGS_string ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 93)).add_operation (temp_4.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (enumerator_3875.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 95)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 94)).add_operation (GGS_string ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 95)).add_operation (enumerator_3875.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)).add_operation (enumerator_3993.current (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 96)) ;
      outArgument_outImplementation.plusAssignOperation(GGS_string ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 97)) ;
      GGS_string var_code_4957 ;
      {
      const GGS_syntaxDeclarationForGeneration temp_5 = this ;
      routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_bool (false), var_ruleName_4041, ioArgument_ioInclusionSet, enumerator_3993.current (HERE).readProperty_mSignatureForGeneration (), enumerator_3993.current (HERE).readProperty_mInstructionListForGeneration (), GGS_bool (false), var_lexiqueCppName_3770, GGS_bool (false), GGS_bool (false), temp_5.readProperty_mHasTranslateFeature (), var_code_4957, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 98)) ;
      }
      outArgument_outImplementation.plusAssignOperation(var_code_4957, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 111)) ;
      enumerator_3993.gotoNextObject () ;
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_syntaxDeclarationForGeneration temp_7 = this ;
      test_6 = temp_7.readProperty_mHasIndexing ().boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GGS_ruleLabelImplementationAST var_r_5093 = enumerator_3875.current (HERE).readProperty_mLabelImplementationList ().getter_first (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 115)) ;
        GGS__5B_semanticInstructionForGeneration_5D_ var_instructionList_5156 = var_r_5093.readProperty_mInstructionListForGeneration () ;
        const GGS_syntaxDeclarationForGeneration temp_8 = this ;
        const GGS_syntaxDeclarationForGeneration temp_9 = this ;
        GGS_string var_ruleName_5226 = GGS_string ("cParser_").add_operation (temp_8.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (GGS_string ("::rule_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 117)).add_operation (temp_9.readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (enumerator_3875.current (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 118)).add_operation (GGS_string ("_i"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 119)).add_operation (enumerator_3875.current (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 120)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)).add_operation (GGS_string ("_indexing"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 120)) ;
        outArgument_outImplementation.plusAssignOperation(GGS_string ("//------------------------------------------------------------------------------------------------\n\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 121)) ;
        GGS_string var_code_6123 ;
        {
        routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_bool (false), var_ruleName_5226, ioArgument_ioInclusionSet, GGS__5B_formalParameterForGeneration_5D_::init (inCompiler COMMA_HERE), function_syntaxSignatureOfInstructionList (GGS_string ("indexing"), var_instructionList_5156, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 127)), GGS_bool (false), var_lexiqueCppName_3770, GGS_bool (false), GGS_bool (false), GGS_bool (false), var_code_6123, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 122)) ;
        }
        outArgument_outImplementation.plusAssignOperation(var_code_6123, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 135)) ;
      }
    }
    enumerator_3875.gotoNextObject () ;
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
  GGS_stringset var_unusedVariableCppNameSet_7094 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_unusedVariableCppNameSet_7094.plusPlusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 166)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inGenerateResetTemplateString.operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 168)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_unusedVariableCppNameSet_7094.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 169)) ;
    }
  }
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_7372 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7372.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::notEqual, enumerator_7372.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 172)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_unusedVariableCppNameSet_7094.plusPlusAssignOperation (enumerator_7372.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 173)) ;
      }
    }
    enumerator_7372.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_7568 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_7601 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_7601.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 179)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_7668 (constinArgument_inInstructionList) ;
  while (enumerator_7668.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_7668.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_7568, var_unusedVariableCppNameSet_7094, constinArgument_inGenerateSyntaxDirectedTranslationString, var_routineBody_7601, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 181)) ;
    enumerator_7668.gotoNextObject () ;
  }
  {
  var_routineBody_7601.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 189)) ;
  }
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_7968 (constinArgument_inFormalArgumentList) ;
  while (enumerator_7968.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_7968.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 192)) ;
    enumerator_7968.gotoNextObject () ;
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
  GGS_u_33__32_ var_colRef_8251 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 200)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_8313 (constinArgument_inFormalArgumentList) ;
  while (enumerator_8313.hasCurrentObject ()) {
    switch (enumerator_8313.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8313.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 205)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8313.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 207)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8313.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 209)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_8313.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 211)) ;
      }
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_unusedVariableCppNameSet_7094.getter_contains (enumerator_8313.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 213)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (enumerator_8313.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 214)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_8313.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 216)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 218)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8251, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 219)) ;
    }
    enumerator_8313.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedVariableCppNameSet_7094.getter_contains (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 223)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("String & /* ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)).add_operation (GGS_string (" */,\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 224)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("String & ").add_operation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 226)) ;
      }
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8251, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 228)) ;
      }
    }
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" * "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 231)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = var_unusedVariableCppNameSet_7094.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 232)).boolEnum () ;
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
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_8251, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 239)) ;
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
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_10217 (constinArgument_inFormalArgumentList) ;
  while (enumerator_10217.hasCurrentObject ()) {
    switch (enumerator_10217.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (enumerator_10217.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)).add_operation (GGS_string (".drop () ; // Release 'out' argument\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 251)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      break ;
    }
    enumerator_10217.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_7601, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 256)) ;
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
  GGS_stringset var_unusedVariableCppNameSet_11720 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  var_unusedVariableCppNameSet_11720.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 285)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_11885 (constinArgument_inFormalArgumentList) ;
  while (enumerator_11885.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_11885.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 288)) ;
    var_unusedVariableCppNameSet_11720.plusPlusAssignOperation (enumerator_11885.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 289)) ;
    enumerator_11885.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_12077 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_12118 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_12118.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 294)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_12185 (constinArgument_inInstructionList) ;
  while (enumerator_12185.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_12185.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_12077, var_unusedVariableCppNameSet_11720, GGS_bool (false), var_routineBody_12118, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 296)) ;
    enumerator_12185.gotoNextObject () ;
  }
  {
  var_routineBody_12118.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 304)) ;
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
  GGS_u_33__32_ var_colRef_12683 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 311)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_12745 (constinArgument_inFormalArgumentList) ;
  while (enumerator_12745.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = enumerator_12745.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 315)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_12745.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 317)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_unusedVariableCppNameSet_11720.getter_contains (enumerator_12745.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 319)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (enumerator_12745.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 322)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 324)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12683, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 325)) ;
    }
    enumerator_12745.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 328)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_unusedVariableCppNameSet_11720.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 329)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" /* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 330)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 332)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 334)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_12683, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 335)) ;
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
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_12118, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 345)) ;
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
  GGS_stringset var_unusedVariableCppNameSet_14964 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  var_unusedVariableCppNameSet_14964.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 367)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_15129 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15129.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_15129.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 370)) ;
    var_unusedVariableCppNameSet_14964.plusPlusAssignOperation (enumerator_15129.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 371)) ;
    enumerator_15129.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_15321 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_15362 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_15362.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 376)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_15429 (constinArgument_inInstructionList) ;
  while (enumerator_15429.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_15429.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_15321, var_unusedVariableCppNameSet_14964, GGS_bool (false), var_routineBody_15362, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 378)) ;
    enumerator_15429.gotoNextObject () ;
  }
  {
  var_routineBody_15362.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 386)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 388)) ;
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inFunctionCppRepresentationName.add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 389)) ;
  GGS_u_33__32_ var_colRef_15866 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 390)) ;
  UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_15928 (constinArgument_inFormalArgumentList) ;
  while (enumerator_15928.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_15928.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15928.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 394)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15928.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 396)) ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_unusedVariableCppNameSet_14964.getter_contains (enumerator_15928.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 398)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" /* ").add_operation (enumerator_15928.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 399)) ;
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (enumerator_15928.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 401)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 403)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15866, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 404)) ;
    }
    enumerator_15928.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(constinArgument_inCompilerTypeName.add_operation (GGS_string (" *"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 407)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_unusedVariableCppNameSet_14964.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 408)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 409)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 411)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 413)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15866, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 414)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS) const {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 415)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("  GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inResultType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)).add_operation (constinArgument_inResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)).add_operation (GGS_string (" ; // Returned variable\n"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 418)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 417)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_15362, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 420)) ;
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
  GGS_string var_className_18030 = extensionGetter_definition (constinArgument_inReceiverType, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 438)).readProperty_typeName ().readProperty_string () ;
  GGS_stringset var_unusedVariableCppNameSet_18133 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  var_unusedVariableCppNameSet_18133.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 441)) ;
  var_unusedVariableCppNameSet_18133.plusPlusAssignOperation (GGS_string ("object")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 442)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_18267 (constinArgument_inFormalArgumentList) ;
  while (enumerator_18267.hasCurrentObject ()) {
    var_unusedVariableCppNameSet_18133.plusPlusAssignOperation (enumerator_18267.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 444)) ;
    enumerator_18267.gotoNextObject () ;
  }
  GGS_u_33__32_ var_temporaryVariableIndex_18390 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_string var_routineBody_18431 = GGS_string::makeEmptyString () ;
  {
  var_routineBody_18431.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 449)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_18498 (constinArgument_inInstructionList) ;
  while (enumerator_18498.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_18498.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_18390, var_unusedVariableCppNameSet_18133, GGS_bool (false), var_routineBody_18431, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 451)) ;
    enumerator_18498.gotoNextObject () ;
  }
  {
  var_routineBody_18431.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 459)) ;
  }
  GGS_unifiedTypeMapEntry var_baseType_18819 = constinArgument_inReceiverType ;
  GGS_bool var_searching_18857 = GGS_bool (true) ;
  if (GGS_u_33__32_::class_func_max (SOURCE_FILE ("semanticGeneration.galgas4", 463)).isValid ()) {
    uint32_t variant_18876 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("semanticGeneration.galgas4", 463)).u32 () ;
    bool loop_18876 = true ;
    while (loop_18876) {
      loop_18876 = var_searching_18857.isValid () ;
      if (loop_18876) {
        loop_18876 = var_searching_18857.boolValue () ;
      }
      if (loop_18876 && (0 == variant_18876)) {
        loop_18876 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("semanticGeneration.galgas4", 463)) ;
      }
      if (loop_18876) {
        variant_18876 -= 1 ;
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          test_0 = extensionGetter_definition (var_baseType_18819, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 464)).readProperty_superType ().getter_isNull (SOURCE_FILE ("semanticGeneration.galgas4", 464)).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 464)).boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            GalgasBool test_1 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_1) {
              test_1 = extensionGetter_definition (extensionGetter_definition (var_baseType_18819, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).readProperty_instanceMethodMap ().getter_contains (constinArgument_inMethodName COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 465)).boolEnum () ;
              if (GalgasBool::boolTrue == test_1) {
                var_baseType_18819 = extensionGetter_definition (var_baseType_18819, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 466)).readProperty_superType () ;
              }
            }
            if (GalgasBool::boolFalse == test_1) {
              var_searching_18857 = GGS_bool (false) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_0) {
          var_searching_18857 = GGS_bool (false) ;
        }
      }
    }
  }
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("proc-").add_operation (extensionGetter_definition (var_baseType_18819, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (GGS_string ("-"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)).add_operation (constinArgument_inMethodName.getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 474)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 474)) ;
  extensionMethod_addHeaderFileName (constinArgument_inReceiverType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 475)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_19408 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19408.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_19408.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 477)) ;
    enumerator_19408.gotoNextObject () ;
  }
  outArgument_outGeneratedCode = GGS_string ("void cPtr_").add_operation (var_className_18030.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_string ("::method_"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (constinArgument_inMethodName.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 480)) ;
  GGS_u_33__32_ var_colRef_19670 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("semanticGeneration.galgas4", 481)) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_19732 (constinArgument_inFormalArgumentList) ;
  while (enumerator_19732.hasCurrentObject ()) {
    switch (enumerator_19732.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19732.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 486)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19732.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 488)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19732.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)).add_operation (GGS_string (" & "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 490)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_19732.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 492)) ;
      }
      break ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_unusedVariableCppNameSet_18133.getter_contains (enumerator_19732.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 494)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (enumerator_19732.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 495)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_19732.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 497)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_string (",\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 499)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19670, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 500)) ;
    }
    enumerator_19732.gotoNextObject () ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("Compiler * "), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 503)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_unusedVariableCppNameSet_18133.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 504)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)).add_operation (GGS_string (" */"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 505)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 507)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 509)) ;
  {
  outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_19670, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 510)) ;
  }
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 511)) ;
  outArgument_outGeneratedCode.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 512)) ;
  outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_18431, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 514)) ;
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
  GGS_string str0 ("\n//-- Start of type generic part\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_initializerMap enumerator_22345 (constinArgument_INITIALIZER_5F_MAP) ;
  while (enumerator_22345.hasCurrentObject ()) {
  str0.appendCString ("  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ") ;
  str0.plusAssignOperation (enumerator_22345.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 540)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_22488 (enumerator_22345.current_mArgumentTypeList (HERE)) ;
  GGS_u_33__32_ index_22483 (uint32_t (0)) ;
  while (enumerator_22488.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_22488.current_entry (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22488.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 544)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_22483.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 544)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22488.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 546)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_22483.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 546)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  }
    enumerator_22488.gotoNextObject () ;
    index_22483.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 541)) ;
  }
  str0.appendCString ("Compiler * inCompiler\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n") ;
    enumerator_22345.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::greaterThan, constinArgument_CLASS_5F_FUNC_5F_MAP.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 553)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------- GALGAS class functions\n") ;
    UpEnumerator_classFunctionMap enumerator_23046 (constinArgument_CLASS_5F_FUNC_5F_MAP) ;
    while (enumerator_23046.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23046.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 556)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_23046.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 556)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_23227 (enumerator_23046.current_argumentTypeList (HERE)) ;
    GGS_u_33__32_ index_23222 (uint32_t (0)) ;
    while (enumerator_23227.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_23227.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 558)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_23222.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 558)), inCompiler COMMA_HERE) ;
      enumerator_23227.gotoNextObject () ;
      if (enumerator_23227.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_23222.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 557)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_23046.current_hasCompilerArgument (HERE).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_23046.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 561)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 561)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_23046.current_hasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
      str0.appendCString ("Compiler * inCompiler") ;
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_bool (ComparisonKind::greaterThan, enumerator_23046.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 567)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
      str0.appendCString ("\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
    str0.appendCString ("LOCATION_ARGS) ;\n\n") ;
    }
    }
    }
      enumerator_23046.gotoNextObject () ;
    }
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_generateCopyConstructorAndAssignmentOperator (SOURCE_FILE ("semanticGeneration.galgas4", 575)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 575)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------- Handle copy\n  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inSource) ;\n  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & operator = (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inSource) ;\n\n") ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("semanticGeneration.galgas4", 581)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 581)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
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
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 597)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 597)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("//--------------------------------- &= operator\n") ;
    str0.appendCString ("  public: void andAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 604)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 604)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("//--------------------------------- |= operator\n") ;
    str0.appendCString ("  public: void orAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                  Compiler * inCompiler\n") ;
    str0.appendCString ("                                  COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 611)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 611)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------- ^= operator\n") ;
    str0.appendCString ("  public: void xorAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 618)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 618)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
    str0.appendCString ("//--------------------------------- += operator\n") ;
    str0.appendCString ("  public: void plusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                    Compiler * inCompiler\n") ;
    str0.appendCString ("                                    COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 625)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 625)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("//--------------------------------- -= operator\n") ;
    str0.appendCString ("  public: void minusAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                     Compiler * inCompiler\n") ;
    str0.appendCString ("                                     COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_mulAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 632)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 632)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("//--------------------------------- *= operator\n") ;
    str0.appendCString ("  public: void mulAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_divAssignOperatorWithExpression (SOURCE_FILE ("semanticGeneration.galgas4", 639)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 639)).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("//--------------------------------- /= operator\n") ;
    str0.appendCString ("  public: void divAssignOperation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand,\n") ;
    str0.appendCString ("                                   Compiler * inCompiler\n") ;
    str0.appendCString ("                                   COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_SUPPORT_5F_ARRAY_5F_LITERAL_5F_VALUE.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
    str0.appendCString ("//--------------------------------- ++= operator\n  public: void plusPlusAssignOperation (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 648)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand\n  ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n") ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("semanticGeneration.galgas4", 653)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 653)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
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
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("semanticGeneration.galgas4", 659)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 659)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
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
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("semanticGeneration.galgas4", 665)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 665)).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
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
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("semanticGeneration.galgas4", 671)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 671)).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
    str0.appendCString ("//--------------------------------- not operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_not (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("semanticGeneration.galgas4", 676)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 676)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
    str0.appendCString ("//--------------------------------- ~ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_tilde (LOCATION_ARGS) const ;\n\n") ;
    }
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("semanticGeneration.galgas4", 681)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 681)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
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
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 688)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 688)).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
    str0.appendCString ("//--------------------------------- &+ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_add_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 693)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 693)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
    str0.appendCString ("//--------------------------------- &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_subtract_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("semanticGeneration.galgas4", 698)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 698)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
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
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixMulOperator (SOURCE_FILE ("semanticGeneration.galgas4", 705)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 705)).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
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
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 712)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 712)).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
    str0.appendCString ("//--------------------------------- &* operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_multiply_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_27 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_27) {
    test_27 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixDivOperator (SOURCE_FILE ("semanticGeneration.galgas4", 717)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 717)).boolEnum () ;
    if (GalgasBool::boolTrue == test_27) {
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
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    test_28 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 724)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 724)).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
    str0.appendCString ("//--------------------------------- &/ operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" wrapping_divide_operation (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    test_29 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_infixModOperator (SOURCE_FILE ("semanticGeneration.galgas4", 729)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 729)).boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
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
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("semanticGeneration.galgas4", 736)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 736)).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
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
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("semanticGeneration.galgas4", 742)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 742)).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
    str0.appendCString ("//--------------------------------- prefix &- operator\n") ;
    str0.appendCString ("  public: GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" operator_unary_minus_no_ovf (void) const ;\n\n") ;
    }
  }
  GalgasBool test_32 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_32) {
    test_32 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_generateDescriptionGetterUtilityMethod (SOURCE_FILE ("semanticGeneration.galgas4", 747)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 747)).boolEnum () ;
    if (GalgasBool::boolTrue == test_32) {
    str0.appendCString ("//--------------------------------- Implementation of func 'description'\n") ;
    str0.appendCString ("  public: void description (String & ioString,\n") ;
    str0.appendCString ("                            const int32_t inIndentation) const override ;\n") ;
    }
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = extensionGetter_generateCppObjectComparison (constinArgument_SUPPORTED_5F_OPERATORS, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 753)).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      test_33 = constinArgument_SUPPORTED_5F_OPERATORS.getter_contains (GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("semanticGeneration.galgas4", 753)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 753)).operator_not (SOURCE_FILE ("semanticGeneration.galgas4", 753)).boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
      str0.appendCString ("//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
      str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand) const ;\n") ;
      }
    }
  }
  str0.appendCString ("\n//--------------------------------- Setters\n") ;
  UpEnumerator_setterMap enumerator_32593 (constinArgument_MODIFIER_5F_MAP) ;
  while (enumerator_32593.hasCurrentObject ()) {
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = GGS_bool (ComparisonKind::equal, enumerator_32593.current_mKind (HERE).objectCompare (GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 763)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
    GalgasBool test_35 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_35) {
      test_35 = GGS_bool (ComparisonKind::equal, enumerator_32593.current_mErrorMessage (HERE).objectCompare (GGS_string::makeEmptyString ())).operator_and (GGS_bool (ComparisonKind::equal, enumerator_32593.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 764)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_32593.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 764)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 764)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_32593.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 764)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 764)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 764)).boolEnum () ;
      if (GalgasBool::boolTrue == test_35) {
      str0.appendCString ("  public: void setter_") ;
      str0.plusAssignOperation (enumerator_32593.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 765)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_32884 (enumerator_32593.current_mParameterList (HERE)) ;
      GGS_u_33__32_ index_32879 (uint32_t (0)) ;
      while (enumerator_32884.hasCurrentObject ()) {
      GalgasBool test_36 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_36) {
        test_36 = GGS_bool (ComparisonKind::equal, enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 767)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_36) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 768)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_32879.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 768)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_36) {
      GalgasBool test_37 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_37) {
        test_37 = GGS_bool (ComparisonKind::equal, enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 769)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_37) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 770)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_32879.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 770)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_37) {
      GalgasBool test_38 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_38) {
        test_38 = GGS_bool (ComparisonKind::equal, enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 771)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_38) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 772)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_32879.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 772)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_38) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32884.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 774)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_32879.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 774)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_32884.gotoNextObject () ;
        if (enumerator_32884.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_32879.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 766)) ;
      }
      GalgasBool test_39 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_39) {
        test_39 = GGS_bool (ComparisonKind::equal, enumerator_32593.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 778)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_39) {
        GalgasBool test_40 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_40) {
          test_40 = enumerator_32593.current_mHasCompilerArgument (HERE).boolEnum () ;
          if (GalgasBool::boolTrue == test_40) {
          str0.appendCString ("Compiler * inCompiler\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("COMMA_LOCATION_ARGS") ;
          }
        }
        if (GalgasBool::boolFalse == test_40) {
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("LOCATION_ARGS") ;
        }
        }
      }
      if (GalgasBool::boolFalse == test_39) {
      GalgasBool test_41 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_41) {
        test_41 = enumerator_32593.current_mHasCompilerArgument (HERE).boolEnum () ;
        if (GalgasBool::boolTrue == test_41) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("Compiler * inCompiler\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("COMMA_LOCATION_ARGS") ;
        }
      }
      if (GalgasBool::boolFalse == test_41) {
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
    enumerator_32593.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Instance Methods\n") ;
  UpEnumerator_instanceMethodMap enumerator_34243 (constinArgument_INSTANCE_5F_METHOD_5F_MAP) ;
  while (enumerator_34243.hasCurrentObject ()) {
  GalgasBool test_42 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_42) {
    test_42 = GGS_bool (ComparisonKind::equal, enumerator_34243.current_mKind (HERE).objectCompare (GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticGeneration.galgas4", 801)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_42) {
    GalgasBool test_43 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_43) {
      test_43 = GGS_bool (ComparisonKind::equal, enumerator_34243.current_mErrorMessage (HERE).objectCompare (GGS_string::makeEmptyString ())).operator_and (GGS_bool (ComparisonKind::equal, enumerator_34243.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 802)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_34243.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 802)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 802)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_34243.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 802)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 802)) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 802)).boolEnum () ;
      if (GalgasBool::boolTrue == test_43) {
      str0.appendCString ("  public: void method_") ;
      str0.plusAssignOperation (enumerator_34243.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 803)), inCompiler COMMA_HERE) ;
      str0.appendCString (" (") ;
      column0 = str0.currentColumn () ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_34541 (enumerator_34243.current_mParameterList (HERE)) ;
      GGS_u_33__32_ index_34536 (uint32_t (0)) ;
      while (enumerator_34541.hasCurrentObject ()) {
      GalgasBool test_44 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_44) {
        test_44 = GGS_bool (ComparisonKind::equal, enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 805)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_44) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 806)), inCompiler COMMA_HERE) ;
        str0.appendCString (" constinArgument") ;
        str0.plusAssignOperation (index_34536.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 806)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_44) {
      GalgasBool test_45 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_45) {
        test_45 = GGS_bool (ComparisonKind::equal, enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 807)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_45) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 808)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & ioArgument") ;
        str0.plusAssignOperation (index_34536.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 808)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_45) {
      GalgasBool test_46 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_46) {
        test_46 = GGS_bool (ComparisonKind::equal, enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 809)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_46) {
        str0.appendCString ("class GGS_") ;
        str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 810)), inCompiler COMMA_HERE) ;
        str0.appendCString (" & outArgument") ;
        str0.plusAssignOperation (index_34536.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 810)), inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_46) {
      str0.appendCString ("class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34541.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 812)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_34536.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 812)), inCompiler COMMA_HERE) ;
      }
      }
      }
        enumerator_34541.gotoNextObject () ;
        if (enumerator_34541.hasCurrentObject ()) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        }
        index_34536.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 804)) ;
      }
      GalgasBool test_47 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_47) {
        test_47 = GGS_bool (ComparisonKind::equal, enumerator_34243.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 816)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_47) {
        GalgasBool test_48 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_48) {
          test_48 = enumerator_34243.current_mHasCompilerArgument (HERE).boolEnum () ;
          if (GalgasBool::boolTrue == test_48) {
          str0.appendCString ("Compiler * inCompiler\n") ;
          str0.appendSpacesUntilColumn (column0) ;
          str0.appendCString ("COMMA_LOCATION_ARGS") ;
          }
        }
        if (GalgasBool::boolFalse == test_48) {
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("LOCATION_ARGS") ;
        }
        }
      }
      if (GalgasBool::boolFalse == test_47) {
      GalgasBool test_49 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_49) {
        test_49 = enumerator_34243.current_mHasCompilerArgument (HERE).boolEnum () ;
        if (GalgasBool::boolTrue == test_49) {
        str0.appendCString (",\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("Compiler * inCompiler\n") ;
        str0.appendSpacesUntilColumn (column0) ;
        str0.appendCString ("COMMA_LOCATION_ARGS") ;
        }
      }
      if (GalgasBool::boolFalse == test_49) {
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
    enumerator_34243.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_classMethodMap enumerator_35858 (constinArgument_CLASS_5F_METHOD_5F_MAP) ;
  while (enumerator_35858.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_35858.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 838)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_35997 (enumerator_35858.current_mParameterList (HERE)) ;
  GGS_u_33__32_ index_35992 (uint32_t (0)) ;
  while (enumerator_35997.hasCurrentObject ()) {
  GalgasBool test_50 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_50) {
    test_50 = GGS_bool (ComparisonKind::equal, enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 840)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_50) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 841)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_35992.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 841)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_50) {
  GalgasBool test_51 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_51) {
    test_51 = GGS_bool (ComparisonKind::equal, enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 842)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_51) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 843)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_35992.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 843)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_51) {
  GalgasBool test_52 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_52) {
    test_52 = GGS_bool (ComparisonKind::equal, enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 844)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_52) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 845)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_35992.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 845)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_52) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_35997.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 847)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_35992.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 847)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_35997.gotoNextObject () ;
    if (enumerator_35997.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_35992.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 839)) ;
  }
  GalgasBool test_53 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_53) {
    test_53 = GGS_bool (ComparisonKind::equal, enumerator_35858.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 851)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_53) {
    GalgasBool test_54 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_54) {
      test_54 = enumerator_35858.current_mHasCompilerArgument (HERE).boolEnum () ;
      if (GalgasBool::boolTrue == test_54) {
      str0.appendCString ("Compiler * inCompiler\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("COMMA_LOCATION_ARGS") ;
      }
    }
    if (GalgasBool::boolFalse == test_54) {
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("LOCATION_ARGS") ;
    }
    }
  }
  if (GalgasBool::boolFalse == test_53) {
  GalgasBool test_55 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_55) {
    test_55 = enumerator_35858.current_mHasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_55) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    }
  }
  if (GalgasBool::boolFalse == test_55) {
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  }
  }
  str0.appendCString (") ;\n\n") ;
    enumerator_35858.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Getters\n") ;
  UpEnumerator_getterMap enumerator_37238 (constinArgument_GETTER_5F_MAP) ;
  while (enumerator_37238.hasCurrentObject ()) {
  GalgasBool test_56 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_56) {
    test_56 = GGS_bool (ComparisonKind::equal, enumerator_37238.current_mGetterNameThatObsoletesInvokationName (HERE).objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_56) {
    switch (enumerator_37238.current_mKind (HERE).enumValue ()) {
    case GGS_methodKind::Enumeration::invalid :
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsExtension :
      {
      }
      break ;
    case GGS_methodKind::Enumeration::enum_definedAsMember :
      {
        GalgasBool test_57 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_57) {
          test_57 = GGS_bool (ComparisonKind::equal, enumerator_37238.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("semanticGeneration.galgas4", 876)))).operator_or (GGS_bool (ComparisonKind::equal, enumerator_37238.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticGeneration.galgas4", 876)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 876)).operator_or (GGS_bool (ComparisonKind::equal, enumerator_37238.current_mQualifier (HERE).objectCompare (GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("semanticGeneration.galgas4", 876)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 876)).boolEnum () ;
          if (GalgasBool::boolTrue == test_57) {
          str0.appendCString ("  public: class GGS_") ;
          str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37238.current_mReturnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 877)), inCompiler COMMA_HERE) ;
          str0.appendCString (" getter_") ;
          str0.plusAssignOperation (enumerator_37238.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 877)), inCompiler COMMA_HERE) ;
          str0.appendCString (" (") ;
          column0 = str0.currentColumn () ;
          UpEnumerator__5B_functionSignatureElement_5D_ enumerator_37631 (enumerator_37238.current_mArgumentTypeList (HERE)) ;
          GGS_u_33__32_ index_37626 (uint32_t (0)) ;
          while (enumerator_37631.hasCurrentObject ()) {
          str0.appendCString ("const class GGS_") ;
          str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37631.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 879)), inCompiler COMMA_HERE) ;
          str0.appendCString (" & constinOperand") ;
          str0.plusAssignOperation (index_37626.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 879)), inCompiler COMMA_HERE) ;
            enumerator_37631.gotoNextObject () ;
            if (enumerator_37631.hasCurrentObject ()) {
            str0.appendCString (",\n") ;
            str0.appendSpacesUntilColumn (column0) ;
            }
            index_37626.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 878)) ;
          }
          GalgasBool test_58 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_58) {
            test_58 = GGS_bool (ComparisonKind::equal, enumerator_37238.current_mArgumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 882)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_58) {
            GalgasBool test_59 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_59) {
              test_59 = enumerator_37238.current_mHasCompilerArgument (HERE).boolEnum () ;
              if (GalgasBool::boolTrue == test_59) {
              str0.appendCString ("Compiler * inCompiler\n") ;
              str0.appendSpacesUntilColumn (column0) ;
              str0.appendCString ("COMMA_LOCATION_ARGS") ;
              }
            }
            if (GalgasBool::boolFalse == test_59) {
            str0.appendCString ("LOCATION_ARGS") ;
            }
            }
          }
          if (GalgasBool::boolFalse == test_58) {
          GalgasBool test_60 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_60) {
            test_60 = enumerator_37238.current_mHasCompilerArgument (HERE).boolEnum () ;
            if (GalgasBool::boolTrue == test_60) {
            str0.appendCString (",\n") ;
            str0.appendSpacesUntilColumn (column0) ;
            str0.appendCString ("Compiler * inCompiler\n") ;
            str0.appendSpacesUntilColumn (column0) ;
            str0.appendCString ("COMMA_LOCATION_ARGS") ;
            }
          }
          if (GalgasBool::boolFalse == test_60) {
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
    }
  }
    enumerator_37238.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------- Read subcripts\n") ;
  UpEnumerator_readSubscriptMap enumerator_38385 (constinArgument_READ_5F_SUBCRIPT_5F_MAP) ;
  while (enumerator_38385.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38385.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 905)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readSubscript_") ;
  str0.plusAssignOperation (enumerator_38385.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 906)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_38556 (enumerator_38385.current_argumentTypeList (HERE)) ;
  GGS_u_33__32_ index_38551 (uint32_t (0)) ;
  while (enumerator_38556.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38556.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 908)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in") ;
  str0.plusAssignOperation (index_38551.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 908)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_38556.gotoNextObject () ;
    index_38551.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 907)) ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const ;\n\n") ;
    enumerator_38385.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------- Write subcripts\n") ;
  UpEnumerator_writeSubscriptMap enumerator_38859 (constinArgument_WRITE_5F_SUBCRIPT_5F_MAP) ;
  while (enumerator_38859.hasCurrentObject ()) {
  str0.appendCString ("  public: void writeSubscript_") ;
  str0.plusAssignOperation (enumerator_38859.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 918)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_38986 (enumerator_38859.current_argumentTypeList (HERE)) ;
  GGS_u_33__32_ index_38981 (uint32_t (0)) ;
  while (enumerator_38986.hasCurrentObject ()) {
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38986.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 920)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in") ;
  str0.plusAssignOperation (index_38981.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 920)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_38986.gotoNextObject () ;
    index_38981.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 919)) ;
  }
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38859.current_valueType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 922)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    enumerator_38859.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--------------------------------- Introspection\n  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;\n") ;
  GalgasBool test_61 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_61) {
    test_61 = GGS_bool (ComparisonKind::greaterThan, constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 931)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_61) {
    str0.appendCString ("//--------------------------------- Friend\n  friend class UpEnumerator_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n  friend class DownEnumerator_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
    }
  }
  str0.appendCString ("\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nextern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n") ;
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
  GGS_string str0 ("\n//-- Start of package generic part\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_CLASS_5F_FUNC_5F_MAP.getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 954)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------- GALGAS class getters\n") ;
    UpEnumerator_classFunctionMap enumerator_40275 (constinArgument_CLASS_5F_FUNC_5F_MAP) ;
    while (enumerator_40275.hasCurrentObject ()) {
    str0.appendCString ("  public: static class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40275.current_returnedType (HERE), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" class_func_") ;
    str0.plusAssignOperation (enumerator_40275.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_40456 (enumerator_40275.current_argumentTypeList (HERE)) ;
    GGS_u_33__32_ index_40451 (uint32_t (0)) ;
    while (enumerator_40456.hasCurrentObject ()) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40456.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_40451.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 959)), inCompiler COMMA_HERE) ;
      enumerator_40456.gotoNextObject () ;
      if (enumerator_40456.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_40451.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 958)) ;
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = enumerator_40275.current_hasCompilerArgument (HERE).operator_and (GGS_bool (ComparisonKind::greaterThan, enumerator_40275.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 962)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 962)).boolEnum () ;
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
      test_3 = enumerator_40275.current_hasCompilerArgument (HERE).boolEnum () ;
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
      test_4 = GGS_bool (ComparisonKind::greaterThan, enumerator_40275.current_argumentTypeList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 968)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
      enumerator_40275.gotoNextObject () ;
    }
    }
  }
  str0.appendCString ("//--------------------------------- Class Methods\n") ;
  UpEnumerator_classMethodMap enumerator_41129 (constinArgument_CLASS_5F_METHOD_5F_MAP) ;
  while (enumerator_41129.hasCurrentObject ()) {
  str0.appendCString ("  public: static void class_method_") ;
  str0.plusAssignOperation (enumerator_41129.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 979)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_41268 (enumerator_41129.current_mParameterList (HERE)) ;
  GGS_u_33__32_ index_41263 (uint32_t (0)) ;
  while (enumerator_41268.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 981)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 982)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_41263.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 982)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::equal, enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 983)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_41263.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 984)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::equal, enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 985)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_41263.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 986)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_41268.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_41263.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 988)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_41268.gotoNextObject () ;
    if (enumerator_41268.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_41263.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 980)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, enumerator_41129.current_mParameterList (HERE).getter_count (SOURCE_FILE ("semanticGeneration.galgas4", 992)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = enumerator_41129.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    test_10 = enumerator_41129.current_mHasCompilerArgument (HERE).boolEnum () ;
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
    enumerator_41129.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n") ;
  result = str0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Function genericTypeImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_genericTypeImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                               const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                               const GGS_unifiedTypeMapEntry & constinArgument_SUPER_5F_TYPE_5F_INDEX,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n// @\" + ") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" generic code implementation\n//--------------------------------------------------------------------------------------------------\n\nconst GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("\"") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\",\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_SUPER_5F_TYPE_5F_INDEX.getter_isNull (SOURCE_FILE ("semanticGeneration.galgas4", 1026)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("nullptr") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("& kTypeDescriptor_GALGAS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_SUPER_5F_TYPE_5F_INDEX, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1026)), inCompiler COMMA_HERE) ;
  }
  str0.appendCString (") ;\n\n//--------------------------------------------------------------------------------------------------\n\nconst GALGAS_TypeDescriptor * GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::staticTypeDescriptor (void) const {\n  return & kTypeDescriptor_GALGAS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.appendTypeGenericImplementation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_semanticTypeForGeneration::getter_appendTypeGenericImplementation (Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_semanticTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_46805 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1124)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, var_selfTypeDefinition_46805.readProperty_typeKind ().objectCompare (GGS_typeKindEnum::class_func_packageType (SOURCE_FILE ("semanticGeneration.galgas4", 1125)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      result = GGS_string::makeEmptyString () ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_semanticTypeForGeneration temp_2 = this ;
    result = function_genericTypeImplementation (var_selfTypeDefinition_46805.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1130)), var_selfTypeDefinition_46805.readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1128)) ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexiqueDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_lexiqueDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("semanticGeneration.galgas4", 1150)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueDeclarationForGeneration appendDeclaration1'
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
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_3.readProperty_mSuperLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1160)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1160))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1160)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueDeclarationForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                                GGS_string & outArgument_outHeader,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1170)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1170))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1170)) ;
  const GGS_lexiqueDeclarationForGeneration temp_1 = this ;
  outArgument_outHeader = temp_1.readProperty_mCppContents () ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexiqueDeclarationForGeneration appendSpecificFiles'
//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::method_appendSpecificFiles (const GGS_string constinArgument_inProductDirectory,
                                                                       GGS_stringset & ioArgument_ioAllProductFileSet,
                                                                       GGS__5B_string_5D_ & ioArgument_ioSwiftAppProductFileList,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexiqueDeclarationForGeneration temp_0 = this ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_0.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1181)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1181)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1181))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1181)) ;
  const GGS_lexiqueDeclarationForGeneration temp_1 = this ;
  ioArgument_ioSwiftAppProductFileList.plusPlusAssignOperation (GGS_string ("lexique-").add_operation (temp_1.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1182)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1182)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1182))  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1182)) ;
  {
  const GGS_lexiqueDeclarationForGeneration temp_2 = this ;
  const GGS_lexiqueDeclarationForGeneration temp_3 = this ;
  GGS_string::class_method_generateFileWithPattern (constinArgument_inProductDirectory, GGS_string ("lexique-").add_operation (temp_2.readProperty_mLexiqueName ().getter_fileNameRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1185)), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1185)).add_operation (GGS_string ("-swiftui.swift"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1185)), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), temp_3.readProperty_mSwiftUIImplementation (), GGS_string ("\n\n"), GGS_string ("\n\n"), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1183)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @programComponentForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_programComponentForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_noHeader (SOURCE_FILE ("semanticGeneration.galgas4", 1205)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@programComponentForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_programComponentForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_string & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_programComponentForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusAssignOperation(temp_0.readProperty_mInclusionSet (), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1214)) ;
  const GGS_programComponentForGeneration temp_1 = this ;
  outArgument_outImplementation = temp_1.readProperty_mImplementationString () ;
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
  GGS_unifiedTypeDefinition var_selfTypeDefinition_50924 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1231)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_primitiveTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_isPackage ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_50924.readProperty_classFunctionMap (), var_selfTypeDefinition_50924.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1233)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1233)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_primitiveTypeForGeneration temp_4 = this ;
    result.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1239)), var_selfTypeDefinition_50924.readProperty_initializerMap (), var_selfTypeDefinition_50924.readProperty_classFunctionMap (), var_selfTypeDefinition_50924.readProperty_getterMap (), var_selfTypeDefinition_50924.readProperty_setterMap (), var_selfTypeDefinition_50924.readProperty_instanceMethodMap (), var_selfTypeDefinition_50924.readProperty_classMethodMap (), var_selfTypeDefinition_50924.readProperty_readSubscriptMap (), var_selfTypeDefinition_50924.readProperty_writeSubscriptMap (), var_selfTypeDefinition_50924.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_50924.readProperty_features (), var_selfTypeDefinition_50924.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_50924.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1238)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1238)) ;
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
  GGS_string var_generatedCode_52705 = function_primitiveTypesHeaderPrologue (inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1271)) ;
  var_generatedCode_52705.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1272)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_52798 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_52798.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_52798.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1274)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_generatedCode_52705.plusAssignOperation(callExtensionGetter_appendPrimitiveTypeDeclaration ((const cPtr_semanticDeclarationForGeneration *) enumerator_52798.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1275)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1275)) ;
      }
    }
    enumerator_52798.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_52978 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_52978.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_52978.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1279)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_stringset joker_53095 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_code_53122 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_52978.current (HERE).ptr (), joker_53095, var_code_53122, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1280)) ;
        var_generatedCode_52705.plusAssignOperation(var_code_53122, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1281)) ;
      }
    }
    enumerator_52978.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_53191 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_53191.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_53191.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1285)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_stringset joker_53321 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_headerString_32__53348 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_53191.current (HERE).ptr (), constinArgument_inDirectory, joker_53321, var_headerString_32__53348, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1286)) ;
        var_generatedCode_52705.plusAssignOperation(var_headerString_32__53348, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1287)) ;
      }
    }
    enumerator_53191.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1290)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1291)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-predefined-types.h")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1292)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_string ("all-predefined-types.h"), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_generatedCode_52705, GGS_string ("\n\n"), GGS_string::makeEmptyString (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1293)) ;
      }
    }
  }
  var_generatedCode_52705 = function_predefinedTypesImplementation (constinArgument_inLexicalStyleNameSortedArray, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1306)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_54079 (constinArgument_inSemanticDeclarationListForGeneration) ;
  while (enumerator_54079.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_54079.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1308)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_generatedCode_52705.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_54079.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1309)), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1309)) ;
        GGS_stringset joker_54279 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_code_54306 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_54079.current (HERE).ptr (), GGS_unifiedTypeMap::init (inCompiler COMMA_HERE), joker_54279, var_code_54306, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1310)) ;
        var_generatedCode_52705.plusAssignOperation(var_code_54306, inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1311)) ;
      }
    }
    enumerator_54079.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("semanticGeneration.galgas4", 1314)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioToolCppFileList.plusPlusAssignOperation (GGS_string ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1315)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-predefined-types.cpp")  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1316)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inDirectory, GGS_string ("all-predefined-types.cpp"), GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_generatedCode_52705, GGS_string ("\n\n"), GGS_string::makeEmptyString (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1317)) ;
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
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//\n//") ;
  str0.plusAssignOperation (GGS_string ("Parser class '").add_operation (constinArgument_COMPONENT_5F_NAME, inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1345)).add_operation (GGS_string ("' declaration"), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1345)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//\n//--------------------------------------------------------------------------------------------------\n\nclass cParser_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1349)), inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--- Virtual destructor\n  public: virtual ~ cParser_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1351)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) { }\n\n//--- Non terminal declarations\n") ;
  UpEnumerator_nonterminalMap enumerator_56096 (constinArgument_NONTERMINAL_5F_MAP) ;
  while (enumerator_56096.hasCurrentObject ()) {
  UpEnumerator_nonterminalLabelMap enumerator_56169 (enumerator_56096.current_mLabelMap (HERE)) ;
  while (enumerator_56169.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_56096.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1356)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_56169.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1356)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_56326 (enumerator_56169.current_mSignature (HERE)) ;
  GGS_u_33__32_ index_56321 (uint32_t (0)) ;
  while (enumerator_56326.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1358)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1359)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_56321.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1359)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1360)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1361)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_56321.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1361)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1362)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1363)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_56321.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1363)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56326.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1365)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_56321.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1365)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_56326.gotoNextObject () ;
    index_56321.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1357)) ;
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
    enumerator_56169.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_HAS_5F_INDEXING.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("  protected: virtual void nt_") ;
    str0.plusAssignOperation (enumerator_56096.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1376)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (class Lexique_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) = 0 ;\n\n") ;
    }
  }
    enumerator_56096.gotoNextObject () ;
  }
  str0.appendCString ("\n//--- Rule declarations\n") ;
  UpEnumerator__5B_ruleDeclarationAST_5D_ enumerator_57484 (constinArgument_RULE_5F_DECLARATION_5F_LIST) ;
  while (enumerator_57484.hasCurrentObject ()) {
  UpEnumerator__5B_ruleLabelImplementationAST_5D_ enumerator_57526 (enumerator_57484.current_entry (HERE).readProperty_mLabelImplementationList ()) ;
  while (enumerator_57526.hasCurrentObject ()) {
  str0.appendCString ("  protected: void rule_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1382)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_57484.current_entry (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1382)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_i") ;
  str0.plusAssignOperation (enumerator_57484.current_entry (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1382)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_57526.current_entry (HERE).readProperty_mLabelName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1382)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_57798 (enumerator_57526.current_entry (HERE).readProperty_mSignature ()) ;
  GGS_u_33__32_ index_57793 (uint32_t (0)) ;
  while (enumerator_57798.hasCurrentObject ()) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::equal, enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticGeneration.galgas4", 1384)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1385)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constinArgument") ;
    str0.plusAssignOperation (index_57793.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1385)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::equal, enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("semanticGeneration.galgas4", 1386)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1387)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_57793.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1387)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::equal, enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticGeneration.galgas4", 1388)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1389)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_57793.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1389)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57798.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1391)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_57793.getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1391)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_57798.gotoNextObject () ;
    index_57793.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("semanticGeneration.galgas4", 1383)) ;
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
    enumerator_57526.gotoNextObject () ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_HAS_5F_INDEXING.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("  protected: void rule_") ;
    str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1401)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_57484.current_entry (HERE).readProperty_mNonterminalName ().getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1401)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_i") ;
    str0.plusAssignOperation (enumerator_57484.current_entry (HERE).readProperty_mRuleIndex ().getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1401)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_indexing (Lexique_") ;
    str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString (" * inLexique) ;\n\n") ;
    }
  }
    enumerator_57484.gotoNextObject () ;
  }
  str0.appendCString ("\n\n//--- Select methods\n") ;
  UpEnumerator__5B_u_33__32__5D_ enumerator_58983 (constinArgument_SELECT_5F_METHOD_5F_LIST) ;
  while (enumerator_58983.hasCurrentObject ()) {
  str0.appendCString ("  protected: virtual int32_t select_") ;
  str0.plusAssignOperation (constinArgument_COMPONENT_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("semanticGeneration.galgas4", 1407)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_58983.current_entry (HERE).getter_string (SOURCE_FILE ("semanticGeneration.galgas4", 1407)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) = 0 ;\n\n") ;
    enumerator_58983.gotoNextObject () ;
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
  outArgument_outInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (inCompiler COMMA_HERE) ;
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
              outArgument_outExpression = GGS_getterCallExpressionForGeneration::init_21__21__21__21__21__21__21__21_ (var_boolType_5036, constinArgument_inErrorLocation, var_entry_6210.readProperty_mKind (), constinArgument_inExpression, GGS__5B_string_5D_::init (inCompiler COMMA_HERE), GGS_string ("bool"), GGS__5B_semanticExpressionForGeneration_5D_::init (inCompiler COMMA_HERE), var_entry_6210.readProperty_mHasCompilerArgument (), inCompiler COMMA_HERE) ;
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
          appendFixItActions (fixItArray13, EnumFixItKind::fixItReplace, extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171)).readProperty_getterMap ().getter_keyList (inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 171))) ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("the expression type is not '@bool', but '@").add_operation (extensionGetter_definition (var_expressionType_4969, inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)).add_operation (GGS_string ("', and this type does not define the 'bool' func "), inCompiler COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 169)), fixItArray13  COMMA_SOURCE_FILE ("semanticInstructionsAnalysis.galgas4", 168)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@grammarInstructionSyntaxDirectedTranslationResultNone analyzeGrammarInstructionSDT'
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
//Overriding extension proc '@grammarInstructionSyntaxDirectedTranslationDropResult analyzeGrammarInstructionSDT'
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
//Overriding extension proc '@grammarInstructionSyntaxDirectedTranslationResultInVar analyzeGrammarInstructionSDT'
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
//Overriding extension proc '@grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar analyzeGrammarInstructionSDT'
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
//Overriding extension proc '@grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst analyzeGrammarInstructionSDT'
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
  GGS_string str0 ("\n%!TEX encoding = UTF-8 Unicode\n\n\\documentclass[landscape]{book}\n\\usepackage[a3paper]{geometry}\n\n\\usepackage{verbatim}\n\n\\usepackage{hyperref}\n\n\\usepackage{tikz}\n\n\\usetikzlibrary{\n  arrows,\n  shapes.misc,% wg. rounded rectangle\n  shapes.arrows,%\n  matrix,%\n  scopes,%\n  shadows%\n}\n\n\\tikzset{\n  nonterminal/.style={\n    % The shape:\n    rectangle,\n    % The size:\n    minimum size=6mm,\n    % The border:\n    very thick,\n    draw=red!50!black!50,         % 50% red and 50% black,\n                                  % and that mixed with 50% white\n    % The filling:\n    top color=white,              % a shading that is white at the top...\n    bottom color=red!50!black!20, % and something else at the bottom\n    % Font\n    font=\\itshape\\small\n  },\n  terminal/.style={\n    % The shape:\n    rounded rectangle,\n    minimum size=6mm,\n    % The rest\n    very thick,draw=black!50,\n    top color=white,bottom color=black!20,\n    font=\\ttfamily\\small\n  },\n  firstPoint/.style={circle,>=stealth',thick,draw=black!50},\n  point/.style={coordinate,>=stealth',thick,draw=black!50},\n  tip/.style={->,shorten >=0.007pt},\n  lastPoint/.style={rectangle,>=stealth',thick,draw=black!50},\n  every join/.style={rounded corners}\n}\n\n\\newcommand\\nonTerminalSection[2]{\\section{Nonterminal 	exttt{#1}}\\label{nt:#2}}\n\\newcommand\\ruleSubsection[3]{\\subsection{Component \\texttt{#1}, in file \\texttt{#2}, line #3}}\n\\newcommand\\ruleMatrixColumnSeparation{3mm}\n\\newcommand\\ruleMatrixRowSeparation{3mm}\n\\newcommand\\nonTerminalSymbol[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\startSymbol[2]{The start symbol is \\hyperref[nt:#2]{#1}.}\n\n\\newcommand\\nonTerminalSummaryStart{This is the alphabetical list of non terminal : }\n\\newcommand\\nonTerminalSummary[2]{\\hyperref[nt:#2]{#1}}\n\\newcommand\\nonTerminalSummarySeparator{, }\n\\newcommand\\nonTerminalSummaryEnd{.\\\\}\n\n\\begin{document}\n\n\\title{\\Huge{Grammar \\texttt{") ;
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
//Overriding extension proc '@nonTerminalInstructionForGrammarAnalysis tikzNodeForSyntaxInstruction'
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
//Overriding extension proc '@selectInstructionForGrammarAnalysis tikzNodeForSyntaxInstruction'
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
  GGS__5B_string_5D_ var_endingNodes_15205 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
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
//Overriding extension proc '@repeatInstructionForGrammarAnalysis tikzNodeForSyntaxInstruction'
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
  GGS__5B_string_5D_ var_endingNodes_18538 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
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
//   Routine checkUsefulEntities???
//--------------------------------------------------------------------------------------------------

void routine_checkUsefulEntities_3F__3F__3F_ (const GGS_usefulEntitiesGraph constinArgument_inUsefulEntitiesGraph,
                                              const GGS__5B_lstring_5D_ constinArgument_inRootEntities,
                                              const GGS_string /* constinArgument__5F_inProductDirectory */,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 42)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("useful-entities-computation.galgas4", 42)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS__5B_string_5D_ var_undefinedNodeList_2188 = constinArgument_inUsefulEntitiesGraph.getter_undefinedNodeKeyList (SOURCE_FILE ("useful-entities-computation.galgas4", 44)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::greaterThan, var_undefinedNodeList_2188.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 45)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_string var_s_2301 = GGS_string ("usefulness computation, ").add_operation (var_undefinedNodeList_2188.getter_count (SOURCE_FILE ("useful-entities-computation.galgas4", 46)).getter_string (SOURCE_FILE ("useful-entities-computation.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 46)).add_operation (GGS_string (" undefined nodes:"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 46)) ;
            UpEnumerator__5B_string_5D_ enumerator_2399 (var_undefinedNodeList_2188) ;
            while (enumerator_2399.hasCurrentObject ()) {
              var_s_2301.plusAssignOperation(GGS_string ("\n  - ").add_operation (enumerator_2399.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 48)), inCompiler  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 48)) ;
              enumerator_2399.gotoNextObject () ;
            }
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 50)), var_s_2301, fixItArray2  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 50)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GGS__5B_lstring_5D_ var_usefullEntityList_2558 = constinArgument_inUsefulEntitiesGraph.getter_accessibleNodesFrom (constinArgument_inRootEntities, GGS_stringset::init (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 53)) ;
          GGS_stringset var_usefullEntitySet_2652 = GGS_stringset::init_21_lstringArray (var_usefullEntityList_2558, inCompiler COMMA_HERE) ;
          GGS_stringset var_allEntitySet_2727 = GGS_stringset::init_21_stringArray (constinArgument_inUsefulEntitiesGraph.getter_keyList (SOURCE_FILE ("useful-entities-computation.galgas4", 55)), inCompiler COMMA_HERE) ;
          GGS_stringset var_unusedEntities_2809 = var_allEntitySet_2727.subtract_operation (var_usefullEntitySet_2652, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 56)) ;
          GGS_uselessEntityLocationMap var_uselessEntityLocationMap_2894 = GGS_uselessEntityLocationMap::init (inCompiler COMMA_HERE) ;
          UpEnumerator_stringset enumerator_2942 (var_unusedEntities_2809) ;
          while (enumerator_2942.hasCurrentObject ()) {
            GGS_location var_loc_2972 = constinArgument_inUsefulEntitiesGraph.getter_locationForKey (enumerator_2942.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 59)) ;
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::equal, var_loc_2972.objectCompare (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 60)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 61)), GGS_string ("unused entity, '").add_operation (enumerator_2942.current (HERE), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 61)).add_operation (GGS_string ("' (due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 61)).add_operation (GGS_buildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 62)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 62)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 62)), fixItArray4  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 61)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = var_uselessEntityLocationMap_2894.getter_contains (var_loc_2972.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 63)) COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 63)).operator_not (SOURCE_FILE ("useful-entities-computation.galgas4", 63)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  {
                  var_uselessEntityLocationMap_2894.setter_insertKey (var_loc_2972.getter_startLocationString (inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 64)).getter_nowhere (SOURCE_FILE ("useful-entities-computation.galgas4", 64)), enumerator_2942.current (HERE), var_loc_2972, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 64)) ;
                  }
                }
              }
            }
            enumerator_2942.gotoNextObject () ;
          }
          UpEnumerator_uselessEntityLocationMap enumerator_3425 (var_uselessEntityLocationMap_2894) ;
          while (enumerator_3425.hasCurrentObject ()) {
            GenericArray <FixItDescription> fixItArray6 ;
            inCompiler->emitSemanticWarning (enumerator_3425.current (HERE).readProperty_mLocation (), GGS_string ("unused '").add_operation (enumerator_3425.current (HERE).readProperty_mUnusedEntityName (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)).add_operation (GGS_string ("' entity, due to option --"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)).add_operation (GGS_buildOptionInvocationString::class_func_checkEntityUsefulness (SOURCE_FILE ("useful-entities-computation.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 69)), fixItArray6  COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 68)) ;
            enumerator_3425.gotoNextObject () ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("func @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 78)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 78)).add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 78)), constinArgument_inGetterName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("mutatingproc  @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 84)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 84)).add_operation (constinArgument_inSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 84)), constinArgument_inSetterName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("proc @").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 90)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 90)).add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 90)), constinArgument_inMethodName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 97)).add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 97)).add_operation (constinArgument_inParameterSignature, inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 97)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 103)).add_operation (GGS_string (" equatable"), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 103)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("lexique ").add_operation (constinArgument_inLexiqueName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 109)), constinArgument_inLexiqueName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("grammar ").add_operation (constinArgument_inGrammarName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 115)), constinArgument_inGrammarName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("syntax ").add_operation (constinArgument_inSyntaxName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 121)), constinArgument_inSyntaxName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("function ").add_operation (constinArgument_inFunctionName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 140)), constinArgument_inFunctionName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("procedure ").add_operation (constinArgument_inProcName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 146)), constinArgument_inProcName.readProperty_location (), inCompiler COMMA_HERE) ;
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
  result = GGS_lstring::init_21__21_ (GGS_string ("type @").add_operation (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 152)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Function afterNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_afterNameForUsefulEntitiesGraph (const GGS_location & constinArgument_inLocation,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("after"), constinArgument_inLocation, inCompiler COMMA_HERE) ;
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
//   Function rootRuleNameForUsefulEntitiesGraph
//--------------------------------------------------------------------------------------------------

GGS_lstring function_rootRuleNameForUsefulEntitiesGraph (const GGS_lstring & constinArgument_inFileExtension,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (GGS_string ("rule .").add_operation (constinArgument_inFileExtension.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("useful-entities-computation.galgas4", 170)), constinArgument_inFileExtension.readProperty_location (), inCompiler COMMA_HERE) ;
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
  GGS__5B_semanticDeclarationForGeneration_5D_ temp_3 = GGS__5B_semanticDeclarationForGeneration_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 35)) ;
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
  GGS_semanticTypePrecedenceGraph var_semanticTypePrecedenceGraph_3106 = GGS_semanticTypePrecedenceGraph::init (inCompiler COMMA_HERE) ;
  GGS_extensionInitializerForBuildingContext var_extensionInitializerForBuildingContext_3214 = GGS_extensionInitializerForBuildingContext::init (inCompiler COMMA_HERE) ;
  GGS_equatableExtensionMap var_equatableExtensionMap_3288 = GGS_equatableExtensionMap::init (inCompiler COMMA_HERE) ;
  GGS_extensionMethodMapForBuildingContext var_extensionMethodMapForBuildingContext_3360 = GGS_extensionMethodMapForBuildingContext::init (inCompiler COMMA_HERE) ;
  GGS_extensionGetterMapForBuildingContext var_extensionGetterMapForBuildingContext_3447 = GGS_extensionGetterMapForBuildingContext::init (inCompiler COMMA_HERE) ;
  GGS_extensionSetterMapForBuildingContext var_extensionSetterMapForBuildingContext_3534 = GGS_extensionSetterMapForBuildingContext::init (inCompiler COMMA_HERE) ;
  GGS__5B_semanticDeclarationAST_5D_ var_extensionOverrideDefinitionList_3609 = GGS__5B_semanticDeclarationAST_5D_::init (inCompiler COMMA_HERE) ;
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
  GGS__5B_string_5D_ var_headerInclusionList_31__9573 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_headerInclusionList_32__9616 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_9664 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_9664.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 239)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 239)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_stringset var_inclusionSet_31__9774 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_headerDef_31__9862 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), var_inclusionSet_31__9774, var_headerDef_31__9862, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 241)) ;
        GGS_string var_headerIncludes_31__9884 = GGS_string::makeEmptyString () ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_31__9774.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 243)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 244)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 244)).add_operation (GGS_string ("headers 1"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 244)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 244)) ;
            }
          }
        }
        UpEnumerator_stringset enumerator_10065 (var_inclusionSet_31__9774) ;
        while (enumerator_10065.hasCurrentObject ()) {
          var_headerIncludes_31__9884.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_10065.current_key (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 247)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 247)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 247)) ;
          enumerator_10065.gotoNextObject () ;
        }
        var_headerIncludes_31__9884.plusAssignOperation(var_headerDef_31__9862, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 249)) ;
        GGS_stringset var_inclusionSet_32__10215 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_headerDef_32__10323 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), constinArgument_inProductDirectory, var_inclusionSet_32__10215, var_headerDef_32__10323, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 251)) ;
        GGS_string var_headerIncludes_32__10345 = GGS_string::makeEmptyString () ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_inclusionSet_32__10215.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 253)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 254)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 254)).add_operation (GGS_string ("headers 2"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 254)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 254)) ;
            }
          }
        }
        UpEnumerator_stringset enumerator_10526 (var_inclusionSet_32__10215) ;
        while (enumerator_10526.hasCurrentObject ()) {
          var_headerIncludes_32__10345.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_10526.current_key (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 257)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 257)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 257)) ;
          enumerator_10526.gotoNextObject () ;
        }
        var_headerIncludes_32__10345.plusAssignOperation(var_headerDef_32__10323, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 259)) ;
        switch (callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 261)).enumValue ()) {
        case GGS_headerKind::Enumeration::invalid:
          break ;
        case GGS_headerKind::Enumeration::enum_noHeader:
          {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_31__9884.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 264)).readProperty_location (), GGS_string ("'noHeader' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 265)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 265)), fixItArray4  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 264)) ;
              }
            }
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_32__10345.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)).readProperty_location (), GGS_string ("'noHeader' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 269)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 269)), fixItArray6  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 268)) ;
              }
            }
          }
          break ;
        case GGS_headerKind::Enumeration::enum_oneHeader:
          {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_bool (ComparisonKind::equal, var_headerIncludes_31__9884.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                GenericArray <FixItDescription> fixItArray8 ;
                inCompiler->emitSemanticError (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 273)).readProperty_location (), GGS_string ("'oneHeader' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 274)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 274)), fixItArray8  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 273)) ;
              }
            }
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_bool (ComparisonKind::notEqual, var_headerIncludes_32__10345.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                GenericArray <FixItDescription> fixItArray10 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 277)).readProperty_location (), GGS_string ("'oneHeader' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 278)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is not empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 278)), fixItArray10  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 277)) ;
              }
            }
          }
          break ;
        case GGS_headerKind::Enumeration::enum_twoHeaders:
          {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_bool (ComparisonKind::equal, var_headerIncludes_31__9884.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 282)).readProperty_location (), GGS_string ("'twoHeaders' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 283)).add_operation (GGS_string ("' declaration, and 'headerIncludes1' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 283)), fixItArray12  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 282)) ;
              }
            }
            GalgasBool test_13 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_13) {
              test_13 = GGS_bool (ComparisonKind::equal, var_headerIncludes_32__10345.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                GenericArray <FixItDescription> fixItArray14 ;
                inCompiler->emitSemanticWarning (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 286)).readProperty_location (), GGS_string ("'twoHeaders' setting for the '").add_operation (enumerator_9664.current (HERE).readProperty_infoMessage (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 287)).add_operation (GGS_string ("' declaration, and 'headerIncludes2' string is empty"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 287)), fixItArray14  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 286)) ;
              }
            }
          }
          break ;
        }
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = GGS_bool (ComparisonKind::notEqual, callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)).objectCompare (GGS_headerKind::class_func_noHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 291)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            GGS_string var_headerString_12114 = GGS_string ("#pragma once\n") ;
            var_headerString_12114.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 293)) ;
            var_headerString_12114.plusAssignOperation(GGS_string ("#include \"all-predefined-types.h\"\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 294)) ;
            var_headerString_12114.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 295)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 295)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 295)) ;
            var_headerString_12114.plusAssignOperation(var_headerIncludes_31__9884, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 296)) ;
            var_headerString_12114.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 297)) ;
            var_headerString_12114.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 298)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 298)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 298)) ;
            GGS_string temp_16 ;
            const GalgasBool test_17 = GGS_bool (ComparisonKind::equal, callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300)).objectCompare (GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 300)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              temp_16 = GGS_string ("-1") ;
            }else if (GalgasBool::boolFalse == test_17) {
              temp_16 = GGS_string::makeEmptyString () ;
            }
            GGS_string var_headerFileName_12530 = callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 299)).add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 299)) ;
            var_headerInclusionList_31__9573.plusPlusAssignOperation (var_headerFileName_12530  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 301)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_headerFileName_12530.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 302))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 302)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (var_headerFileName_12530.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 303))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 303)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_headerFileName_12530.add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 306)), var_headerString_12114, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 304)) ;
            }
          }
        }
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = GGS_bool (ComparisonKind::equal, callExtensionGetter_headerKind ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)).objectCompare (GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 311)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            GGS_string var_headerString_13063 = GGS_string ("#ifndef ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)).add_operation (GGS_string ("_DEFINED\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 312)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("#define ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)).getter_identifierRepresentation (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)).add_operation (GGS_string ("_DEFINED\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 313)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 314)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("#include \"").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)).add_operation (GGS_string ("-1.h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 315)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("\n//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 316)) ;
            var_headerString_13063.plusAssignOperation(var_headerIncludes_32__10345, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 317)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 318)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("//").add_operation (GGS_string::init_21_repeating_21_count (GGS_string ("-"), GGS_u_33__32_ (uint32_t (118U)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 319)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 319)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 319)) ;
            var_headerString_13063.plusAssignOperation(GGS_string ("#endif\n\n"), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 320)) ;
            var_headerInclusionList_32__9616.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 321))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 321)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 322)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 322))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 322)) ;
            ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 323)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 323))  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 323)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_9664.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 326)), var_headerString_13063, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 324)) ;
            }
          }
        }
      }
    }
    enumerator_9664.gotoNextObject () ;
  }
  GGS_string var_headerString_14208 = function_semanticFileHeader (var_headerInclusionList_31__9573.add_operation (var_headerInclusionList_32__9616, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 334)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 333)) ;
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 336)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 337)) ;
  {
  GGS_string::class_method_generateFile (constinArgument_inProductDirectory, GGS_string ("all-declarations.h"), var_headerString_14208, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 338)) ;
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
  GGS__5B_string_5D_ temp_0 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 352)) ;
  GGS_string var_headerString_14830 = function_semanticFileHeader (temp_0, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 352)) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_14910 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_14910.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_14910.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 355)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 355)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_stringset joker_15037 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_headerString_31__15064 ;
        callExtensionMethod_appendDeclaration_31_ ((cPtr_semanticDeclarationForGeneration *) enumerator_14910.current (HERE).ptr (), joker_15037, var_headerString_31__15064, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 356)) ;
        var_headerString_14830.plusAssignOperation(var_headerString_31__15064, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 357)) ;
      }
    }
    enumerator_14910.gotoNextObject () ;
  }
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_15170 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_15170.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_15170.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 362)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 362)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_stringset joker_15317 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_string var_headerString_32__15344 ;
        callExtensionMethod_appendDeclaration_32_ ((cPtr_semanticDeclarationForGeneration *) enumerator_15170.current (HERE).ptr (), constinArgument_inProductDirectory, joker_15317, var_headerString_32__15344, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 363)) ;
        var_headerString_14830.plusAssignOperation(var_headerString_32__15344, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 364)) ;
      }
    }
    enumerator_15170.gotoNextObject () ;
  }
  ioArgument_ioAllProductFileSet.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 367)) ;
  ioArgument_ioToolHeaderFileList.plusPlusAssignOperation (GGS_string ("all-declarations.h")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 368)) ;
  {
  GGS_string::class_method_generateFile (constinArgument_inProductDirectory, GGS_string ("all-declarations.h"), var_headerString_14830, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 369)) ;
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
    test_0 = ioArgument_ioHeaderRepartitionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 402)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 402)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      ioArgument_ioHeaderRepartitionMap.setter_insertKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 403)), constinArgument_inHeaderFileName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 403)) ;
      }
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inHeaderCompositionMap.getter_contains (constinArgument_inDeclarationName COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 404)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_stringset var_inclusionSet_16910 ;
          GGS_string var_headerString_16945 ;
          constinArgument_inHeaderCompositionMap.method_searchKey (constinArgument_inDeclarationName.getter_nowhere (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 406)), var_inclusionSet_16910, var_headerString_16945, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 405)) ;
          UpEnumerator_stringset enumerator_16977 (var_inclusionSet_16910) ;
          while (enumerator_16977.hasCurrentObject ()) {
            {
            routine_buildHeader_3F__3F__3F__26__26_ (constinArgument_inHeaderCompositionMap, constinArgument_inHeaderFileName, enumerator_16977.current_key (HERE), ioArgument_ioHeaderRepartitionMap, ioArgument_ioHeaderString, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 411)) ;
            }
            enumerator_16977.gotoNextObject () ;
          }
          ioArgument_ioHeaderString.plusAssignOperation(var_headerString_16945, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 419)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioHeaderString.plusAssignOperation(GGS_string ("#include \"").add_operation (constinArgument_inDeclarationName, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 421)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 421)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 421)) ;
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
  GGS_bool var_useOneHugeHeader_17851 = GGS_buildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 440)) ;
  GGS_bigint var_n_17948 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 442)) ;
  GGS_bigint var_fileIdx_17960 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 443)) ;
  GGS_string var_implementationString_17978 = GGS_string::makeEmptyString () ;
  GGS_stringset var_inclusionSet_18021 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_semanticDeclarationForGeneration_5D_ enumerator_18061 (constinArgument_inSemanticDeclarationSortedListForGeneration) ;
  while (enumerator_18061.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = callExtensionGetter_isPredefined ((const cPtr_semanticDeclarationForGeneration *) enumerator_18061.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 447)).operator_not (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 447)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_code_18245 ;
        callExtensionMethod_appendSpecificImplementation ((cPtr_semanticDeclarationForGeneration *) enumerator_18061.current (HERE).ptr (), constinArgument_inUnifiedTypeMap, var_inclusionSet_18021, var_code_18245, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 448)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_inclusionSet_18021.getter_contains (GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 449)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_println_3F_ (GGS_string ("Empty inclusion in ").add_operation (callExtensionGetter_getImplementationCppFileName ((const cPtr_semanticDeclarationForGeneration *) enumerator_18061.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 450)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 450)).add_operation (GGS_string (" cpp headers"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 450)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 450)) ;
            }
          }
        }
        var_implementationString_17978.plusAssignOperation(var_code_18245, inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 452)) ;
        var_implementationString_17978.plusAssignOperation(callExtensionGetter_appendTypeGenericImplementation ((const cPtr_semanticDeclarationForGeneration *) enumerator_18061.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 453)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 453)) ;
        var_n_17948.plusAssignOperation(GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 454)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::greaterOrEqual, var_n_17948.objectCompare (function_gGroupAmount (inCompiler COMMA_HERE).getter_bigint (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 455)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = var_useOneHugeHeader_17851.boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GGS_stringset temp_4 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)) ;
                temp_4.plusPlusAssignOperation (GGS_string ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 457)) ;
                var_inclusionSet_18021 = temp_4 ;
              }
            }
            GGS_string var_header_18804 = GGS_string::makeEmptyString () ;
            UpEnumerator_stringset enumerator_18835 (var_inclusionSet_18021) ;
            while (enumerator_18835.hasCurrentObject ()) {
              var_header_18804.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_18835.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 464)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 464)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 464)) ;
              enumerator_18835.gotoNextObject () ;
            }
            GGS_string var_fileName_18926 = GGS_string ("all-declarations-").add_operation (var_fileIdx_17960.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 466)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 466)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 466)) ;
            GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 467)) ;
            temp_5.plusPlusAssignOperation (var_fileName_18926  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 467)) ;
            ioArgument_ioToolProductFileList = temp_5.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 467)) ;
            ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_18926  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 468)) ;
            {
            GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_18926, var_header_18804.add_operation (var_implementationString_17978, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 472)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 469)) ;
            }
            var_n_17948 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 474)) ;
            var_fileIdx_17960.plusAssignOperation(GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 475)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 475)) ;
            var_implementationString_17978 = GGS_string::makeEmptyString () ;
            var_inclusionSet_18021 = GGS_stringset::init (inCompiler COMMA_HERE) ;
          }
        }
      }
    }
    enumerator_18061.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_bool (ComparisonKind::notEqual, var_implementationString_17978.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_useOneHugeHeader_17851.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GGS_stringset temp_8 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 484)) ;
          temp_8.plusPlusAssignOperation (GGS_string ("all-declarations")  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 484)) ;
          var_inclusionSet_18021 = temp_8 ;
        }
      }
      GGS_string var_header_19618 = GGS_string::makeEmptyString () ;
      UpEnumerator_stringset enumerator_19645 (var_inclusionSet_18021) ;
      while (enumerator_19645.hasCurrentObject ()) {
        var_header_19618.plusAssignOperation(GGS_string ("#include \"").add_operation (enumerator_19645.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 491)).add_operation (GGS_string (".h\"\n"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 491)), inCompiler  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 491)) ;
        enumerator_19645.gotoNextObject () ;
      }
      GGS_string var_fileName_19724 = GGS_string ("all-declarations-").add_operation (var_fileIdx_17960.getter_string (SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 493)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 493)).add_operation (GGS_string (".cpp"), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 493)) ;
      GGS__5B_string_5D_ temp_9 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 494)) ;
      temp_9.plusPlusAssignOperation (var_fileName_19724  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 494)) ;
      ioArgument_ioToolProductFileList = temp_9.add_operation (ioArgument_ioToolProductFileList, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 494)) ;
      ioArgument_ioAllProductFileSet.plusPlusAssignOperation (var_fileName_19724  COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 495)) ;
      {
      GGS_string::class_method_generateFile (constinArgument_inProductDirectory, var_fileName_19724, var_header_19618.add_operation (var_implementationString_17978, inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 499)), inCompiler COMMA_SOURCE_FILE ("galgasSemanticDeclarationCompilation.galgas4", 496)) ;
      }
    }
  }
}


