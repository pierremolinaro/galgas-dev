#include "all-declarations-14.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateEmitExpressionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_templateEmitExpressionForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                              const GGS_string /* constinArgument__5F_inColumnVarCppName */,
                                                                              GGS_string & ioArgument_ioGeneratedCode,
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                              GGS_bool & /* ioArgument__5F_ioUseColumnMarker */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_cppName_5008 ;
  const GGS_templateEmitExpressionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppName_5008, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 97)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 104)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_string (".plusAssignOperation ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (var_cppName_5008, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (GGS_string (" COMMA_HERE) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringExpressionAST temp_0 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_2837 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_2837.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_2837.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 55)) ;
    enumerator_2837.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                         const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_localVarManager & ioArgument_ioVariableMap,
                                                                         GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringExpressionAST temp_0 = this ;
  GGS__5B_string_5D_ var_lines_3667 = temp_0.readProperty_mOpeningString ().readProperty_string ().getter_componentsSeparatedByString (GGS_char (utf32 (10)).getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 68)) COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 68)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::lowerThan, var_lines_3667.getter_count (SOURCE_FILE ("expression-primary-template-string.galgas4", 69)).objectCompare (GGS_u_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_templateStringExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOpeningString ().readProperty_location (), GGS_string ("a template opening string should contain almost 2 lines"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 70)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::notEqual, var_lines_3667.readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_templateStringExpressionAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mOpeningString ().readProperty_location (), GGS_string ("no character allowed after the opening \"\"\""), fixItArray6  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 72)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ temp_7 = GGS__5B_templateStringInstructionForGeneration_5D_::init (SOURCE_FILE ("expression-primary-template-string.galgas4", 74)) ;
  GGS__5B_templateStringInstructionForGeneration_5D_ var_instructionListIR_4062 = temp_7 ;
  const GGS_templateStringExpressionAST temp_8 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_4112 (temp_8.readProperty_mInstructionList ()) ;
  while (enumerator_4112.hasCurrentObject ()) {
    callExtensionMethod_templateInstructionAnalysis ((cPtr_templateStringAbstractInstructionAST *) enumerator_4112.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_instructionListIR_4062, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 76)) ;
    enumerator_4112.gotoNextObject () ;
  }
  const GGS_templateStringExpressionAST temp_9 = this ;
  const GGS_templateStringExpressionAST temp_10 = this ;
  const GGS_templateStringExpressionAST temp_11 = this ;
  outArgument_outExpression = GGS_templateStringExpressionForGeneration::init_21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_9.readProperty_mOpeningString ().readProperty_location (), temp_10.readProperty_mOpeningString ().readProperty_string ().getter_removingFirst (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 88)), var_instructionListIR_4062, temp_11.readProperty_mClosingString ().readProperty_string (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                            GGS_stringset & ioArgument_ioInclusionSet,
                                                                            GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                            GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                            GGS_string & outArgument_outCppExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 114)) ;
  }
  GGS_string var_varName_5736 = GGS_string ("str").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 115)) ;
  GGS_string var_columnVarName_5794 = GGS_string ("column").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 116)) ;
  GGS_bool var_useColumnMarker_5861 = GGS_bool (false) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 118)) ;
  const GGS_templateStringExpressionForGeneration temp_0 = this ;
  GGS_string var_generatedCode_5927 = GGS_string ("GGS_string ").add_operation (var_varName_5736, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (temp_0.readProperty_mOpeningString ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-template-string.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)) ;
  const GGS_templateStringExpressionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_mInstructionList (), var_varName_5736, var_columnVarName_5794, var_generatedCode_5927, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_useColumnMarker_5861, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 120)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_useColumnMarker_5861.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("uint32_t ").add_operation (var_columnVarName_5794, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)).add_operation (GGS_string (" = 0 ; \n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)) ;
    }
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(var_generatedCode_5927, inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 132)) ;
  const GGS_templateStringExpressionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_varName_5736.add_operation (GGS_string (".appendCString ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)).add_operation (temp_3.readProperty_mClosingString ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-template-string.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)) ;
  outArgument_outCppExpression = var_varName_5736 ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeTemplateInstructionListWithoutBranch?&?&?localConstantList?&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                           const GGS__5B_localConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                           const GGS__5B_templateStringAbstractInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                           GGS__5B_templateStringInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_templateStringInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_localConstant_5D_ enumerator_6154 (constinArgument_inLocalConstantList) ;
  while (enumerator_6154.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_6154.current (HERE).readProperty_mNoWarningIfUnused ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_6154.current (HERE).readProperty_mName (), enumerator_6154.current (HERE).readProperty_mType (), enumerator_6154.current (HERE).readProperty_mCppName (), enumerator_6154.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 130)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_6154.current (HERE).readProperty_mName (), enumerator_6154.current (HERE).readProperty_mType (), enumerator_6154.current (HERE).readProperty_mCppName (), enumerator_6154.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 132)) ;
      }
    }
    enumerator_6154.gotoNextObject () ;
  }
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_6606 (constinArgument_inSemanticInstructionListAST) ;
  while (enumerator_6606.hasCurrentObject ()) {
    callExtensionMethod_templateInstructionAnalysis ((cPtr_templateStringAbstractInstructionAST *) enumerator_6606.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outInstructionListForGeneration, inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 137)) ;
    enumerator_6606.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionAcquireColumnAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionAcquireColumnAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionAcquireColumnAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionAcquireColumnAST::method_templateInstructionAnalysis (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                         GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                         const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                         GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                         GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                         GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_templateStringInstructionAcquireColumnForGeneration::init (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 61)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionAcquireColumnForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionAcquireColumnForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                              const GGS_string constinArgument_inColumnVarCppName,
                                                                                              GGS_string & ioArgument_ioGeneratedCode,
                                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                              GGS_bool & ioArgument_ioUseColumnMarker,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUseColumnMarker = GGS_bool (true) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inColumnVarCppName.add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)).add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)).add_operation (GGS_string (".currentColumn () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionApplyColumnAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionApplyColumnAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionApplyColumnAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionApplyColumnAST::method_templateInstructionAnalysis (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                       GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                       const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                       GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                       GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                       GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_templateStringInstructionApplyColumnForGeneration::init (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 61)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringInstructionApplyColumnForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringInstructionApplyColumnForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                            const GGS_string constinArgument_inColumnVarCppName,
                                                                                            GGS_string & ioArgument_ioGeneratedCode,
                                                                                            GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                                            GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                            GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                            GGS_bool & ioArgument_ioUseColumnMarker,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUseColumnMarker = GGS_bool (true) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_string (".appendSpacesUntilColumn ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)).add_operation (constinArgument_inColumnVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringIfInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringIfInstructionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringIfInstructionAST temp_0 = this ;
  extensionMethod_enterExpressionListInSemanticContext (temp_0.readProperty_mExpressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 79)) ;
  const GGS_templateStringIfInstructionAST temp_1 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_3767 (temp_1.readProperty_m_5F_then_5F_instructionList ()) ;
  while (enumerator_3767.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_3767.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 81)) ;
    enumerator_3767.gotoNextObject () ;
  }
  const GGS_templateStringIfInstructionAST temp_2 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_3894 (temp_2.readProperty_m_5F_else_5F_instructionList ()) ;
  while (enumerator_3894.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_3894.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 84)) ;
    enumerator_3894.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringIfInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringIfInstructionAST::method_templateInstructionAnalysis (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                                              GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ var_testListForGeneration_5594 ;
  const GGS_templateStringIfInstructionAST temp_0 = this ;
  extensionMethod_analyzeSemanticExpressionList (temp_0.readProperty_mExpressions (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_testListForGeneration_5594, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 119)) ;
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 128)) ;
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_then_5F_instructionList_5952 ;
  {
  const GGS_templateStringIfInstructionAST temp_1 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (HERE), temp_1.readProperty_m_5F_then_5F_instructionList (), ioArgument_ioVariableMap, var_then_5F_instructionList_5952, inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 129)) ;
  }
  {
  const GGS_templateStringIfInstructionAST temp_2 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_2.readProperty_mEndOf_5F_then_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 139)) ;
  }
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 141)) ;
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_else_5F_instructionList_6368 ;
  {
  const GGS_templateStringIfInstructionAST temp_3 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (HERE), temp_3.readProperty_m_5F_else_5F_instructionList (), ioArgument_ioVariableMap, var_else_5F_instructionList_6368, inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 142)) ;
  }
  {
  const GGS_templateStringIfInstructionAST temp_4 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_4.readProperty_mEndOf_5F_if_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 152)) ;
  }
  const GGS_templateStringIfInstructionAST temp_5 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_templateStringIfInstructionForGeneration::init_21__21__21__21_ (temp_5.readProperty_mEndOf_5F_then_5F_branch (), var_testListForGeneration_5594, var_then_5F_instructionList_5952, var_else_5F_instructionList_6368, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 154)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringIfInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringIfInstructionForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                   const GGS_string constinArgument_inColumnVarCppName,
                                                                                   GGS_string & ioArgument_ioGeneratedCode,
                                                                                   GGS_stringset & ioArgument_ioInclusionSet,
                                                                                   GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                   GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                   GGS_bool & ioArgument_ioUseColumnMarker,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_testVar_8738 ;
  const GGS_templateStringIfInstructionForGeneration temp_0 = this ;
  extensionMethod_generateInstruction (temp_0.readProperty_mExpressions (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, var_testVar_8738, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 203)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (GalgasBool::boolTrue == ").add_operation (var_testVar_8738, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)).add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)) ;
  const GGS_templateStringIfInstructionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_m_5F_then_5F_instructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 212)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 221)) ;
  const GGS_templateStringIfInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ enumerator_9151 (temp_2.readProperty_mExpressions ()) ;
  while (enumerator_9151.hasCurrentObject ()) {
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 223)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 224)) ;
    enumerator_9151.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_templateStringIfInstructionForGeneration temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::greaterThan, temp_4.readProperty_m_5F_else_5F_instructionList ().getter_count (SOURCE_FILE ("template-instruction-if.galgas4", 227)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (GalgasBool::boolFalse == ").add_operation (var_testVar_8738, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)).add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)) ;
      const GGS_templateStringIfInstructionForGeneration temp_5 = this ;
      extensionMethod_generateTemplateCode (temp_5.readProperty_m_5F_else_5F_instructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 229)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 238)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringEmitStringAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEmitStringAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringEmitStringAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEmitStringAST::method_templateInstructionAnalysis (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                           GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                           const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                           GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                           GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                           GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEmitStringAST temp_0 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_templateStringEmitStringForGeneration::init_21_ (temp_0.readProperty_mString ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 42)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @templateStringEmitStringForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEmitStringForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                const GGS_string /* constinArgument__5F_inColumnVarCppName */,
                                                                                GGS_string & ioArgument_ioGeneratedCode,
                                                                                GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                                GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                GGS_bool & /* ioArgument__5F_ioUseColumnMarker */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEmitStringForGeneration temp_0 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_string (".appendCString ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 64)).add_operation (temp_0.readProperty_mString ().getter_utf_38_Representation (SOURCE_FILE ("template-instruction-emit-string.galgas4", 64)), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 64)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 64)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 64)) ;
}

//--------------------------------------------------------------------------------------------------
//
// Once function gGenerateFewHeaderFiles
//
//--------------------------------------------------------------------------------------------------

static GGS_bool onceFunction_gGenerateFewHeaderFiles (Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gGenerateFewHeaderFiles = false ;
static GGS_bool gOnceFunctionResult_gGenerateFewHeaderFiles ;

//--------------------------------------------------------------------------------------------------

GGS_bool function_gGenerateFewHeaderFiles (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gGenerateFewHeaderFiles) {
    gOnceFunctionResult_gGenerateFewHeaderFiles = onceFunction_gGenerateFewHeaderFiles (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gGenerateFewHeaderFiles = true ;
  }
  return gOnceFunctionResult_gGenerateFewHeaderFiles ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gGenerateFewHeaderFiles (void) {
  gOnceFunctionResult_gGenerateFewHeaderFiles.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gGenerateFewHeaderFiles (nullptr,
                                                                   releaseOnceFunctionResult_gGenerateFewHeaderFiles) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalSendTerminalByDefaultAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalSendTerminalByDefaultAST::method_checkLexicalDefaultAction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalSendTerminalByDefaultAST temp_0 = this ;
  GGS__5B_lexicalSentValue_5D_ joker_3760 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mDefaultSentTerminal (), joker_3760, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 94)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalErrorByDefaultAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalErrorByDefaultAST::method_checkLexicalDefaultAction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_lexicalErrorByDefaultAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_bool (true), temp_0.readProperty_mDefaultErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 105)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
// Once function gLexicalTypeMap
//
//--------------------------------------------------------------------------------------------------

static GGS_lexicalTypeMap onceFunction_gLexicalTypeMap (Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalTypeMap result ; // Returned variable
  result = GGS_lexicalTypeMap::init (HERE) ;
  {
  result.setter_insertKey (GGS_string ("string").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)) ;
  }
  {
  result.setter_insertKey (GGS_string ("char").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)) ;
  }
  {
  result.setter_insertKey (GGS_string ("u32").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)) ;
  }
  {
  result.setter_insertKey (GGS_string ("u64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)) ;
  }
  {
  result.setter_insertKey (GGS_string ("s32").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)) ;
  }
  {
  result.setter_insertKey (GGS_string ("s64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)) ;
  }
  {
  result.setter_insertKey (GGS_string ("f64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_f_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)) ;
  }
  {
  result.setter_insertKey (GGS_string ("bigint").getter_here (inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)) ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gLexicalTypeMap = false ;
static GGS_lexicalTypeMap gOnceFunctionResult_gLexicalTypeMap ;

//--------------------------------------------------------------------------------------------------

GGS_lexicalTypeMap function_gLexicalTypeMap (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gLexicalTypeMap) {
    gOnceFunctionResult_gLexicalTypeMap = onceFunction_gLexicalTypeMap (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gLexicalTypeMap = true ;
  }
  return gOnceFunctionResult_gLexicalTypeMap ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gLexicalTypeMap (void) {
  gOnceFunctionResult_gLexicalTypeMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gLexicalTypeMap (nullptr,
                                                           releaseOnceFunctionResult_gLexicalTypeMap) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalPropertyMap??&
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalPropertyMap_3F__3F__26_ (const GGS_lexicalTypeMap constinArgument_inLexicalTypeMap,
                                                  const GGS__5B_lexicalAttributeAST_5D_ constinArgument_inLexicalAttributeList,
                                                  GGS_lexicalAttributeMap & ioArgument_ioLexicalAttributeMap,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_lexicalAttributeAST_5D_ enumerator_7664 (constinArgument_inLexicalAttributeList) ;
  while (enumerator_7664.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inLexicalTypeMap.getter_contains (enumerator_7664.current (HERE).readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 191)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_lexicalTypeEnum var_lexicalType_7848 ;
        constinArgument_inLexicalTypeMap.method_searchKey (enumerator_7664.current (HERE).readProperty_mTypeName (), var_lexicalType_7848, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 192)) ;
        {
        ioArgument_ioLexicalAttributeMap.setter_insertKey (enumerator_7664.current (HERE).readProperty_mName (), var_lexicalType_7848, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 193)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_string var_m_7966 = GGS_string::makeEmptyString () ;
      var_m_7966.plusAssignOperation(GGS_string ("the @").add_operation (enumerator_7664.current (HERE).readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)).add_operation (GGS_string (" type is not a valid lexical property type; are allowed:"), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)) ;
      UpEnumerator_lexicalTypeMap enumerator_8101 (constinArgument_inLexicalTypeMap) ;
      while (enumerator_8101.hasCurrentObject ()) {
        var_m_7966.plusAssignOperation(GGS_string (" @").add_operation (enumerator_8101.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 198)), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 198)) ;
        enumerator_8101.gotoNextObject () ;
        if (enumerator_8101.hasCurrentObject ()) {
          var_m_7966.plusAssignOperation(GGS_string (","), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 200)) ;
        }
      }
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (enumerator_7664.current (HERE).readProperty_mTypeName ().readProperty_location (), var_m_7966, fixItArray1  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 202)) ;
    }
    enumerator_7664.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine groupSyntaxComponentsGalgas3??&
//--------------------------------------------------------------------------------------------------

void routine_groupSyntaxComponentsGalgas_33__3F__3F__26_ (const GGS__5B_syntaxComponentAST_5D_ constinArgument_inAllSyntaxComponents,
                                                          const GGS_syntaxExtensions constinArgument_inSyntaxExtensions,
                                                          GGS__5B_semanticDeclarationAST_5D_ & ioArgument_ioDeclarationList,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset var_componentNameSet_1613 = GGS_stringset::init (HERE) ;
  UpEnumerator__5B_syntaxComponentAST_5D_ enumerator_1655 (constinArgument_inAllSyntaxComponents) ;
  while (enumerator_1655.hasCurrentObject ()) {
    var_componentNameSet_1613.plusPlusAssignOperation (enumerator_1655.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string ()  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 33)) ;
    GGS__5B_nonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_1751 = enumerator_1655.current (HERE).readProperty_mNonterminalDeclarationList () ;
    GGS__5B_syntaxRuleAST_5D_ var_ruleList_1826 = enumerator_1655.current (HERE).readProperty_mRuleList () ;
    UpEnumerator__5B_galgas_33_SyntaxExtensionAST_5D_ enumerator_1952 (extensionGetter_listForKey (constinArgument_inSyntaxExtensions, enumerator_1655.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 36))) ;
    while (enumerator_1952.hasCurrentObject ()) {
      var_nonterminalDeclarationList_1751.plusAssignOperation(enumerator_1952.current (HERE).readProperty_mNonterminalDeclarationList (), inCompiler  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 37)) ;
      var_ruleList_1826.plusAssignOperation(enumerator_1952.current (HERE).readProperty_mRuleList (), inCompiler  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 38)) ;
      enumerator_1952.gotoNextObject () ;
    }
    ioArgument_ioDeclarationList.plusPlusAssignOperation (GGS_galgas_33_SyntaxComponentAST::init_21_isPredefined_21__21__21__21__21_ (GGS_bool (false), enumerator_1655.current (HERE).readProperty_mSyntaxComponentName (), enumerator_1655.current (HERE).readProperty_mImportedLexiqueFilePath (), var_nonterminalDeclarationList_1751, var_ruleList_1826, enumerator_1655.current (HERE).readProperty_mHasTranslateFeature (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 40)) ;
    enumerator_1655.gotoNextObject () ;
  }
  UpEnumerator__5B_string_3A__5B_galgas_33_SyntaxExtensionAST_5D__5D_ enumerator_2402 (constinArgument_inSyntaxExtensions.readProperty_dictionary ()) ;
  while (enumerator_2402.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_componentNameSet_1613.getter_contains (enumerator_2402.current_key (HERE) COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 51)).operator_not (SOURCE_FILE ("syntaxCompilation.galgas4", 51)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        UpEnumerator__5B_galgas_33_SyntaxExtensionAST_5D_ enumerator_2520 (enumerator_2402.current_value (HERE)) ;
        while (enumerator_2520.hasCurrentObject ()) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (enumerator_2520.current (HERE).readProperty_mSyntaxComponentName ().readProperty_location (), GGS_string ("there is no '").add_operation (enumerator_2520.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)).add_operation (GGS_string ("' syntax component"), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)), fixItArray1  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)) ;
          enumerator_2520.gotoNextObject () ;
        }
      }
    }
    enumerator_2402.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWithoutArgument&&?name?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (GGS_classFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                   GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                   const GGS_string constinArgument_inClassFunctionName,
                                                                                                   const GGS_string constinArgument_inReturnedTypeName,
                                                                                                   const GGS_bool constinArgument_inHasLexiqueArgument,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_returnedTypeIndex_1721 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_1721, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 30)) ;
  }
  {
  GGS__5B_functionSignatureElement_5D_ temp_0 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("semanticsConstructors.galgas4", 36)) ;
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_lstring::init_21__21_ (constinArgument_inClassFunctionName, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 35)), inCompiler COMMA_HERE), temp_0, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_1721 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 34)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWithArgument&&?name?argTypeName?argName?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (GGS_classFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                          GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                          const GGS_string constinArgument_inClassFunctionName,
                                                                                                                          const GGS_string constinArgument_inArgument_31_TypeName,
                                                                                                                          const GGS_string constinArgument_inArgument_31_Name,
                                                                                                                          const GGS_string constinArgument_inReturnedTypeName,
                                                                                                                          const GGS_bool constinArgument_inHasLexiqueArgument,
                                                                                                                          Compiler * inCompiler
                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_returnedTypeIndex_2471 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_2471, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 52)) ;
  }
  GGS_unifiedTypeMapEntry var_t_2558 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_2558, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 53)) ;
  }
  {
  GGS__5B_functionSignatureElement_5D_ temp_0 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("semanticsConstructors.galgas4", 56)) ;
  temp_0.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 56)), var_t_2558, constinArgument_inArgument_31_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 56)) ;
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_lstring::init_21__21_ (constinArgument_inClassFunctionName, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 55)), inCompiler COMMA_HERE), temp_0, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_2471 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 54)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWith2Arguments&&?name?argLabel1?argTypeName1?argName1?argLabel2?argTypeName2?argName2?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWith_32_Arguments_26__26__3F_name_3F_argLabel_31__3F_argTypeName_31__3F_argName_31__3F_argLabel_32__3F_argTypeName_32__3F_argName_32__3F_resultTypeName_3F_hasLexiqueArg (GGS_classFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                                                                                                         GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                                                         const GGS_string constinArgument_inClassFunctionName,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgumentLabel_31_,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgument_31_TypeName,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgument_31_Name,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgumentLabel_32_,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgument_32_TypeName,
                                                                                                                                                                                                         const GGS_string constinArgument_inArgument_32_Name,
                                                                                                                                                                                                         const GGS_string constinArgument_inReturnedTypeName,
                                                                                                                                                                                                         const GGS_bool constinArgument_inHasLexiqueArgument,
                                                                                                                                                                                                         Compiler * inCompiler
                                                                                                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_returnedTypeIndex_3903 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_3903, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 75)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_3928 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  GGS_unifiedTypeMapEntry var_t_4005 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_4005, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 78)) ;
  }
  var_argumentTypeList_3928.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (constinArgument_inArgumentLabel_31_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 79)), var_t_4005, constinArgument_inArgument_31_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 79)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_4005, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 80)) ;
  }
  var_argumentTypeList_3928.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (constinArgument_inArgumentLabel_32_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 81)), var_t_4005, constinArgument_inArgument_32_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 81)) ;
  {
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_lstring::init_21__21_ (constinArgument_inClassFunctionName, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 83)), inCompiler COMMA_HERE), var_argumentTypeList_3928, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_3903 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 82)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWith3Arguments&&?name?label1?argTypeName1?argName1?label2?argTypeName2?argName2?label3?argTypeName3?argName3?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (GGS_classFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                                                                                                                                                  GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inClassFunctionName,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inLabel_31_,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_31_TypeName,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_31_Name,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inLabel_32_,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_32_TypeName,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_32_Name,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inLabel_33_,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_33_TypeName,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inArgument_33_Name,
                                                                                                                                                                                                                                                  const GGS_string constinArgument_inReturnedTypeName,
                                                                                                                                                                                                                                                  const GGS_bool constinArgument_inHasLexiqueArgument,
                                                                                                                                                                                                                                                  Compiler * inCompiler
                                                                                                                                                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_returnedTypeIndex_5795 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_5795, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 106)) ;
  }
  GGS_unifiedTypeMapEntry var_t_5882 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_5882, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 107)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_5919 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  var_argumentTypeList_5919.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_31_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 109)), var_t_5882, constinArgument_inArgument_31_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 109)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_5882, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 110)) ;
  }
  var_argumentTypeList_5919.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_32_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 111)), var_t_5882, constinArgument_inArgument_32_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 111)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_33_TypeName, var_t_5882, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 112)) ;
  }
  var_argumentTypeList_5919.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_33_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 113)), var_t_5882, constinArgument_inArgument_33_Name, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 113)) ;
  {
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (constinArgument_inClassFunctionName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 115)), var_argumentTypeList_5919, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_5795 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 114)) ;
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
  GGS_string var_dir_1598 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-arm64-linux-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 27)) ;
  var_dir_1598.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 28)) ;
  GGS_string var_s_31__1688 = function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 29)) ;
  GGS_bool joker_1823 ; // Joker input parameter
  var_s_31__1688.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 30)), joker_1823, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 30)) ;
  GGS_string var_s_32__1833 = function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 31)) ;
  GGS_bool joker_1949 ; // Joker input parameter
  var_s_32__1833.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 32)), joker_1949, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 32)) ;
  GGS_string var_s_33__1959 = function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 33)) ;
  GGS_bool joker_2067 ; // Joker input parameter
  var_s_33__1959.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 34)), joker_2067, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 34)) ;
  GGS_string var_s_34__2077 = function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 35)) ;
  GGS_bool joker_2189 ; // Joker input parameter
  var_s_34__2077.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 36)), joker_2189, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 36)) ;
  GGS_string var_s_35__2199 = function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 37)) ;
  GGS_bool joker_2315 ; // Joker input parameter
  var_s_35__2199.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 38)), joker_2315, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 38)) ;
  GGS_string var_s_36__2325 = function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 39)) ;
  GGS_bool joker_2425 ; // Joker input parameter
  var_s_36__2325.method_writeToExecutableFileWhenDifferentContents (var_dir_1598.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 40)), joker_2425, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_1598.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                                const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom arm64linux_on_macosx_gcc_tools import buildForArm64LinuxOnMacOSX\n#----------------------------------------------------------------- Build\nbuildForArm64LinuxOnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxSignatureOfInstructionList
//--------------------------------------------------------------------------------------------------

GGS__5B_semanticInstructionForGeneration_5D_ function_syntaxSignatureOfInstructionList (const GGS_string & constinArgument_inPosfix,
                                                                                        const GGS__5B_semanticInstructionForGeneration_5D_ & constinArgument_inInstructionList,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_semanticInstructionForGeneration_5D_ result ; // Returned variable
  result = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_2041 (constinArgument_inInstructionList) ;
  while (enumerator_2041.hasCurrentObject ()) {
    callExtensionMethod_appendSyntaxSignature ((cPtr_semanticInstructionForGeneration *) enumerator_2041.current (HERE).ptr (), constinArgument_inPosfix, result, inCompiler COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 43)) ;
    enumerator_2041.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function compareSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_bool function_compareSyntaxSignature (const GGS__5B_semanticInstructionForGeneration_5D_ & constinArgument_inReferenceSignature,
                                          const GGS__5B_semanticInstructionForGeneration_5D_ & constinArgument_inTestedSignature,
                                          const GGS_location & constinArgument_inErrorLocation,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_2903 (constinArgument_inReferenceSignature) ;
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_2933 (constinArgument_inTestedSignature) ;
  bool bool_0 = result.isValidAndTrue () ;
  if (enumerator_2903.hasCurrentObject () && enumerator_2933.hasCurrentObject () && bool_0) {
    while (enumerator_2903.hasCurrentObject () && enumerator_2933.hasCurrentObject () && bool_0) {
      result = callExtensionGetter_compareInstructionSyntaxSignature ((const cPtr_semanticInstructionForGeneration *) enumerator_2903.current (HERE).ptr (), enumerator_2933.current (HERE), inCompiler COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 70)) ;
      enumerator_2903.gotoNextObject () ;
      enumerator_2933.gotoNextObject () ;
      if (enumerator_2903.hasCurrentObject () && enumerator_2933.hasCurrentObject ()) {
        bool_0 = result.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = result.operator_and (GGS_bool (ComparisonKind::lowerThan, constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 72)).objectCompare (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 72)))) COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 72)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_semanticInstructionForGeneration var_instruction_3148 = constinArgument_inTestedSignature.readSubscript__3F_ (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 73)), inCompiler COMMA_HERE) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_syntaxInstructionForGeneration var_si_3220 (dynamic_cast <const cPtr_syntaxInstructionForGeneration *> (var_instruction_3148.ptr ())) ;
        if (nullptr == var_si_3220.ptr ()) {
          test_2 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (var_si_3220.readProperty_mInstructionLocation (), GGS_string ("syntax signature error, exceeding instruction; this branch has more syntax instructions than reference branch"), fixItArray3  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 75)) ;
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("internal error"), fixItArray4  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 78)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = result.operator_and (GGS_bool (ComparisonKind::greaterThan, constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 80)).objectCompare (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 80)))) COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 80)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("syntax signature error, missing instruction; this branch has less syntax instructions than reference branch"), fixItArray6  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 81)) ;
        GGS_semanticInstructionForGeneration var_instruction_3757 = constinArgument_inReferenceSignature.readSubscript__3F_ (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 83)), inCompiler COMMA_HERE) ;
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          GGS_syntaxInstructionForGeneration var_si_3829 (dynamic_cast <const cPtr_syntaxInstructionForGeneration *> (var_instruction_3757.ptr ())) ;
          if (nullptr == var_si_3829.ptr ()) {
            test_7 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_7) {
            GenericArray <FixItDescription> fixItArray8 ;
            inCompiler->emitSemanticError (var_si_3829.readProperty_mInstructionLocation (), GGS_string ("this is the syntax instruction in reference branch that corresponds to the first missing instruction"), fixItArray8  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 85)) ;
          }
        }
        if (GalgasBool::boolFalse == test_7) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_string ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 88)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalStructuredSendInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalStructuredSendInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                               GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSendSearchAST_5D_ enumerator_3182 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_3182.hasCurrentObject ()) {
    {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalTokenListMap.setter_setMShouldBeGeneratedForKey (GGS_bool (true), enumerator_3182.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 71)) ;
    }
    GGS_lexicalTypeEnum joker_3436 ; // Joker input parameter
    ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_3182.current (HERE).readProperty_mAttributeName (), joker_3436, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 72)) ;
    enumerator_3182.gotoNextObject () ;
  }
  const GGS_lexicalStructuredSendInstructionAST temp_1 = this ;
  callExtensionMethod_checkLexicalDefaultAction ((cPtr_lexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 74)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalStructuredSendInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStructuredSendInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                          const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  const GGS_lexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSendSearchAST_5D_ enumerator_3893 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_3893.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if (tokenCode == 0) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 83)) ;
    result.plusAssignOperation(GGS_string ("  tokenCode = search_into_").add_operation (constinArgument_inScannerClassName.getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)) ;
    result.plusAssignOperation(GGS_string ("_").add_operation (enumerator_3893.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (GGS_string (" (mLexicalAttribute_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (enumerator_3893.current (HERE).readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)) ;
    result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 86)) ;
    enumerator_3893.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_string ("if tokenCode == 0 {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 88)) ;
  const GGS_lexicalStructuredSendInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("  ").add_operation (callExtensionGetter_generateSwiftCocoaDefaultSendCode ((const cPtr_lexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)) ;
  result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 90)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalStructuredSendInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalStructuredSendInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalStructuredSendInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStructuredSendInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                            const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  const GGS_lexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSendSearchAST_5D_ enumerator_4916 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_4916.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if (token.mTokenCode == -1) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 106)) ;
    result.plusAssignOperation(GGS_string ("  token.mTokenCode = search_into_").add_operation (enumerator_4916.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (GGS_string (" (token.mLexicalAttribute_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (enumerator_4916.current (HERE).readProperty_mAttributeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)) ;
    result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 108)) ;
    enumerator_4916.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_string ("if (token.mTokenCode == -1) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 110)) ;
  const GGS_lexicalStructuredSendInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("  ").add_operation (callExtensionGetter_generateDefaultSendCode ((const cPtr_lexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)) ;
  result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 112)) ;
  result.plusAssignOperation(GGS_string ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 113)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalAttributeInputOutputArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalAttributeInputOutputArgumentAST::getter_generateSwiftCocoaRoutineArgument (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalAttributeInputOutputArgumentAST temp_0 = this ;
  result = GGS_string ("&self.mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 102)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalAttributeInputOutputArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalAttributeInputOutputArgumentAST::method_checkLexicalRoutineCallArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                          const GGS_lexicalArgumentModeAST constinArgument_inLexicalRoutineFormalArgumentMode,
                                                                                          const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalTypeEnum var_attributeLexicalType_5017 ;
  const GGS_lexicalAttributeInputOutputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_5017, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 111)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_attributeLexicalType_5017.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalAttributeInputOutputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_string ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_5017, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 117)).add_operation (GGS_string (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 118)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 120)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 119)).add_operation (GGS_string (" type"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 120)), fixItArray3  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 117)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::notEqual, constinArgument_inLexicalRoutineFormalArgumentMode.objectCompare (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 125)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_lexicalAttributeInputOutputArgumentAST temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualPassingModeLocation (), GGS_string ("the output mode (!) is required here, not an output/input mode"), fixItArray6  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 126)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalAttributeInputOutputArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalAttributeInputOutputArgumentAST::getter_generateRoutineArgument (Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalAttributeInputOutputArgumentAST temp_0 = this ;
  result = GGS_string ("token.mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 133)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalFormalInputArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalFormalInputArgumentAST::getter_generateSwiftCocoaRoutineArgument (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalFormalInputArgumentAST temp_0 = this ;
  result = callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument ((const cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 148)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalFormalInputArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalFormalInputArgumentAST::method_checkLexicalRoutineCallArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                 const GGS_lexicalArgumentModeAST constinArgument_inLexicalRoutineFormalArgumentMode,
                                                                                 const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalFormalInputArgumentAST temp_0 = this ;
  callExtensionMethod_checkLexicalRoutineFormalArgument ((cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), ioArgument_ioLexiqueAnalysisContext, constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 157)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, constinArgument_inLexicalRoutineFormalArgumentMode.objectCompare (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 162)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalFormalInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mActualPassingModeLocation (), GGS_string ("the output/input mode (!\?) is required here, not an input mode"), fixItArray3  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 163)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalFormalInputArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalFormalInputArgumentAST::getter_generateRoutineArgument (Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalFormalInputArgumentAST temp_0 = this ;
  result = callExtensionGetter_generateRoutineOrFunctionArgument ((const cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 170)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalRoutineCallInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalRoutineCallInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                            GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_lexicalRoutineFormalArgumentAST_5D_ var_lexicalRoutineFormalArgumentList_8525 ;
  GGS__5B_string_5D_ var_routineErrorMessageList_8570 ;
  const GGS_lexicalRoutineCallInstructionAST temp_0 = this ;
  GGS_bool joker_8601 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalRoutineMap ().method_searchKey (temp_0.readProperty_mRoutineName (), var_lexicalRoutineFormalArgumentList_8525, var_routineErrorMessageList_8570, joker_8601, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 188)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_lexicalRoutineCallInstructionAST temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, var_lexicalRoutineFormalArgumentList_8525.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 195)).objectCompare (temp_2.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 195)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalRoutineCallInstructionAST temp_3 = this ;
      const GGS_lexicalRoutineCallInstructionAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mRoutineName ().readProperty_location (), GGS_string ("this lexical routine call names ").add_operation (temp_4.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 196)).add_operation (GGS_string (" actual argument(s), but the lexical routine prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)).add_operation (var_lexicalRoutineFormalArgumentList_8525.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 199)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 198)).add_operation (GGS_string (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 199)), fixItArray5  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 196)) ;
    }
  }
  const GGS_lexicalRoutineCallInstructionAST temp_6 = this ;
  UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ enumerator_9087 (var_lexicalRoutineFormalArgumentList_8525) ;
  UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ enumerator_9136 (temp_6.readProperty_mActualArgumentList ()) ;
  while (enumerator_9087.hasCurrentObject () && enumerator_9136.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalRoutineCallArgument ((cPtr_abstractLexicalRoutineActualArgumentAST *) enumerator_9136.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_9087.current (HERE).readProperty_mLexicalFormalArgumentMode (), enumerator_9087.current (HERE).readProperty_mLexicalFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 203)) ;
    enumerator_9087.gotoNextObject () ;
    enumerator_9136.gotoNextObject () ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_lexicalRoutineCallInstructionAST temp_8 = this ;
    test_7 = GGS_bool (ComparisonKind::notEqual, var_routineErrorMessageList_8570.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 210)).objectCompare (temp_8.readProperty_mErrorMessageList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 210)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_lexicalRoutineCallInstructionAST temp_9 = this ;
      const GGS_lexicalRoutineCallInstructionAST temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mRoutineName ().readProperty_location (), GGS_string ("this lexical routine call names ").add_operation (temp_10.readProperty_mErrorMessageList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 211)).add_operation (GGS_string (" error message(s), but the lexical routine prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)).add_operation (var_routineErrorMessageList_8570.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 213)).add_operation (GGS_string (" error message(s)"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)), fixItArray11  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 211)) ;
    }
  }
  const GGS_lexicalRoutineCallInstructionAST temp_12 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_9788 (temp_12.readProperty_mErrorMessageList ()) ;
  while (enumerator_9788.hasCurrentObject ()) {
    GGS_lexicalMessageMap_2E_element var_entry_9819 = ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalMessageMap ().readSubscript__3F_searchKey (enumerator_9788.current (HERE), inCompiler COMMA_HERE) ;
    var_entry_9819.mProperty_mMessageIsUsed = GGS_bool (true) ;
    {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_replaceKey (var_entry_9819, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 221)) ;
    }
    enumerator_9788.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRoutineCallInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRoutineCallInstructionAST::getter_generateSwiftInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                       const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalRoutineCallInstructionAST temp_0 = this ;
  result = GGS_string ("self.routine_").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 229)).add_operation (GGS_string (" (&scanningOk"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 229)) ;
  const GGS_lexicalRoutineCallInstructionAST temp_1 = this ;
  UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ enumerator_10402 (temp_1.readProperty_mActualArgumentList ()) ;
  while (enumerator_10402.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string (", ").add_operation (callExtensionGetter_generateSwiftCocoaRoutineArgument ((const cPtr_abstractLexicalRoutineActualArgumentAST *) enumerator_10402.current (HERE).ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)) ;
    enumerator_10402.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_string (")\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 233)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRoutineCallInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalRoutineCallInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRoutineCallInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRoutineCallInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                         const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  GGS_bool var_hasTokenArgument_11175 ;
  const GGS_lexicalRoutineCallInstructionAST temp_0 = this ;
  GGS__5B_lexicalRoutineFormalArgumentAST_5D_ joker_11135 ; // Joker input parameter
  GGS__5B_string_5D_ joker_11145 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalRoutineMap ().method_searchKey (temp_0.readProperty_mRoutineName (), joker_11135, joker_11145, var_hasTokenArgument_11175, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 246)) ;
  const GGS_lexicalRoutineCallInstructionAST temp_1 = this ;
  result = GGS_string ("proc_").add_operation (temp_1.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 252)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 252)) ;
  GGS_bool var_first_11254 = GGS_bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_hasTokenArgument_11175.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(GGS_string ("token"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 255)) ;
      var_first_11254 = GGS_bool (false) ;
    }
  }
  const GGS_lexicalRoutineCallInstructionAST temp_3 = this ;
  UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ enumerator_11393 (temp_3.readProperty_mActualArgumentList ()) ;
  while (enumerator_11393.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_first_11254.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_first_11254 = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 262)) ;
    }
    result.plusAssignOperation(callExtensionGetter_generateRoutineArgument ((const cPtr_abstractLexicalRoutineActualArgumentAST *) enumerator_11393.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 264)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 264)) ;
    enumerator_11393.gotoNextObject () ;
  }
  const GGS_lexicalRoutineCallInstructionAST temp_5 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_11601 (temp_5.readProperty_mErrorMessageList ()) ;
  while (enumerator_11601.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_first_11254.boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        var_first_11254 = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 270)) ;
    }
    result.plusAssignOperation(GGS_string ("gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)).add_operation (enumerator_11601.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)) ;
    enumerator_11601.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_string (") ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 274)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalTagInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalTagInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                    GGS_lexicalTagMap & ioArgument_ioTagMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_lexicalTagInstructionAST temp_0 = this ;
  ioArgument_ioTagMap.setter_insertKey (temp_0.readProperty_mLexicalTagName (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 46)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalTagInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalTagInstructionAST::getter_generateSwiftInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                               const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalTagInstructionAST temp_0 = this ;
  result = GGS_string ("let locationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 53)).add_operation (GGS_string (" = self.savedScanningPoint ()\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalTagInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalTagInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalTagInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalTagInstructionAST::getter_generateLexicalInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                 const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalTagInstructionAST temp_0 = this ;
  const GGS_lexicalTagInstructionAST temp_1 = this ;
  const GGS_lexicalTagInstructionAST temp_2 = this ;
  result = GGS_string ("const LocationInSource currentLocationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (GGS_string (" = mCurrentLocation ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (GGS_string ("const LocationInSource endLocationForTag_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (temp_1.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (GGS_string (" = mTokenEndLocation ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (GGS_string ("const utf32 currentCharForTag_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (temp_2.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 68)).add_operation (GGS_string (" = mCurrentChar ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalSelectInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalSelectInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_lexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSelectBranchAST_5D_ enumerator_2947 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_2947.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalExpression ((cPtr_lexicalExpressionAST *) enumerator_2947.current (HERE).readProperty_mSelectExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 70)) ;
    GGS_lexicalTagMap var_tagMap_3081 = GGS_lexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3170 (enumerator_2947.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_3170.hasCurrentObject ()) {
      callExtensionMethod_checkLexicalInstruction ((cPtr_lexicalInstructionAST *) enumerator_3170.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3081, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 73)) ;
      enumerator_3170.gotoNextObject () ;
    }
    enumerator_2947.gotoNextObject () ;
  }
  GGS_lexicalTagMap var_tagMap_3299 = GGS_lexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
  const GGS_lexicalSelectInstructionAST temp_1 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3371 (temp_1.readProperty_mDefaultInstructionList ()) ;
  while (enumerator_3371.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_lexicalInstructionAST *) enumerator_3371.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3299, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 78)) ;
    enumerator_3371.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSelectInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalSelectInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                  const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  const GGS_lexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSelectBranchAST_5D_ enumerator_3845 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_3845.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if scanningOk && ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 90)) ;
    result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_lexicalExpressionAST *) enumerator_3845.current (HERE).readProperty_mSelectExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 91)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 91)) ;
    result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 92)) ;
    {
    result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 93)) ;
    }
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_4119 (enumerator_3845.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_4119.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_4119.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 95)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 95)) ;
      enumerator_4119.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 97)) ;
    }
    enumerator_3845.gotoNextObject () ;
    if (enumerator_3845.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 99)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_lexicalSelectInstructionAST temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::greaterThan, temp_2.readProperty_mDefaultInstructionList ().getter_count (SOURCE_FILE ("lexique-instruction-select.galgas4", 102)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      result.plusAssignOperation(GGS_string ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 103)) ;
      {
      result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 104)) ;
      }
      const GGS_lexicalSelectInstructionAST temp_3 = this ;
      UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_4493 (temp_3.readProperty_mDefaultInstructionList ()) ;
      while (enumerator_4493.hasCurrentObject ()) {
        result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_4493.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 106)) ;
        enumerator_4493.gotoNextObject () ;
      }
      {
      result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 108)) ;
      }
    }
  }
  result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 110)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSelectInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalSelectInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
  const GGS_lexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSelectBranchAST_5D_ enumerator_4914 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  bool bool_1 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 117)).isValidAndTrue () ;
  if (enumerator_4914.hasCurrentObject () && bool_1) {
    while (enumerator_4914.hasCurrentObject () && bool_1) {
      UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_4983 (enumerator_4914.current (HERE).readProperty_mSelectInstructionList ()) ;
      bool bool_2 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 118)).isValidAndTrue () ;
      if (enumerator_4983.hasCurrentObject () && bool_2) {
        while (enumerator_4983.hasCurrentObject () && bool_2) {
          result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_lexicalInstructionAST *) enumerator_4983.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 119)) ;
          enumerator_4983.gotoNextObject () ;
          if (enumerator_4983.hasCurrentObject ()) {
            bool_2 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 118)).isValidAndTrue () ;
          }
        }
      }
      enumerator_4914.gotoNextObject () ;
      if (enumerator_4914.hasCurrentObject ()) {
        bool_1 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 117)).isValidAndTrue () ;
      }
    }
  }
  const GGS_lexicalSelectInstructionAST temp_3 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_5128 (temp_3.readProperty_mDefaultInstructionList ()) ;
  bool bool_4 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 122)).isValidAndTrue () ;
  if (enumerator_5128.hasCurrentObject () && bool_4) {
    while (enumerator_5128.hasCurrentObject () && bool_4) {
      result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_lexicalInstructionAST *) enumerator_5128.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 123)) ;
      enumerator_5128.gotoNextObject () ;
      if (enumerator_5128.hasCurrentObject ()) {
        bool_4 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 122)).isValidAndTrue () ;
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSelectInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalSelectInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                    const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  const GGS_lexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalSelectBranchAST_5D_ enumerator_5595 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_5595.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 135)) ;
    result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_lexicalExpressionAST *) enumerator_5595.current (HERE).readProperty_mSelectExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 136)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 136)) ;
    result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 137)) ;
    {
    result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 138)) ;
    }
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_5862 (enumerator_5595.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_5862.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_5862.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 140)) ;
      enumerator_5862.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 142)) ;
    }
    enumerator_5595.gotoNextObject () ;
    if (enumerator_5595.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 144)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_lexicalSelectInstructionAST temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::greaterThan, temp_2.readProperty_mDefaultInstructionList ().getter_count (SOURCE_FILE ("lexique-instruction-select.galgas4", 147)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      result.plusAssignOperation(GGS_string ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 148)) ;
      {
      result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 149)) ;
      }
      const GGS_lexicalSelectInstructionAST temp_3 = this ;
      UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_6238 (temp_3.readProperty_mDefaultInstructionList ()) ;
      while (enumerator_6238.hasCurrentObject ()) {
        result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_6238.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 151)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 151)) ;
        enumerator_6238.gotoNextObject () ;
      }
      {
      result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 153)) ;
      }
    }
  }
  result.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 155)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalSimpleSendInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalSimpleSendInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                           GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalSimpleSendInstructionAST temp_0 = this ;
  GGS__5B_lexicalSentValue_5D_ joker_2403 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mSentTerminal (), joker_2403, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSimpleSendInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalSimpleSendInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                      const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalSimpleSendInstructionAST temp_0 = this ;
  result = GGS_string ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (GGS_string ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (temp_0.readProperty_mSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSimpleSendInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalSimpleSendInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSimpleSendInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalSimpleSendInstructionAST::getter_generateLexicalInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                        const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalSimpleSendInstructionAST temp_0 = this ;
  result = GGS_string ("token.mTokenCode = kToken_").add_operation (temp_0.readProperty_mSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)) ;
  result.plusAssignOperation(GGS_string ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalRewindInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalRewindInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_lexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalRewindInstructionAST temp_0 = this ;
  ioArgument_ioTagMap.method_searchKey (temp_0.readProperty_mLexicalTagName (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 51)) ;
  const GGS_lexicalRewindInstructionAST temp_1 = this ;
  GGS__5B_lexicalSentValue_5D_ joker_2540 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_1.readProperty_mTerminalName (), joker_2540, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRewindInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRewindInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                  const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalRewindInstructionAST temp_0 = this ;
  result = GGS_string ("self.restoreScanningPoint (locationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 59)).add_operation (GGS_string (")\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 59)) ;
  const GGS_lexicalRewindInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (GGS_string ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (temp_1.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRewindInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalRewindInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRewindInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRewindInstructionAST::getter_generateLexicalInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                    const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalRewindInstructionAST temp_0 = this ;
  result = GGS_string ("mCurrentLocation = currentLocationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 73)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 73)) ;
  const GGS_lexicalRewindInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("mTokenEndLocation = endLocationForTag_").add_operation (temp_1.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)) ;
  const GGS_lexicalRewindInstructionAST temp_2 = this ;
  result.plusAssignOperation(GGS_string ("mCurrentChar = currentCharForTag_").add_operation (temp_2.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)) ;
  const GGS_lexicalRewindInstructionAST temp_3 = this ;
  result.plusAssignOperation(GGS_string ("token.mTokenCode = kToken_").add_operation (temp_3.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)) ;
  result.plusAssignOperation(GGS_string ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 77)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalRepeatInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalRepeatInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_lexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalWhileBranchAST_5D_ enumerator_3356 (temp_0.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_3356.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalExpression ((cPtr_lexicalExpressionAST *) enumerator_3356.current (HERE).readProperty_mWhileExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 80)) ;
    GGS_lexicalTagMap var_tagMap_3487 = GGS_lexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3575 (enumerator_3356.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_3575.hasCurrentObject ()) {
      callExtensionMethod_checkLexicalInstruction ((cPtr_lexicalInstructionAST *) enumerator_3575.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3487, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 83)) ;
      enumerator_3575.gotoNextObject () ;
    }
    enumerator_3356.gotoNextObject () ;
  }
  GGS_lexicalTagMap var_tagMap_3703 = GGS_lexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
  const GGS_lexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3775 (temp_1.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_3775.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_lexicalInstructionAST *) enumerator_3775.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3703, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 88)) ;
    enumerator_3775.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRepeatInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRepeatInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                  const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("while (loop && scanningOk) {\n") ;
  {
  result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 97)) ;
  }
  const GGS_lexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_4315 (temp_0.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_4315.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_4315.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 100)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 100)) ;
    enumerator_4315.gotoNextObject () ;
  }
  const GGS_lexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_lexicalWhileBranchAST_5D_ enumerator_4492 (temp_1.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_4492.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if scanningOk && ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 105)) ;
    result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_lexicalExpressionAST *) enumerator_4492.current (HERE).readProperty_mWhileExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 106)) ;
    result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 107)) ;
    {
    result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 108)) ;
    }
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_4762 (enumerator_4492.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_4762.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_4762.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 110)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 110)) ;
      enumerator_4762.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 112)) ;
    }
    enumerator_4492.gotoNextObject () ;
    if (enumerator_4492.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 114)) ;
    }
  }
  result.plusAssignOperation(GGS_string ("}else{\n  loop = false\n}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 116)) ;
  {
  result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 119)) ;
  }
  result.plusAssignOperation(GGS_string ("}\nloop = true\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 120)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRepeatInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalRepeatInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalRepeatInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalRepeatInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                    const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("do {\n") ;
  {
  result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 135)) ;
  }
  const GGS_lexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_5744 (temp_0.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_5744.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_5744.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 138)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 138)) ;
    enumerator_5744.gotoNextObject () ;
  }
  const GGS_lexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_lexicalWhileBranchAST_5D_ enumerator_5923 (temp_1.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_5923.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("if ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 143)) ;
    result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_lexicalExpressionAST *) enumerator_5923.current (HERE).readProperty_mWhileExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 144)) ;
    result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 145)) ;
    {
    result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 146)) ;
    }
    UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_6186 (enumerator_5923.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_6186.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_6186.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 148)) ;
      enumerator_6186.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 150)) ;
    }
    enumerator_5923.gotoNextObject () ;
    if (enumerator_5923.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 152)) ;
    }
  }
  result.plusAssignOperation(GGS_string ("}else{\n  loop = false ;\n}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 154)) ;
  {
  result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 157)) ;
  }
  result.plusAssignOperation(GGS_string ("}while (loop) ;\nloop = true ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 158)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalWarningInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalWarningInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                        GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_lexicalWarningInstructionAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_bool (true), temp_0.readProperty_mWarningMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 46)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalWarningInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalWarningInstructionAST::getter_generateSwiftInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                   const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalWarningInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalWarningInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalWarningInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalWarningInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                     const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalWarningInstructionAST temp_0 = this ;
  result = GGS_string ("lexicalWarning (gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (temp_0.readProperty_mWarningMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (GGS_string (" COMMA_LINE_AND_SOURCE_FILE) ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalDropInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalDropInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                     GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalDropInstructionAST temp_0 = this ;
  GGS__5B_lexicalSentValue_5D_ joker_2286 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mTerminalName (), joker_2286, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 46)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalDropInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalDropInstructionAST::getter_generateSwiftInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalDropInstructionAST temp_0 = this ;
  result = GGS_string ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (GGS_string ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (temp_0.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalDropInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalDropInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalDropInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalDropInstructionAST::getter_generateLexicalInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                  const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalDropInstructionAST temp_0 = this ;
  result = GGS_string ("enterDroppedTerminal (kToken_").add_operation (temp_0.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalErrorInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalErrorInstructionAST::method_checkLexicalInstruction (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      GGS_lexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_lexicalErrorInstructionAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_bool (true), temp_0.readProperty_mErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 44)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalErrorInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalErrorInstructionAST::getter_generateSwiftInstructionCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                 const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                 Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("scanningOk = false\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalErrorInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalErrorInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalErrorInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalErrorInstructionAST::getter_generateLexicalInstructionCode (const GGS_string constinArgument_inScannerClassName,
                                                                                   const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalErrorInstructionAST temp_0 = this ;
  result = GGS_string ("lexicalError (gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (temp_0.readProperty_mErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (GGS_string (" COMMA_LINE_AND_SOURCE_FILE) ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine performProjectCreation?
//--------------------------------------------------------------------------------------------------

void routine_performProjectCreation_3F_ (const GGS_string constinArgument_inProjectPath,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_projectName_1442 = constinArgument_inProjectPath.getter_lastPathComponent (SOURCE_FILE ("projectCreation.galgas4", 27)) ;
  GGS_string var_s_31__1494 = function_projectCreation_5F_project (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 28)) ;
  var_s_31__1494.method_writeToFile (constinArgument_inProjectPath.add_operation (GGS_string ("/+"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)).add_operation (GGS_string (".galgas4project"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)) ;
  GGS_string var_galgas_5F_sources_5F_DIR_1643 = constinArgument_inProjectPath.add_operation (GGS_string ("/sources"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 31)) ;
  var_galgas_5F_sources_5F_DIR_1643.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 32)) ;
  GGS_string var_s_32__1735 = function_projectCreation_5F_cocoa (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 33)) ;
  var_s_32__1735.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)).add_operation (GGS_string ("-cocoa.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)) ;
  GGS_string var_s_33__1856 = function_projectCreation_5F_grammar (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 35)) ;
  var_s_33__1856.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)).add_operation (GGS_string ("-grammar.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)) ;
  GGS_string var_s_34__1981 = function_projectCreation_5F_lexique (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 37)) ;
  var_s_34__1981.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)).add_operation (GGS_string ("-lexique.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)) ;
  GGS_string var_s_36__2106 = function_projectCreation_5F_program (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 39)) ;
  var_s_36__2106.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)).add_operation (GGS_string ("-program.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)) ;
  GGS_string var_s_37__2220 = function_projectCreation_5F_semantics (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 41)) ;
  var_s_37__2220.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)).add_operation (GGS_string ("-semantics.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)) ;
  GGS_string var_s_38__2338 = function_projectCreation_5F_syntax (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 43)) ;
  var_s_38__2338.method_writeToFile (var_galgas_5F_sources_5F_DIR_1643.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)).add_operation (var_projectName_1442, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)).add_operation (GGS_string ("-syntax.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("projectCreation.galgas4", 46)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 46)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_string ("*** DONE ***"), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 47)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine projectCreation?
//--------------------------------------------------------------------------------------------------

void routine_projectCreation_3F_ (const GGS_string constinArgument_inProjectPath,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::greaterThan, constinArgument_inProjectPath.getter_count (SOURCE_FILE ("projectCreation.galgas4", 54)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("projectCreation.galgas4", 55)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 55)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          routine_println_3F_ (GGS_string ("*** PERFORM PROJECT CREATION (--create-project=").add_operation (constinArgument_inProjectPath, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)).add_operation (GGS_string (" option) ***"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)) ;
          }
        }
      }
      GGS_string var_projectName_2977 = constinArgument_inProjectPath.getter_lastPathComponent (SOURCE_FILE ("projectCreation.galgas4", 59)) ;
      GGS_bool var_ok_3037 = var_projectName_2977.getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 60)).getter_isalpha (SOURCE_FILE ("projectCreation.galgas4", 60)) ;
      GGS_u_33__32_ var_idx_3096 = GGS_u_33__32_ (uint32_t (1U)) ;
      bool loop_3108 = true ;
      while (loop_3108) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::lowerThan, var_idx_3096.objectCompare (var_projectName_2977.getter_count (SOURCE_FILE ("projectCreation.galgas4", 62)))).operator_and (var_ok_3037 COMMA_SOURCE_FILE ("projectCreation.galgas4", 62)).boolEnum () ;
          loop_3108 = test_2 == GalgasBool::boolTrue ;
          if (loop_3108) {
            GGS_char var_c_3169 = var_projectName_2977.getter_characterAtIndex (var_idx_3096, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 63)) ;
            var_ok_3037 = var_c_3169.getter_isalnum (SOURCE_FILE ("projectCreation.galgas4", 64)).operator_or (GGS_bool (ComparisonKind::equal, var_c_3169.objectCompare (GGS_char (utf32 (95)))) COMMA_SOURCE_FILE ("projectCreation.galgas4", 64)) ;
            var_idx_3096.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 65)) ;
          }
        }
      }
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = var_ok_3037.operator_not (SOURCE_FILE ("projectCreation.galgas4", 67)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          {
          routine_println_3F_ (GGS_string ("** Cannot create GALGAS project: the project name '").add_operation (var_projectName_2977, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 68)).add_operation (GGS_string ("' should begin by a letter followed by zero, one or more letters, digits and underscore character."), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 68)) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_ok_3037.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          var_ok_3037 = constinArgument_inProjectPath.getter_directoryExists (SOURCE_FILE ("projectCreation.galgas4", 73)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 73)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = var_ok_3037.operator_not (SOURCE_FILE ("projectCreation.galgas4", 74)).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              {
              routine_println_3F_ (GGS_string ("*** Cannot create GALGAS project: '").add_operation (constinArgument_inProjectPath, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)).add_operation (GGS_string ("' directory already exists.***"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)) ;
              }
            }
          }
        }
      }
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_ok_3037.boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          {
          routine_performProjectCreation_3F_ (constinArgument_inProjectPath, inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 79)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_project
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_project (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#productName : ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("projectCreation.galgas4", 92)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n#version : 0.0.1\n\n#build-source-with-extension \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" #grammar ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_grammar #proc buildProject\n\n#lexical-style keywordsStyle : \"Keywords\"\n#lexical-style integerStyle : \"Integer Constants\"\n#lexical-style stringStyle : \"String Constants\"\n#lexical-style delimitersStyle : \"Delimiters\"\n#lexical-style commentStyle : \"Comments\"\n\n#makefile-unix\n#makefile-macosx\n#makefile-x86linux32-on-macosx\n#makefile-x86linux64-on-macosx\n#makefile-arm64-linux-on-macosx\n#makefile-win32-on-macosx\n\n#codeblocks-windows\n#codeblocks-linux32\n#codeblocks-linux64\n\n#macSwiftApp\n#macAppBundleBaseName : \"fr.unknown\"\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_cocoa
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_cocoa (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("gui cocoa {\n\n  with lexique ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexique {\n    fileExtension: \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\n    title: \"Source\"\n    blockComment : \"#\"\n  }\n\n}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_grammar
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_grammar (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("grammar ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_grammar \"LL1\" {\n  syntax ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_syntax\n  <start_symbol> ()\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_lexique
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_lexique (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("lexique ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexique {\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Identifiers and keywords\n//-----------------------------------------------------------------------------------------------------------------------\n\nvar @string tokenString\n\ncase $identifier$ ! tokenString #errorMessage \"an identifier\"\n\n//--- This is the keyword list\nlist keyWordList style keywordsStyle #errorMessage \"the '%K' keyword\" {\n  \"begin\",\n  \"end\"\n}\n\nrule 'a'->'z' |  'A'->'Z' {\n  repeat\n    enterCharacterIntoString (!\?tokenString !*)\n  while 'a'->'z' | 'A'->'Z' | '_' | '0'->'9' :\n  end\n  send #searchString tokenString in keyWordList default $identifier$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Literal decimal integers\n//-----------------------------------------------------------------------------------------------------------------------\n\nvar @u32 uint32value\ncase $integer$ !uint32value style integerStyle #errorMessage \"a 32-bit unsigned decimal number\"\n\n#errorMessage decimalNumberTooLarge : \"decimal number too large\"\n#errorMessage internalError : \"internal error\"\n\nrule '0'->'9' {\n  enterCharacterIntoString (!\?tokenString !*)\n  repeat\n  while '0'->'9' :\n    enterCharacterIntoString (!\?tokenString !*)\n  while '_' :\n  end\n  convertDecimalStringToU32 (!tokenString !\?uint32value error decimalNumberTooLarge, internalError)\n  send $integer$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Literal character strings\n//-----------------------------------------------------------------------------------------------------------------------\n\ncase $\"string\"$ ! tokenString style stringStyle #nonAtomicSelection #errorMessage \"a character string constant \\\"...\\\"\"\n\n#errorMessage incorrectStringEnd : \"string does not end with '\\\"'\"\n\nrule '\"' {\n  repeat\n   while ' ' | '!' | '#'-> '\\u{FFFD}' :\n    enterCharacterIntoString (!\?tokenString !*)\n  end\n  select\n  case '\"' :\n    send $\"string\"$\n  default\n    error incorrectStringEnd\n  end\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Delimiters\n//-----------------------------------------------------------------------------------------------------------------------\n\nlist delimitorsList style delimitersStyle #errorMessage \"the '%K' delimitor\" {\n  \":\",    \",\",    \";\",   \"!\",  \"{\",  \"}\", \"->\", \"@\", \"*\", \"-\"\n}\n\nrule list delimitorsList\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Comments\n//-----------------------------------------------------------------------------------------------------------------------\n\ncase $comment$ style commentStyle #nonAtomicSelection #errorMessage \"a comment\"\nrule \"//\" {\n  repeat\n  while '\\u{1}' -> '\\u{9}' | '\\u{B}' | '\\u{C}' | '\\u{E}' -> '\\u{FFFD}' :\n  end\n  drop $comment$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Separators\n//-----------------------------------------------------------------------------------------------------------------------\n\nrule '\\u{1}' -> ' ' {\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_program
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_program (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("\nproc buildProject (\?sourceFilePath: @string _inSourcePath) {\n\n}\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_semantics
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_semantics (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("\n// ADD YOUR CODE\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_syntax
//--------------------------------------------------------------------------------------------------

GGS_string function_projectCreation_5F_syntax (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("syntax ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_syntax : ") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexique {\n\nrule <start_symbol> () {\n  // ADD YOUR SYNTAX INSTRUCTIONS\n}\n\n// ADD OTHER RULES\n\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function gCompilerCppName
//
//--------------------------------------------------------------------------------------------------

static GGS_string onceFunction_gCompilerCppName (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("inCompiler") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gCompilerCppName = false ;
static GGS_string gOnceFunctionResult_gCompilerCppName ;

//--------------------------------------------------------------------------------------------------

GGS_string function_gCompilerCppName (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gCompilerCppName) {
    gOnceFunctionResult_gCompilerCppName = onceFunction_gCompilerCppName (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gCompilerCppName = true ;
  }
  return gOnceFunctionResult_gCompilerCppName ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gCompilerCppName (void) {
  gOnceFunctionResult_gCompilerCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gCompilerCppName (nullptr,
                                                            releaseOnceFunctionResult_gCompilerCppName) ;

//--------------------------------------------------------------------------------------------------
//
// Once function gSyntaxDirectedTranslationResultVarName
//
//--------------------------------------------------------------------------------------------------

static GGS_string onceFunction_gSyntaxDirectedTranslationResultVarName (Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("ioSyntaxDirectedTranslationResult") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gSyntaxDirectedTranslationResultVarName = false ;
static GGS_string gOnceFunctionResult_gSyntaxDirectedTranslationResultVarName ;

//--------------------------------------------------------------------------------------------------

GGS_string function_gSyntaxDirectedTranslationResultVarName (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gSyntaxDirectedTranslationResultVarName) {
    gOnceFunctionResult_gSyntaxDirectedTranslationResultVarName = onceFunction_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gSyntaxDirectedTranslationResultVarName = true ;
  }
  return gOnceFunctionResult_gSyntaxDirectedTranslationResultVarName ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gSyntaxDirectedTranslationResultVarName (void) {
  gOnceFunctionResult_gSyntaxDirectedTranslationResultVarName.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gSyntaxDirectedTranslationResultVarName (nullptr,
                                                                                   releaseOnceFunctionResult_gSyntaxDirectedTranslationResultVarName) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @galgas3SyntaxComponentAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_galgas_33_SyntaxComponentAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_galgas_33_SyntaxComponentAST temp_0 = this ;
  result = GGS_string ("syntax ").add_operation (temp_0.readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 255)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @predefinedTypeAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_predefinedTypeAST::getter_keyRepresentation (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_predefinedTypeAST temp_0 = this ;
  result = GGS_string ("predefined type @").add_operation (temp_0.readProperty_mPredefinedTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 261)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine addExtensions????&&??isClass&&&&?acceptSetters
//--------------------------------------------------------------------------------------------------

void routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                                    const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                                    const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                                    const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                                    GGS_semanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                    const GGS_lstring constinArgument_inTypeName,
                                                                                                    const GGS_bool constinArgument_inIsClass,
                                                                                                    GGS_initializerMap & ioArgument_ioInitializerMap,
                                                                                                    GGS_getterMap & ioArgument_ioGetterMap,
                                                                                                    GGS_setterMap & ioArgument_ioSetterMap,
                                                                                                    GGS_instanceMethodMap & ioArgument_ioInstanceMethodMap,
                                                                                                    const GGS_bool constinArgument_inAcceptSetters,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inExtensionGetterMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 284)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_extensionGetterMapForType var_extensionGetterMapForType_12222 ;
      constinArgument_inExtensionGetterMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionGetterMapForType_12222, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 285)) ;
      UpEnumerator_extensionGetterMapForType enumerator_12276 (var_extensionGetterMapForType_12222) ;
      while (enumerator_12276.hasCurrentObject ()) {
        GGS__5B_functionSignatureElement_5D_ var_formalArgumentList_12343 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_formalInputParameterAST_5D_ enumerator_12417 (enumerator_12276.current (HERE).readProperty_mInputFormalParameterList ()) ;
        while (enumerator_12417.hasCurrentObject ()) {
          GGS_unifiedTypeMapEntry var_typeIndex_12527 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12417.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_12527, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 289)) ;
          }
          var_formalArgumentList_12343.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_12417.current (HERE).readProperty_mFormalSelector (), var_typeIndex_12527, enumerator_12417.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_12417.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 290)) ;
          enumerator_12417.gotoNextObject () ;
        }
        GGS_unifiedTypeMapEntry var_returnedType_12818 ;
        {
        extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12276.current (HERE).readProperty_mResultTypeName (), var_returnedType_12818, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 296)) ;
        }
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::equal, enumerator_12276.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 297)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              test_2 = ioArgument_ioGetterMap.getter_contains (enumerator_12276.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 298)).boolEnum () ;
              if (GalgasBool::boolTrue == test_2) {
                {
                ioArgument_ioGetterMap.setter_setMQualifierForKey (GGS_methodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 299)), enumerator_12276.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 299)) ;
                }
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_bool (ComparisonKind::equal, enumerator_12276.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 301)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = ioArgument_ioGetterMap.getter_contains (enumerator_12276.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 302)).boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  {
                  ioArgument_ioGetterMap.setter_setMQualifierForKey (GGS_methodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 303)), enumerator_12276.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 303)) ;
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = constinArgument_inIsClass.operator_and (GGS_bool (ComparisonKind::equal, enumerator_12276.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 305)))) COMMA_SOURCE_FILE ("semanticContext.galgas4", 305)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                {
                ioArgument_ioGetterMap.setter_insertKey (enumerator_12276.current (HERE).readProperty_lkey (), GGS_methodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 308)), var_formalArgumentList_12343, enumerator_12276.current (HERE).readProperty_lkey ().readProperty_location (), GGS_bool (true), var_returnedType_12818, GGS_methodQualifier::class_func_isVirtual (SOURCE_FILE ("semanticContext.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 306)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_5) {
              {
              ioArgument_ioGetterMap.setter_insertKey (enumerator_12276.current (HERE).readProperty_lkey (), GGS_methodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 318)), var_formalArgumentList_12343, enumerator_12276.current (HERE).readProperty_lkey ().readProperty_location (), GGS_bool (true), var_returnedType_12818, enumerator_12276.current (HERE).readProperty_mQualifier (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 316)) ;
              }
            }
          }
        }
        enumerator_12276.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = constinArgument_inExtensionMethodMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 329)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GGS_extensionMethodMapForType var_extensionMethodMapForType_14096 ;
      constinArgument_inExtensionMethodMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionMethodMapForType_14096, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 330)) ;
      UpEnumerator_extensionMethodMapForType enumerator_14150 (var_extensionMethodMapForType_14096) ;
      while (enumerator_14150.hasCurrentObject ()) {
        GGS__5B_formalParameterSignatureElement_5D_ var_formalArgumentList_14189 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_formalParameterAST_5D_ enumerator_14287 (enumerator_14150.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_14287.hasCurrentObject ()) {
          GGS_unifiedTypeMapEntry var_typeIndex_14424 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_14287.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_14424, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 334)) ;
          }
          var_formalArgumentList_14189.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_14287.current (HERE).readProperty_mFormalSelector (), var_typeIndex_14424, enumerator_14287.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_14287.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 338)) ;
          enumerator_14287.gotoNextObject () ;
        }
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_bool (ComparisonKind::equal, enumerator_14150.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 344)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            GalgasBool test_8 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_8) {
              test_8 = ioArgument_ioInstanceMethodMap.getter_contains (enumerator_14150.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 345)).boolEnum () ;
              if (GalgasBool::boolTrue == test_8) {
                {
                ioArgument_ioInstanceMethodMap.setter_setMQualifierForKey (GGS_methodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 346)), enumerator_14150.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 346)) ;
                }
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_7) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_bool (ComparisonKind::equal, enumerator_14150.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 348)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = ioArgument_ioInstanceMethodMap.getter_contains (enumerator_14150.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 349)).boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  {
                  ioArgument_ioInstanceMethodMap.setter_setMQualifierForKey (GGS_methodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 350)), enumerator_14150.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 350)) ;
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = constinArgument_inIsClass.operator_and (GGS_bool (ComparisonKind::equal, enumerator_14150.current (HERE).readProperty_mQualifier ().objectCompare (GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 352)))) COMMA_SOURCE_FILE ("semanticContext.galgas4", 352)).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                {
                ioArgument_ioInstanceMethodMap.setter_insertKey (enumerator_14150.current (HERE).readProperty_lkey (), GGS_methodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 355)), var_formalArgumentList_14189, enumerator_14150.current (HERE).readProperty_lkey ().readProperty_location (), GGS_bool (true), GGS_methodQualifier::class_func_isVirtual (SOURCE_FILE ("semanticContext.galgas4", 359)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 353)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              {
              ioArgument_ioInstanceMethodMap.setter_insertKey (enumerator_14150.current (HERE).readProperty_lkey (), GGS_methodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 364)), var_formalArgumentList_14189, enumerator_14150.current (HERE).readProperty_lkey ().readProperty_location (), GGS_bool (true), enumerator_14150.current (HERE).readProperty_mQualifier (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 362)) ;
              }
            }
          }
        }
        enumerator_14150.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_inExtensionSetterMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 374)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      GGS_extensionSetterMapForType var_extensionSetterMapForType_15917 ;
      constinArgument_inExtensionSetterMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionSetterMapForType_15917, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 375)) ;
      UpEnumerator_extensionSetterMapForType enumerator_15971 (var_extensionSetterMapForType_15917) ;
      while (enumerator_15971.hasCurrentObject ()) {
        GGS__5B_formalParameterSignatureElement_5D_ var_formalArgumentList_16045 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_formalParameterAST_5D_ enumerator_16109 (enumerator_15971.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_16109.hasCurrentObject ()) {
          GGS_unifiedTypeMapEntry var_typeIndex_16204 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_16109.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_16204, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 379)) ;
          }
          var_formalArgumentList_16045.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_16109.current (HERE).readProperty_mFormalSelector (), var_typeIndex_16204, enumerator_16109.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_16109.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 380)) ;
          enumerator_16109.gotoNextObject () ;
        }
        {
        ioArgument_ioSetterMap.setter_insertKey (enumerator_15971.current (HERE).readProperty_lkey (), GGS_methodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 388)), var_formalArgumentList_16045, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 391)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 386)) ;
        }
        GalgasBool test_13 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_13) {
          test_13 = constinArgument_inAcceptSetters.operator_not (SOURCE_FILE ("semanticContext.galgas4", 393)).boolEnum () ;
          if (GalgasBool::boolTrue == test_13) {
            GenericArray <FixItDescription> fixItArray14 ;
            inCompiler->emitSemanticError (enumerator_15971.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("a class does not accept any mutating proc; use proc instead"), fixItArray14  COMMA_SOURCE_FILE ("semanticContext.galgas4", 394)) ;
          }
        }
        enumerator_15971.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inExtensionInitializerMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 399)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_extensionInitializerMapForType var_initializerMapForType_16948 ;
      constinArgument_inExtensionInitializerMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_initializerMapForType_16948, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 400)) ;
      UpEnumerator_extensionInitializerMapForType enumerator_16994 (var_initializerMapForType_16948) ;
      while (enumerator_16994.hasCurrentObject ()) {
        GGS__5B_functionSignatureElement_5D_ var_formalArgumentList_17057 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_formalInputParameterAST_5D_ enumerator_17114 (enumerator_16994.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_17114.hasCurrentObject ()) {
          GGS_unifiedTypeMapEntry var_typeIndex_17206 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_17114.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_17206, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 404)) ;
          }
          var_formalArgumentList_17057.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_17114.current (HERE).readProperty_mFormalSelector (), var_typeIndex_17206, enumerator_17114.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_17114.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 405)) ;
          enumerator_17114.gotoNextObject () ;
        }
        {
        ioArgument_ioInitializerMap.setter_insertKey (enumerator_16994.current (HERE).readProperty_lkey (), var_formalArgumentList_17057, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 407)) ;
        }
        enumerator_16994.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @galgas3SyntaxComponentAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_galgas_33_SyntaxComponentAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_extensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_extensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_extensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_extensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_galgas_33_SyntaxComponentAST temp_0 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_1 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_2 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_3 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_4 = this ;
  ioArgument_ioSemanticContext.mProperty_mSyntaxComponentMapForSemanticAnalysis.setter_insertKey (temp_0.readProperty_mSyntaxComponentName (), temp_1.readProperty_mLexiqueName (), temp_2.readProperty_mNonterminalDeclarationList (), temp_3.readProperty_mRuleList (), temp_4.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 423)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @galgas3GrammarComponentAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_galgas_33_GrammarComponentAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                   const GGS_extensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                   const GGS_extensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                   const GGS_extensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                   const GGS_extensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_grammarLabelMap var_grammarLabelMap_19113 = GGS_grammarLabelMap::init (HERE) ;
  const GGS_galgas_33_GrammarComponentAST temp_0 = this ;
  UpEnumerator__5B_nonTerminalLabelAST_5D_ enumerator_19166 (temp_0.readProperty_mStartSymbolLabelList ()) ;
  while (enumerator_19166.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_formalArgumentList_19260 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_19320 (enumerator_19166.current (HERE).readProperty_mFormalArgumentList ()) ;
    while (enumerator_19320.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentType_19409 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_19320.current (HERE).readProperty_mFormalArgumentTypeName (), var_argumentType_19409, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 449)) ;
      }
      var_formalArgumentList_19260.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_19320.current (HERE).readProperty_mFormalSelector (), var_argumentType_19409, enumerator_19320.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_19320.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 450)) ;
      enumerator_19320.gotoNextObject () ;
    }
    {
    var_grammarLabelMap_19113.setter_insertKey (enumerator_19166.current (HERE).readProperty_mLabelName (), var_formalArgumentList_19260, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 456)) ;
    }
    enumerator_19166.gotoNextObject () ;
  }
  {
  const GGS_galgas_33_GrammarComponentAST temp_1 = this ;
  const GGS_galgas_33_GrammarComponentAST temp_2 = this ;
  const GGS_galgas_33_GrammarComponentAST temp_3 = this ;
  ioArgument_ioSemanticContext.mProperty_mGrammarMap.setter_insertGrammar (temp_1.readProperty_mGrammarComponentName (), var_grammarLabelMap_19113, temp_2.readProperty_mHasIndexing ().readProperty_bool (), temp_3.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 462)) ;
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
  GGS_string var_dir_1577 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 27)) ;
  var_dir_1577.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 28)) ;
  GGS_string var_s_31__1652 = function_build_5F_macosx (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 29)) ;
  GGS_bool joker_1775 ; // Joker input parameter
  var_s_31__1652.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 30)), joker_1775, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 30)) ;
  GGS_string var_s_32__1785 = function_build_5F_release_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 31)) ;
  GGS_bool joker_1889 ; // Joker input parameter
  var_s_32__1785.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 32)), joker_1889, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 32)) ;
  GGS_string var_s_33__1899 = function_build_5F_lto_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 33)) ;
  GGS_bool joker_1995 ; // Joker input parameter
  var_s_33__1899.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 34)), joker_1995, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 34)) ;
  GGS_string var_s_34__2005 = function_build_5F_debug_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 35)) ;
  GGS_bool joker_2105 ; // Joker input parameter
  var_s_34__2005.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 36)), joker_2105, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 36)) ;
  GGS_string var_s_35__2115 = function_build_5F_verbose_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 37)) ;
  GGS_bool joker_2219 ; // Joker input parameter
  var_s_35__2115.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 38)), joker_2219, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 38)) ;
  GGS_string var_s_36__2229 = function_clean_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 39)) ;
  GGS_bool joker_2317 ; // Joker input parameter
  var_s_36__2229.method_writeToExecutableFileWhenDifferentContents (var_dir_1577.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 40)), joker_2317, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 40)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_1577.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_clean_5F_macosx (Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_macosx (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                     const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom macosx_gcc_tools import buildForMacOS\n#----------------------------------------------------------------- Build\nbuildForMacOS (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_verbose_5F_macosx (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_macosx (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_macosx (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_macosx
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_macosx (Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithInputArgument&&?argTypeName?argName?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (GGS_setterMap & ioArgument_ioSetterMap,
                                                                                                            GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                            const GGS_string constinArgument_inInputArgumentTypeName,
                                                                                                            const GGS_string constinArgument_inInputArgumentName,
                                                                                                            const GGS_string constinArgument_inSetterName,
                                                                                                            const GGS_bool constinArgument_inHasCompilerArgument,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_argumentTypeIndex_1754 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgumentTypeName, var_argumentTypeIndex_1754, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 31)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_1814 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_1814.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 33)), var_argumentTypeIndex_1754, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 33)), constinArgument_inInputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 33)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 35)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 36)), var_argList_1814, constinArgument_inHasCompilerArgument, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 39)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 34)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithOutputAndInputArguments&&?outputArgTypeName?outputArgName?inputArgTypeName?inputArgName?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithOutputAndInputArguments_26__26__3F_outputArgTypeName_3F_outputArgName_3F_inputArgTypeName_3F_inputArgName_3F_setterName_3F_compilerArg (GGS_setterMap & ioArgument_ioSetterMap,
                                                                                                                                                                      GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                      const GGS_string constinArgument_inOutputArgumentTypeName,
                                                                                                                                                                      const GGS_string constinArgument_inOutputArgumentName,
                                                                                                                                                                      const GGS_string constinArgument_inInputArgumentTypeName,
                                                                                                                                                                      const GGS_string constinArgument_inInputArgumentName,
                                                                                                                                                                      const GGS_string constinArgument_inSetterName,
                                                                                                                                                                      const GGS_bool constinArgument_inHasCompilerArgument,
                                                                                                                                                                      Compiler * inCompiler
                                                                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_outputArgumentTypeIndex_2659 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inOutputArgumentTypeName, var_outputArgumentTypeIndex_2659, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 53)) ;
  }
  GGS_unifiedTypeMapEntry var_inputArgumentTypeIndex_2756 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgumentTypeName, var_inputArgumentTypeIndex_2756, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 54)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_2821 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_2821.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 56)), var_outputArgumentTypeIndex_2659, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticsSetters.galgas4", 56)), constinArgument_inOutputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 56)) ;
  var_argList_2821.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 57)), var_inputArgumentTypeIndex_2756, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 57)), constinArgument_inInputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 57)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 59)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 60)), var_argList_2821, constinArgument_inHasCompilerArgument, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 63)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 58)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWith2InputArguments&&?arg1TypeName?arg1Name?arg2TypeName?arg2Name?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWith_32_InputArguments_26__26__3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_TypeName_3F_arg_32_Name_3F_setterName_3F_compilerArg (GGS_setterMap & ioArgument_ioSetterMap,
                                                                                                                                                           GGS_unifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                           const GGS_string constinArgument_inInputArgument_31_TypeName,
                                                                                                                                                           const GGS_string constinArgument_inInputArgument_31_Name,
                                                                                                                                                           const GGS_string constinArgument_inInputArgument_32_TypeName,
                                                                                                                                                           const GGS_string constinArgument_inInputArgument_32_Name,
                                                                                                                                                           const GGS_string constinArgument_inSetterName,
                                                                                                                                                           const GGS_bool constinArgument_inHasCompilerArgument,
                                                                                                                                                           Compiler * inCompiler
                                                                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_formalParameterSignatureElement_5D_ var_argList_3704 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  GGS_unifiedTypeMapEntry var_argumentTypeIndex_3808 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgument_31_TypeName, var_argumentTypeIndex_3808, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 78)) ;
  }
  var_argList_3704.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 79)), var_argumentTypeIndex_3808, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 79)), constinArgument_inInputArgument_31_Name, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 79)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgument_32_TypeName, var_argumentTypeIndex_3808, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 80)) ;
  }
  var_argList_3704.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 81)), var_argumentTypeIndex_3808, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 81)), constinArgument_inInputArgument_32_Name, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 81)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 83)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 84)), var_argList_3704, constinArgument_inHasCompilerArgument, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 87)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 82)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithoutArgument&??compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithoutArgument_26__3F__3F_compilerArg (GGS_setterMap & ioArgument_ioSetterMap,
                                                                  const GGS_string constinArgument_inSetterName,
                                                                  const GGS_bool constinArgument_inHasCompilerArgument,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 97)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 98)), GGS__5B_formalParameterSignatureElement_5D_::init (HERE), constinArgument_inHasCompilerArgument, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 101)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 96)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalExplicitRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalExplicitRuleAST::method_checkLexicalRule (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalExplicitRuleAST temp_0 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_lexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 34)) ;
  GGS_lexicalTagMap var_tagMap_1953 = GGS_lexicalTagMap::init (HERE) ;
  const GGS_lexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_1988 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_1988.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_lexicalInstructionAST *) enumerator_1988.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_1953, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 37)) ;
    enumerator_1988.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalExplicitRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalExplicitRuleAST::getter_generateSwiftCocoaCode (const GGS_string constinArgument_inScannerClassName,
                                                                       const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("if scanningOk && (") ;
  const GGS_lexicalExplicitRuleAST temp_0 = this ;
  result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_lexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 46)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 46)) ;
  result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 47)) ;
  {
  result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 48)) ;
  }
  const GGS_lexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_2591 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_2591.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_2591.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 50)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 50)) ;
    enumerator_2591.gotoNextObject () ;
  }
  {
  result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 52)) ;
  }
  result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalExplicitRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalExplicitRuleAST::getter_generateLexicalRuleCode (const GGS_string constinArgument_inScannerClassName,
                                                                        const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("if (") ;
  const GGS_lexicalExplicitRuleAST temp_0 = this ;
  result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_lexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 61)) ;
  result.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 62)) ;
  {
  result.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 63)) ;
  }
  const GGS_lexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3267 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_3267.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_lexicalInstructionAST *) enumerator_3267.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 65)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 65)) ;
    enumerator_3267.gotoNextObject () ;
  }
  {
  result.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 67)) ;
  }
  result.plusAssignOperation(GGS_string ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalExplicitRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_lexicalExplicitRuleAST::getter_lexicalRuleUsesLoopLocalVar (Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
  const GGS_lexicalExplicitRuleAST temp_0 = this ;
  UpEnumerator__5B_lexicalInstructionAST_5D_ enumerator_3658 (temp_0.readProperty_mInstructionList ()) ;
  bool bool_1 = result.operator_not (SOURCE_FILE ("lexical-explicit-rule.galgas4", 75)).isValidAndTrue () ;
  if (enumerator_3658.hasCurrentObject () && bool_1) {
    while (enumerator_3658.hasCurrentObject () && bool_1) {
      result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_lexicalInstructionAST *) enumerator_3658.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 76)) ;
      enumerator_3658.gotoNextObject () ;
      if (enumerator_3658.hasCurrentObject ()) {
        bool_1 = result.operator_not (SOURCE_FILE ("lexical-explicit-rule.galgas4", 75)).isValidAndTrue () ;
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMinGWOnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                          const GGS_string constinArgument_inBuildDirectoryName,
                                                                          const GGS_string constinArgument_inProjectName,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_1607 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-win32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 27)) ;
  var_dir_1607.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 28)) ;
  GGS_string var_s_31__1691 = function_build_5F_win_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 29)) ;
  GGS_bool joker_1821 ; // Joker input parameter
  var_s_31__1691.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 30)), joker_1821, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 30)) ;
  GGS_string var_s_32__1831 = function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 31)) ;
  GGS_bool joker_1933 ; // Joker input parameter
  var_s_32__1831.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 32)), joker_1933, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 32)) ;
  GGS_string var_s_33__1943 = function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 33)) ;
  GGS_bool joker_2049 ; // Joker input parameter
  var_s_33__1943.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 34)), joker_2049, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 34)) ;
  GGS_string var_s_34__2059 = function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 35)) ;
  GGS_bool joker_2169 ; // Joker input parameter
  var_s_34__2059.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 36)), joker_2169, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 36)) ;
  GGS_string var_s_35__2179 = function_build_5F_release_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 37)) ;
  GGS_bool joker_2289 ; // Joker input parameter
  var_s_35__2179.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 38)), joker_2289, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 38)) ;
  GGS_string var_s_36__2299 = function_clean_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 39)) ;
  GGS_bool joker_2393 ; // Joker input parameter
  var_s_36__2299.method_writeToExecutableFileWhenDifferentContents (var_dir_1607.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 40)), joker_2393, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_1607.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_clean_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_win_33__32__5F_on_5F_mac (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                       const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom mingw32_on_macosx_gcc_tools import buildForWin32OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForWin32OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function routineMangledName
//--------------------------------------------------------------------------------------------------

GGS_lstring function_routineMangledName (const GGS_lstring & constinArgument_inRoutineName,
                                         const GGS__5B_formalParameterSignatureElement_5D_ & constinArgument_inRoutineFormalParameters,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  GGS_string var_str_1483 = constinArgument_inRoutineName.readProperty_string () ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_1529 (constinArgument_inRoutineFormalParameters) ;
  while (enumerator_1529.hasCurrentObject ()) {
    switch (enumerator_1529.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        var_str_1483.plusAssignOperation(GGS_string ("\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 29)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        var_str_1483.plusAssignOperation(GGS_string ("&"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 31)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        var_str_1483.plusAssignOperation(GGS_string ("!"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 33)) ;
      }
      break ;
    }
    var_str_1483.plusAssignOperation(enumerator_1529.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 35)) ;
    enumerator_1529.gotoNextObject () ;
  }
  result = GGS_lstring::init_21__21_ (var_str_1483, constinArgument_inRoutineName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function routineArgumentFromFormalParameters
//--------------------------------------------------------------------------------------------------

GGS_string function_routineArgumentFromFormalParameters (const GGS__5B_formalParameterSignatureElement_5D_ & constinArgument_inRoutineFormalParameters,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("(") ;
  UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_2110 (constinArgument_inRoutineFormalParameters) ;
  while (enumerator_2110.hasCurrentObject ()) {
    switch (enumerator_2110.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        result.plusAssignOperation(GGS_string ("\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 48)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        result.plusAssignOperation(GGS_string ("!\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 50)) ;
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        result.plusAssignOperation(GGS_string ("!"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 52)) ;
      }
      break ;
    }
    result.plusAssignOperation(enumerator_2110.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("routineMap.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 54)) ;
    enumerator_2110.gotoNextObject () ;
    if (enumerator_2110.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string (","), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 56)) ;
    }
  }
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 58)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @galgas3SyntaxComponentAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_galgas_33_SyntaxComponentAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                        GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                        GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                        GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_galgas_33_SyntaxComponentAST temp_0 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_1 = this ;
  GGS_lstring var_key_13680 = GGS_lstring::init_21__21_ (GGS_string ("syntax ").add_operation (temp_0.readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 321)), temp_1.readProperty_mSyntaxComponentName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_galgas_33_SyntaxComponentAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_13680, temp_2, inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 322)) ;
  }
  {
  const GGS_galgas_33_SyntaxComponentAST temp_3 = this ;
  const GGS_galgas_33_SyntaxComponentAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_13680, GGS_lstring::init_21__21_ (GGS_string ("lexique ").add_operation (temp_3.readProperty_mLexiqueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 323)), temp_4.readProperty_mLexiqueName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 323)) ;
  }
  const GGS_galgas_33_SyntaxComponentAST temp_5 = this ;
  UpEnumerator__5B_syntaxRuleAST_5D_ enumerator_13974 (temp_5.readProperty_mRuleList ()) ;
  while (enumerator_13974.hasCurrentObject ()) {
    UpEnumerator__5B_syntaxRuleLabelAST_5D_ enumerator_14013 (enumerator_13974.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_14013.hasCurrentObject ()) {
      UpEnumerator__5B_formalParameterAST_5D_ enumerator_14056 (enumerator_14013.current (HERE).readProperty_mFormalArguments ()) ;
      while (enumerator_14056.hasCurrentObject ()) {
        switch (enumerator_14056.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            {
            ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_13680, GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_14056.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 328)), enumerator_14056.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 328)) ;
            }
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          break ;
        }
        enumerator_14056.gotoNextObject () ;
      }
      enumerator_14013.gotoNextObject () ;
    }
    enumerator_13974.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalRoutineMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalRoutineMap_21_ (GGS_lexicalRoutineMap & outArgument_outLexicalRoutineMap,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outLexicalRoutineMap.drop () ; // Release 'out' argument
  outArgument_outLexicalRoutineMap = GGS_lexicalRoutineMap::init (HERE) ;
  GGS__5B_lexicalRoutineFormalArgumentAST_5D_ var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  GGS__5B_string_5D_ var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)), GGS_string ("ioASCIICharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)), GGS_string ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inErrorCodeGreaterThan255")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 46)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inErrorNotHexDigitCharacter")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 47)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterHexDigitIntoASCIIcharacter"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 49)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 48)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)), GGS_string ("ioASCIICharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)), GGS_string ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inErrorCodeGreaterThan255")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 59)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inErrorNotDecimalDigitCharacter")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 60)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterDigitIntoASCIIcharacter"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 62)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 61)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)), GGS_string ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterCharacterIntoString"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 72)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, GGS__5B_string_5D_::init (HERE), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 71)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)), GGS_string ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("prependCharacter"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 82)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, GGS__5B_string_5D_::init (HERE), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 81)) ;
  }
  {
  GGS__5B_lexicalRoutineFormalArgumentAST_5D_ temp_0 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)) ;
  temp_0.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)), GGS_string ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("resetString"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 89)), inCompiler COMMA_HERE), temp_0, GGS__5B_string_5D_::init (HERE), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 88)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_f_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)), GGS_string ("ioDouble"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inConversionError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 99)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertStringToF64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 101)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 100)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)), GGS_string ("ioCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterCharacterIntoCharacter"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 112)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 111)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)), GGS_string ("ioNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 121)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("negateS32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 123)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 122)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)), GGS_string ("ioNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 132)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("negateS64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 134)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 133)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)), GGS_string ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 144)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertU32ToS32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 146)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 145)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)), GGS_string ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 156)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertU64ToS64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 158)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 157)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)), GGS_string ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 168)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 169)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterDigitIntoU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 171)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 170)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)), GGS_string ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 181)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 182)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterDigitIntoU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 184)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 183)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)), GGS_string ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)), GGS_string ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)) ;
  {
  GGS__5B_string_5D_ temp_1 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 196)) ;
  temp_1.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 196)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterDecimalDigitIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 194)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_1, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 193)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)), GGS_string ("inBinaryDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)), GGS_string ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)) ;
  {
  GGS__5B_string_5D_ temp_2 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 206)) ;
  temp_2.plusPlusAssignOperation (GGS_string ("inCharacterIsNotBinaryDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 206)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterBinaryDigitIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 204)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_2, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 203)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)), GGS_string ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)), GGS_string ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)) ;
  {
  GGS__5B_string_5D_ temp_3 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 216)) ;
  temp_3.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 216)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterHexDigitIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 214)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_3, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 213)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)) ;
  {
  GGS__5B_string_5D_ temp_4 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 227)) ;
  temp_4.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 227)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertDecimalStringIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 225)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_4, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 224)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)), GGS_string ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("negateBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 234)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, GGS__5B_string_5D_::init (HERE), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 233)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)) ;
  {
  GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 246)) ;
  temp_5.plusPlusAssignOperation (GGS_string ("inCharacterIsNotBinaryDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 246)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertBinaryStringIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 244)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_5, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 243)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)) ;
  {
  GGS__5B_string_5D_ temp_6 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 256)) ;
  temp_6.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 256)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHexStringIntoBigInt"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 254)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_6, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 253)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)), GGS_string ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 264)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 265)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterHexDigitIntoU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 267)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 266)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)), GGS_string ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 277)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 278)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterHexDigitIntoU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 280)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 279)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 290)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 291)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertDecimalStringToU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 293)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 292)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 303)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 304)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertDecimalStringToS32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 306)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 305)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)) ;
  {
  GGS__5B_string_5D_ temp_7 = GGS__5B_string_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  temp_7.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  temp_7.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertDecimalStringToU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 316)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, temp_7, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 315)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 326)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 327)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertDecimalStringToS64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 329)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 328)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 339)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotBinDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 340)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterBinDigitIntoU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 342)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 341)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 352)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotBinDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 353)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterBinDigitIntoU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 355)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 354)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 365)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotOctDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 366)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterOctDigitIntoU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 368)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 367)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 378)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotOctDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 379)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("enterOctDigitIntoU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 381)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 380)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)), GGS_string ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inResultTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 391)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("multiplyU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 393)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 392)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)), GGS_string ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inResultTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 403)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("multiplyU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 405)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 404)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 416)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 417)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHexStringToU32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 419)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 418)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)), GGS_string ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 429)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 430)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHexStringToU64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 432)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 431)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 442)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 443)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHexStringToS32"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 445)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 444)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)), GGS_string ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 455)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 456)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHexStringToS64"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 458)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 457)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)), GGS_string ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)), GGS_string ("ioUnicodeCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inUnassignedUnicodeValueError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 468)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_string ("convertU32ToUnicodeChar").getter_nowhere (SOURCE_FILE ("lexical-predefined-routines.galgas4", 470)), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 469)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)), GGS_string ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)), GGS_string ("ioUnicodeCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)) ;
  var_errorMessageList_2236.plusPlusAssignOperation (GGS_string ("inUnassignedHTMLSequenceError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 480)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("convertHTMLSequenceToUnicodeCharacter"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 482)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 481)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)), GGS_string ("inCodePointString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)), GGS_string ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("codePointToUnicode"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 493)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 492)) ;
  }
  var_lexicalRoutineFormalArgumentList_2181 = GGS__5B_lexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2236 = GGS__5B_string_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)), GGS_string ("ioValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)) ;
  var_lexicalRoutineFormalArgumentList_2181.plusPlusAssignOperation (GGS_lexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_lexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)), GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)), GGS_string ("inValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_string ("setU32").getter_here (inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 504)), var_lexicalRoutineFormalArgumentList_2181, var_errorMessageList_2236, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 503)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalFunctionMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalFunctionMap_21_ (GGS_lexicalFunctionMap & outArgument_outLexicalFunctionMap,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outLexicalFunctionMap.drop () ; // Release 'out' argument
  outArgument_outLexicalFunctionMap = GGS_lexicalFunctionMap::init (HERE) ;
  GGS__5B_lexicalFunctionFormalArgumentAST_5D_ var_lexicalTypeList_22646 = GGS__5B_lexicalFunctionFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalTypeList_22646.plusPlusAssignOperation (GGS_lexicalFunctionFormalArgumentAST::init_21__21_ (GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 519)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 519)) ;
  {
  outArgument_outLexicalFunctionMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("toLower"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 521)), inCompiler COMMA_HERE), var_lexicalTypeList_22646, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 523)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 520)) ;
  }
  var_lexicalTypeList_22646 = GGS__5B_lexicalFunctionFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalTypeList_22646.plusPlusAssignOperation (GGS_lexicalFunctionFormalArgumentAST::init_21__21_ (GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 527)), GGS_string ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 527)) ;
  {
  outArgument_outLexicalFunctionMap.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("toUpper"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 529)), inCompiler COMMA_HERE), var_lexicalTypeList_22646, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 531)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 528)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine printPredefinedLexicalActions
//--------------------------------------------------------------------------------------------------

void routine_printPredefinedLexicalActions (Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalRoutineMap var_lexicalRoutineMap_23522 ;
  {
  routine_buildLexicalRoutineMap_21_ (var_lexicalRoutineMap_23522, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 541)) ;
  }
  GGS_string var_s_23621 = GGS_string::makeEmptyString () ;
  var_s_23621.plusAssignOperation(GGS_string ("**************** Prefined lexical routines  ****************\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 544)) ;
  UpEnumerator_lexicalRoutineMap enumerator_23724 (var_lexicalRoutineMap_23522) ;
  while (enumerator_23724.hasCurrentObject ()) {
    var_s_23621.plusAssignOperation(enumerator_23724.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 546)) ;
    UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ enumerator_23817 (enumerator_23724.current (HERE).readProperty_mLexicalRoutineFormalArgumentList ()) ;
    while (enumerator_23817.hasCurrentObject ()) {
      var_s_23621.plusAssignOperation(GGS_string (" ").add_operation (extensionGetter_lexicalFormalModeName (enumerator_23817.current (HERE).readProperty_mLexicalFormalArgumentMode (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (GGS_string ("@"), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (extensionGetter_lexicalTypeBaseName (enumerator_23817.current (HERE).readProperty_mLexicalFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (enumerator_23817.current (HERE).readProperty_mArgumentNameForComment (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)) ;
      enumerator_23817.gotoNextObject () ;
    }
    UpEnumerator__5B_string_5D_ enumerator_24077 (enumerator_23724.current (HERE).readProperty_mErrorMessageList ()) ;
    const bool bool_0 = true ;
    if (enumerator_24077.hasCurrentObject () && bool_0) {
      var_s_23621.plusAssignOperation(GGS_string (" error"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 551)) ;
      while (enumerator_24077.hasCurrentObject () && bool_0) {
        var_s_23621.plusAssignOperation(GGS_string (" ").add_operation (enumerator_24077.current (HERE), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 552)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 552)) ;
        enumerator_24077.gotoNextObject () ;
        if (enumerator_24077.hasCurrentObject () && bool_0) {
          var_s_23621.plusAssignOperation(GGS_string (","), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 553)) ;
        }
      }
    }
    var_s_23621.plusAssignOperation(GGS_string (" ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 555)) ;
    enumerator_23724.gotoNextObject () ;
  }
  GGS_lexicalFunctionMap var_lexicalFunctionMap_24297 ;
  {
  routine_buildLexicalFunctionMap_21_ (var_lexicalFunctionMap_24297, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 558)) ;
  }
  var_s_23621.plusAssignOperation(GGS_string ("**************** Prefined lexical functions ****************\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 560)) ;
  UpEnumerator_lexicalFunctionMap enumerator_24481 (var_lexicalFunctionMap_24297) ;
  while (enumerator_24481.hasCurrentObject ()) {
    var_s_23621.plusAssignOperation(enumerator_24481.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 562)) ;
    UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ enumerator_24579 (enumerator_24481.current (HERE).readProperty_mLexicalTypeList ()) ;
    while (enumerator_24579.hasCurrentObject ()) {
      var_s_23621.plusAssignOperation(GGS_string (" \?@").add_operation (extensionGetter_lexicalTypeBaseName (enumerator_24579.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)).add_operation (enumerator_24579.current (HERE).readProperty_mArgumentNameForComment (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)) ;
      enumerator_24579.gotoNextObject () ;
    }
    var_s_23621.plusAssignOperation(GGS_string (" -> @").add_operation (extensionGetter_lexicalTypeBaseName (enumerator_24481.current (HERE).readProperty_mReturnedLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)) ;
    var_s_23621.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 567)) ;
    enumerator_24481.gotoNextObject () ;
  }
  var_s_23621.plusAssignOperation(GGS_string ("************************************************************"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 570)) ;
  {
  routine_println_3F_ (var_s_23621, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 571)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_grammarForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                              GGS_string & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_grammarForGeneration temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_2163 (temp_0.readProperty_mSyntaxComponents ()) ;
  while (enumerator_2163.hasCurrentObject ()) {
    ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("syntax-").add_operation (enumerator_2163.current (HERE).readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40))  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40)) ;
    enumerator_2163.gotoNextObject () ;
  }
  const GGS_grammarForGeneration temp_1 = this ;
  const GGS_grammarForGeneration temp_2 = this ;
  const GGS_grammarForGeneration temp_3 = this ;
  const GGS_grammarForGeneration temp_4 = this ;
  const GGS_grammarForGeneration temp_5 = this ;
  const GGS_grammarForGeneration temp_6 = this ;
  const GGS_grammarForGeneration temp_7 = this ;
  outArgument_outHeader = function_grammarZone_33_HeaderGalgas_33_ (temp_1.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 43)), temp_2.readProperty_mNonTerminalMapForGrammarAnalysis (), temp_3.readProperty_mNonTerminalToAddList (), temp_4.readProperty_mStartSymbolName (), temp_5.readProperty_mHasTranslateFeature (), temp_6.readProperty_mGrammarName (), temp_7.readProperty_mSyntaxComponents (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 42)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_grammarForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                     GGS_stringset & ioArgument_ioInclusionSet,
                                                                     GGS_string & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_grammarForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58))  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58)) ;
  const GGS_grammarForGeneration temp_1 = this ;
  UpEnumerator_nonTerminalSymbolMapForGrammarAnalysis enumerator_3008 (temp_1.readProperty_mNonTerminalMapForGrammarAnalysis ()) ;
  while (enumerator_3008.hasCurrentObject ()) {
    UpEnumerator_nonterminalSymbolLabelMapForGrammarAnalysis enumerator_3097 (enumerator_3008.current (HERE).readProperty_mNonterminalSymbolParametersMap ()) ;
    while (enumerator_3097.hasCurrentObject ()) {
      UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ enumerator_3181 (enumerator_3097.current (HERE).readProperty_mFormalParametersList ()) ;
      while (enumerator_3181.hasCurrentObject ()) {
        switch (enumerator_3181.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().enumValue ()) {
        case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            GGS_unifiedTypeMapEntry var_t_3342 = extensionGetter_typeMapEntryForLKey (constinArgument_inUnifiedTypeMap, enumerator_3181.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 64)) ;
            extensionMethod_addHeaderFileName (var_t_3342, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 65)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          break ;
        }
        enumerator_3181.gotoNextObject () ;
      }
      enumerator_3097.gotoNextObject () ;
    }
    enumerator_3008.gotoNextObject () ;
  }
  const GGS_grammarForGeneration temp_2 = this ;
  const GGS_grammarForGeneration temp_3 = this ;
  outArgument_outImplementation = function_grammarImplementation (temp_2.readProperty_mGrammarName (), temp_3.readProperty_mCppFileContents (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 72)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @grammarForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_grammarForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_grammarForGeneration temp_0 = this ;
  result = GGS_string ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 81)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @grammarForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_grammarForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @grammarForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_grammarForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 93)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @grammarForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_grammarForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function grammarZone3HeaderGalgas3
//--------------------------------------------------------------------------------------------------

GGS_string function_grammarZone_33_HeaderGalgas_33_ (const GGS_string & constinArgument_LEXIQUE_5F_IDENTIFIER,
                                                     const GGS_nonTerminalSymbolMapForGrammarAnalysis & constinArgument_NON_5F_TERMINAL_5F_MAP,
                                                     const GGS__5B_nonTerminalToAdd_5D_ & constinArgument_ADDED_5F_NON_5F_TERMINAL_5F_LIST,
                                                     const GGS_string & constinArgument_START_5F_SYMBOL_5F_NAME,
                                                     const GGS_bool & constinArgument_HAS_5F_TRANSLATE_5F_FEATURE,
                                                     const GGS_string & constinArgument_GRAMMAR_5F_NAME,
                                                     const GGS__5B_lstring_5D_ & constinArgument_SYNTAX_5F_COMPONENTS,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  GRAMMAR ") ;
  str0.plusAssignOperation (constinArgument_GRAMMAR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass cGrammar_") ;
  str0.plusAssignOperation (constinArgument_GRAMMAR_5F_NAME.getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 122)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_lstring_5D_ enumerator_5678 (constinArgument_SYNTAX_5F_COMPONENTS) ;
  while (enumerator_5678.hasCurrentObject ()) {
  str0.appendCString ("public cParser_") ;
  str0.plusAssignOperation (enumerator_5678.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 124)), inCompiler COMMA_HERE) ;
    enumerator_5678.gotoNextObject () ;
    if (enumerator_5678.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString (" {\n") ;
  UpEnumerator_nonTerminalSymbolMapForGrammarAnalysis enumerator_5807 (constinArgument_NON_5F_TERMINAL_5F_MAP) ;
  while (enumerator_5807.hasCurrentObject ()) {
  str0.appendCString ("//------------------------------------- '") ;
  str0.plusAssignOperation (enumerator_5807.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' non terminal\n") ;
  str0.appendCString ("//--- indexing\n") ;
  str0.appendCString ("  public: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_5807.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 133)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_indexing (Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inCompiler) ;\n\n") ;
  UpEnumerator_nonterminalSymbolLabelMapForGrammarAnalysis enumerator_6142 (enumerator_5807.current_mNonterminalSymbolParametersMap (HERE)) ;
  while (enumerator_6142.hasCurrentObject ()) {
  str0.appendCString ("//----------- '") ;
  str0.plusAssignOperation (enumerator_6142.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' label\n") ;
  str0.appendCString ("  public: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_5807.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 137)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_6142.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 137)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ enumerator_6441 (enumerator_6142.current_mFormalParametersList (HERE)) ;
  GGS_u_33__32_ index_6427 (uint32_t (0)) ;
  while (enumerator_6441.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_6441.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 139)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (enumerator_6441.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 140)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_6427.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 140)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, enumerator_6441.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 141)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_6441.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 142)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_6427.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 142)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, enumerator_6441.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 143)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_6441.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 144)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_6427.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 144)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (enumerator_6441.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 146)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_6427.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 146)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_6441.gotoNextObject () ;
    index_6427.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 138)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_HAS_5F_TRANSLATE_5F_FEATURE.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inCompiler) ;\n\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, constinArgument_START_5F_SYMBOL_5F_NAME.objectCompare (enumerator_5807.current_lkey (HERE).readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("//--- Start symbol\n") ;
    str0.appendCString ("  public: static void performSourceFileParsing_") ;
    str0.plusAssignOperation (enumerator_6142.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 157)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = constinArgument_HAS_5F_TRANSLATE_5F_FEATURE.boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
      str0.appendCString ("String & ") ;
      str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString ("GGS_lstring inFileName") ;
    UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ enumerator_7861 (enumerator_6142.current_mFormalParametersList (HERE)) ;
    GGS_u_33__32_ index_7847 (uint32_t (0)) ;
    while (enumerator_7861.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_bool (ComparisonKind::equal, enumerator_7861.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 165)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
      str0.appendCString ("const GGS_") ;
      str0.plusAssignOperation (enumerator_7861.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 166)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_7847.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 166)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_bool (ComparisonKind::equal, enumerator_7861.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 167)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_7861.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 168)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & ioArgument") ;
      str0.plusAssignOperation (index_7847.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 168)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_bool (ComparisonKind::equal, enumerator_7861.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 169)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_7861.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 170)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & outArgument") ;
      str0.plusAssignOperation (index_7847.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 170)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_7861.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 172)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_7847.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 172)), inCompiler COMMA_HERE) ;
    }
    }
    }
      enumerator_7861.gotoNextObject () ;
      index_7847.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 163)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    str0.appendCString ("  public: static void _performSourceStringParsing_") ;
    str0.plusAssignOperation (enumerator_6142.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 176)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = constinArgument_HAS_5F_TRANSLATE_5F_FEATURE.boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
      str0.appendCString ("String & ") ;
      str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString ("GGS_string inSourceString,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_string inNameString") ;
    UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ enumerator_9122 (enumerator_6142.current_mFormalParametersList (HERE)) ;
    GGS_u_33__32_ index_9108 (uint32_t (0)) ;
    while (enumerator_9122.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_bool (ComparisonKind::equal, enumerator_9122.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 185)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
      str0.appendCString ("const GGS_") ;
      str0.plusAssignOperation (enumerator_9122.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 186)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_9108.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 186)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_bool (ComparisonKind::equal, enumerator_9122.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 187)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_9122.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 188)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & ioArgument") ;
      str0.plusAssignOperation (index_9108.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 188)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_bool (ComparisonKind::equal, enumerator_9122.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 189)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_9122.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 190)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & outArgument") ;
      str0.plusAssignOperation (index_9108.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 190)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_13) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_9122.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 192)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_9108.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 192)), inCompiler COMMA_HERE) ;
    }
    }
    }
      enumerator_9122.gotoNextObject () ;
      index_9108.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 183)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
    enumerator_6142.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_bool (ComparisonKind::equal, constinArgument_START_5F_SYMBOL_5F_NAME.objectCompare (enumerator_5807.current_lkey (HERE).readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
    str0.appendCString ("//--- Indexing\n") ;
    str0.appendCString ("  public: static void performIndexing (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const String & inSourceFilePath) ;\n\n") ;
    str0.appendCString ("//--- Only lexical analysis\n") ;
    str0.appendCString ("  public: static void performOnlyLexicalAnalysis (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const String & inSourceFilePath) ;\n\n") ;
    str0.appendCString ("//--- Only syntax analysis\n") ;
    str0.appendCString ("  public: static void performOnlySyntaxAnalysis (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const String & inSourceFilePath) ;\n\n") ;
    }
  }
    enumerator_5807.gotoNextObject () ;
  }
  UpEnumerator__5B_nonTerminalToAdd_5D_ enumerator_10630 (constinArgument_ADDED_5F_NON_5F_TERMINAL_5F_LIST) ;
  while (enumerator_10630.hasCurrentObject ()) {
  str0.appendCString ("  public: virtual int32_t select_") ;
  str0.plusAssignOperation (enumerator_10630.current (HERE).readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 213)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_10630.current (HERE).readProperty_mNonTerminalToAddCount ().getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 213)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (Lexique_") ;
  str0.plusAssignOperation (constinArgument_LEXIQUE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) ;\n") ;
    enumerator_10630.gotoNextObject () ;
    if (enumerator_10630.hasCurrentObject ()) {
    str0.appendCString ("\n") ;
    }
  }
  str0.appendCString ("} ;\n\n//--------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function grammarImplementation
//--------------------------------------------------------------------------------------------------

GGS_string function_grammarImplementation (const GGS_string & constinArgument_GRAMMAR_5F_NAME,
                                           const GGS_string & constinArgument_CPP_5F_IMPLEMENTATION_5F_STRING,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  Grammar ") ;
  str0.plusAssignOperation (constinArgument_GRAMMAR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (": Unicode strings\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_CPP_5F_IMPLEMENTATION_5F_STRING, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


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
  GGS_string var_dir_1936 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-windows"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 31)) ;
  var_dir_1936.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 32)) ;
  GGS_string var_s_2030 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (true), GGS_string ("Windows"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 33)) ;
  GGS_bool joker_2343 ; // Joker input parameter
  var_s_2030.method_writeToFileWhenDifferentContents (var_dir_1936.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)), joker_2343, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)) ;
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
  GGS_string var_dir_3041 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-linux32"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 55)) ;
  var_dir_3041.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 56)) ;
  GGS_string var_s_3135 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (false), GGS_string ("Unix"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 57)) ;
  GGS_bool joker_3446 ; // Joker input parameter
  var_s_3135.method_writeToFileWhenDifferentContents (var_dir_3041.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)), joker_3446, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)) ;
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
  GGS_string var_dir_4134 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/project-codeblocks-linux64"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 79)) ;
  var_dir_4134.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 80)) ;
  GGS_string var_s_4228 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_bool (false), GGS_string ("Unix"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 81)) ;
  GGS_bool joker_4540 ; // Joker input parameter
  var_s_4228.method_writeToFileWhenDifferentContents (var_dir_4134.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)).add_operation (GGS_string (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)), joker_4540, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function codeblocks_project
//--------------------------------------------------------------------------------------------------

GGS_string function_codeblocks_5F_project (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                           const GGS__5B_string_5D_ & constinArgument_TOOL_5F_CPP_5F_FILE_5F_LIST,
                                           const GGS_string & constinArgument_LIBPM_5F_PATH,
                                           const GGS__5B_string_5D_ & constinArgument_HAND_5F_CODED_5F_SOURCE_5F_TOOL_5F_FILE_5F_LIST,
                                           const GGS_string & constinArgument_HAND_5F_CODED_5F_SOURCE_5F_TOOL_5F_DIRECTORY,
                                           const GGS_bool & constinArgument_GENERATE_5F_FOR_5F_WINDOWS,
                                           const GGS_string & constinArgument_PLATFORM,
                                           const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("<\?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"yes\" \?>\n<CodeBlocks_project_file>\n <FileVersion major=\"1\" minor=\"6\" />\n <Project>\n  <Option title=\"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n  <Option pch_mode=\"0\" />\n  <Option compiler=\"gcc\" />\n  <Build>\n   <Target title=\"Release\">\n    <Option platforms=\"") ;
  str0.plusAssignOperation (constinArgument_PLATFORM, inCompiler COMMA_HERE) ;
  str0.appendCString (";\" />\n    <Option output=\"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_FOR_5F_WINDOWS.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.plusAssignOperation (GGS_string (".exe"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("\" prefix_auto=\"0\" extension_auto=\"0\" />\n    <Option object_output=\"objects\" />\n    <Option type=\"1\" />\n    <Option compiler=\"gcc\" />\n    <Option projectResourceIncludeDirsRelation=\"1\" />\n    <Compiler>\n     <Add option=\"-fomit-frame-pointer\" />\n     <Add option=\"-O2\" />\n     <Add option=\"-Wnon-virtual-dtor\" />\n     <Add option=\"-Winit-self\" />\n     <Add option=\"-Wredundant-decls\" />\n     <Add option=\"-Wundef\" />\n     <Add option=\"-Wmissing-include-dirs\" />\n     <Add option=\"-Weffc++\" />\n     <Add option=\"-std=c++17\" />\n     <Add option=\"-Wshadow\" />\n     <Add option=\"-Wall\" />\n     <Add option=\"-W\" />\n     <Add option=\"-DDO_NOT_GENERATE_CHECKINGS\" />\n     ") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_GENERATE_5F_FOR_5F_WINDOWS.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.plusAssignOperation (GGS_string ("<Add option=\"-D_WIN32_WINNT=0x501\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("    </Compiler>\n   </Target>\n   <Target title=\"Debug\">\n    <Option platforms=\"") ;
  str0.plusAssignOperation (constinArgument_PLATFORM, inCompiler COMMA_HERE) ;
  str0.appendCString (";\" />\n    <Option output=\"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("-debug") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_FOR_5F_WINDOWS.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.plusAssignOperation (GGS_string (".exe"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("\" prefix_auto=\"0\" extension_auto=\"0\" />\n    <Option object_output=\"objects_debug\" />\n    <Option deps_output=\".deps_debug\" />\n    <Option type=\"1\" />\n    <Option compiler=\"gcc\" />\n    <Option projectResourceIncludeDirsRelation=\"1\" />\n    <Compiler>\n     <Add option=\"-g\" />\n     <Add option=\"-Wnon-virtual-dtor\" />\n     <Add option=\"-Winit-self\" />\n     <Add option=\"-Wredundant-decls\" />\n     <Add option=\"-Wundef\" />\n     <Add option=\"-Winline\" />\n     <Add option=\"-Wmissing-include-dirs\" />\n     <Add option=\"-Weffc++\" />\n     <Add option=\"-std=c++17\" />\n     <Add option=\"-Wshadow\" />\n     <Add option=\"-Wall\" />\n     <Add option=\"-W\" />\n     ") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_GENERATE_5F_FOR_5F_WINDOWS.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.plusAssignOperation (GGS_string ("<Add option=\"-D_WIN32_WINNT=0x501\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("    </Compiler>\n   </Target>\n  </Build>\n  <VirtualTargets>\n   <Add alias=\"All\" targets=\"Release;Debug;\" />\n  </VirtualTargets>\n  <Compiler>\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/generic-arraies\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities\" />\n   <Add directory=\"../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/user-headers\" />\n   <Add directory=\"../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_HAND_5F_CODED_5F_SOURCE_5F_TOOL_5F_DIRECTORY, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n  </Compiler>\n  <Linker>\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_GENERATE_5F_FOR_5F_WINDOWS.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.plusAssignOperation (GGS_string ("   <Add option=\"-static\" />\n   <Add library=\"Comdlg32\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("</Linker>\n") ;
  UpEnumerator__5B_string_5D_ enumerator_8234 (constinArgument_TOOL_5F_CPP_5F_FILE_5F_LIST) ;
  while (enumerator_8234.hasCurrentObject ()) {
  str0.appendCString ("  <Unit filename=\"../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/") ;
  str0.plusAssignOperation (enumerator_8234.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n") ;
    enumerator_8234.gotoNextObject () ;
  }
  UpEnumerator__5B_string_5D_ enumerator_8344 (constinArgument_HAND_5F_CODED_5F_SOURCE_5F_TOOL_5F_FILE_5F_LIST) ;
  while (enumerator_8344.hasCurrentObject ()) {
  str0.appendCString ("  <Unit filename=\"../") ;
  str0.plusAssignOperation (enumerator_8344.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n") ;
    enumerator_8344.gotoNextObject () ;
  }
  str0.appendCString ("   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/AbstractCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/BoolCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/UIntCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/StringCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/analyzeCommandLineOptions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/F_mainForLIBPM.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-add.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-bit.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-chunk-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-constructors.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-conversions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-divide.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-logic-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-multiply.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-shifts.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-subtract.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-add.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-bit.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-chunk-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-constructors.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-conversions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-divide-naive.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-divide.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-logic-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-multiply.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-shifts.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-subtract.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/ChunkSharedArray.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/UInt128.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagram.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelationSingleType.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelationConfiguration.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/FileManager.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/AbstractFileHandle.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/TextFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/HTMLFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/BinaryFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/AbstractOutputStream.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/ColoredConsole.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/ConsoleOut.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/utf32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/String-class-getters.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/String-class.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/HTMLString.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time/Timer.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time/DateTime.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/PrologueEpilogue.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/SharedObject.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/U8Data.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/F_DisplayException.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/macroAssert.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/F_GetPrime.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/MF_MemoryControl.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/cpp-allocation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/basic-allocation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/UInt32Set.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/DirectedGraph.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/md5.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/SHA256.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/galgas-random.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/execution-mode.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/filewrapper-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Compiler.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Lexique.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Lexique-parsing.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/LocationInSource.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/SourceTextInString.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/galgas-input-output.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IssueWithFixIt.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Enumerator_range.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IndexingDictionary.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IssueDescriptor.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/LexiqueIntrospection.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/AC_GALGAS_reference_class.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/AbstractStrongPtrClass.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/PtrObject.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_application.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_bigint.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_binaryset.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_bool.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_char.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_data.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_f64.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_filewrapper.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_location.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_s32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_s64.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_string.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_string-getters.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_stringset.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_timer.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_u8.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_u16.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_u32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_LIBPM_5F_PATH, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_u64.cpp\" />\n  <Extensions>\n   <code_completion />\n   <envvars />\n   <debugger />\n   <lib_finder disable_auto=\"1\" />\n  </Extensions>\n </Project>\n</CodeBlocks_project_file>\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalAttributeInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalAttributeInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                      const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalTypeEnum var_attributeLexicalType_3116 ;
  const GGS_lexicalAttributeInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_3116, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 54)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_attributeLexicalType_3116.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalAttributeInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_string ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_3116, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 60)).add_operation (GGS_string (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 61)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 63)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 62)).add_operation (GGS_string (" type"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 63)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 60)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalAttributeInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalAttributeInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                       const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalTypeEnum var_attributeLexicalType_3952 ;
  const GGS_lexicalAttributeInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_3952, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 74)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_attributeLexicalType_3952.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalAttributeInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_string ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_3952, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 80)).add_operation (GGS_string (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 81)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 83)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 82)).add_operation (GGS_string (" type"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 83)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 80)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalCharacterInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCharacterInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                      const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 105)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mCharacter ().readProperty_location (), GGS_string ("type error, a literal character has @char").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 106)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 108)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 107)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 108)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 106)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalCharacterInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCharacterInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                       const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 119)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mCharacter ().readProperty_location (), GGS_string ("type error, a literal character has @char").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 120)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 122)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 121)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 122)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 120)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalUnsignedInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalUnsignedInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                     const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-formal-argument.galgas4", 145)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalUnsignedInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mUnsigned ().readProperty_location (), GGS_string ("type error, a literal unsigned value has @u32").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 146)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 147)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 148)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 146)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalUnsignedInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalUnsignedInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                      const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-formal-argument.galgas4", 159)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalUnsignedInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mUnsigned ().readProperty_location (), GGS_string ("type error, a literal character has @u32").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 160)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 161)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 162)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 160)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalCurrentCharacterInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCurrentCharacterInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                             const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 184)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalCurrentCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_string ("type error, current character value has @char").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 185)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 186)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 187)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 185)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalCurrentCharacterInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCurrentCharacterInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                              const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, GGS_lexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 198)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalCurrentCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_string ("type error, current character value has @char").add_operation (GGS_string (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 199)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 201)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 200)).add_operation (GGS_string (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 201)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 199)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalFunctionInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalFunctionInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                     const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_lexicalFunctionFormalArgumentAST_5D_ var_lexicalFormalTypeList_10738 ;
  GGS_lexicalTypeEnum var_returnedLexicalFormalType_10772 ;
  const GGS_lexicalFunctionInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalFunctionMap ().method_searchKey (temp_0.readProperty_mFunctionName (), var_lexicalFormalTypeList_10738, var_returnedLexicalFormalType_10772, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 224)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_returnedLexicalFormalType_10772.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalFunctionInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFunctionName ().readProperty_location (), GGS_string ("type error, the function returns an @").add_operation (extensionGetter_lexicalTypeBaseName (var_returnedLexicalFormalType_10772, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 232)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 231)).add_operation (GGS_string (" value, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 232)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 233)).add_operation (GGS_string (" value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 234)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 231)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_lexicalFunctionInputArgumentAST temp_5 = this ;
    test_4 = GGS_bool (ComparisonKind::notEqual, var_lexicalFormalTypeList_10738.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 239)).objectCompare (temp_5.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 239)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_lexicalFunctionInputArgumentAST temp_6 = this ;
      const GGS_lexicalFunctionInputArgumentAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mFunctionName ().readProperty_location (), GGS_string ("this lexical function names ").add_operation (temp_7.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 241)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 240)).add_operation (GGS_string (" actual argument(s), but the prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 241)).add_operation (var_lexicalFormalTypeList_10738.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 243)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 243)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 242)).add_operation (GGS_string (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 243)), fixItArray8  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 240)) ;
    }
  }
  const GGS_lexicalFunctionInputArgumentAST temp_9 = this ;
  UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ enumerator_11641 (var_lexicalFormalTypeList_10738) ;
  UpEnumerator__5B_lexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_11679 (temp_9.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_11641.hasCurrentObject () && enumerator_11679.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalFunctionFormalArgument ((cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_11679.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_11641.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 248)) ;
    enumerator_11641.gotoNextObject () ;
    enumerator_11679.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @lexicalFunctionInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalFunctionInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                      const GGS_lexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_lexicalFunctionFormalArgumentAST_5D_ var_lexicalFormalTypeList_12292 ;
  GGS_lexicalTypeEnum var_returnedLexicalFormalType_12326 ;
  const GGS_lexicalFunctionInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalFunctionMap ().method_searchKey (temp_0.readProperty_mFunctionName (), var_lexicalFormalTypeList_12292, var_returnedLexicalFormalType_12326, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 260)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_returnedLexicalFormalType_12326.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_lexicalFunctionInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFunctionName ().readProperty_location (), GGS_string ("type error, the function returns an @").add_operation (extensionGetter_lexicalTypeBaseName (var_returnedLexicalFormalType_12326, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 267)).add_operation (GGS_string (" value, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 268)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 270)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 269)).add_operation (GGS_string (" value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 270)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 267)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_lexicalFunctionInputArgumentAST temp_5 = this ;
    test_4 = GGS_bool (ComparisonKind::notEqual, var_lexicalFormalTypeList_12292.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 275)).objectCompare (temp_5.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 275)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_lexicalFunctionInputArgumentAST temp_6 = this ;
      const GGS_lexicalFunctionInputArgumentAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mFunctionName ().readProperty_location (), GGS_string ("this lexical function names ").add_operation (temp_7.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 277)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 276)).add_operation (GGS_string (" actual argument(s), but the prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 277)).add_operation (var_lexicalFormalTypeList_12292.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 279)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 279)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 278)).add_operation (GGS_string (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 279)), fixItArray8  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 276)) ;
    }
  }
  const GGS_lexicalFunctionInputArgumentAST temp_9 = this ;
  UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ enumerator_13194 (var_lexicalFormalTypeList_12292) ;
  UpEnumerator__5B_lexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_13232 (temp_9.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_13194.hasCurrentObject () && enumerator_13232.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalFunctionFormalArgument ((cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_13232.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_13194.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 284)) ;
    enumerator_13194.gotoNextObject () ;
    enumerator_13232.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalAttributeInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalAttributeInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalAttributeInputArgumentAST temp_0 = this ;
  result = GGS_string ("mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 34)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalCharacterInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalCharacterInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mCharacter ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 41)).getter_string (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 41)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalUnsignedInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalUnsignedInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalUnsignedInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mUnsigned ().readProperty_bigint ().getter_string (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 47)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalCurrentCharacterInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCurrentCharacterInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("self.previousChar") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalFunctionInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalFunctionInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalFunctionInputArgumentAST temp_0 = this ;
  result = GGS_string ("self.function_").add_operation (temp_0.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 60)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 60)) ;
  const GGS_lexicalFunctionInputArgumentAST temp_1 = this ;
  UpEnumerator__5B_lexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_2857 (temp_1.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_2857.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument ((const cPtr_lexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_2857.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 62)) ;
    enumerator_2857.gotoNextObject () ;
    if (enumerator_2857.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 63)) ;
    }
  }
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 65)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalSendTerminalByDefaultAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalSendTerminalByDefaultAST::getter_generateSwiftCocoaDefaultSendCode (const GGS_string constinArgument_inScannerClassName,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalSendTerminalByDefaultAST temp_0 = this ;
  result = GGS_string ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (GGS_string ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (temp_0.readProperty_mDefaultSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @lexicalErrorByDefaultAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalErrorByDefaultAST::getter_generateSwiftCocoaDefaultSendCode (const GGS_string /* constinArgument__5F_inScannerClassName */,
                                                                                    Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("scanningOk = false\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux32OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_string constinArgument_inProjectDirectory,
                                                                                  const GGS_string constinArgument_inBuildDirectoryName,
                                                                                  const GGS_string constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_dir_1605 = constinArgument_inProjectDirectory.add_operation (GGS_string ("/makefile-x86linux32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 27)) ;
  var_dir_1605.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 28)) ;
  GGS_string var_s_31__1694 = function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 29)) ;
  GGS_bool joker_1828 ; // Joker input parameter
  var_s_31__1694.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 30)), joker_1828, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 30)) ;
  GGS_string var_s_32__1838 = function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 31)) ;
  GGS_bool joker_1953 ; // Joker input parameter
  var_s_32__1838.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 32)), joker_1953, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 32)) ;
  GGS_string var_s_33__1963 = function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 33)) ;
  GGS_bool joker_2070 ; // Joker input parameter
  var_s_33__1963.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 34)), joker_2070, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 34)) ;
  GGS_string var_s_34__2080 = function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 35)) ;
  GGS_bool joker_2191 ; // Joker input parameter
  var_s_34__2080.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 36)), joker_2191, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 36)) ;
  GGS_string var_s_35__2201 = function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 37)) ;
  GGS_bool joker_2316 ; // Joker input parameter
  var_s_35__2201.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 38)), joker_2316, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 38)) ;
  GGS_string var_s_36__2326 = function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 39)) ;
  GGS_bool joker_2425 ; // Joker input parameter
  var_s_36__2326.method_writeToExecutableFileWhenDifferentContents (var_dir_1605.add_operation (GGS_string ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 40)), joker_2425, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_string::class_method_deleteFileIfExists (var_dir_1605.add_operation (GGS_string ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#-----------------------------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#-----------------------------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#-----------------------------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#-----------------------------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (const GGS_string & constinArgument_PROJECT_5F_NAME,
                                                                  const GGS_string & constinArgument_BUILD_5F_DIR_5F_NAME,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom x86linux_on_macosx_gcc_tools_32 import buildForLinux32OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForLinux32OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_PROJECT_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_BUILD_5F_DIR_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_string function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = GGS_string ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#-----------------------------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#-----------------------------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#-----------------------------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#-----------------------------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classFuncExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_classFuncExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classFuncExpressionAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::notEqual, temp_1.readProperty_typeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_classFuncExpressionAST temp_2 = this ;
      GGS_unifiedTypeMapEntry joker_3568 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_typeName (), joker_3568, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 85)) ;
      }
    }
  }
  const GGS_classFuncExpressionAST temp_3 = this ;
  extensionMethod_enterInSemanticContext (temp_3.readProperty_expressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 87)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classFuncExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_classFuncExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_unifiedTypeMapEntry constinArgument_inType,
                                                                    const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_localVarManager & ioArgument_ioVariableMap,
                                                                    GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_returnedType_4578 ;
  GGS_unifiedTypeMapEntry var_classFuncType_4624 ;
  GGS__5B_semanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_4685 ;
  GGS_bool var_hasCompilerArgument_4737 ;
  GGS__5B_unifiedTypeMapEntry_5D_ var_requiredTypes_4792 ;
  {
  const GGS_classFuncExpressionAST temp_0 = this ;
  const GGS_classFuncExpressionAST temp_1 = this ;
  const GGS_classFuncExpressionAST temp_2 = this ;
  routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, temp_0.readProperty_typeName (), temp_1.readProperty_classFuncName (), temp_2.readProperty_expressions (), var_returnedType_4578, var_classFuncType_4624, var_constructorEffectiveParameterList_4685, var_hasCompilerArgument_4737, var_requiredTypes_4792, inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 100)) ;
  }
  const GGS_classFuncExpressionAST temp_3 = this ;
  GGS_lstring var_typeUsefulnessName_4828 = function_typeNameForUsefulEntitiesGraph (GGS_lstring::init_21__21_ (extensionGetter_definition (var_classFuncType_4624, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 117)).readProperty_typeName ().readProperty_string (), temp_3.readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 117)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_4828 COMMA_SOURCE_FILE ("expression-class-func.galgas4", 118)) ;
  }
  const GGS_classFuncExpressionAST temp_4 = this ;
  GGS_lstring var_returnedTypeUsefulnessName_5048 = function_typeNameForUsefulEntitiesGraph (GGS_lstring::init_21__21_ (extensionGetter_definition (var_returnedType_4578, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 119)).readProperty_typeName ().readProperty_string (), temp_4.readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 119)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_returnedTypeUsefulnessName_5048 COMMA_SOURCE_FILE ("expression-class-func.galgas4", 120)) ;
  }
  const GGS_classFuncExpressionAST temp_5 = this ;
  const GGS_classFuncExpressionAST temp_6 = this ;
  outArgument_outExpression = GGS_classFuncExpressionForGeneration::init_21__21__21__21__21__21__21_ (var_returnedType_4578, temp_5.readProperty_classFuncName ().readProperty_location (), var_classFuncType_4624, temp_6.readProperty_classFuncName ().readProperty_string (), var_constructorEffectiveParameterList_4685, var_hasCompilerArgument_4737, var_requiredTypes_4792, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeConstructorInvocation?&??&&???!!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                                   GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                   const GGS_unifiedTypeMapEntry constinArgument_inType,
                                                                                                   const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                   const GGS_lstring constinArgument_inTypeName,
                                                                                                   const GGS_lstring constinArgument_inConstructorName,
                                                                                                   const GGS__5B_actualOutputArgumentAST_5D_ constinArgument_inInitializerEffectiveParameterExpressions,
                                                                                                   GGS_unifiedTypeMapEntry & outArgument_outReturnedType,
                                                                                                   GGS_unifiedTypeMapEntry & outArgument_outConstructorType,
                                                                                                   GGS__5B_semanticExpressionForGeneration_5D_ & outArgument_outConstructorEffectiveParameterList,
                                                                                                   GGS_bool & outArgument_outHasCompilerArgument,
                                                                                                   GGS__5B_unifiedTypeMapEntry_5D_ & outArgument_outRequiredTypes,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outReturnedType.drop () ; // Release 'out' argument
  outArgument_outConstructorType.drop () ; // Release 'out' argument
  outArgument_outConstructorEffectiveParameterList.drop () ; // Release 'out' argument
  outArgument_outHasCompilerArgument.drop () ; // Release 'out' argument
  outArgument_outRequiredTypes.drop () ; // Release 'out' argument
  outArgument_outConstructorType = constinArgument_inType ;
  outArgument_outRequiredTypes = GGS__5B_unifiedTypeMapEntry_5D_::init (HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inTypeName.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outConstructorType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 156)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, outArgument_outConstructorType.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-class-func.galgas4", 158)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_string ("cannot infer type"), fixItArray2  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 159)) ;
      outArgument_outReturnedType.drop () ; // Release error dropped variable
      outArgument_outConstructorType.drop () ; // Release error dropped variable
      outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
      outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS_classFunctionMap var_classFunctionMap_7101 = extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 164)).readProperty_classFunctionMap () ;
    GGS__5B_functionSignatureElement_5D_ var_constructorFormalArgumentTypeList_7229 ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_classFunctionMap_2E_element var_entry_7274 = var_classFunctionMap_7101.readSubscript__3F_ (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_classFunctionMap_7101.readSubscript__3F_ (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        var_constructorFormalArgumentTypeList_7229 = var_entry_7274.readProperty_argumentTypeList () ;
        outArgument_outHasCompilerArgument = var_entry_7274.readProperty_hasCompilerArgument () ;
        outArgument_outReturnedType = var_entry_7274.readProperty_returnedType () ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_bool (ComparisonKind::equal, var_classFunctionMap_7101.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 172)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_string ("the '@").add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)).add_operation (GGS_string ("' type does not define any constructor"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)), fixItArray5  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 173)) ;
          var_constructorFormalArgumentTypeList_7229.drop () ; // Release error dropped variable
          outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
          outArgument_outReturnedType.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GenericArray <FixItDescription> fixItArray6 ;
        appendFixItActions (fixItArray6, EnumFixItKind::fixItReplace, var_classFunctionMap_7101.getter_keyList (SOURCE_FILE ("expression-class-func.galgas4", 182))) ;
        inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_string ("the '@").add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).add_operation (GGS_string ("' type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).add_operation (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 180)).add_operation (GGS_string ("' constructor"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 180)), fixItArray6  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 178)) ;
        var_constructorFormalArgumentTypeList_7229.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
        outArgument_outReturnedType.drop () ; // Release error dropped variable
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_bool (ComparisonKind::notEqual, constinArgument_inInitializerEffectiveParameterExpressions.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 186)).objectCompare (var_constructorFormalArgumentTypeList_7229.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 186)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_string ("calling the '").add_operation (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (GGS_string ("' constructor of '@"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (GGS_string ("' requires "), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).add_operation (var_constructorFormalArgumentTypeList_7229.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 190)).getter_string (SOURCE_FILE ("expression-class-func.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).add_operation (GGS_string (" parameter(s), while this call has "), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 190)).add_operation (constinArgument_inInitializerEffectiveParameterExpressions.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 191)).getter_string (SOURCE_FILE ("expression-class-func.galgas4", 191)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 190)).add_operation (GGS_string (" parameter(s)"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 191)), fixItArray8  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 187)) ;
      }
    }
    outArgument_outConstructorEffectiveParameterList = GGS__5B_semanticExpressionForGeneration_5D_::init (HERE) ;
    UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_8691 (constinArgument_inInitializerEffectiveParameterExpressions) ;
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_8756 (var_constructorFormalArgumentTypeList_7229) ;
    while (enumerator_8691.hasCurrentObject () && enumerator_8756.hasCurrentObject ()) {
      outArgument_outRequiredTypes.plusPlusAssignOperation (enumerator_8756.current (HERE).readProperty_mFormalArgumentType ()  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 196)) ;
      GGS_semanticExpressionForGeneration var_exp_9185 ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_8691.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_8756.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_9185, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 197)) ;
      {
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_8756.current (HERE).readProperty_mFormalArgumentType (), var_exp_9185.readProperty_mResultType (), enumerator_8691.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_9185, inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 206)) ;
      }
      outArgument_outConstructorEffectiveParameterList.plusPlusAssignOperation (var_exp_9185  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 212)) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = GGS_bool (ComparisonKind::notEqual, enumerator_8756.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_8691.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          GGS_string temp_10 ;
          const GalgasBool test_11 = GGS_bool (ComparisonKind::notEqual, enumerator_8756.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            temp_10 = enumerator_8756.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 215)) ;
          }else if (GalgasBool::boolFalse == test_11) {
            temp_10 = GGS_string::makeEmptyString () ;
          }
          GGS_string var_s_9575 = GGS_string ("!").add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 214)) ;
          GenericArray <FixItDescription> fixItArray12 ;
          appendFixItActions (fixItArray12, EnumFixItKind::fixItReplace, var_s_9575) ;
          inCompiler->emitSemanticError (enumerator_8691.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_9575, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 219)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 219)), fixItArray12  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 218)) ;
        }
      }
      enumerator_8691.gotoNextObject () ;
      enumerator_8756.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classFuncExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_classFuncExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                       GGS_stringset & ioArgument_ioInclusionSet,
                                                                       GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                       GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                       GGS_string & outArgument_outCppExpression,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classFuncExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_classFuncType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 243)) ;
  const GGS_classFuncExpressionForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 244)) ;
  const GGS_classFuncExpressionForGeneration temp_2 = this ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_10990 (temp_2.readProperty_requiredTypes ()) ;
  while (enumerator_10990.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_10990.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 246)) ;
    enumerator_10990.gotoNextObject () ;
  }
  GGS__5B_string_5D_ var_parameterList_11081 = GGS__5B_string_5D_::init (HERE) ;
  const GGS_classFuncExpressionForGeneration temp_3 = this ;
  UpEnumerator__5B_semanticExpressionForGeneration_5D_ enumerator_11128 (temp_3.readProperty_mEffectiveParameterList ()) ;
  while (enumerator_11128.hasCurrentObject ()) {
    GGS_string var_parameter_11341 ;
    callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_11128.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_parameter_11341, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 250)) ;
    var_parameterList_11081.plusPlusAssignOperation (var_parameter_11341  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 257)) ;
    enumerator_11128.gotoNextObject () ;
  }
  const GGS_classFuncExpressionForGeneration temp_4 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_4.readProperty_classFuncType (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 259)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 259)) ;
  const GGS_classFuncExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(GGS_string ("::class_func_").add_operation (temp_5.readProperty_classFuncName ().getter_identifierRepresentation (SOURCE_FILE ("expression-class-func.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 260)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 260)) ;
  outArgument_outCppExpression.plusAssignOperation(GGS_string (" ("), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 261)) ;
  UpEnumerator__5B_string_5D_ enumerator_11611 (var_parameterList_11081) ;
  while (enumerator_11611.hasCurrentObject ()) {
    outArgument_outCppExpression.plusAssignOperation(enumerator_11611.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 263)) ;
    enumerator_11611.gotoNextObject () ;
    if (enumerator_11611.hasCurrentObject ()) {
      outArgument_outCppExpression.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 264)) ;
    }
  }
  GGS_bool var_needsComma_11721 = GGS_bool (ComparisonKind::greaterThan, var_parameterList_11081.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 266)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_classFuncExpressionForGeneration temp_7 = this ;
    test_6 = temp_7.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_needsComma_11721.boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          outArgument_outCppExpression.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 269)) ;
        }
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-class-func.galgas4", 271)) ;
      }
      outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 272)) ;
      var_needsComma_11721 = GGS_bool (true) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_needsComma_11721.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_classFuncExpressionForGeneration temp_10 = this ;
      outArgument_outCppExpression.plusAssignOperation(GGS_string (" ").add_operation (extensionGetter_commaSourceFile (temp_10.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_classFuncExpressionForGeneration temp_11 = this ;
    outArgument_outCppExpression.plusAssignOperation(extensionGetter_sourceFile (temp_11.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @collectionValueAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_collectionValueAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_collectionValueAST temp_0 = this ;
  UpEnumerator__5B_collectionValueElementAST_5D_ enumerator_3378 (temp_0.readProperty_mExpressionList ()) ;
  while (enumerator_3378.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) enumerator_3378.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 84)) ;
    enumerator_3378.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @collectionValueAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_collectionValueAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_unifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS_localVarManager & ioArgument_ioVariableMap,
                                                                GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_targetType_4252 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_collectionValueAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_targetType_4252 = constinArgument_inType ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_collectionValueAST temp_2 = this ;
    var_targetType_4252 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 102)) ;
  }
  GGS_bool var_defaultInitializerHasCompilerArgument_4434 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, var_targetType_4252.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-primary-collection-value.galgas4", 106)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_collectionValueAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTypeName ().readProperty_location (), GGS_string ("Cannot infer type"), fixItArray5  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 107)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
      var_defaultInitializerHasCompilerArgument_4434.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 108)).readProperty_supportArrayLiteral ().operator_not (SOURCE_FILE ("expression-primary-collection-value.galgas4", 108)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_collectionValueAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_7.readProperty_mEndOfCollectionValue (), GGS_string ("the @").add_operation (extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)).add_operation (GGS_string (" type does not array literal value"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)), fixItArray8  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 109)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
        var_defaultInitializerHasCompilerArgument_4434.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GGS_initializerMap var_initializerMap_4891 = extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 113)).readProperty_initializerMap () ;
      GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_4983 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_initializerMap_2E_element var_initializer_5020 = var_initializerMap_4891.readSubscript__3F_ (extensionGetter_initializerSignature (var_emptyArgumentList_4983, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 115)), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!var_initializerMap_4891.readSubscript__3F_ (extensionGetter_initializerSignature (var_emptyArgumentList_4983, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 115)), inCompiler COMMA_HERE).isValuated ()) {
          test_9 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_9) {
          var_defaultInitializerHasCompilerArgument_4434 = var_initializer_5020.readProperty_hasCompilerArgument () ;
        }
      }
      if (GalgasBool::boolFalse == test_9) {
        const GGS_collectionValueAST temp_10 = this ;
        const GGS_collectionValueAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mTypeName ().readProperty_location (), GGS_string ("the @").add_operation (temp_11.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)).add_operation (GGS_string (" has no @() initializer"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)), fixItArray12  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)) ;
        var_defaultInitializerHasCompilerArgument_4434.drop () ; // Release error dropped variable
      }
      GGS_lstring var_nameForUsefulness_5548 = function_initializerNameForUsefulEntitiesGraph (extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 125)).readProperty_typeName (), extensionGetter_initializerSignature (var_emptyArgumentList_4983, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 126)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 124)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_nameForUsefulness_5548 COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 128)) ;
      }
      GGS_unifiedTypeMapEntry var_elementType_5823 = extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 130)).readProperty_typeForEnumeratedElement () ;
      GGS__5B_collectionValueElementForGeneration_5D_ var_expressionListForGeneration_5933 = GGS__5B_collectionValueElementForGeneration_5D_::init (HERE) ;
      const GGS_collectionValueAST temp_13 = this ;
      UpEnumerator__5B_collectionValueElementAST_5D_ enumerator_5989 (temp_13.readProperty_mExpressionList ()) ;
      while (enumerator_5989.hasCurrentObject ()) {
        GGS_semanticExpressionForGeneration var_expressionForGeneration_6297 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_5989.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_elementType_5823, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_6297, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 133)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_elementType_5823, var_expressionForGeneration_6297.readProperty_mResultType (), enumerator_5989.current (HERE).readProperty_location (), var_expressionForGeneration_6297, inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 143)) ;
        }
        var_expressionListForGeneration_5933.plusPlusAssignOperation (GGS_collectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_6297, enumerator_5989.current (HERE).readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 149)) ;
        enumerator_5989.gotoNextObject () ;
      }
      const GGS_collectionValueAST temp_14 = this ;
      outArgument_outExpression = GGS_expressionCollectionForGeneration::init_21__21__21__21_ (var_targetType_4252, temp_14.readProperty_mEndOfCollectionValue (), var_expressionListForGeneration_5933, var_defaultInitializerHasCompilerArgument_4434, inCompiler COMMA_HERE) ;
      GGS_lstring var_typeUsefulnessName_6935 = function_typeNameForUsefulEntitiesGraph (extensionGetter_definition (var_targetType_4252, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 158)).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 158)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_6935 COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 159)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @expressionCollectionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_expressionCollectionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                        GGS_stringset & ioArgument_ioInclusionSet,
                                                                        GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                        GGS_string & outArgument_outCppExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_expressionCollectionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 188)) ;
  outArgument_outCppExpression = GGS_string ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-collection-value.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 190)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 191)) ;
  const GGS_expressionCollectionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)) ;
  const GGS_expressionCollectionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" = GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_expressionCollectionForGeneration temp_4 = this ;
    test_3 = temp_4.readProperty_hasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_expressionCollectionForGeneration temp_5 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("::init (").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)).add_operation (extensionGetter_commaSourceFile (temp_5.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 197)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_expressionCollectionForGeneration temp_6 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("::init (").add_operation (extensionGetter_sourceFile (temp_6.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)) ;
  }
  const GGS_expressionCollectionForGeneration temp_7 = this ;
  UpEnumerator__5B_collectionValueElementForGeneration_5D_ enumerator_8992 (temp_7.readProperty_expressionList ()) ;
  while (enumerator_8992.hasCurrentObject ()) {
    GGS_string var_argumentCppName_9191 ;
    callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_8992.current (HERE).readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_argumentCppName_9191, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 203)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outCppExpression.add_operation (GGS_string (".plusPlusAssignOperation ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 210)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 210)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(var_argumentCppName_9191.add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 211)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_commaSourceFile (enumerator_8992.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)) ;
    enumerator_8992.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @varInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_varInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @varInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_varInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                GGS_localVarManager & ioArgument_ioVariableMap,
                                                                GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_type_2756 ;
  GGS_string var_sourceVariableCppName_2781 ;
  GGS_string var_nameForCheckingFormalParameterUsing_2823 ;
  {
  const GGS_varInExpressionAST temp_0 = this ;
  extensionSetter_searchForReadAccess (ioArgument_ioVariableMap, temp_0.readProperty_mVarName (), var_type_2756, var_sourceVariableCppName_2781, var_nameForCheckingFormalParameterUsing_2823, inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 56)) ;
  }
  const GGS_varInExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_varInExpressionForGeneration::init_21__21__21__21_ (var_type_2756, temp_1.readProperty_mVarName ().readProperty_location (), var_sourceVariableCppName_2781, var_nameForCheckingFormalParameterUsing_2823, inCompiler COMMA_HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, var_nameForCheckingFormalParameterUsing_2823.objectCompare (function_gCompilerCppName (inCompiler COMMA_HERE))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_varInExpressionAST temp_3 = this ;
      GGS_lstring var_usefulnessName_3176 = function_functionNameForUsefulEntitiesGraph (temp_3.readProperty_mVarName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 70)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_usefulnessName_3176 COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 71)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @varInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_varInExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                   GGS_stringset & ioArgument_ioInclusionSet,
                                                                   GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                   GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                   GGS_string & outArgument_outCppExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_varInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 94)) ;
  {
  const GGS_varInExpressionForGeneration temp_1 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_1.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 95)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_varInExpressionForGeneration temp_3 = this ;
    test_2 = GGS_bool (ComparisonKind::equal, temp_3.readProperty_mNameForCheckingFormalParameterUsing ().objectCompare (function_gCompilerCppName (inCompiler COMMA_HERE))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_varInExpressionForGeneration temp_4 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_string ("func-").add_operation (temp_4.readProperty_mCppVarName ().getter_fileNameRepresentation (SOURCE_FILE ("expression-primary-var.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 98))  COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 98)) ;
      const GGS_varInExpressionForGeneration temp_5 = this ;
      outArgument_outCppExpression = GGS_string ("function_").add_operation (temp_5.readProperty_mCppVarName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 99)).add_operation (GGS_string (" (inCompiler COMMA_HERE)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 99)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_varInExpressionForGeneration temp_6 = this ;
    outArgument_outCppExpression = temp_6.readProperty_mCppVarName () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiLineLiteralStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_multiLineLiteralStringExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiLineLiteralStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_multiLineLiteralStringExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                                 const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                 GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                 GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_multiLineLiteralStringExpressionAST temp_0 = this ;
  GGS__5B_string_5D_ var_lines_3023 = temp_0.readProperty_mString ().readProperty_string ().getter_componentsSeparatedByString (GGS_char (utf32 (10)).getter_string (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 57)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 57)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::lowerThan, var_lines_3023.getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 58)).objectCompare (GGS_u_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_multiLineLiteralStringExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mString ().readProperty_location (), GGS_string ("a multi-line literal string should contain almost 2 lines"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 59)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::notEqual, var_lines_3023.readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_multiLineLiteralStringExpressionAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mString ().readProperty_location (), GGS_string ("no character allowed after the opening \"\"\""), fixItArray6  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 61)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_bool (ComparisonKind::notEqual, var_lines_3023.getter_last (inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 62)).getter_trimmingSpaces (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 62)).objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_multiLineLiteralStringExpressionAST temp_8 = this ;
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (temp_8.readProperty_mString ().readProperty_location (), GGS_string ("last line of a multi-line literal string should contain only spaces"), fixItArray9  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 63)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GGS_u_33__32_ var_lastLineCount_3530 = var_lines_3023.getter_last (inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 65)).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 65)) ;
        GGS_string var_requiredPrefix_3573 = GGS_string::init_21_repeating_21_count (GGS_string (" "), var_lastLineCount_3530 COMMA_HERE) ;
        const GGS_multiLineLiteralStringExpressionAST temp_10 = this ;
        GGS_location var_lineLocation_3649 = temp_10.readProperty_mString ().readProperty_location ().getter_advancing (var_lines_3023.readSubscript__3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)).add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)) ;
        GGS__5B_string_5D_ temp_11 = GGS__5B_string_5D_::init (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 68)) ;
        GGS__5B_string_5D_ var_resultingLineArray_3763 = temp_11 ;
        UpEnumerator__5B_string_5D_ enumerator_3844 (var_lines_3023.getter_removingLast (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 69)).getter_removingFirst (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 69))) ;
        while (enumerator_3844.hasCurrentObject ()) {
          var_resultingLineArray_3763.plusPlusAssignOperation (enumerator_3844.current (HERE).getter_removingFirst (var_lastLineCount_3530, inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 70))  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 70)) ;
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = enumerator_3844.current (HERE).getter_hasPrefix (var_requiredPrefix_3573 COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 71)).operator_not (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 71)).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GGS_location var_errorLocation_3981 = var_lineLocation_3649.getter_setting (enumerator_3844.current (HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 72)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 72)) ;
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (var_errorLocation_3981, GGS_string ("this line should begin with ").add_operation (var_lastLineCount_3530.getter_string (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)).add_operation (GGS_string (" spaces"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)), fixItArray13  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)) ;
            }
          }
          var_lineLocation_3649 = var_lineLocation_3649.getter_advancing (enumerator_3844.current (HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)) ;
          enumerator_3844.gotoNextObject () ;
        }
        const GGS_multiLineLiteralStringExpressionAST temp_14 = this ;
        outArgument_outExpression = GGS_multiLineLiteralStringExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_14.readProperty_mString ().readProperty_location (), var_resultingLineArray_3763, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiLineLiteralStringExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_multiLineLiteralStringExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                                    GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                                    GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                    GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                    GGS_string & outArgument_outCppExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_multiLineLiteralStringExpressionForGeneration temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mStringArray ().getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 103)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCppExpression = GGS_string ("GGS_string::makeEmptyString ()") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_string var_s_5451 = GGS_string::makeEmptyString () ;
    const GGS_multiLineLiteralStringExpressionForGeneration temp_2 = this ;
    UpEnumerator__5B_string_5D_ enumerator_5480 (temp_2.readProperty_mStringArray ()) ;
    while (enumerator_5480.hasCurrentObject ()) {
      var_s_5451.plusAssignOperation(enumerator_5480.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 108)) ;
      enumerator_5480.gotoNextObject () ;
      if (enumerator_5480.hasCurrentObject ()) {
        var_s_5451.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 109)) ;
      }
    }
    outArgument_outCppExpression = GGS_string ("GGS_string (").add_operation (var_s_5451.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalCharExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_literalCharExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalCharExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalCharExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                      GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                      const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                      const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                      GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                      GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                      GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalCharExpressionAST temp_0 = this ;
  const GGS_literalCharExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_literalCharExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mCharType (), temp_0.readProperty_mCharacter ().readProperty_location (), temp_1.readProperty_mCharacter ().readProperty_char (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalCharExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalCharExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                         GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                         GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                         GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                         GGS_string & outArgument_outCppExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalCharExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_char (utf32 (").add_operation (temp_0.readProperty_mCharacter ().getter_u_33__32_ (SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)).getter_string (SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)).add_operation (GGS_string ("))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalBigIntExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_literalBigIntExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalBigIntExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalBigIntExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalBigIntExpressionAST temp_0 = this ;
  const GGS_literalBigIntExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_0.readProperty_mValue ().readProperty_location (), temp_1.readProperty_mValue ().readProperty_bigint (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalU32ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalU_33__32_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalU_33__32_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_u_33__32_ (uint32_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)).add_operation (GGS_string ("U))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalU64ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalU_36__34_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalU_36__34_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_u_36__34_ (uint64_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)).add_operation (GGS_string ("ULL))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalU8ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalU_38_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                          GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                          GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                          GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                          GGS_string & outArgument_outCppExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalU_38_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_u_38_ (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalU16ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalU_31__36_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalU_31__36_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_u_31__36_ (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalS32ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalS_33__32_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalS_33__32_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_s_33__32_ (int32_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)).add_operation (GGS_string ("L))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalS64ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalS_36__34_ExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_literalS_36__34_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_s_36__34_ (int64_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)).add_operation (GGS_string ("LL))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalBigIntExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalBigIntExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                           GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                           GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                           GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                           GGS_string & outArgument_outCppExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_literalBigIntExpressionForGeneration temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterOrEqual, temp_1.readProperty_mValue ().objectCompare (GGS_bigint::bigintFromU64 (0UL))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_literalBigIntExpressionForGeneration temp_2 = this ;
      test_0 = GGS_bool (ComparisonKind::lowerOrEqual, temp_2.readProperty_mValue ().objectCompare (GGS_u_36__34_::class_func_max (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 194)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 194)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        const GGS_literalBigIntExpressionForGeneration temp_3 = this ;
        outArgument_outCppExpression = GGS_string ("GGS_bigint::bigintFromU64 (").add_operation (temp_3.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)).add_operation (GGS_string ("UL)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_literalBigIntExpressionForGeneration temp_5 = this ;
      test_4 = GGS_bool (ComparisonKind::equal, temp_5.readProperty_mValue ().objectCompare (GGS_s_36__34_::class_func_min (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 196)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 196)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outCppExpression = GGS_string ("GGS_bigint::bigintS64Min ()") ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_literalBigIntExpressionForGeneration temp_7 = this ;
        test_6 = GGS_bool (ComparisonKind::greaterThan, temp_7.readProperty_mValue ().objectCompare (GGS_s_36__34_::class_func_min (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_literalBigIntExpressionForGeneration temp_8 = this ;
          test_6 = GGS_bool (ComparisonKind::lowerOrEqual, temp_8.readProperty_mValue ().objectCompare (GGS_s_36__34_::class_func_max (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            const GGS_literalBigIntExpressionForGeneration temp_9 = this ;
            outArgument_outCppExpression = GGS_string ("GGS_bigint::bigintFromS64 (").add_operation (temp_9.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)).add_operation (GGS_string ("L)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_literalBigIntExpressionForGeneration temp_10 = this ;
        outArgument_outCppExpression = GGS_string ("GGS_bigint (\"").add_operation (temp_10.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)).add_operation (GGS_string ("\", "), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)) ;
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 202)) ;
        }
        outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 203)) ;
        const GGS_literalBigIntExpressionForGeneration temp_11 = this ;
        outArgument_outCppExpression.plusAssignOperation(GGS_string (" ").add_operation (extensionGetter_commaSourceFile (temp_11.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_literalStringExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalStringExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_s_3147 = GGS_string::makeEmptyString () ;
  const GGS_literalStringExpressionAST temp_0 = this ;
  UpEnumerator__5B_string_5D_ enumerator_3174 (temp_0.readProperty_mStringSequence ()) ;
  while (enumerator_3174.hasCurrentObject ()) {
    var_s_3147.plusAssignOperation(enumerator_3174.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 72)) ;
    enumerator_3174.gotoNextObject () ;
  }
  const GGS_literalStringExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_literalStringExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_1.readProperty_mLocation (), var_s_3147, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @literalStringExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_literalStringExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                           GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                           GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                           GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                           GGS_string & outArgument_outCppExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_literalStringExpressionForGeneration temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mString ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCppExpression = GGS_string ("GGS_string::makeEmptyString ()") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_literalStringExpressionForGeneration temp_2 = this ;
    outArgument_outCppExpression = GGS_string ("GGS_string (").add_operation (temp_2.readProperty_mString ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-literal-string.galgas4", 96)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 96)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryMinusExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_unaryMinusExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryMinusExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 54)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryMinusExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_unaryMinusExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                     const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                     GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS_localVarManager & ioArgument_ioVariableMap,
                                                                     GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_3419 ;
  const GGS_unaryMinusExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-unary-minus.galgas4", 72)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3419, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 69)) ;
  GGS_unifiedTypeMapEntry var_type_3495 = var_expression_3419.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_literalBigIntExpressionForGeneration var_exp_3534 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_expression_3419.ptr ())) ;
    if (nullptr == var_exp_3534.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (var_exp_3534.readProperty_mResultType (), var_exp_3534.readProperty_mLocation (), var_exp_3534.readProperty_mValue ().operator_unary_minus (inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 83)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = extensionGetter_definition (var_type_3495, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 86)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixMinusOperator (SOURCE_FILE ("expression-unary-minus.galgas4", 86)) COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 86)).operator_not (SOURCE_FILE ("expression-unary-minus.galgas4", 86)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_unaryMinusExpressionAST temp_3 = this ;
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (temp_3.readProperty_mOperatorLocation (), GGS_string ("operand type is '@").add_operation (extensionGetter_definition (var_type_3495, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 88)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 88)).add_operation (GGS_string ("' and does not support the prefix minus operator"), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 88)), fixItArray4  COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 87)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      const GGS_unaryMinusExpressionAST temp_5 = this ;
      outArgument_outExpression = GGS_unaryMinusExpressionForGeneration::init_21__21__21_ (var_type_3495, temp_5.readProperty_mOperatorLocation (), var_expression_3419, inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryMinusExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_unaryMinusExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                        GGS_stringset & ioArgument_ioInclusionSet,
                                                                        GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                        GGS_string & outArgument_outCppExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryMinusExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 115)) ;
  GGS_string var_operand_5357 ;
  const GGS_unaryMinusExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_5357, inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 117)) ;
  const GGS_unaryMinusExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_operand_5357.add_operation (GGS_string (".operator_unary_minus ("), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 125)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 125)).add_operation (extensionGetter_commaSourceFile (temp_2.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 125)), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 125)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 125)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 126)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @notExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_notExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_notExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 72)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @notExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_notExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                              GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_4080 ;
  const GGS_notExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-not.galgas4", 89)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4080, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 86)) ;
  GGS_unifiedTypeMapEntry var_type_4156 = var_expression_4080.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (nullptr != dynamic_cast <const cPtr_trueExpressionForGeneration *> (var_expression_4080.ptr ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_notExpressionAST temp_2 = this ;
      outArgument_outExpression = GGS_falseExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_2.readProperty_mOperatorLocation (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (nullptr != dynamic_cast <const cPtr_falseExpressionForGeneration *> (var_expression_4080.ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_notExpressionAST temp_4 = this ;
        outArgument_outExpression = GGS_trueExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_4.readProperty_mOperatorLocation (), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = extensionGetter_definition (var_type_4156, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 101)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixNotOperator (SOURCE_FILE ("expression-not.galgas4", 101)) COMMA_SOURCE_FILE ("expression-not.galgas4", 101)).operator_not (SOURCE_FILE ("expression-not.galgas4", 101)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_notExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mOperatorLocation (), GGS_string ("operand type is '@").add_operation (extensionGetter_definition (var_type_4156, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 103)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 103)).add_operation (GGS_string ("' and does not support the 'not' operator"), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 103)), fixItArray7  COMMA_SOURCE_FILE ("expression-not.galgas4", 102)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        const GGS_notExpressionAST temp_8 = this ;
        outArgument_outExpression = GGS_notExpressionForGeneration::init_21__21__21_ (var_type_4156, temp_8.readProperty_mOperatorLocation (), var_expression_4080, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @notExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_notExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                 GGS_stringset & ioArgument_ioInclusionSet,
                                                                 GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                 GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                 GGS_string & outArgument_outCppExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_notExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 131)) ;
  GGS_string var_operand_5845 ;
  const GGS_notExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_5845, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 133)) ;
  const GGS_notExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_operand_5845.add_operation (GGS_string (".operator_not ("), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 135)).add_operation (extensionGetter_sourceFile (temp_2.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 135)), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 135)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 135)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryWrappingMinusExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_unaryWrappingMinusExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryWrappingMinusExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryWrappingMinusExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_unaryWrappingMinusExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                             const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_localVarManager & ioArgument_ioVariableMap,
                                                                             GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_3336 ;
  const GGS_unaryWrappingMinusExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 69)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3336, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 66)) ;
  GGS_unifiedTypeMapEntry var_type_3412 = var_expression_3336.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_type_3412, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)) COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).operator_not (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_unaryWrappingMinusExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOperatorLocation (), GGS_string ("operand type is '@").add_operation (extensionGetter_definition (var_type_3412, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)).add_operation (GGS_string ("' and does not support the prefix minus operator"), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)), fixItArray3  COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 78)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_unaryWrappingMinusExpressionAST temp_4 = this ;
    outArgument_outExpression = GGS_unaryWrappingMinusExpressionForGeneration::init_21__21__21_ (var_type_3412, temp_4.readProperty_mOperatorLocation (), var_expression_3336, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryWrappingMinusExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_unaryWrappingMinusExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                                GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                GGS_string & outArgument_outCppExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryWrappingMinusExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 106)) ;
  GGS_string var_operand_4836 ;
  const GGS_unaryWrappingMinusExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_4836, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 108)) ;
  outArgument_outCppExpression = var_operand_4836.add_operation (GGS_string (".operator_unary_minus_no_ovf ()"), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 116)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_directoryList_3283 ;
  GGS_string var_fileName_3313 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_filewrapperInExpressionAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mFilewrapperPath ().readProperty_string ().getter_count (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 68)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_filewrapperInExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("path is empty"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 69)) ;
      var_directoryList_3283.drop () ; // Release error dropped variable
      var_fileName_3313.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_filewrapperInExpressionAST temp_5 = this ;
      test_4 = GGS_bool (ComparisonKind::equal, temp_5.readProperty_mFilewrapperPath ().readProperty_string ().getter_firstCharacterOrNul (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 70)).objectCompare (GGS_char (utf32 (47)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_filewrapperInExpressionAST temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("the path should not begin with '/'"), fixItArray7  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 71)) ;
        var_directoryList_3283.drop () ; // Release error dropped variable
        var_fileName_3313.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      const GGS_filewrapperInExpressionAST temp_8 = this ;
      var_directoryList_3283 = temp_8.readProperty_mFilewrapperPath ().readProperty_string ().getter_componentsSeparatedByString (GGS_string ("/") COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 73)) ;
      {
      var_directoryList_3283.setter_removeLast (var_fileName_3313, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 74)) ;
      }
    }
  }
  GGS_wrapperFileMap var_filewrapperFileMap_3940 ;
  GGS_wrapperDirectoryMap var_filewrapperDirectoryMap_3992 ;
  GGS_bool var_isInternal_4034 ;
  const GGS_filewrapperInExpressionAST temp_9 = this ;
  GGS_lstring joker_3899 ; // Joker input parameter
  GGS__5B_lstring_5D_ joker_3909 ; // Joker input parameter
  constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFilewrapperMap ().method_searchKey (temp_9.readProperty_mFilewrapperName (), joker_3899, joker_3909, var_filewrapperFileMap_3940, var_filewrapperDirectoryMap_3992, var_isInternal_4034, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 77)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_isInternal_4034.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_filewrapperInExpressionAST temp_11 = this ;
      GGS_location var_filewrapperDeclarationLocation_4107 = constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFilewrapperMap ().getter_locationForKey (temp_11.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 87)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_filewrapperInExpressionAST temp_13 = this ;
        test_12 = GGS_bool (ComparisonKind::notEqual, temp_13.readProperty_mFilewrapperName ().readProperty_location ().getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 88)).objectCompare (var_filewrapperDeclarationLocation_4107.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 88)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_filewrapperInExpressionAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mFilewrapperName ().readProperty_location (), GGS_string ("this filewrapper is internal to '").add_operation (var_filewrapperDeclarationLocation_4107.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)).add_operation (GGS_string ("' file"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)), fixItArray15  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)) ;
        }
      }
    }
  }
  GGS_string var_builtPath_4506 = GGS_string::makeEmptyString () ;
  bool loop_4525 = true ;
  while (loop_4525) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_bool (ComparisonKind::greaterThan, var_directoryList_3283.getter_count (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 94)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      loop_4525 = test_16 == GalgasBool::boolTrue ;
      if (loop_4525) {
        GGS_string var_directoryName_4603 ;
        {
        var_directoryList_3283.setter_removeFirst (var_directoryName_4603, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 95)) ;
        }
        var_builtPath_4506.plusAssignOperation(var_directoryName_4603.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 96)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 96)) ;
        GalgasBool test_17 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_17) {
          test_17 = var_filewrapperDirectoryMap_3992.getter_contains (var_directoryName_4603 COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 97)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            GGS_u_33__32_ joker_4871 ; // Joker input parameter
            var_filewrapperDirectoryMap_3992.method_searchKey (var_directoryName_4603.getter_here (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 99)), var_filewrapperFileMap_3940, var_filewrapperDirectoryMap_3992, joker_4871, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 98)) ;
          }
        }
        if (GalgasBool::boolFalse == test_17) {
          const GGS_filewrapperInExpressionAST temp_18 = this ;
          const GGS_filewrapperInExpressionAST temp_19 = this ;
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticError (temp_18.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("the '").add_operation (var_builtPath_4506, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (GGS_string ("' path does not exists for the '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (GGS_string ("' filewrapper"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)), fixItArray20  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)) ;
          var_filewrapperFileMap_3940.drop () ; // Release error dropped variable
          GGS__5B_string_5D_ temp_21 = GGS__5B_string_5D_::init (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 106)) ;
          var_directoryList_3283 = temp_21 ;
        }
      }
    }
  }
  GGS_u_33__32_ var_fileIndex_5135 ;
  GGS_bool var_isTextFile_5159 ;
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = var_filewrapperFileMap_3940.getter_contains (var_fileName_3313 COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 111)).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      GGS_string joker_5294 ; // Joker input parameter
      GGS_u_33__32_ joker_5311 ; // Joker input parameter
      var_filewrapperFileMap_3940.method_searchKey (GGS_lstring::init_21__21_ (var_fileName_3313, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 112)), inCompiler COMMA_HERE), joker_5294, var_isTextFile_5159, joker_5311, var_fileIndex_5135, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 112)) ;
    }
  }
  if (GalgasBool::boolFalse == test_22) {
    const GGS_filewrapperInExpressionAST temp_23 = this ;
    const GGS_filewrapperInExpressionAST temp_24 = this ;
    GenericArray <FixItDescription> fixItArray25 ;
    inCompiler->emitSemanticError (temp_23.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("the '").add_operation (var_fileName_3313, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_string ("' file does not exist in the '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (var_builtPath_4506, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_string ("' directory of '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (temp_24.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_string ("' filewrapper"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)), fixItArray25  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 114)) ;
    var_fileIndex_5135.drop () ; // Release error dropped variable
    var_isTextFile_5159.drop () ; // Release error dropped variable
  }
  const GGS_filewrapperInExpressionAST temp_26 = this ;
  GGS_unifiedTypeMapEntry var_fileWrapperType_5598 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_26.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 119)) ;
  GGS_unifiedTypeMapEntry temp_27 ;
  const GalgasBool test_28 = var_isTextFile_5159.boolEnum () ;
  if (GalgasBool::boolTrue == test_28) {
    temp_27 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  }else if (GalgasBool::boolFalse == test_28) {
    temp_27 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_string ("data").getter_here (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 124)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 124)) ;
  }
  const GGS_filewrapperInExpressionAST temp_29 = this ;
  const GGS_filewrapperInExpressionAST temp_30 = this ;
  outArgument_outExpression = GGS_filewrapperStaticPathInExpressionForGeneration::init_21__21__21__21__21__21_ (temp_27, temp_29.readProperty_mFilewrapperName ().readProperty_location (), var_fileWrapperType_5598, temp_30.readProperty_mFilewrapperName ().readProperty_string (), var_fileIndex_5135, var_isTextFile_5159, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperStaticPathInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperStaticPathInExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                                     GGS_stringset & ioArgument_ioInclusionSet,
                                                                                     GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                     GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                     GGS_string & outArgument_outCppExpression,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperStaticPathInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_filewrapperType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 156)) ;
  const GGS_filewrapperStaticPathInExpressionForGeneration temp_1 = this ;
  GGS_string temp_2 ;
  const GalgasBool test_3 = temp_1.readProperty_mIsTextFile ().boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = GGS_string ("GGS_string") ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = GGS_string ("GGS_data") ;
  }
  outArgument_outCppExpression = temp_2 ;
  const GGS_filewrapperStaticPathInExpressionForGeneration temp_4 = this ;
  const GGS_filewrapperStaticPathInExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(GGS_string (" (gWrapperFileContent_").add_operation (temp_4.readProperty_mFilewrapperFileIndex ().getter_string (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (temp_5.readProperty_mFilewrapperName ().getter_identifierRepresentation (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @initializerCallAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_initializerCallAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_initializerCallAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::notEqual, temp_1.readProperty_mTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_initializerCallAST temp_2 = this ;
      GGS_unifiedTypeMapEntry joker_5819 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mTypeName (), joker_5819, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 140)) ;
      }
    }
  }
  const GGS_initializerCallAST temp_3 = this ;
  extensionMethod_enterInSemanticContext (temp_3.readProperty_mExpressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 142)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @initializerCallAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_initializerCallAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_unifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS_localVarManager & ioArgument_ioVariableMap,
                                                                GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_instanciedType_6911 ;
  GGS_lstring var_initializerName_6947 ;
  GGS__5B_semanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_7010 ;
  GGS_bool var_hasCompilerArgument_7062 ;
  {
  const GGS_initializerCallAST temp_0 = this ;
  const GGS_initializerCallAST temp_1 = this ;
  const GGS_initializerCallAST temp_2 = this ;
  routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, temp_0.readProperty_mTypeName (), temp_1.readProperty_mExpressions (), temp_2.readProperty_mEndOfExpressions (), var_instanciedType_6911, var_initializerName_6947, var_constructorEffectiveParameterList_7010, var_hasCompilerArgument_7062, inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 154)) ;
  }
  GGS_lstring var_typeUsefulnessName_7125 = function_typeNameForUsefulEntitiesGraph (extensionGetter_definition (var_instanciedType_6911, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 170)).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 170)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_7125 COMMA_SOURCE_FILE ("expression-initializer.galgas4", 171)) ;
  }
  const GGS_initializerCallAST temp_3 = this ;
  outArgument_outExpression = GGS_initializerCallForGeneration::init_21__21__21__21__21_ (var_instanciedType_6911, temp_3.readProperty_mEndOfExpressions (), var_initializerName_6947.readProperty_string (), var_constructorEffectiveParameterList_7010, var_hasCompilerArgument_7062, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerInvocation?&??&&???!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                               const GGS_unifiedTypeMapEntry constinArgument_inType,
                                                                                               const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                               const GGS_lstring constinArgument_inTypeName,
                                                                                               const GGS__5B_actualOutputArgumentAST_5D_ constinArgument_inInvocationArguments,
                                                                                               const GGS_location constinArgument_inEndOfExpressions,
                                                                                               GGS_unifiedTypeMapEntry & outArgument_outInstanciedType,
                                                                                               GGS_lstring & outArgument_outInitializerName,
                                                                                               GGS__5B_semanticExpressionForGeneration_5D_ & outArgument_outConstructorEffectiveParameterList,
                                                                                               GGS_bool & outArgument_outHasCompilerArgument,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstanciedType.drop () ; // Release 'out' argument
  outArgument_outInitializerName.drop () ; // Release 'out' argument
  outArgument_outConstructorEffectiveParameterList.drop () ; // Release 'out' argument
  outArgument_outHasCompilerArgument.drop () ; // Release 'out' argument
  outArgument_outInstanciedType = constinArgument_inType ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, constinArgument_inTypeName.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outInstanciedType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 203)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, outArgument_outInstanciedType.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-initializer.galgas4", 205)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_string ("cannot infer type"), fixItArray2  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 206)) ;
      outArgument_outInstanciedType.drop () ; // Release error dropped variable
      outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
      outArgument_outInitializerName.drop () ; // Release error dropped variable
      outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS_unifiedTypeDefinition var_instanciedTypeDefinition_8908 = extensionGetter_definition (outArgument_outInstanciedType, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 210)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_instanciedTypeDefinition_8908.readProperty_isConcrete ().operator_not (SOURCE_FILE ("expression-initializer.galgas4", 211)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_string ("cannot instanciate an abstract class"), fixItArray4  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 212)) ;
        outArgument_outInstanciedType.drop () ; // Release error dropped variable
        outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
        outArgument_outInitializerName.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_lstring var_nameForUsefulness_9248 = function_initializerNameForUsefulEntitiesGraph (var_instanciedTypeDefinition_8908.readProperty_typeName (), extensionGetter_initializerSignature (constinArgument_inInvocationArguments, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 219)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 217)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_nameForUsefulness_9248 COMMA_SOURCE_FILE ("expression-initializer.galgas4", 221)) ;
      }
      outArgument_outInitializerName = GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (constinArgument_inInvocationArguments, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 223)), constinArgument_inEndOfExpressions, inCompiler COMMA_HERE) ;
      GGS_initializerMap var_initializerMap_9642 = var_instanciedTypeDefinition_8908.readProperty_initializerMap () ;
      GGS__5B_functionSignatureElement_5D_ var_formalSignature_9737 ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_initializerMap_9642.getter_contains (outArgument_outInitializerName.readProperty_string () COMMA_SOURCE_FILE ("expression-initializer.galgas4", 226)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_initializerMap_9642.method_searchKey (outArgument_outInitializerName, var_formalSignature_9737, outArgument_outHasCompilerArgument, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 227)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GGS_string var_s_9953 = GGS_string ("@").add_operation (var_instanciedTypeDefinition_8908.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 229)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 229)) ;
        UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_10029 (constinArgument_inInvocationArguments) ;
        while (enumerator_10029.hasCurrentObject ()) {
          var_s_9953.plusAssignOperation(GGS_string ("\?"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 232)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_bool (ComparisonKind::notEqual, enumerator_10029.current (HERE).readProperty_mActualSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_s_9953.plusAssignOperation(enumerator_10029.current (HERE).readProperty_mActualSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 234)), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 234)) ;
            }
          }
          enumerator_10029.gotoNextObject () ;
          if (enumerator_10029.hasCurrentObject ()) {
            var_s_9953.plusAssignOperation(GGS_string (","), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 237)) ;
          }
        }
        var_s_9953.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 239)) ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (outArgument_outInitializerName.readProperty_location (), GGS_string ("the ").add_operation (var_s_9953, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 241)).add_operation (GGS_string (" initializer is not declared"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 241)), fixItArray7  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 240)) ;
        var_formalSignature_9737.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
      }
      outArgument_outConstructorEffectiveParameterList = GGS__5B_semanticExpressionForGeneration_5D_::init (HERE) ;
      UpEnumerator__5B_actualOutputArgumentAST_5D_ enumerator_10533 (constinArgument_inInvocationArguments) ;
      UpEnumerator__5B_functionSignatureElement_5D_ enumerator_10579 (var_formalSignature_9737) ;
      while (enumerator_10533.hasCurrentObject () && enumerator_10579.hasCurrentObject ()) {
        GGS_semanticExpressionForGeneration var_exp_10949 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) enumerator_10533.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_10579.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_10949, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 248)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_10579.current (HERE).readProperty_mFormalArgumentType (), var_exp_10949.readProperty_mResultType (), enumerator_10533.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_10949, inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 257)) ;
        }
        outArgument_outConstructorEffectiveParameterList.plusPlusAssignOperation (var_exp_10949  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 263)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_bool (ComparisonKind::notEqual, enumerator_10579.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_10533.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_string temp_9 ;
            const GalgasBool test_10 = GGS_bool (ComparisonKind::notEqual, enumerator_10579.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              temp_9 = enumerator_10579.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 266)) ;
            }else if (GalgasBool::boolFalse == test_10) {
              temp_9 = GGS_string::makeEmptyString () ;
            }
            GGS_string var_s_11359 = GGS_string ("!").add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 265)) ;
            GenericArray <FixItDescription> fixItArray11 ;
            appendFixItActions (fixItArray11, EnumFixItKind::fixItReplace, var_s_11359) ;
            inCompiler->emitSemanticError (enumerator_10533.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_string ("the selector should be '").add_operation (var_s_11359, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 270)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 270)), fixItArray11  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 269)) ;
          }
        }
        enumerator_10533.gotoNextObject () ;
        enumerator_10579.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @initializerCallForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_initializerCallForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                   GGS_stringset & ioArgument_ioInclusionSet,
                                                                   GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                   GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                   GGS_string & outArgument_outCppExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_initializerCallForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 293)) ;
  GGS__5B_string_5D_ var_parameterList_12633 = GGS__5B_string_5D_::init (HERE) ;
  const GGS_initializerCallForGeneration temp_1 = this ;
  UpEnumerator__5B_semanticExpressionForGeneration_5D_ enumerator_12680 (temp_1.readProperty_mEffectiveParameterList ()) ;
  while (enumerator_12680.hasCurrentObject ()) {
    GGS_string var_parameter_12893 ;
    callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_12680.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_parameter_12893, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 296)) ;
    var_parameterList_12633.plusPlusAssignOperation (var_parameter_12893  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 303)) ;
    enumerator_12680.gotoNextObject () ;
  }
  const GGS_initializerCallForGeneration temp_2 = this ;
  const GGS_initializerCallForGeneration temp_3 = this ;
  outArgument_outCppExpression = GGS_string ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)).add_operation (GGS_string ("::"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)).add_operation (temp_3.readProperty_initializerName ().getter_identifierRepresentation (SOURCE_FILE ("expression-initializer.galgas4", 306)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 306)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 306)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_initializerCallForGeneration temp_5 = this ;
    test_4 = temp_5.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      UpEnumerator__5B_string_5D_ enumerator_13189 (var_parameterList_12633) ;
      while (enumerator_13189.hasCurrentObject ()) {
        outArgument_outCppExpression.plusAssignOperation(enumerator_13189.current (HERE).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 310)), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 310)) ;
        enumerator_13189.gotoNextObject () ;
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-initializer.galgas4", 312)) ;
      }
      outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 313)) ;
      outArgument_outCppExpression.plusAssignOperation(GGS_string (" COMMA_HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 314)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::equal, var_parameterList_12633.getter_count (SOURCE_FILE ("expression-initializer.galgas4", 315)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outCppExpression.plusAssignOperation(GGS_string ("HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 316)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      UpEnumerator__5B_string_5D_ enumerator_13507 (var_parameterList_12633) ;
      while (enumerator_13507.hasCurrentObject ()) {
        outArgument_outCppExpression.plusAssignOperation(enumerator_13507.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 320)) ;
        enumerator_13507.gotoNextObject () ;
        if (enumerator_13507.hasCurrentObject ()) {
          outArgument_outCppExpression.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 322)) ;
        }
      }
      outArgument_outCppExpression.plusAssignOperation(GGS_string (" COMMA_HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 324)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiplicationExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_multiplicationExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_multiplicationExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 163)) ;
  const GGS_multiplicationExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 164)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiplicationExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_multiplicationExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                                   const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                   GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_8058 ;
  const GGS_multiplicationExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_8058, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 178)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_8399 ;
  const GGS_multiplicationExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_8058.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_8399, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 188)) ;
  {
  const GGS_multiplicationExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_8058.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 199)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("expression-multiplicative.galgas4", 199)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 199)), GGS_string ("&*"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_8058, var_rightExpression_8399, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 198)) ;
  }
  const GGS_multiplicationExpressionNoOverflowAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_8058.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_8058, GGS_binaryOperator::class_func_wrappingMul (SOURCE_FILE ("expression-multiplicative.galgas4", 210)), var_rightExpression_8399, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiplicationExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_multiplicationExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_multiplicationExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 221)) ;
  const GGS_multiplicationExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 222)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @multiplicationExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_multiplicationExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                         const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_localVarManager & ioArgument_ioVariableMap,
                                                                         GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_10096 ;
  const GGS_multiplicationExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_10096, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 236)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_10437 ;
  const GGS_multiplicationExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_10096.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_10437, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 246)) ;
  {
  const GGS_multiplicationExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_10096.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 257)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixMulOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 257)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 257)), GGS_string ("*"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_10096, var_rightExpression_10437, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 256)) ;
  }
  const GGS_multiplicationExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_10096.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_10096, GGS_binaryOperator::class_func_multiply_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 268)), var_rightExpression_10437, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @divisionExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_divisionExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_divisionExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 278)) ;
  const GGS_divisionExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 279)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @divisionExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_divisionExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                             const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_localVarManager & ioArgument_ioVariableMap,
                                                                             GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_12141 ;
  const GGS_divisionExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12141, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 293)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_12482 ;
  const GGS_divisionExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_12141.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12482, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 303)) ;
  {
  const GGS_divisionExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_12141.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 314)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("expression-multiplicative.galgas4", 314)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 314)), GGS_string ("&/"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_12141, var_rightExpression_12482, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 313)) ;
  }
  const GGS_divisionExpressionNoOverflowAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_12141.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_12141, GGS_binaryOperator::class_func_wrappingDiv (SOURCE_FILE ("expression-multiplicative.galgas4", 325)), var_rightExpression_12482, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @divisionExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_divisionExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_divisionExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 335)) ;
  const GGS_divisionExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 336)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @divisionExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_divisionExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                   const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                   GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_14165 ;
  const GGS_divisionExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_14165, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 350)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_14506 ;
  const GGS_divisionExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_14165.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_14506, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 360)) ;
  {
  const GGS_divisionExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_14165.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 371)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixDivOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 371)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 371)), GGS_string ("/"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_14165, var_rightExpression_14506, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 370)) ;
  }
  const GGS_divisionExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_14165.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_14165, GGS_binaryOperator::class_func_divide_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 382)), var_rightExpression_14506, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @moduloExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_moduloExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_moduloExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 392)) ;
  const GGS_moduloExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 393)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @moduloExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_moduloExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                 GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                 const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                 GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_16184 ;
  const GGS_moduloExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_16184, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 407)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_16525 ;
  const GGS_moduloExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_16184.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_16525, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 417)) ;
  {
  const GGS_moduloExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_16184.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 428)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixModOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 428)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 428)), GGS_string ("mod"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_16184, var_rightExpression_16525, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 427)) ;
  }
  const GGS_moduloExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_16184.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_16184, GGS_binaryOperator::class_func_modulo_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 439)), var_rightExpression_16525, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selfInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_selfInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selfInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_selfInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                 GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                 const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                 const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                 GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                 GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                 GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_selfAvailability_2E_available_3F_ wrapped_selfAvailable_2800 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2E_available unwrapped_selfAvailable_2800 = wrapped_selfAvailable_2800.unwrappedValue () ;
    if (!wrapped_selfAvailable_2800.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GGS_string var_selfCppName_2886 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
      const GGS_selfInExpressionAST temp_1 = this ;
      outArgument_outExpression = GGS_selfInExpressionForGeneration::init_21__21__21_ (unwrapped_selfAvailable_2800.readProperty_type (), temp_1.readProperty_mSelfLocation (), var_selfCppName_2886, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_selfInExpressionAST temp_2 = this ;
    GenericArray <FixItDescription> fixItArray3 ;
    inCompiler->emitSemanticError (temp_2.readProperty_mSelfLocation (), GGS_string ("'self' not available in this context"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 66)) ;
    outArgument_outExpression.drop () ; // Release error dropped variable
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @selfInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_selfInExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                    GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                    GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                    GGS_string & outArgument_outCppExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_string ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-self.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 86)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 87)) ;
  const GGS_selfInExpressionForGeneration temp_0 = this ;
  const GGS_selfInExpressionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("const GGS_").add_operation (extensionGetter_identifierRepresentation (temp_0.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (temp_1.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)) ;
  {
  const GGS_selfInExpressionForGeneration temp_2 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_2.readProperty_mSelfCppName () COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 89)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @trueExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_trueExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @trueExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_trueExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                               GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                               const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                               const GGS_analysisContext constinArgument_inAnalysisContext,
                                                               GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                               GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                               GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_trueExpressionAST temp_0 = this ;
  outArgument_outExpression = GGS_trueExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @falseExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_falseExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @falseExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_falseExpressionAST::method_analyzeSemanticExpression (const GGS_lstring /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                GGS_usefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_falseExpressionAST temp_0 = this ;
  outArgument_outExpression = GGS_falseExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @trueExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_trueExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                  GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                  GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                  GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                  GGS_string & outArgument_outCppExpression,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_string ("GGS_bool (true)") ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @falseExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_falseExpressionForGeneration::method_generateExpression (GGS_string & /* ioArgument__5F_ioGeneratedCode */,
                                                                   GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                   GGS_u_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                   GGS_stringset & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                   GGS_string & outArgument_outCppExpression,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_string ("GGS_bool (false)") ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @trueExpressionForGeneration.isTrueExpression
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_trueExpressionForGeneration::getter_isTrueExpression (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryPlusExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_unaryPlusExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryPlusExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @unaryPlusExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_unaryPlusExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                    const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_localVarManager & ioArgument_ioVariableMap,
                                                                    GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_unaryPlusExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-unary-plus.galgas4", 69)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outExpression, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 66)) ;
  GGS_unifiedTypeMapEntry var_type_3325 = outArgument_outExpression.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_type_3325, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 77)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("expression-unary-plus.galgas4", 77)) COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 77)).operator_not (SOURCE_FILE ("expression-unary-plus.galgas4", 77)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_unaryPlusExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOperatorLocation (), GGS_string ("operand type is '@").add_operation (extensionGetter_definition (var_type_3325, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)).add_operation (GGS_string ("' and does not support the prefix '+' operator"), inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)), fixItArray3  COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 78)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @asClassCastingInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_asClassCastingInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_asClassCastingInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 80)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @asClassCastingInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_asClassCastingInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                           const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                           GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS_localVarManager & ioArgument_ioVariableMap,
                                                                           GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_4379 ;
  const GGS_asClassCastingInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 96)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4379, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 93)) ;
  const GGS_asClassCastingInExpressionAST temp_1 = this ;
  GGS_unifiedTypeMapEntry var_type_4435 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_1.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 103)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_expression_4379.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 105)).readProperty_typeKind ().is (GGS_typeKindEnum::Enumeration::enum_classType).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GGS_unifiedTypeMapEntry var_t_4684 = var_type_4435 ;
      GGS_bool var_found_4709 = GGS_bool (ComparisonKind::equal, var_t_4684.objectCompare (var_expression_4379.readProperty_mResultType ())) ;
      bool loop_4751 = true ;
      while (loop_4751) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_found_4709.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 110)).operator_and (GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_t_4684, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 110)).readProperty_superType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 110)))) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 110)).boolEnum () ;
          loop_4751 = test_3 == GalgasBool::boolTrue ;
          if (loop_4751) {
            var_t_4684 = extensionGetter_definition (var_t_4684, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 111)).readProperty_superType () ;
            var_found_4709 = GGS_bool (ComparisonKind::equal, var_t_4684.objectCompare (var_expression_4379.readProperty_mResultType ())) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_found_4709.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 114)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_asClassCastingInExpressionAST temp_5 = this ;
          const GGS_asClassCastingInExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mTypeName ().readProperty_location (), GGS_string ("the '@").add_operation (temp_6.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (GGS_string ("' is not a descendant of the '@"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (extensionGetter_definition (var_expression_4379.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 117)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (GGS_string ("' type of the cast expression"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 117)), fixItArray7  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 115)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GenericArray <FixItDescription> fixItArray8 ;
    inCompiler->emitSemanticError (var_expression_4379.readProperty_mLocation (), GGS_string ("cast expression should be a class instance: it is an @").add_operation (extensionGetter_definition (var_expression_4379.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 122)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 121)).add_operation (GGS_string (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 122)), fixItArray8  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 120)) ;
  }
  const GGS_asClassCastingInExpressionAST temp_9 = this ;
  const GGS_asClassCastingInExpressionAST temp_10 = this ;
  outArgument_outExpression = GGS_asClassCastingInExpressionForGeneration::init_21__21__21__21__21_ (var_type_4435, temp_9.readProperty_mTypeName ().readProperty_location (), var_expression_4379, temp_10.readProperty_mTypeName ().readProperty_string (), var_type_4435, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfClassInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfClassInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_isInstanceOfClassInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 150)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfClassInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfClassInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                              const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                                              GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_7392 ;
  const GGS_isInstanceOfClassInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 166)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_7392, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 163)) ;
  const GGS_isInstanceOfClassInExpressionAST temp_1 = this ;
  GGS_unifiedTypeMapEntry var_castType_7447 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_1.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 173)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_expression_7392.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 175)).readProperty_typeKind ().is (GGS_typeKindEnum::Enumeration::enum_classType).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GGS_unifiedTypeMapEntry var_t_7702 = var_castType_7447 ;
      GGS_bool var_found_7731 = GGS_bool (ComparisonKind::equal, var_t_7702.objectCompare (var_expression_7392.readProperty_mResultType ())) ;
      bool loop_7773 = true ;
      while (loop_7773) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_found_7731.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 179)).operator_and (GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_t_7702, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 179)).readProperty_superType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 179)))) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 179)).boolEnum () ;
          loop_7773 = test_3 == GalgasBool::boolTrue ;
          if (loop_7773) {
            var_t_7702 = extensionGetter_definition (var_t_7702, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 180)).readProperty_superType () ;
            var_found_7731 = GGS_bool (ComparisonKind::equal, var_t_7702.objectCompare (var_expression_7392.readProperty_mResultType ())) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_found_7731.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 183)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_isInstanceOfClassInExpressionAST temp_5 = this ;
          const GGS_isInstanceOfClassInExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mTypeName ().readProperty_location (), GGS_string ("the '@").add_operation (temp_6.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (GGS_string ("' is not a descendant of the '@"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (extensionGetter_definition (var_expression_7392.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (GGS_string ("' type of the cast expression"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)), fixItArray7  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 184)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GenericArray <FixItDescription> fixItArray8 ;
    inCompiler->emitSemanticError (var_expression_7392.readProperty_mLocation (), GGS_string ("expression should be a class instance: it is an @").add_operation (extensionGetter_definition (var_expression_7392.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 189)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 188)).add_operation (GGS_string (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 189)), fixItArray8  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 188)) ;
  }
  const GGS_isInstanceOfClassInExpressionAST temp_9 = this ;
  outArgument_outExpression = GGS_isInstanceOfClassInExpressionForGeneration::init_21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_9.readProperty_mTypeName ().readProperty_location (), var_expression_7392, var_castType_7447, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfEnumInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfEnumInExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_isInstanceOfEnumInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 216)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfEnumInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfEnumInExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_unifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                             const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_localVarManager & ioArgument_ioVariableMap,
                                                                             GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_10412 ;
  const GGS_isInstanceOfEnumInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 232)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_10412, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 229)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_typeKindEnum_2E_enumType_3F_ wrapped_enumType_10487 = extensionGetter_definition (var_expression_10412.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 239)).readProperty_typeKind ().getOptional_enumType () ;
    const GGS_typeKindEnum_2E_enumType unwrapped_enumType_10487 = wrapped_enumType_10487.unwrappedValue () ;
    if (!wrapped_enumType_10487.isValuated ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_isInstanceOfEnumInExpressionAST temp_3 = this ;
        test_2 = unwrapped_enumType_10487.readProperty_constantMap ().getter_contains (temp_3.readProperty_mEnumConstantName ().readProperty_string () COMMA_SOURCE_FILE ("expression-is-as.galgas4", 241)).operator_not (SOURCE_FILE ("expression-is-as.galgas4", 241)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_isInstanceOfEnumInExpressionAST temp_4 = this ;
          GGS_string var_s_10706 = GGS_string ("the @").add_operation (extensionGetter_typeName (var_expression_10412.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 242)).add_operation (GGS_string (" enumeration type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 242)).add_operation (temp_4.readProperty_mEnumConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 242)).add_operation (GGS_string ("' constant ; defined constants:"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 243)) ;
          UpEnumerator_constantIndexMap enumerator_10887 (unwrapped_enumType_10487.readProperty_constantMap ()) ;
          while (enumerator_10887.hasCurrentObject ()) {
            var_s_10706.plusAssignOperation(GGS_string ("\n  - ").add_operation (enumerator_10887.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 245)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 245)) ;
            enumerator_10887.gotoNextObject () ;
          }
          const GGS_isInstanceOfEnumInExpressionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mEnumConstantName ().readProperty_location (), var_s_10706, fixItArray6  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 247)) ;
        }
      }
      const GGS_isInstanceOfEnumInExpressionAST temp_7 = this ;
      const GGS_isInstanceOfEnumInExpressionAST temp_8 = this ;
      outArgument_outExpression = GGS_isInstanceOfEnumInExpressionForGeneration::init_21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_7.readProperty_mEnumConstantName ().readProperty_location (), var_expression_10412, extensionGetter_identifierRepresentation (var_expression_10412.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 254)), temp_8.readProperty_mEnumConstantName ().readProperty_string (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GenericArray <FixItDescription> fixItArray9 ;
    inCompiler->emitSemanticError (var_expression_10412.readProperty_mLocation (), GGS_string ("expression should be an enum instance: it is an @").add_operation (extensionGetter_definition (var_expression_10412.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 259)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 258)).add_operation (GGS_string (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 259)), fixItArray9  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 258)) ;
    outArgument_outExpression.drop () ; // Release error dropped variable
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfClassInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfClassInExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                                 GGS_stringset & ioArgument_ioInclusionSet,
                                                                                 GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                 GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                 GGS_string & outArgument_outCppExpression,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_isInstanceOfClassInExpressionForGeneration temp_0 = this ;
  GGS_string var_typeNameRepresentation_12509 = extensionGetter_definition (temp_0.readProperty_mCastType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 283)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 283)) ;
  GGS_string var_receiverExpression_12816 ;
  const GGS_isInstanceOfClassInExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverExpression_12816, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 285)) ;
  const GGS_isInstanceOfClassInExpressionForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mCastType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 293)) ;
  outArgument_outCppExpression = GGS_string ("GGS_bool (nullptr != dynamic_cast <const cPtr_").add_operation (var_typeNameRepresentation_12509, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 294)).add_operation (GGS_string (" *> ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 295)).add_operation (var_receiverExpression_12816, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 296)).add_operation (GGS_string (".ptr ()))"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 296)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @isInstanceOfEnumInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_isInstanceOfEnumInExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                                GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                GGS_string & outArgument_outCppExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_expression_14195 ;
  const GGS_isInstanceOfEnumInExpressionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_expression_14195, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 318)) ;
  const GGS_isInstanceOfEnumInExpressionForGeneration temp_1 = this ;
  const GGS_isInstanceOfEnumInExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_expression_14195.add_operation (GGS_string (".is (GGS_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 326)).add_operation (temp_1.readProperty_mEnumTypeIdentifierRepresentation (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 326)).add_operation (GGS_string ("::Enumeration::enum_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 326)).add_operation (temp_2.readProperty_mEnumConstantName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 326)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 326)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @asClassCastingInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_asClassCastingInExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                              GGS_string & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_asClassCastingInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mCastType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 347)) ;
  outArgument_outCppExpression = GGS_string ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-is-as.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 348)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 349)) ;
  GGS_string var_receiverExpression_15661 ;
  const GGS_asClassCastingInExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverExpression_15661, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 351)) ;
  const GGS_asClassCastingInExpressionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_").add_operation (temp_2.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 359)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 359)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 359)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)).add_operation (GGS_string (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)).add_operation (GGS_string ("if ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)).add_operation (var_receiverExpression_15661, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 361)).add_operation (GGS_string (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 361)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 359)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 362)) ;
  }
  const GGS_asClassCastingInExpressionForGeneration temp_3 = this ;
  const GGS_asClassCastingInExpressionForGeneration temp_4 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (nullptr != dynamic_cast <const cPtr_").add_operation (temp_3.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 365)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 364)).add_operation (GGS_string (" *> ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 365)).add_operation (var_receiverExpression_15661, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 366)).add_operation (GGS_string (".ptr ())) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 366)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 366)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (GGS_string (" = (cPtr_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (temp_4.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 367)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (GGS_string (" *) "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (var_receiverExpression_15661, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (GGS_string (".ptr () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (GGS_string ("}else{\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 364)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 370)) ;
  }
  const GGS_asClassCastingInExpressionForGeneration temp_5 = this ;
  const GGS_asClassCastingInExpressionForGeneration temp_6 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_string ("->castError (\"@"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 371)).add_operation (temp_5.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 372)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 371)).add_operation (GGS_string ("\", "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 372)).add_operation (var_receiverExpression_15661, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 373)).add_operation (GGS_string (".ptr ()->internalDescription ()"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 373)).add_operation (extensionGetter_commaSourceFile (temp_6.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 374)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 373)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 374)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 371)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 375)) ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 376)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 377)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 378)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 379)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @rightShiftExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_rightShiftExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_rightShiftExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 130)) ;
  const GGS_rightShiftExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @rightShiftExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_rightShiftExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                     const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                     GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS_localVarManager & ioArgument_ioVariableMap,
                                                                     GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_6541 ;
  const GGS_rightShiftExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6541, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 146)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_6905 ;
  const GGS_rightShiftExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6905, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 156)) ;
  GGS_unifiedTypeMapEntry var_leftType_6986 = var_leftExpression_6541.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_literalBigIntExpressionForGeneration var_left_7033 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_6541.ptr ())) ;
    if (nullptr == var_left_7033.ptr ()) {
      test_2 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_2) {
      GGS_literalU_33__32_ExpressionForGeneration var_right_7107 (dynamic_cast <const cPtr_literalU_33__32_ExpressionForGeneration *> (var_rightExpression_6905.ptr ())) ;
      if (nullptr == var_right_7107.ptr ()) {
        test_2 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_2) {
        const GGS_rightShiftExpressionAST temp_3 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_3.readProperty_mOperatorLocation (), var_left_7033.readProperty_mValue ().right_shift_operation (var_right_7107.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 172)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_literalBigIntExpressionForGeneration var_left_7375 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_6541.ptr ())) ;
      if (nullptr == var_left_7375.ptr ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_literalBigIntExpressionForGeneration var_right_7449 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_6905.ptr ())) ;
        if (nullptr == var_right_7449.ptr ()) {
          test_4 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_4) {
          const GGS_rightShiftExpressionAST temp_5 = this ;
          outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_5.readProperty_mOperatorLocation (), var_left_7375.readProperty_mValue ().right_shift_operation (var_right_7449.readProperty_mValue ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 179)), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 179)), inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = extensionGetter_definition (var_leftType_6986, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 181)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("expression-additive.galgas4", 181)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 181)).operator_not (SOURCE_FILE ("expression-additive.galgas4", 181)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_rightShiftExpressionAST temp_7 = this ;
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (temp_7.readProperty_mOperatorLocation (), GGS_string ("left operand type is '@").add_operation (extensionGetter_definition (var_leftType_6986, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)).add_operation (GGS_string ("' and does not support a shift operator"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)), fixItArray8  COMMA_SOURCE_FILE ("expression-additive.galgas4", 182)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_rightShiftExpressionAST temp_9 = this ;
        outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftType_6986, temp_9.readProperty_mOperatorLocation (), var_leftExpression_6541, GGS_binaryOperator::class_func_rightShift (SOURCE_FILE ("expression-additive.galgas4", 191)), var_rightExpression_6905, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @leftShiftExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_leftShiftExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_leftShiftExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 202)) ;
  const GGS_leftShiftExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 203)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @leftShiftExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_leftShiftExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                    const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_localVarManager & ioArgument_ioVariableMap,
                                                                    GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_9385 ;
  const GGS_leftShiftExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_9385, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 218)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_9749 ;
  const GGS_leftShiftExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_9749, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 228)) ;
  GGS_unifiedTypeMapEntry var_leftType_9830 = var_leftExpression_9385.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_literalBigIntExpressionForGeneration var_left_9877 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_9385.ptr ())) ;
    if (nullptr == var_left_9877.ptr ()) {
      test_2 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_2) {
      GGS_literalU_33__32_ExpressionForGeneration var_right_9951 (dynamic_cast <const cPtr_literalU_33__32_ExpressionForGeneration *> (var_rightExpression_9749.ptr ())) ;
      if (nullptr == var_right_9951.ptr ()) {
        test_2 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_2) {
        const GGS_leftShiftExpressionAST temp_3 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_3.readProperty_mOperatorLocation (), var_left_9877.readProperty_mValue ().left_shift_operation (var_right_9951.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 244)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_literalBigIntExpressionForGeneration var_left_10219 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_9385.ptr ())) ;
      if (nullptr == var_left_10219.ptr ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_literalBigIntExpressionForGeneration var_right_10293 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_9749.ptr ())) ;
        if (nullptr == var_right_10293.ptr ()) {
          test_4 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_4) {
          const GGS_leftShiftExpressionAST temp_5 = this ;
          outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_5.readProperty_mOperatorLocation (), var_left_10219.readProperty_mValue ().left_shift_operation (var_right_10293.readProperty_mValue ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 251)), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 251)), inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = extensionGetter_definition (var_leftType_9830, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 253)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("expression-additive.galgas4", 253)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 253)).operator_not (SOURCE_FILE ("expression-additive.galgas4", 253)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_leftShiftExpressionAST temp_7 = this ;
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (temp_7.readProperty_mOperatorLocation (), GGS_string ("left operand type is '@").add_operation (extensionGetter_definition (var_leftType_9830, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)).add_operation (GGS_string ("' and does not support a shift operator"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)), fixItArray8  COMMA_SOURCE_FILE ("expression-additive.galgas4", 254)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_leftShiftExpressionAST temp_9 = this ;
        outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftType_9830, temp_9.readProperty_mOperatorLocation (), var_leftExpression_9385, GGS_binaryOperator::class_func_leftShift (SOURCE_FILE ("expression-additive.galgas4", 263)), var_rightExpression_9749, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @addExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_addExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_addExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 274)) ;
  const GGS_addExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 275)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @addExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_addExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                        const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                        GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_12236 ;
  const GGS_addExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12236, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 290)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_12577 ;
  const GGS_addExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_12236.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12577, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 300)) ;
  {
  const GGS_addExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_12236.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 311)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("expression-additive.galgas4", 311)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 311)), GGS_string ("&+"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_12236, var_rightExpression_12577, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 310)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_literalBigIntExpressionForGeneration var_leftBigint_12882 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_12236.ptr ())) ;
    if (nullptr == var_leftBigint_12882.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_literalBigIntExpressionForGeneration var_rightBigint_12963 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_12577.ptr ())) ;
      if (nullptr == var_rightBigint_12963.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_addExpressionNoOverflowAST temp_4 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_12882.readProperty_mValue ().add_operation (var_rightBigint_12963.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 323)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_addExpressionNoOverflowAST temp_5 = this ;
    outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_12236.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_12236, GGS_binaryOperator::class_func_wrappingAdd (SOURCE_FILE ("expression-additive.galgas4", 330)), var_rightExpression_12577, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @addExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_addExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_addExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 341)) ;
  const GGS_addExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 342)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @addExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_addExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                              GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_14638 ;
  const GGS_addExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_14638, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 356)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_14979 ;
  const GGS_addExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_14638.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_14979, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 366)) ;
  {
  const GGS_addExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_14638.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 377)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("expression-additive.galgas4", 377)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 377)), GGS_string ("+"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_14638, var_rightExpression_14979, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 376)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_literalBigIntExpressionForGeneration var_leftBigint_15278 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_14638.ptr ())) ;
    if (nullptr == var_leftBigint_15278.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_literalBigIntExpressionForGeneration var_rightBigint_15359 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_14979.ptr ())) ;
      if (nullptr == var_rightBigint_15359.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_addExpressionAST temp_4 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_15278.readProperty_mValue ().add_operation (var_rightBigint_15359.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 389)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_addExpressionAST temp_5 = this ;
    outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_14638.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_14638, GGS_binaryOperator::class_func_add (SOURCE_FILE ("expression-additive.galgas4", 396)), var_rightExpression_14979, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @subExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_subExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_subExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 407)) ;
  const GGS_subExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 408)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @subExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_subExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                        const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                        GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_17046 ;
  const GGS_subExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_17046, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 423)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_17387 ;
  const GGS_subExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_17046.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_17387, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 433)) ;
  {
  const GGS_subExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_17046.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 444)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("expression-additive.galgas4", 444)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 444)), GGS_string ("&-"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_17046, var_rightExpression_17387, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 443)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_literalBigIntExpressionForGeneration var_leftBigint_17692 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_17046.ptr ())) ;
    if (nullptr == var_leftBigint_17692.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_literalBigIntExpressionForGeneration var_rightBigint_17773 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_17387.ptr ())) ;
      if (nullptr == var_rightBigint_17773.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_subExpressionNoOverflowAST temp_4 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_17692.readProperty_mValue ().subtract_operation (var_rightBigint_17773.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 456)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_subExpressionNoOverflowAST temp_5 = this ;
    outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_17046.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_17046, GGS_binaryOperator::class_func_wrappingSub (SOURCE_FILE ("expression-additive.galgas4", 463)), var_rightExpression_17387, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @subExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_subExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_subExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 474)) ;
  const GGS_subExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 475)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @subExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_subExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                              GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_19448 ;
  const GGS_subExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_19448, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 489)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_19789 ;
  const GGS_subExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_19448.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_19789, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 499)) ;
  {
  const GGS_subExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_19448.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 510)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("expression-additive.galgas4", 510)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 510)), GGS_string ("-"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_19448, var_rightExpression_19789, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 509)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_literalBigIntExpressionForGeneration var_leftBigint_20088 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_leftExpression_19448.ptr ())) ;
    if (nullptr == var_leftBigint_20088.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_literalBigIntExpressionForGeneration var_rightBigint_20169 (dynamic_cast <const cPtr_literalBigIntExpressionForGeneration *> (var_rightExpression_19789.ptr ())) ;
      if (nullptr == var_rightBigint_20169.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_subExpressionAST temp_4 = this ;
        outArgument_outExpression = GGS_literalBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_20088.readProperty_mValue ().subtract_operation (var_rightBigint_20169.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 522)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_subExpressionAST temp_5 = this ;
    outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_19448.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_19448, GGS_binaryOperator::class_func_sub (SOURCE_FILE ("expression-additive.galgas4", 529)), var_rightExpression_19789, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @binaryOperatorExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_binaryOperatorExpressionForGeneration::method_generateExpression (GGS_string & ioArgument_ioGeneratedCode,
                                                                            GGS_stringset & ioArgument_ioInclusionSet,
                                                                            GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                            GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                            GGS_string & outArgument_outCppExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_binaryOperatorExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 572)) ;
  GGS_string var_leftTemporaryOperand_22090 ;
  const GGS_binaryOperatorExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_22090, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 574)) ;
  GGS_string var_rightTemporaryOperand_22276 ;
  const GGS_binaryOperatorExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_22276, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 576)) ;
  GGS_string var_operatorString_22339 ;
  GGS_bool var_hasCompilerOption_22366 ;
  const GGS_binaryOperatorExpressionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mOperator ().enumValue ()) {
  case GGS_binaryOperator::Enumeration::invalid:
    break ;
  case GGS_binaryOperator::Enumeration::enum_rightShift:
    {
      var_operatorString_22339 = GGS_string ("right_shift_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_leftShift:
    {
      var_operatorString_22339 = GGS_string ("left_shift_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_add:
    {
      var_operatorString_22339 = GGS_string ("add_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_wrappingAdd:
    {
      var_operatorString_22339 = GGS_string ("wrapping_add_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_sub:
    {
      var_operatorString_22339 = GGS_string ("subtract_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_wrappingSub:
    {
      var_operatorString_22339 = GGS_string ("wrapping_subtract_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_operator_5F_and:
    {
      var_operatorString_22339 = GGS_string ("operator_and") ;
      var_hasCompilerOption_22366 = GGS_bool (false) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_operator_5F_or:
    {
      var_operatorString_22339 = GGS_string ("operator_or") ;
      var_hasCompilerOption_22366 = GGS_bool (false) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_operator_5F_xor:
    {
      var_operatorString_22339 = GGS_string ("operator_xor") ;
      var_hasCompilerOption_22366 = GGS_bool (false) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_wrappingMul:
    {
      var_operatorString_22339 = GGS_string ("wrapping_multiply_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_multiply_5F_operation:
    {
      var_operatorString_22339 = GGS_string ("multiply_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_divide_5F_operation:
    {
      var_operatorString_22339 = GGS_string ("divide_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_wrappingDiv:
    {
      var_operatorString_22339 = GGS_string ("wrapping_divide_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  case GGS_binaryOperator::Enumeration::enum_modulo_5F_operation:
    {
      var_operatorString_22339 = GGS_string ("modulo_operation") ;
      var_hasCompilerOption_22366 = GGS_bool (true) ;
    }
    break ;
  }
  outArgument_outCppExpression = var_leftTemporaryOperand_22090.add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)).add_operation (var_operatorString_22339, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)) ;
  outArgument_outCppExpression.plusAssignOperation(var_rightTemporaryOperand_22276, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 625)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_hasCompilerOption_22366.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outCppExpression.plusAssignOperation(GGS_string (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 627)), inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 627)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-additive.galgas4", 628)) ;
      }
    }
  }
  const GGS_binaryOperatorExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(extensionGetter_commaSourceFile (temp_5.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)), inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @orExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_orExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_orExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 116)) ;
  const GGS_orExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 117)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @orExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_orExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                             const GGS_analysisContext constinArgument_inAnalysisContext,
                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             GGS_localVarManager & ioArgument_ioVariableMap,
                                                             GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_6003 ;
  const GGS_orExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6003, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 131)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_6345 ;
  const GGS_orExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_6003.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6345, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 141)) ;
  {
  const GGS_orExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_6003.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 152)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("expression-or.galgas4", 152)) COMMA_SOURCE_FILE ("expression-or.galgas4", 152)), GGS_string ("|"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_6003, var_rightExpression_6345, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 151)) ;
  }
  const GGS_orExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_6003.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_6003, GGS_binaryOperator::class_func_operator_5F_or (SOURCE_FILE ("expression-or.galgas4", 162)), var_rightExpression_6345, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @orShortExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_orShortExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_orShortExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 172)) ;
  const GGS_orShortExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @orShortExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_orShortExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                                  const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                  GGS_localVarManager & ioArgument_ioVariableMap,
                                                                  GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_7994 ;
  const GGS_orShortExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_7994, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 187)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_8336 ;
  const GGS_orShortExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_7994.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_8336, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 197)) ;
  {
  const GGS_orShortExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_7994.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 208)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("expression-or.galgas4", 208)) COMMA_SOURCE_FILE ("expression-or.galgas4", 208)), GGS_string ("|"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_7994, var_rightExpression_8336, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 207)) ;
  }
  const GGS_orShortExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_orShortExpressionForGeneration::init_21__21__21__21_ (var_leftExpression_7994.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_7994, var_rightExpression_8336, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @xorExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_xorExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_xorExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 227)) ;
  const GGS_xorExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @xorExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_xorExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_unifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_localVarManager & ioArgument_ioVariableMap,
                                                              GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_9975 ;
  const GGS_xorExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_9975, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 242)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_10317 ;
  const GGS_xorExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_9975.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_10317, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 252)) ;
  {
  const GGS_xorExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_9975.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 263)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("expression-or.galgas4", 263)) COMMA_SOURCE_FILE ("expression-or.galgas4", 263)), GGS_string ("^"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_9975, var_rightExpression_10317, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 262)) ;
  }
  const GGS_xorExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_binaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_9975.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_9975, GGS_binaryOperator::class_func_operator_5F_xor (SOURCE_FILE ("expression-or.galgas4", 274)), var_rightExpression_10317, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @closedSliceExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_closedSliceExpressionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_closedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 284)) ;
  const GGS_closedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 285)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @closedSliceExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_closedSliceExpressionAST::method_analyzeSemanticExpression (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_unifiedTypeMapEntry /* constinArgument__5F_inInferenceType */,
                                                                      const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS_localVarManager & ioArgument_ioVariableMap,
                                                                      GGS_semanticExpressionForGeneration & outArgument_outExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_leftExpression_12031 ;
  const GGS_closedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12031, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 300)) ;
  GGS_semanticExpressionForGeneration var_rightExpression_12395 ;
  const GGS_closedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12395, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 310)) ;
  GGS_unifiedTypeMapEntry var_leftType_12476 = var_leftExpression_12031.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_leftType_12476, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 321)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_string ("u32"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (var_leftExpression_12031.readProperty_mLocation (), GGS_string ("the left expression or '...' operator should an @u32"), fixItArray3  COMMA_SOURCE_FILE ("expression-or.galgas4", 322)) ;
    }
  }
  GGS_unifiedTypeMapEntry var_rightType_12694 = var_rightExpression_12395.readProperty_mResultType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_rightType_12694, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 325)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_string ("u32"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (var_rightExpression_12395.readProperty_mLocation (), GGS_string ("the right expression or '...' operator should an @u32"), fixItArray5  COMMA_SOURCE_FILE ("expression-or.galgas4", 326)) ;
    }
  }
  const GGS_closedSliceExpressionAST temp_6 = this ;
  outArgument_outExpression = GGS_closedSliceExpressionForGeneration::init_21__21__21__21_ (extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_lstring::init_21__21_ (GGS_string ("range"), var_leftExpression_12031.readProperty_mLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 330)), temp_6.readProperty_mOperatorLocation (), var_leftExpression_12031, var_rightExpression_12395, inCompiler COMMA_HERE) ;
}

