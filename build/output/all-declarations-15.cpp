#include "all-declarations-15.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc NotExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_NotExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                 GGS_StringSet & ioArgument_ioInclusionSet,
                                                                 GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                 GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                 GGS_String & outArgument_outCppExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_NotExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 113)) ;
  GGS_String var_operand_5163 ;
  const GGS_NotExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_5163, inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 115)) ;
  const GGS_NotExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_operand_5163.add_operation (GGS_String (".operator_not ("), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 117)).add_operation (extensionGetter_sourceFile (temp_2.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 117)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-not.galgas4", 117)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc UnaryWrappingMinusExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_UnaryWrappingMinusExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnaryWrappingMinusExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc UnaryWrappingMinusExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_UnaryWrappingMinusExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_3347 ;
  const GGS_UnaryWrappingMinusExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 69)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3347, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 66)) ;
  GGS_UnifiedTypeMapEntry var_type_3402 = var_expression_3347.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_type_3402, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixMinusOperatorNoOVF (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)) COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).operator_not (SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 77)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_UnaryWrappingMinusExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOperatorLocation (), GGS_String ("operand type is '").add_operation (extensionGetter_definition (var_type_3402, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)).add_operation (GGS_String ("' and does not support the prefix minus operator"), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 79)), fixItArray3  COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 78)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_UnaryWrappingMinusExpressionAST temp_4 = this ;
    outArgument_outExpression = GGS_UnaryWrappingMinusExpressionForGeneration::init_21__21__21_ (var_type_3402, temp_4.readProperty_mOperatorLocation (), var_expression_3347, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc UnaryWrappingMinusExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_UnaryWrappingMinusExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                GGS_String & outArgument_outCppExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnaryWrappingMinusExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 106)) ;
  GGS_String var_operand_4848 ;
  const GGS_UnaryWrappingMinusExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_4848, inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 108)) ;
  outArgument_outCppExpression = var_operand_4848.add_operation (GGS_String (".operator_unary_minus_no_ovf ()"), inCompiler COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 116)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_directoryList_3316 ;
  GGS_String var_fileName_3349 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_FilewrapperInExpressionAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mFilewrapperPath ().readProperty_string ().getter_count (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 68)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_FilewrapperInExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("path is empty"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 69)) ;
      var_directoryList_3316.drop () ; // Release error dropped variable
      var_fileName_3349.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_FilewrapperInExpressionAST temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mFilewrapperPath ().readProperty_string ().getter_firstCharacterOrNul (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 70)).objectCompare (GGS_Char (utf32 (47)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_FilewrapperInExpressionAST temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("the path should not begin with '/'"), fixItArray7  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 71)) ;
        var_directoryList_3316.drop () ; // Release error dropped variable
        var_fileName_3349.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      const GGS_FilewrapperInExpressionAST temp_8 = this ;
      var_directoryList_3316 = temp_8.readProperty_mFilewrapperPath ().readProperty_string ().getter_componentsSeparatedByString (GGS_String ("/") COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 73)) ;
      {
      var_directoryList_3316.setter_removeLast (var_fileName_3349, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 74)) ;
      }
    }
  }
  GGS_WrapperFileMap var_filewrapperFileMap_3996 ;
  GGS_WrapperDirectoryMap var_filewrapperDirectoryMap_4047 ;
  GGS_Bool var_isInternal_4088 ;
  const GGS_FilewrapperInExpressionAST temp_9 = this ;
  GGS_LocatedString joker_3956 ; // Joker input parameter
  GGS__5B_LocatedString_5D_ joker_3966 ; // Joker input parameter
  constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFilewrapperMap ().method_searchKey (temp_9.readProperty_mFilewrapperName (), joker_3956, joker_3966, var_filewrapperFileMap_3996, var_filewrapperDirectoryMap_4047, var_isInternal_4088, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 77)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_isInternal_4088.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_FilewrapperInExpressionAST temp_11 = this ;
      GGS_Location var_filewrapperDeclarationLocation_4161 = constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFilewrapperMap ().getter_locationForKey (temp_11.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 87)) ;
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_FilewrapperInExpressionAST temp_13 = this ;
        test_12 = GGS_Bool (ComparisonKind::notEqual, temp_13.readProperty_mFilewrapperName ().readProperty_location ().getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 88)).objectCompare (var_filewrapperDeclarationLocation_4161.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 88)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_FilewrapperInExpressionAST temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mFilewrapperName ().readProperty_location (), GGS_String ("this filewrapper is internal to '").add_operation (var_filewrapperDeclarationLocation_4161.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)).add_operation (GGS_String ("' file"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)), fixItArray15  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 89)) ;
        }
      }
    }
  }
  GGS_String var_builtPath_4552 = GGS_String::makeEmptyString () ;
  bool loop_4580 = true ;
  while (loop_4580) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::greaterThan, var_directoryList_3316.getter_count (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 94)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      loop_4580 = test_16 == GalgasBool::boolTrue ;
      if (loop_4580) {
        GGS_String var_directoryName_4658 ;
        {
        var_directoryList_3316.setter_removeFirst (var_directoryName_4658, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 95)) ;
        }
        var_builtPath_4552.plusAssignOperation(var_directoryName_4658.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 96)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 96)) ;
        GalgasBool test_17 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_17) {
          test_17 = var_filewrapperDirectoryMap_4047.getter_contains (var_directoryName_4658 COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 97)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            GGS_U_33__32_ joker_4926 ; // Joker input parameter
            var_filewrapperDirectoryMap_4047.method_searchKey (var_directoryName_4658.getter_here (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 99)), var_filewrapperFileMap_3996, var_filewrapperDirectoryMap_4047, joker_4926, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 98)) ;
          }
        }
        if (GalgasBool::boolFalse == test_17) {
          const GGS_FilewrapperInExpressionAST temp_18 = this ;
          const GGS_FilewrapperInExpressionAST temp_19 = this ;
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticError (temp_18.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("the '").add_operation (var_builtPath_4552, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (GGS_String ("' path does not exists for the '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)).add_operation (GGS_String ("' filewrapper"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)), fixItArray20  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 105)) ;
          var_filewrapperFileMap_3996.drop () ; // Release error dropped variable
          GGS__5B_String_5D_ temp_21 = GGS__5B_String_5D_::init (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 106)) ;
          var_directoryList_3316 = temp_21 ;
        }
      }
    }
  }
  GGS_U_33__32_ var_fileIndex_5185 ;
  GGS_Bool var_isTextFile_5209 ;
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = var_filewrapperFileMap_3996.getter_contains (var_fileName_3349 COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 111)).boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      GGS_String joker_5355 ; // Joker input parameter
      GGS_U_33__32_ joker_5372 ; // Joker input parameter
      var_filewrapperFileMap_3996.method_searchKey (GGS_LocatedString::init_21__21_ (var_fileName_3349, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 112)), inCompiler COMMA_HERE), joker_5355, var_isTextFile_5209, joker_5372, var_fileIndex_5185, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 112)) ;
    }
  }
  if (GalgasBool::boolFalse == test_22) {
    const GGS_FilewrapperInExpressionAST temp_23 = this ;
    const GGS_FilewrapperInExpressionAST temp_24 = this ;
    GenericArray <FixItDescription> fixItArray25 ;
    inCompiler->emitSemanticError (temp_23.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("the '").add_operation (var_fileName_3349, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_String ("' file does not exist in the '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (var_builtPath_4552, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_String ("' directory of '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (temp_24.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)).add_operation (GGS_String ("' filewrapper"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 115)), fixItArray25  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 114)) ;
    var_fileIndex_5185.drop () ; // Release error dropped variable
    var_isTextFile_5209.drop () ; // Release error dropped variable
  }
  const GGS_FilewrapperInExpressionAST temp_26 = this ;
  GGS_UnifiedTypeMapEntry var_fileWrapperType_5638 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_26.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 119)) ;
  GGS_UnifiedTypeMapEntry temp_27 ;
  const GalgasBool test_28 = var_isTextFile_5209.boolEnum () ;
  if (GalgasBool::boolTrue == test_28) {
    temp_27 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  }else if (GalgasBool::boolFalse == test_28) {
    temp_27 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_String ("Data").getter_here (inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 124)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 124)) ;
  }
  const GGS_FilewrapperInExpressionAST temp_29 = this ;
  const GGS_FilewrapperInExpressionAST temp_30 = this ;
  outArgument_outExpression = GGS_FilewrapperStaticPathInExpressionForGeneration::init_21__21__21__21__21__21_ (temp_27, temp_29.readProperty_mFilewrapperName ().readProperty_location (), var_fileWrapperType_5638, temp_30.readProperty_mFilewrapperName ().readProperty_string (), var_fileIndex_5185, var_isTextFile_5209, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FilewrapperStaticPathInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperStaticPathInExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                     GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                     GGS_String & outArgument_outCppExpression,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FilewrapperStaticPathInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_filewrapperType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 156)) ;
  const GGS_FilewrapperStaticPathInExpressionForGeneration temp_1 = this ;
  GGS_String temp_2 ;
  const GalgasBool test_3 = temp_1.readProperty_mIsTextFile ().boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = GGS_String ("GGS_String") ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = GGS_String ("GGS_Data") ;
  }
  outArgument_outCppExpression = temp_2 ;
  const GGS_FilewrapperStaticPathInExpressionForGeneration temp_4 = this ;
  const GGS_FilewrapperStaticPathInExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(GGS_String (" (gWrapperFileContent_").add_operation (temp_4.readProperty_mFilewrapperFileIndex ().getter_string (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (temp_5.readProperty_mFilewrapperName ().getter_identifierRepresentation (SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 158)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerCallAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerCallAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_InitializerCallAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_InitializerCallAST temp_2 = this ;
      GGS_UnifiedTypeMapEntry joker_5860 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mTypeName (), joker_5860, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 140)) ;
      }
    }
  }
  const GGS_InitializerCallAST temp_3 = this ;
  extensionMethod_enterInSemanticContext (temp_3.readProperty_mExpressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 142)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerCallAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerCallAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_instanciedType_6964 ;
  GGS_LocatedString var_initializerName_7005 ;
  GGS__5B_SemanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_7067 ;
  GGS_Bool var_hasCompilerArgument_7118 ;
  {
  const GGS_InitializerCallAST temp_0 = this ;
  const GGS_InitializerCallAST temp_1 = this ;
  const GGS_InitializerCallAST temp_2 = this ;
  routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, temp_0.readProperty_mTypeName (), temp_1.readProperty_mExpressions (), temp_2.readProperty_mEndOfExpressions (), var_instanciedType_6964, var_initializerName_7005, var_constructorEffectiveParameterList_7067, var_hasCompilerArgument_7118, inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 154)) ;
  }
  GGS_LocatedString var_typeUsefulnessName_7181 = function_typeNameForUsefulEntitiesGraph (extensionGetter_definition (var_instanciedType_6964, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 170)).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 170)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_7181 COMMA_SOURCE_FILE ("expression-initializer.galgas4", 171)) ;
  }
  const GGS_InitializerCallAST temp_3 = this ;
  outArgument_outExpression = GGS_InitializerCallForGeneration::init_21__21__21__21__21_ (var_instanciedType_6964, temp_3.readProperty_mEndOfExpressions (), var_initializerName_7005.readProperty_string (), var_constructorEffectiveParameterList_7067, var_hasCompilerArgument_7118, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerInvocation?&??&&???!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                               const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                               const GGS_LocatedString constinArgument_inTypeName,
                                                                                               const GGS__5B_ActualOutputArgumentAST_5D_ constinArgument_inInvocationArguments,
                                                                                               const GGS_Location constinArgument_inEndOfExpressions,
                                                                                               GGS_UnifiedTypeMapEntry & outArgument_outInstanciedType,
                                                                                               GGS_LocatedString & outArgument_outInitializerName,
                                                                                               GGS__5B_SemanticExpressionForGeneration_5D_ & outArgument_outConstructorEffectiveParameterList,
                                                                                               GGS_Bool & outArgument_outHasCompilerArgument,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstanciedType.drop () ; // Release 'out' argument
  outArgument_outInitializerName.drop () ; // Release 'out' argument
  outArgument_outConstructorEffectiveParameterList.drop () ; // Release 'out' argument
  outArgument_outHasCompilerArgument.drop () ; // Release 'out' argument
  outArgument_outInstanciedType = constinArgument_inType ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inTypeName.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outInstanciedType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 203)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, outArgument_outInstanciedType.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-initializer.galgas4", 205)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_String ("cannot infer type"), fixItArray2  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 206)) ;
      outArgument_outInstanciedType.drop () ; // Release error dropped variable
      outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
      outArgument_outInitializerName.drop () ; // Release error dropped variable
      outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS_UnifiedTypeDefinition var_instanciedTypeDefinition_8994 = extensionGetter_definition (outArgument_outInstanciedType, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 210)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_instanciedTypeDefinition_8994.readProperty_isConcrete ().operator_not (SOURCE_FILE ("expression-initializer.galgas4", 211)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_String ("cannot instanciate an abstract class"), fixItArray4  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 212)) ;
        outArgument_outInstanciedType.drop () ; // Release error dropped variable
        outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
        outArgument_outInitializerName.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_LocatedString var_nameForUsefulness_9334 = function_initializerNameForUsefulEntitiesGraph (var_instanciedTypeDefinition_8994.readProperty_typeName (), extensionGetter_initializerSignature (constinArgument_inInvocationArguments, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 219)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 217)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_nameForUsefulness_9334 COMMA_SOURCE_FILE ("expression-initializer.galgas4", 221)) ;
      }
      outArgument_outInitializerName = GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (constinArgument_inInvocationArguments, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 223)), constinArgument_inEndOfExpressions, inCompiler COMMA_HERE) ;
      GGS_InitializerMap var_initializerMap_9728 = var_instanciedTypeDefinition_8994.readProperty_initializerMap () ;
      GGS__5B_FunctionSignatureElement_5D_ var_formalSignature_9795 ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_initializerMap_9728.getter_contains (outArgument_outInitializerName.readProperty_string () COMMA_SOURCE_FILE ("expression-initializer.galgas4", 226)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_initializerMap_9728.method_searchKey (outArgument_outInitializerName, var_formalSignature_9795, outArgument_outHasCompilerArgument, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 227)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GGS_String var_s_10040 = var_instanciedTypeDefinition_8994.readProperty_typeName ().readProperty_string ().add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 229)) ;
        UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_10117 (constinArgument_inInvocationArguments) ;
        while (enumerator_10117.hasCurrentObject ()) {
          var_s_10040.plusAssignOperation(GGS_String ("\?"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 232)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_10117.current (HERE).readProperty_mActualSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_s_10040.plusAssignOperation(enumerator_10117.current (HERE).readProperty_mActualSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 234)), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 234)) ;
            }
          }
          enumerator_10117.gotoNextObject () ;
          if (enumerator_10117.hasCurrentObject ()) {
            var_s_10040.plusAssignOperation(GGS_String (","), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 237)) ;
          }
        }
        var_s_10040.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 239)) ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (outArgument_outInitializerName.readProperty_location (), GGS_String ("the ").add_operation (var_s_10040, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 241)).add_operation (GGS_String (" initializer is not declared"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 241)), fixItArray7  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 240)) ;
        var_formalSignature_9795.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
      }
      outArgument_outConstructorEffectiveParameterList = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
      UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_10621 (constinArgument_inInvocationArguments) ;
      UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_10667 (var_formalSignature_9795) ;
      while (enumerator_10621.hasCurrentObject () && enumerator_10667.hasCurrentObject ()) {
        GGS_SemanticExpressionForGeneration var_exp_11036 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_10621.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_10667.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_11036, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 248)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_10667.current (HERE).readProperty_mFormalArgumentType (), var_exp_11036.readProperty_mResultType (), enumerator_10621.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_11036, inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 257)) ;
        }
        outArgument_outConstructorEffectiveParameterList.plusPlusAssignOperation (var_exp_11036  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 263)) ;
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_Bool (ComparisonKind::notEqual, enumerator_10667.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_10621.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_String temp_9 ;
            const GalgasBool test_10 = GGS_Bool (ComparisonKind::notEqual, enumerator_10667.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              temp_9 = enumerator_10667.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 266)) ;
            }else if (GalgasBool::boolFalse == test_10) {
              temp_9 = GGS_String::makeEmptyString () ;
            }
            GGS_String var_s_11438 = GGS_String ("!").add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 265)) ;
            GenericArray <FixItDescription> fixItArray11 ;
            appendFixItActions (fixItArray11, EnumFixItKind::fixItReplace, var_s_11438) ;
            inCompiler->emitSemanticError (enumerator_10621.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_11438, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 270)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 270)), fixItArray11  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 269)) ;
          }
        }
        enumerator_10621.gotoNextObject () ;
        enumerator_10667.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerCallForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerCallForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                   GGS_String & outArgument_outCppExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InitializerCallForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 293)) ;
  GGS__5B_String_5D_ var_parameterList_12717 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_InitializerCallForGeneration temp_1 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_12775 (temp_1.readProperty_mEffectiveParameterList ()) ;
  while (enumerator_12775.hasCurrentObject ()) {
    GGS_String var_parameter_12987 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_12775.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_parameter_12987, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 296)) ;
    var_parameterList_12717.plusPlusAssignOperation (var_parameter_12987  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 303)) ;
    enumerator_12775.gotoNextObject () ;
  }
  const GGS_InitializerCallForGeneration temp_2 = this ;
  const GGS_InitializerCallForGeneration temp_3 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)).add_operation (GGS_String ("::"), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 305)).add_operation (temp_3.readProperty_initializerName ().getter_identifierRepresentation (SOURCE_FILE ("expression-initializer.galgas4", 306)), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 306)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 306)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_InitializerCallForGeneration temp_5 = this ;
    test_4 = temp_5.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      UpEnumerator__5B_String_5D_ enumerator_13283 (var_parameterList_12717) ;
      while (enumerator_13283.hasCurrentObject ()) {
        outArgument_outCppExpression.plusAssignOperation(enumerator_13283.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 310)), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 310)) ;
        enumerator_13283.gotoNextObject () ;
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-initializer.galgas4", 312)) ;
      }
      outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 313)) ;
      outArgument_outCppExpression.plusAssignOperation(GGS_String (" COMMA_HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 314)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::equal, var_parameterList_12717.getter_count (SOURCE_FILE ("expression-initializer.galgas4", 315)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outCppExpression.plusAssignOperation(GGS_String ("HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 316)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      UpEnumerator__5B_String_5D_ enumerator_13601 (var_parameterList_12717) ;
      while (enumerator_13601.hasCurrentObject ()) {
        outArgument_outCppExpression.plusAssignOperation(enumerator_13601.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 320)) ;
        enumerator_13601.gotoNextObject () ;
        if (enumerator_13601.hasCurrentObject ()) {
          outArgument_outCppExpression.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 322)) ;
        }
      }
      outArgument_outCppExpression.plusAssignOperation(GGS_String (" COMMA_HERE)"), inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 324)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MultiplicationExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_MultiplicationExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MultiplicationExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 116)) ;
  const GGS_MultiplicationExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 117)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MultiplicationExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_MultiplicationExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                   const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                   GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_6085 ;
  const GGS_MultiplicationExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6085, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 131)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_6425 ;
  const GGS_MultiplicationExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_6085.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6425, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 141)) ;
  {
  const GGS_MultiplicationExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_6085.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 152)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixMulOperatorNoOVF (SOURCE_FILE ("expression-multiplicative.galgas4", 152)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 152)), GGS_String ("&*"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_6085, var_rightExpression_6425, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 151)) ;
  }
  const GGS_MultiplicationExpressionNoOverflowAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_6085.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_6085, GGS_BinaryOperator::class_func_wrappingMul (SOURCE_FILE ("expression-multiplicative.galgas4", 163)), var_rightExpression_6425, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MultiplicationExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_MultiplicationExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MultiplicationExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 174)) ;
  const GGS_MultiplicationExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 175)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MultiplicationExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_MultiplicationExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                         const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                         GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_8132 ;
  const GGS_MultiplicationExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_8132, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 189)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_8472 ;
  const GGS_MultiplicationExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_8132.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_8472, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 199)) ;
  {
  const GGS_MultiplicationExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_8132.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 210)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixMulOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 210)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 210)), GGS_String ("*"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_8132, var_rightExpression_8472, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 209)) ;
  }
  const GGS_MultiplicationExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_8132.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_8132, GGS_BinaryOperator::class_func_multiply_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 221)), var_rightExpression_8472, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DivisionExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_DivisionExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DivisionExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 231)) ;
  const GGS_DivisionExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 232)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DivisionExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_DivisionExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_10186 ;
  const GGS_DivisionExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_10186, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 246)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_10526 ;
  const GGS_DivisionExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_10186.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_10526, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 256)) ;
  {
  const GGS_DivisionExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_10186.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 267)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixDivOperatorNoOVF (SOURCE_FILE ("expression-multiplicative.galgas4", 267)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 267)), GGS_String ("&/"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_10186, var_rightExpression_10526, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 266)) ;
  }
  const GGS_DivisionExpressionNoOverflowAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_10186.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_10186, GGS_BinaryOperator::class_func_wrappingDiv (SOURCE_FILE ("expression-multiplicative.galgas4", 278)), var_rightExpression_10526, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DivisionExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_DivisionExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DivisionExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 288)) ;
  const GGS_DivisionExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 289)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc DivisionExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_DivisionExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                   GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_12219 ;
  const GGS_DivisionExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12219, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 303)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_12559 ;
  const GGS_DivisionExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_12219.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12559, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 313)) ;
  {
  const GGS_DivisionExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_12219.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 324)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixDivOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 324)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 324)), GGS_String ("/"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_12219, var_rightExpression_12559, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 323)) ;
  }
  const GGS_DivisionExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_12219.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_12219, GGS_BinaryOperator::class_func_divide_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 335)), var_rightExpression_12559, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ModuloExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ModuloExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ModuloExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 345)) ;
  const GGS_ModuloExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 346)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ModuloExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ModuloExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                 const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                 GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_14247 ;
  const GGS_ModuloExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_14247, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 360)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_14587 ;
  const GGS_ModuloExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_14247.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_14587, inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 370)) ;
  {
  const GGS_ModuloExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_14247.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 381)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixModOperator (SOURCE_FILE ("expression-multiplicative.galgas4", 381)) COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 381)), GGS_String ("mod"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_14247, var_rightExpression_14587, inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 380)) ;
  }
  const GGS_ModuloExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_14247.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_14247, GGS_BinaryOperator::class_func_modulo_5F_operation (SOURCE_FILE ("expression-multiplicative.galgas4", 392)), var_rightExpression_14587, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SelfInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SelfInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SelfInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SelfInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                 const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                 const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                 GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                 GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                 GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_2811 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_2811 = wrapped_selfAvailable_2811.unwrappedValue () ;
    if (!wrapped_selfAvailable_2811.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GGS_String var_selfCppName_2889 = constinArgument_inAnalysisContext.readProperty_selfObjectCppName () ;
      const GGS_SelfInExpressionAST temp_1 = this ;
      outArgument_outExpression = GGS_SelfInExpressionForGeneration::init_21__21__21_ (unwrapped_selfAvailable_2811.readProperty_type (), temp_1.readProperty_mSelfLocation (), var_selfCppName_2889, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_SelfInExpressionAST temp_2 = this ;
    GenericArray <FixItDescription> fixItArray3 ;
    inCompiler->emitSemanticError (temp_2.readProperty_mSelfLocation (), GGS_String ("'self' not available in this context"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 66)) ;
    outArgument_outExpression.drop () ; // Release error dropped variable
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SelfInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SelfInExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                    GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                    GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                    GGS_String & outArgument_outCppExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_String ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-self.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 86)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 87)) ;
  const GGS_SelfInExpressionForGeneration temp_0 = this ;
  const GGS_SelfInExpressionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (temp_0.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (temp_1.readProperty_mSelfCppName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 88)) ;
  {
  const GGS_SelfInExpressionForGeneration temp_2 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_2.readProperty_mSelfCppName () COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 89)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TrueExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TrueExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TrueExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TrueExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                               GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                               const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                               GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                               GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                               GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TrueExpressionAST temp_0 = this ;
  outArgument_outExpression = GGS_TrueExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FalseExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_FalseExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FalseExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FalseExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FalseExpressionAST temp_0 = this ;
  outArgument_outExpression = GGS_FalseExpressionForGeneration::init_21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TrueExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TrueExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                  GGS_String & outArgument_outCppExpression,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_String ("GGS_Bool (true)") ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FalseExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FalseExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                   GGS_String & outArgument_outCppExpression,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCppExpression = GGS_String ("GGS_Bool (false)") ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func TrueExpressionForGeneration.isTrueExpression
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_TrueExpressionForGeneration::getter_isTrueExpression (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc UnaryPlusExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_UnaryPlusExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnaryPlusExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc UnaryPlusExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_UnaryPlusExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                    GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_UnaryPlusExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-unary-plus.galgas4", 69)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outExpression, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 66)) ;
  GGS_UnifiedTypeMapEntry var_type_3316 = outArgument_outExpression.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_type_3316, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 77)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixPlusOperator (SOURCE_FILE ("expression-unary-plus.galgas4", 77)) COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 77)).operator_not (SOURCE_FILE ("expression-unary-plus.galgas4", 77)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_UnaryPlusExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOperatorLocation (), GGS_String ("operand type is '").add_operation (extensionGetter_definition (var_type_3316, inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)).add_operation (GGS_String ("' and does not support the prefix '+' operator"), inCompiler COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 79)), fixItArray3  COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 78)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AsClassCastingInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AsClassCastingInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AsClassCastingInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 80)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AsClassCastingInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AsClassCastingInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                           const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                           GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_4399 ;
  const GGS_AsClassCastingInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 96)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4399, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 93)) ;
  const GGS_AsClassCastingInExpressionAST temp_1 = this ;
  GGS_UnifiedTypeMapEntry var_type_4455 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_1.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 103)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_expression_4399.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 105)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GGS_UnifiedTypeMapEntry var_t_4683 = var_type_4455 ;
      GGS_Bool var_found_4724 = GGS_Bool (ComparisonKind::equal, var_t_4683.objectCompare (var_expression_4399.readProperty_mResultType ())) ;
      bool loop_4773 = true ;
      while (loop_4773) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_found_4724.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 110)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_t_4683, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 110)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 110)))) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 110)).boolEnum () ;
          loop_4773 = test_3 == GalgasBool::boolTrue ;
          if (loop_4773) {
            var_t_4683 = extensionGetter_definition (var_t_4683, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 111)).readProperty_superType () ;
            var_found_4724 = GGS_Bool (ComparisonKind::equal, var_t_4683.objectCompare (var_expression_4399.readProperty_mResultType ())) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_found_4724.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 114)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_AsClassCastingInExpressionAST temp_5 = this ;
          const GGS_AsClassCastingInExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mTypeName ().readProperty_location (), GGS_String ("the '").add_operation (temp_6.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (GGS_String ("' is not a descendant of the '"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (extensionGetter_definition (var_expression_4399.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 117)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 116)).add_operation (GGS_String ("' type of the cast expression"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 117)), fixItArray7  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 115)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GenericArray <FixItDescription> fixItArray8 ;
    inCompiler->emitSemanticError (var_expression_4399.readProperty_mLocation (), GGS_String ("cast expression should be a class instance: it is an ").add_operation (extensionGetter_definition (var_expression_4399.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 122)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 121)).add_operation (GGS_String (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 122)), fixItArray8  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 120)) ;
  }
  const GGS_AsClassCastingInExpressionAST temp_9 = this ;
  const GGS_AsClassCastingInExpressionAST temp_10 = this ;
  outArgument_outExpression = GGS_AsClassCastingInExpressionForGeneration::init_21__21__21__21__21_ (var_type_4455, temp_9.readProperty_mTypeName ().readProperty_location (), var_expression_4399, temp_10.readProperty_mTypeName ().readProperty_string (), var_type_4455, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfClassInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfClassInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_IsInstanceOfClassInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 150)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfClassInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfClassInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                              const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_7429 ;
  const GGS_IsInstanceOfClassInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 166)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_7429, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 163)) ;
  const GGS_IsInstanceOfClassInExpressionAST temp_1 = this ;
  GGS_UnifiedTypeMapEntry var_castType_7484 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_1.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 173)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_expression_7429.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 175)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GGS_UnifiedTypeMapEntry var_t_7718 = var_castType_7484 ;
      GGS_Bool var_found_7763 = GGS_Bool (ComparisonKind::equal, var_t_7718.objectCompare (var_expression_7429.readProperty_mResultType ())) ;
      bool loop_7812 = true ;
      while (loop_7812) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_found_7763.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 179)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_t_7718, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 179)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 179)))) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 179)).boolEnum () ;
          loop_7812 = test_3 == GalgasBool::boolTrue ;
          if (loop_7812) {
            var_t_7718 = extensionGetter_definition (var_t_7718, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 180)).readProperty_superType () ;
            var_found_7763 = GGS_Bool (ComparisonKind::equal, var_t_7718.objectCompare (var_expression_7429.readProperty_mResultType ())) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_found_7763.operator_not (SOURCE_FILE ("expression-is-as.galgas4", 183)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_IsInstanceOfClassInExpressionAST temp_5 = this ;
          const GGS_IsInstanceOfClassInExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mTypeName ().readProperty_location (), GGS_String ("the '").add_operation (temp_6.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (GGS_String ("' is not a descendant of the '"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (extensionGetter_definition (var_expression_7429.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)).add_operation (GGS_String ("' type of the cast expression"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 185)), fixItArray7  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 184)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GenericArray <FixItDescription> fixItArray8 ;
    inCompiler->emitSemanticError (var_expression_7429.readProperty_mLocation (), GGS_String ("expression should be a class instance: it is an ").add_operation (extensionGetter_definition (var_expression_7429.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 189)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 188)).add_operation (GGS_String (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 189)), fixItArray8  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 188)) ;
  }
  const GGS_IsInstanceOfClassInExpressionAST temp_9 = this ;
  outArgument_outExpression = GGS_IsInstanceOfClassInExpressionForGeneration::init_21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_9.readProperty_mTypeName ().readProperty_location (), var_expression_7429, var_castType_7484, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfEnumInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfEnumInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_IsInstanceOfEnumInExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 216)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfEnumInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfEnumInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_10466 ;
  const GGS_IsInstanceOfEnumInExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiverExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-is-as.galgas4", 232)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_10466, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 229)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_expression_10466.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 239)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_enumType).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_ConstantIndexMap var_enumConstantMap_10607 = extensionGetter_definition (var_expression_10466.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 240)).readProperty_enumConstantMap () ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_IsInstanceOfEnumInExpressionAST temp_3 = this ;
        test_2 = var_enumConstantMap_10607.getter_contains (temp_3.readProperty_mEnumConstantName ().readProperty_string () COMMA_SOURCE_FILE ("expression-is-as.galgas4", 242)).operator_not (SOURCE_FILE ("expression-is-as.galgas4", 242)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          const GGS_IsInstanceOfEnumInExpressionAST temp_4 = this ;
          GGS_String var_s_10817 = GGS_String ("the ").add_operation (extensionGetter_typeName (var_expression_10466.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 243)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 243)).add_operation (GGS_String (" enumeration type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 243)).add_operation (temp_4.readProperty_mEnumConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 243)).add_operation (GGS_String ("' constant ; defined constants:"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 244)) ;
          UpEnumerator_ConstantIndexMap enumerator_10997 (var_enumConstantMap_10607) ;
          while (enumerator_10997.hasCurrentObject ()) {
            var_s_10817.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_10997.current_lkey (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 246)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 246)) ;
            enumerator_10997.gotoNextObject () ;
          }
          const GGS_IsInstanceOfEnumInExpressionAST temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_5.readProperty_mEnumConstantName ().readProperty_location (), var_s_10817, fixItArray6  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 248)) ;
        }
      }
      const GGS_IsInstanceOfEnumInExpressionAST temp_7 = this ;
      const GGS_IsInstanceOfEnumInExpressionAST temp_8 = this ;
      outArgument_outExpression = GGS_IsInstanceOfEnumInExpressionForGeneration::init_21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_7.readProperty_mEnumConstantName ().readProperty_location (), var_expression_10466, extensionGetter_identifierRepresentation (var_expression_10466.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 255)), temp_8.readProperty_mEnumConstantName ().readProperty_string (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GenericArray <FixItDescription> fixItArray9 ;
    inCompiler->emitSemanticError (var_expression_10466.readProperty_mLocation (), GGS_String ("expression should be an enum instance: it is an ").add_operation (extensionGetter_definition (var_expression_10466.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 260)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 259)).add_operation (GGS_String (" instance"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 260)), fixItArray9  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 259)) ;
    outArgument_outExpression.drop () ; // Release error dropped variable
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfClassInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfClassInExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                                 GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                 GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                 GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                 GGS_String & outArgument_outCppExpression,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_IsInstanceOfClassInExpressionForGeneration temp_0 = this ;
  GGS_String var_typeNameRepresentation_12617 = extensionGetter_definition (temp_0.readProperty_mCastType (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 284)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 284)) ;
  GGS_String var_receiverExpression_12923 ;
  const GGS_IsInstanceOfClassInExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverExpression_12923, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 286)) ;
  const GGS_IsInstanceOfClassInExpressionForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mCastType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 294)) ;
  outArgument_outCppExpression = GGS_String ("GGS_Bool (nullptr != dynamic_cast <const cPtr_").add_operation (var_typeNameRepresentation_12617, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 295)).add_operation (GGS_String (" *> ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 296)).add_operation (var_receiverExpression_12923, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 297)).add_operation (GGS_String (".ptr ()))"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 297)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IsInstanceOfEnumInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IsInstanceOfEnumInExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                GGS_String & outArgument_outCppExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_expression_14307 ;
  const GGS_IsInstanceOfEnumInExpressionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_expression_14307, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 319)) ;
  const GGS_IsInstanceOfEnumInExpressionForGeneration temp_1 = this ;
  const GGS_IsInstanceOfEnumInExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_expression_14307.add_operation (GGS_String (".is (GGS_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 327)).add_operation (temp_1.readProperty_mEnumTypeIdentifierRepresentation (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 327)).add_operation (GGS_String ("::Enumeration::enum_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 327)).add_operation (temp_2.readProperty_mEnumConstantName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 327)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 327)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 327)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AsClassCastingInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AsClassCastingInExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AsClassCastingInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mCastType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 348)) ;
  outArgument_outCppExpression = GGS_String ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-is-as.galgas4", 349)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 349)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 350)) ;
  GGS_String var_receiverExpression_15778 ;
  const GGS_AsClassCastingInExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverExpression_15778, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 352)) ;
  const GGS_AsClassCastingInExpressionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (temp_2.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 360)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 361)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 361)).add_operation (GGS_String ("if ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 361)).add_operation (var_receiverExpression_15778, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 362)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 362)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 360)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 363)) ;
  }
  const GGS_AsClassCastingInExpressionForGeneration temp_3 = this ;
  const GGS_AsClassCastingInExpressionForGeneration temp_4 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (nullptr != dynamic_cast <const cPtr_").add_operation (temp_3.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 366)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 365)).add_operation (GGS_String (" *> ("), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 366)).add_operation (var_receiverExpression_15778, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (GGS_String (".ptr ())) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 367)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (GGS_String (" = (cPtr_"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (temp_4.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (GGS_String (" *) "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (var_receiverExpression_15778, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 368)).add_operation (GGS_String (".ptr () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 369)).add_operation (GGS_String ("}else{\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 369)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 365)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 371)) ;
  }
  const GGS_AsClassCastingInExpressionForGeneration temp_5 = this ;
  const GGS_AsClassCastingInExpressionForGeneration temp_6 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String ("->castError (\""), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 372)).add_operation (temp_5.readProperty_mTypeName ().getter_identifierRepresentation (SOURCE_FILE ("expression-is-as.galgas4", 373)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 372)).add_operation (GGS_String ("\", "), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 373)).add_operation (var_receiverExpression_15778, inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 374)).add_operation (GGS_String (".ptr ()->internalDescription ()"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 374)).add_operation (extensionGetter_commaSourceFile (temp_6.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 375)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 374)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 375)), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 372)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 376)) ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-is-as.galgas4", 377)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 378)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-is-as.galgas4", 379)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 380)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RightShiftExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_RightShiftExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_RightShiftExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 130)) ;
  const GGS_RightShiftExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RightShiftExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_RightShiftExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                     GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_6548 ;
  const GGS_RightShiftExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6548, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 146)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_6911 ;
  const GGS_RightShiftExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6911, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 156)) ;
  GGS_UnifiedTypeMapEntry var_leftType_6971 = var_leftExpression_6548.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_LiteralBigIntExpressionForGeneration var_left_7040 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_6548.ptr ())) ;
    if (nullptr == var_left_7040.ptr ()) {
      test_2 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_2) {
      GGS_LiteralU_33__32_ExpressionForGeneration var_right_7113 (dynamic_cast <const cPtr_LiteralU_33__32_ExpressionForGeneration *> (var_rightExpression_6911.ptr ())) ;
      if (nullptr == var_right_7113.ptr ()) {
        test_2 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_2) {
        const GGS_RightShiftExpressionAST temp_3 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_3.readProperty_mOperatorLocation (), var_left_7040.readProperty_mValue ().right_shift_operation (var_right_7113.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 172)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_LiteralBigIntExpressionForGeneration var_left_7379 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_6548.ptr ())) ;
      if (nullptr == var_left_7379.ptr ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_LiteralBigIntExpressionForGeneration var_right_7452 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_6911.ptr ())) ;
        if (nullptr == var_right_7452.ptr ()) {
          test_4 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_4) {
          const GGS_RightShiftExpressionAST temp_5 = this ;
          outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_5.readProperty_mOperatorLocation (), var_left_7379.readProperty_mValue ().right_shift_operation (var_right_7452.readProperty_mValue ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 179)), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 179)), inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = extensionGetter_definition (var_leftType_6971, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 181)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("expression-additive.galgas4", 181)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 181)).operator_not (SOURCE_FILE ("expression-additive.galgas4", 181)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_RightShiftExpressionAST temp_7 = this ;
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (temp_7.readProperty_mOperatorLocation (), GGS_String ("left operand type is '").add_operation (extensionGetter_definition (var_leftType_6971, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)).add_operation (GGS_String ("' and does not support a shift operator"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 183)), fixItArray8  COMMA_SOURCE_FILE ("expression-additive.galgas4", 182)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_RightShiftExpressionAST temp_9 = this ;
        outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftType_6971, temp_9.readProperty_mOperatorLocation (), var_leftExpression_6548, GGS_BinaryOperator::class_func_rightShift (SOURCE_FILE ("expression-additive.galgas4", 191)), var_rightExpression_6911, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LeftShiftExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LeftShiftExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LeftShiftExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 202)) ;
  const GGS_LeftShiftExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 203)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LeftShiftExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LeftShiftExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                    GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_9395 ;
  const GGS_LeftShiftExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_9395, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 218)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_9758 ;
  const GGS_LeftShiftExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_9758, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 228)) ;
  GGS_UnifiedTypeMapEntry var_leftType_9818 = var_leftExpression_9395.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_LiteralBigIntExpressionForGeneration var_left_9887 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_9395.ptr ())) ;
    if (nullptr == var_left_9887.ptr ()) {
      test_2 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_2) {
      GGS_LiteralU_33__32_ExpressionForGeneration var_right_9960 (dynamic_cast <const cPtr_LiteralU_33__32_ExpressionForGeneration *> (var_rightExpression_9758.ptr ())) ;
      if (nullptr == var_right_9960.ptr ()) {
        test_2 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_2) {
        const GGS_LeftShiftExpressionAST temp_3 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_3.readProperty_mOperatorLocation (), var_left_9887.readProperty_mValue ().left_shift_operation (var_right_9960.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 244)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      GGS_LiteralBigIntExpressionForGeneration var_left_10226 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_9395.ptr ())) ;
      if (nullptr == var_left_10226.ptr ()) {
        test_4 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_4) {
        GGS_LiteralBigIntExpressionForGeneration var_right_10299 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_9758.ptr ())) ;
        if (nullptr == var_right_10299.ptr ()) {
          test_4 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_4) {
          const GGS_LeftShiftExpressionAST temp_5 = this ;
          outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_5.readProperty_mOperatorLocation (), var_left_10226.readProperty_mValue ().left_shift_operation (var_right_10299.readProperty_mValue ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 251)), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 251)), inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = extensionGetter_definition (var_leftType_9818, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 253)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixShiftOperator (SOURCE_FILE ("expression-additive.galgas4", 253)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 253)).operator_not (SOURCE_FILE ("expression-additive.galgas4", 253)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_LeftShiftExpressionAST temp_7 = this ;
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (temp_7.readProperty_mOperatorLocation (), GGS_String ("left operand type is '").add_operation (extensionGetter_definition (var_leftType_9818, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)).add_operation (GGS_String ("' and does not support a shift operator"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 255)), fixItArray8  COMMA_SOURCE_FILE ("expression-additive.galgas4", 254)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_LeftShiftExpressionAST temp_9 = this ;
        outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftType_9818, temp_9.readProperty_mOperatorLocation (), var_leftExpression_9395, GGS_BinaryOperator::class_func_leftShift (SOURCE_FILE ("expression-additive.galgas4", 263)), var_rightExpression_9758, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AddExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AddExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AddExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 274)) ;
  const GGS_AddExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 275)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AddExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AddExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                        const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_12249 ;
  const GGS_AddExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12249, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 290)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_12589 ;
  const GGS_AddExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_12249.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12589, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 300)) ;
  {
  const GGS_AddExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_12249.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 311)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAddOperatorNoOVF (SOURCE_FILE ("expression-additive.galgas4", 311)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 311)), GGS_String ("&+"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_12249, var_rightExpression_12589, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 310)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_LiteralBigIntExpressionForGeneration var_leftBigint_12894 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_12249.ptr ())) ;
    if (nullptr == var_leftBigint_12894.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_LiteralBigIntExpressionForGeneration var_rightBigint_12974 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_12589.ptr ())) ;
      if (nullptr == var_rightBigint_12974.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_AddExpressionNoOverflowAST temp_4 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_12894.readProperty_mValue ().add_operation (var_rightBigint_12974.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 323)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_AddExpressionNoOverflowAST temp_5 = this ;
    outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_12249.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_12249, GGS_BinaryOperator::class_func_wrappingAdd (SOURCE_FILE ("expression-additive.galgas4", 330)), var_rightExpression_12589, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AddExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AddExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AddExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 341)) ;
  const GGS_AddExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 342)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AddExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AddExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_14657 ;
  const GGS_AddExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_14657, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 356)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_14997 ;
  const GGS_AddExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_14657.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_14997, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 366)) ;
  {
  const GGS_AddExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_14657.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 377)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("expression-additive.galgas4", 377)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 377)), GGS_String ("+"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_14657, var_rightExpression_14997, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 376)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_LiteralBigIntExpressionForGeneration var_leftBigint_15296 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_14657.ptr ())) ;
    if (nullptr == var_leftBigint_15296.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_LiteralBigIntExpressionForGeneration var_rightBigint_15376 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_14997.ptr ())) ;
      if (nullptr == var_rightBigint_15376.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_AddExpressionAST temp_4 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_15296.readProperty_mValue ().add_operation (var_rightBigint_15376.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 389)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_AddExpressionAST temp_5 = this ;
    outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_14657.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_14657, GGS_BinaryOperator::class_func_add (SOURCE_FILE ("expression-additive.galgas4", 396)), var_rightExpression_14997, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubExpressionNoOverflowAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SubExpressionNoOverflowAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SubExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 407)) ;
  const GGS_SubExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 408)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubExpressionNoOverflowAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SubExpressionNoOverflowAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                        const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_17071 ;
  const GGS_SubExpressionNoOverflowAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_17071, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 423)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_17411 ;
  const GGS_SubExpressionNoOverflowAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_17071.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_17411, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 433)) ;
  {
  const GGS_SubExpressionNoOverflowAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_17071.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 444)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixSubOperatorNoOVF (SOURCE_FILE ("expression-additive.galgas4", 444)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 444)), GGS_String ("&-"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_17071, var_rightExpression_17411, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 443)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_LiteralBigIntExpressionForGeneration var_leftBigint_17716 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_17071.ptr ())) ;
    if (nullptr == var_leftBigint_17716.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_LiteralBigIntExpressionForGeneration var_rightBigint_17796 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_17411.ptr ())) ;
      if (nullptr == var_rightBigint_17796.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_SubExpressionNoOverflowAST temp_4 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_17716.readProperty_mValue ().subtract_operation (var_rightBigint_17796.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 456)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_SubExpressionNoOverflowAST temp_5 = this ;
    outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_17071.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_17071, GGS_BinaryOperator::class_func_wrappingSub (SOURCE_FILE ("expression-additive.galgas4", 463)), var_rightExpression_17411, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SubExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SubExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 474)) ;
  const GGS_SubExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 475)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SubExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_19479 ;
  const GGS_SubExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_19479, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 489)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_19819 ;
  const GGS_SubExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_19479.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_19819, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 499)) ;
  {
  const GGS_SubExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_19479.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 510)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("expression-additive.galgas4", 510)) COMMA_SOURCE_FILE ("expression-additive.galgas4", 510)), GGS_String ("-"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_19479, var_rightExpression_19819, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 509)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    GGS_LiteralBigIntExpressionForGeneration var_leftBigint_20118 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_leftExpression_19479.ptr ())) ;
    if (nullptr == var_leftBigint_20118.ptr ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      GGS_LiteralBigIntExpressionForGeneration var_rightBigint_20198 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_rightExpression_19819.ptr ())) ;
      if (nullptr == var_rightBigint_20198.ptr ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        const GGS_SubExpressionAST temp_4 = this ;
        outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_4.readProperty_mOperatorLocation (), var_leftBigint_20118.readProperty_mValue ().subtract_operation (var_rightBigint_20198.readProperty_mValue (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 522)), inCompiler COMMA_HERE) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_SubExpressionAST temp_5 = this ;
    outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_19479.readProperty_mResultType (), temp_5.readProperty_mOperatorLocation (), var_leftExpression_19479, GGS_BinaryOperator::class_func_sub (SOURCE_FILE ("expression-additive.galgas4", 529)), var_rightExpression_19819, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc BinaryOperatorExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_BinaryOperatorExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                            GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                            GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                            GGS_String & outArgument_outCppExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_BinaryOperatorExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 572)) ;
  GGS_String var_leftTemporaryOperand_22120 ;
  const GGS_BinaryOperatorExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_22120, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 574)) ;
  GGS_String var_rightTemporaryOperand_22306 ;
  const GGS_BinaryOperatorExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_22306, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 576)) ;
  GGS_String var_operatorString_22361 ;
  GGS_Bool var_hasCompilerOption_22391 ;
  const GGS_BinaryOperatorExpressionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mOperator ().enumValue ()) {
  case GGS_BinaryOperator::Enumeration::invalid:
    break ;
  case GGS_BinaryOperator::Enumeration::enum_rightShift:
    {
      var_operatorString_22361 = GGS_String ("right_shift_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_leftShift:
    {
      var_operatorString_22361 = GGS_String ("left_shift_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_add:
    {
      var_operatorString_22361 = GGS_String ("add_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_wrappingAdd:
    {
      var_operatorString_22361 = GGS_String ("wrapping_add_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_sub:
    {
      var_operatorString_22361 = GGS_String ("subtract_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_wrappingSub:
    {
      var_operatorString_22361 = GGS_String ("wrapping_subtract_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_operator_5F_and:
    {
      var_operatorString_22361 = GGS_String ("operator_and") ;
      var_hasCompilerOption_22391 = GGS_Bool (false) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_operator_5F_or:
    {
      var_operatorString_22361 = GGS_String ("operator_or") ;
      var_hasCompilerOption_22391 = GGS_Bool (false) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_operator_5F_xor:
    {
      var_operatorString_22361 = GGS_String ("operator_xor") ;
      var_hasCompilerOption_22391 = GGS_Bool (false) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_wrappingMul:
    {
      var_operatorString_22361 = GGS_String ("wrapping_multiply_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_multiply_5F_operation:
    {
      var_operatorString_22361 = GGS_String ("multiply_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_divide_5F_operation:
    {
      var_operatorString_22361 = GGS_String ("divide_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_wrappingDiv:
    {
      var_operatorString_22361 = GGS_String ("wrapping_divide_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  case GGS_BinaryOperator::Enumeration::enum_modulo_5F_operation:
    {
      var_operatorString_22361 = GGS_String ("modulo_operation") ;
      var_hasCompilerOption_22391 = GGS_Bool (true) ;
    }
    break ;
  }
  outArgument_outCppExpression = var_leftTemporaryOperand_22120.add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)).add_operation (var_operatorString_22361, inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 624)) ;
  outArgument_outCppExpression.plusAssignOperation(var_rightTemporaryOperand_22306, inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 625)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_hasCompilerOption_22391.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outCppExpression.plusAssignOperation(GGS_String (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 627)), inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 627)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-additive.galgas4", 628)) ;
      }
    }
  }
  const GGS_BinaryOperatorExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(extensionGetter_commaSourceFile (temp_5.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)), inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 630)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OrExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OrExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OrExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 116)) ;
  const GGS_OrExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 117)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OrExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_OrExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_6011 ;
  const GGS_OrExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6011, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 131)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_6352 ;
  const GGS_OrExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_6011.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6352, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 141)) ;
  {
  const GGS_OrExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_6011.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 152)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("expression-or.galgas4", 152)) COMMA_SOURCE_FILE ("expression-or.galgas4", 152)), GGS_String ("|"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_6011, var_rightExpression_6352, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 151)) ;
  }
  const GGS_OrExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_6011.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_6011, GGS_BinaryOperator::class_func_operator_5F_or (SOURCE_FILE ("expression-or.galgas4", 162)), var_rightExpression_6352, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OrShortExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OrShortExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OrShortExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 172)) ;
  const GGS_OrShortExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OrShortExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_OrShortExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                  GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_8011 ;
  const GGS_OrShortExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_8011, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 187)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_8352 ;
  const GGS_OrShortExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_8011.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_8352, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 197)) ;
  {
  const GGS_OrShortExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_8011.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 208)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("expression-or.galgas4", 208)) COMMA_SOURCE_FILE ("expression-or.galgas4", 208)), GGS_String ("|"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_8011, var_rightExpression_8352, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 207)) ;
  }
  const GGS_OrShortExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_OrShortExpressionForGeneration::init_21__21__21__21_ (var_leftExpression_8011.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_8011, var_rightExpression_8352, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc XorExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_XorExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_XorExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 227)) ;
  const GGS_XorExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc XorExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_XorExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_10001 ;
  const GGS_XorExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_10001, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 242)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_10342 ;
  const GGS_XorExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_10001.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_10342, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 252)) ;
  {
  const GGS_XorExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_10001.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 263)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("expression-or.galgas4", 263)) COMMA_SOURCE_FILE ("expression-or.galgas4", 263)), GGS_String ("^"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_10001, var_rightExpression_10342, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 262)) ;
  }
  const GGS_XorExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_10001.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_10001, GGS_BinaryOperator::class_func_operator_5F_xor (SOURCE_FILE ("expression-or.galgas4", 274)), var_rightExpression_10342, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ClosedSliceExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ClosedSliceExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClosedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 284)) ;
  const GGS_ClosedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 285)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ClosedSliceExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ClosedSliceExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inInferenceType */,
                                                                      const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                      GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_12066 ;
  const GGS_ClosedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_12066, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 300)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_12429 ;
  const GGS_ClosedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_12429, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 310)) ;
  GGS_UnifiedTypeMapEntry var_leftType_12489 = var_leftExpression_12066.readProperty_mResultType () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_leftType_12489, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 321)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("U32"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (var_leftExpression_12066.readProperty_mLocation (), GGS_String ("the left expression or '...' operator should an U32"), fixItArray3  COMMA_SOURCE_FILE ("expression-or.galgas4", 322)) ;
    }
  }
  GGS_UnifiedTypeMapEntry var_rightType_12707 = var_rightExpression_12429.readProperty_mResultType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_rightType_12707, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 325)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("U32"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (var_rightExpression_12429.readProperty_mLocation (), GGS_String ("the right expression or '...' operator should an U32"), fixItArray5  COMMA_SOURCE_FILE ("expression-or.galgas4", 326)) ;
    }
  }
  const GGS_ClosedSliceExpressionAST temp_6 = this ;
  outArgument_outExpression = GGS_ClosedSliceExpressionForGeneration::init_21__21__21__21_ (extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (GGS_String ("Range"), var_leftExpression_12066.readProperty_mLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 330)), temp_6.readProperty_mOperatorLocation (), var_leftExpression_12066, var_rightExpression_12429, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OpenedSliceExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OpenedSliceExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OpenedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 342)) ;
  const GGS_OpenedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 343)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OpenedSliceExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_OpenedSliceExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                      const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inInferenceType */,
                                                                      const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                      GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                      GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_14668 ;
  const GGS_OpenedSliceExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_14668, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 357)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_15030 ;
  const GGS_OpenedSliceExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_15030, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 367)) ;
  {
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), var_leftExpression_14668.readProperty_mResultType (), var_leftExpression_14668.readProperty_mLocation (), var_leftExpression_14668, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 377)) ;
  }
  {
  routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), var_rightExpression_15030.readProperty_mResultType (), var_rightExpression_15030.readProperty_mLocation (), var_rightExpression_15030, inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 383)) ;
  }
  const GGS_OpenedSliceExpressionAST temp_2 = this ;
  outArgument_outExpression = GGS_OpenedSliceExpressionForGeneration::init_21__21__21__21_ (extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (GGS_String ("Range"), var_leftExpression_14668.readProperty_mLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 391)), temp_2.readProperty_mOperatorLocation (), var_leftExpression_14668, var_rightExpression_15030, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OrShortExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_OrShortExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                     GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                     GGS_String & outArgument_outCppExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OrShortExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 429)) ;
  GGS_String var_leftTemporaryOperand_17399 ;
  const GGS_OrShortExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_17399, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 431)) ;
  GGS_String var_testVar_17456 = GGS_String ("test_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-or.galgas4", 439)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 439)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 440)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_Bool ").add_operation (var_testVar_17456, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 441)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 441)).add_operation (var_leftTemporaryOperand_17399, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 441)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 441)), inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 441)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue != ").add_operation (var_testVar_17456, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 442)).add_operation (GGS_String (".boolEnum ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 442)), inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 442)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 444)) ;
  }
  GGS_String var_rightTemporaryOperand_17937 ;
  const GGS_OrShortExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_17937, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 445)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_testVar_17456.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 452)).add_operation (var_rightTemporaryOperand_17937, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 452)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 452)), inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 452)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 453)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 454)) ;
  outArgument_outCppExpression = var_testVar_17456 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ClosedSliceExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ClosedSliceExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                         GGS_StringSet & ioArgument_ioInclusionSet,
                                                                         GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                         GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                         GGS_String & outArgument_outCppExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClosedSliceExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 466)) ;
  GGS_String var_leftTemporaryOperand_18729 ;
  const GGS_ClosedSliceExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_18729, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 468)) ;
  GGS_String var_rightTemporaryOperand_18938 ;
  const GGS_ClosedSliceExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_18938, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 476)) ;
  const GGS_ClosedSliceExpressionForGeneration temp_3 = this ;
  const GGS_ClosedSliceExpressionForGeneration temp_4 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_Range (").add_operation (var_leftTemporaryOperand_18729, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 485)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 485)).add_operation (var_rightTemporaryOperand_18938, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 485)).add_operation (GGS_String (".subtract_operation ("), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (var_leftTemporaryOperand_18729, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (extensionGetter_commaSourceFile (temp_3.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (GGS_String (").add_operation (GGS_U_33__32_ (1), "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (extensionGetter_commaSourceFile (temp_4.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)).add_operation (GGS_String ("))"), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 486)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OpenedSliceExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_OpenedSliceExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                         GGS_StringSet & ioArgument_ioInclusionSet,
                                                                         GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                         GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                         GGS_String & outArgument_outCppExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OpenedSliceExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 498)) ;
  GGS_String var_leftTemporaryOperand_19895 ;
  const GGS_OpenedSliceExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_19895, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 500)) ;
  GGS_String var_rightTemporaryOperand_20104 ;
  const GGS_OpenedSliceExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_20104, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 508)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-or.galgas4", 516)) ;
  }
  const GGS_OpenedSliceExpressionForGeneration temp_3 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_Range (").add_operation (var_leftTemporaryOperand_19895, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 518)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 518)).add_operation (var_rightTemporaryOperand_20104, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 518)).add_operation (GGS_String (".subtract_operation ("), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 519)).add_operation (var_leftTemporaryOperand_19895, inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 519)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 519)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 519)).add_operation (extensionGetter_commaSourceFile (temp_3.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 519)).add_operation (GGS_String ("))"), inCompiler COMMA_SOURCE_FILE ("expression-or.galgas4", 520)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StructPropertyAccessExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_StructPropertyAccessExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc StructPropertyAccessExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_StructPropertyAccessExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                               GGS_SemanticExpressionForGeneration & outArgument_outExpressionGeneration,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_exprGeneration_4293 ;
  const GGS_StructPropertyAccessExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 100)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exprGeneration_4293, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 97)) ;
  GGS_UnifiedTypeMapEntry var_expressionType_4362 = var_exprGeneration_4293.readProperty_mResultType () ;
  GGS_PropertyMap var_propertyMap_4436 = extensionGetter_definition (var_expressionType_4362, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 108)).readProperty_propertyMap () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_StructPropertyAccessExpressionAST temp_2 = this ;
    const GGS_PropertyMap_5F_element var_prop_4499 = var_propertyMap_4436.readSubscript__3F_ (temp_2.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!var_propertyMap_4436.readSubscript__3F_ (temp_2.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (nullptr != dynamic_cast <const cPtr_SelfInExpressionForGeneration *> (var_exprGeneration_4293.ptr ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          {
          const GGS_StructPropertyAccessExpressionAST temp_4 = this ;
          const GGS_StructPropertyAccessExpressionAST temp_5 = this ;
          GGS_UnifiedTypeMapEntry joker_4721_3 ; // Joker input parameter
          GGS_String joker_4721_2 ; // Joker input parameter
          GGS_String joker_4721_1 ; // Joker input parameter
          extensionSetter_searchForReadAccess (ioArgument_ioVariableMap, GGS_LocatedString::init_21__21_ (GGS_String ("self.").add_operation (temp_4.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 112)), temp_5.readProperty_propertyName ().readProperty_location (), inCompiler COMMA_HERE), joker_4721_3, joker_4721_2, joker_4721_1, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 111)) ;
          }
        }
      }
      const GGS_StructPropertyAccessExpressionAST temp_6 = this ;
      extensionMethod_checkGetAccess (var_prop_4499.readProperty_mAccessControl (), constinArgument_inAnalysisContext.readProperty_selfAvailability (), temp_6.readProperty_propertyName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 116)) ;
      const GGS_StructPropertyAccessExpressionAST temp_7 = this ;
      const GGS_StructPropertyAccessExpressionAST temp_8 = this ;
      outArgument_outExpressionGeneration = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_prop_4499.readProperty_mPropertyType (), temp_7.readProperty_operatorLocation (), var_exprGeneration_4293, temp_8.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS_GetterMap var_getterMap_5086 = extensionGetter_definition (var_expressionType_4362, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 125)).readProperty_getterMap () ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_StructPropertyAccessExpressionAST temp_10 = this ;
      const GGS_GetterMap_5F_element var_theGetter_5147 = var_getterMap_5086.readSubscript__3F_ (temp_10.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_getterMap_5086.readSubscript__3F_ (temp_10.readProperty_propertyName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_9 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_9) {
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = GGS_Bool (ComparisonKind::notEqual, var_theGetter_5147.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 127)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            const GGS_StructPropertyAccessExpressionAST temp_12 = this ;
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticError (temp_12.readProperty_propertyName ().readProperty_location (), GGS_String ("for being called as a property read, the func should have no formal argument (has ").add_operation (var_theGetter_5147.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 130)).getter_string (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 129)), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 129)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 130)), fixItArray13  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 128)) ;
            outArgument_outExpressionGeneration.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_11) {
          const GGS_StructPropertyAccessExpressionAST temp_14 = this ;
          const GGS_StructPropertyAccessExpressionAST temp_15 = this ;
          outArgument_outExpressionGeneration = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_theGetter_5147.readProperty_mReturnedType (), temp_14.readProperty_propertyName ().readProperty_location (), var_theGetter_5147.readProperty_mKind (), var_exprGeneration_4293, GGS__5B_String_5D_::init (HERE), temp_15.readProperty_propertyName ().readProperty_string (), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), var_theGetter_5147.readProperty_mHasCompilerArgument (), inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      GGS_String var_s_5866 = GGS_String ("undefined property, undefined func") ;
      UpEnumerator_PropertyMap enumerator_5931 (var_propertyMap_4436) ;
      while (enumerator_5931.hasCurrentObject ()) {
        var_s_5866.plusAssignOperation(GGS_String ("\n  -- property: ").add_operation (enumerator_5931.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 147)) ;
        enumerator_5931.gotoNextObject () ;
      }
      UpEnumerator_GetterMap enumerator_6032 (var_getterMap_5086) ;
      while (enumerator_6032.hasCurrentObject ()) {
        GalgasBool test_16 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_16) {
          test_16 = GGS_Bool (ComparisonKind::equal, enumerator_6032.current (HERE).readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_16) {
            var_s_5866.plusAssignOperation(GGS_String ("\n  -- func: ").add_operation (enumerator_6032.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 151)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 151)) ;
          }
        }
        enumerator_6032.gotoNextObject () ;
      }
      const GGS_StructPropertyAccessExpressionAST temp_17 = this ;
      GenericArray <FixItDescription> fixItArray18 ;
      inCompiler->emitSemanticError (temp_17.readProperty_propertyName ().readProperty_location (), var_s_5866, fixItArray18  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 154)) ;
      outArgument_outExpressionGeneration.drop () ; // Release error dropped variable
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc PropertyAccessExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_PropertyAccessExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                            GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                            GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                            GGS_String & outArgument_outCppExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_PropertyAccessExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 176)) ;
  GGS_String var_operand_7358 ;
  const GGS_PropertyAccessExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_7358, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 178)) ;
  outArgument_outCppExpression = var_operand_7358.add_operation (GGS_String (".readProperty_"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 186)) ;
  const GGS_PropertyAccessExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression.plusAssignOperation(temp_2.readProperty_structFieldName ().getter_identifierRepresentation (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 187)).add_operation (GGS_String (" ()"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 187)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 187)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubcriptReadAccessExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SubcriptReadAccessExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SubcriptReadAccessExpressionAST temp_0 = this ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_8294 (temp_0.readProperty_actualArgumentList ()) ;
  while (enumerator_8294.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) enumerator_8294.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 207)) ;
    enumerator_8294.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubcriptReadAccessExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SubcriptReadAccessExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                             const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_9433 ;
  const GGS_SubcriptReadAccessExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 225)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_9433, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 222)) ;
  GGS_UnifiedTypeMapEntry var_expressionType_9458 = var_expression_9433.readProperty_mResultType () ;
  const GGS_SubcriptReadAccessExpressionAST temp_1 = this ;
  GGS_String var_invocationSignature_9566 = extensionGetter_subcriptSignature (temp_1.readProperty_actualArgumentList (), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 233)) ;
  GGS_ReadSubscriptMap var_subcriptMap_9674 = extensionGetter_definition (var_expressionType_9458, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 235)).readProperty_readSubscriptMap () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ReadSubscriptMap_5F_element var_aSubscript_9742 = var_subcriptMap_9674.readSubscript__3F_ (var_invocationSignature_9566, inCompiler COMMA_HERE).unwrappedValue () ;
    if (!var_subcriptMap_9674.readSubscript__3F_ (var_invocationSignature_9566, inCompiler COMMA_HERE).isValuated ()) {
      test_2 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_2) {
      GGS__5B_SemanticExpressionForGeneration_5D_ var_semanticExpressionListForGeneration_9844 = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
      const GGS_SubcriptReadAccessExpressionAST temp_3 = this ;
      UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_9953 (var_aSubscript_9742.readProperty_argumentTypeList ()) ;
      UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_9989 (temp_3.readProperty_actualArgumentList ()) ;
      while (enumerator_9953.hasCurrentObject () && enumerator_9989.hasCurrentObject ()) {
        GGS_SemanticExpressionForGeneration var_expression_10352 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_9989.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_9953.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_10352, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 240)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_9953.current (HERE).readProperty_mFormalArgumentType (), var_expression_10352.readProperty_mResultType (), enumerator_9989.current (HERE).readProperty_mEndOfExpressionLocation (), var_expression_10352, inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 249)) ;
        }
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::notEqual, enumerator_9953.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_9989.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            GGS_String temp_5 ;
            const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_9953.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              temp_5 = enumerator_9953.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 257)) ;
            }else if (GalgasBool::boolFalse == test_6) {
              temp_5 = GGS_String::makeEmptyString () ;
            }
            GGS_String var_s_10704 = GGS_String ("!").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 256)) ;
            GenericArray <FixItDescription> fixItArray7 ;
            appendFixItActions (fixItArray7, EnumFixItKind::fixItReplace, var_s_10704) ;
            inCompiler->emitSemanticError (enumerator_9989.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_10704, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 260)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 260)), fixItArray7  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 260)) ;
          }
        }
        var_semanticExpressionListForGeneration_9844.plusPlusAssignOperation (var_expression_10352  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 263)) ;
        enumerator_9953.gotoNextObject () ;
        enumerator_9989.gotoNextObject () ;
      }
      const GGS_SubcriptReadAccessExpressionAST temp_8 = this ;
      outArgument_outExpression = GGS_SubcriptReadAccessExpressionForGeneration::init_21__21__21__21__21_ (var_aSubscript_9742.readProperty_valueType (), temp_8.readProperty_endOfArgsLocation (), var_expression_9433, var_invocationSignature_9566, var_semanticExpressionListForGeneration_9844, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_SubcriptReadAccessExpressionAST temp_9 = this ;
    GenericArray <FixItDescription> fixItArray10 ;
    inCompiler->emitSemanticError (temp_9.readProperty_endOfArgsLocation (), GGS_String ("unknown subcript signature"), fixItArray10  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 274)) ;
    outArgument_outExpression.drop () ; // Release error dropped variable
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc SubcriptReadAccessExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_SubcriptReadAccessExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                GGS_String & outArgument_outCppExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SubcriptReadAccessExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 296)) ;
  GGS_String var_operand_12623 ;
  const GGS_SubcriptReadAccessExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_12623, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 298)) ;
  GGS__5B_String_5D_ var_subcriptArgumentList_12670 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_SubcriptReadAccessExpressionForGeneration temp_2 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_12734 (temp_2.readProperty_actualExpressionList ()) ;
  while (enumerator_12734.hasCurrentObject ()) {
    GGS_String var_actualArgOperand_12942 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_12734.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_actualArgOperand_12942, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 308)) ;
    {
    var_subcriptArgumentList_12670.setter_append (var_actualArgOperand_12942, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 315)) ;
    }
    enumerator_12734.gotoNextObject () ;
  }
  outArgument_outCppExpression = var_operand_12623.add_operation (GGS_String (".readSubscript_"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 318)) ;
  const GGS_SubcriptReadAccessExpressionForGeneration temp_3 = this ;
  outArgument_outCppExpression.plusAssignOperation(temp_3.readProperty_subcriptInvocationName ().getter_identifierRepresentation (SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 319)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 319)) ;
  outArgument_outCppExpression.plusAssignOperation(GGS_String (" ("), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 320)) ;
  UpEnumerator__5B_String_5D_ enumerator_13223 (var_subcriptArgumentList_12670) ;
  while (enumerator_13223.hasCurrentObject ()) {
    outArgument_outCppExpression.plusAssignOperation(enumerator_13223.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 322)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 322)) ;
    enumerator_13223.gotoNextObject () ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 324)) ;
  }
  outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (" COMMA_HERE)"), inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 325)), inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 325)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TildeExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TildeExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TildeExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TildeExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TildeExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_3193 ;
  const GGS_TildeExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3193, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 62)) ;
  GGS_UnifiedTypeMapEntry var_type_3254 = var_expression_3193.readProperty_mResultType () ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    GGS_LiteralBigIntExpressionForGeneration var_exp_3317 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (var_expression_3193.ptr ())) ;
    if (nullptr == var_exp_3317.ptr ()) {
      test_1 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (var_exp_3317.readProperty_mResultType (), var_exp_3317.readProperty_mLocation (), var_exp_3317.readProperty_mValue ().operator_tilde (SOURCE_FILE ("expression-tilde.galgas4", 76)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = extensionGetter_definition (var_type_3254, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 79)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("expression-tilde.galgas4", 79)) COMMA_SOURCE_FILE ("expression-tilde.galgas4", 79)).operator_not (SOURCE_FILE ("expression-tilde.galgas4", 79)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_TildeExpressionAST temp_3 = this ;
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (temp_3.readProperty_mOperatorLocation (), GGS_String ("operand type is '").add_operation (extensionGetter_definition (var_type_3254, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 81)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 81)).add_operation (GGS_String ("' and does not support the '~' operator"), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 81)), fixItArray4  COMMA_SOURCE_FILE ("expression-tilde.galgas4", 80)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      const GGS_TildeExpressionAST temp_5 = this ;
      outArgument_outExpression = GGS_TildeExpressionForGeneration::init_21__21__21_ (var_type_3254, temp_5.readProperty_mOperatorLocation (), var_expression_3193, inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc TildeExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TildeExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                   GGS_String & outArgument_outCppExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TildeExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 114)) ;
  GGS_String var_operand_4972 ;
  const GGS_TildeExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_operand_4972, inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 116)) ;
  const GGS_TildeExpressionForGeneration temp_2 = this ;
  outArgument_outCppExpression = var_operand_4972.add_operation (GGS_String (".operator_tilde ("), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 118)).add_operation (extensionGetter_sourceFile (temp_2.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 118)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-tilde.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ComparisonExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ComparisonExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ComparisonExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 116)) ;
  const GGS_ComparisonExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 117)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ComparisonExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ComparisonExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                     GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_6035 ;
  const GGS_ComparisonExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6035, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 132)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_6379 ;
  const GGS_ComparisonExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_6035.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6379, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 142)) ;
  GGS_Bool var_isEquatable_6425 = extensionGetter_definition (var_leftExpression_6035.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 152)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("expression-comparison.galgas4", 152)) COMMA_SOURCE_FILE ("expression-comparison.galgas4", 152)) ;
  GGS_Bool var_isComparable_6514 = extensionGetter_definition (var_leftExpression_6035.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 153)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("expression-comparison.galgas4", 153)) COMMA_SOURCE_FILE ("expression-comparison.galgas4", 153)) ;
  GGS_Bool var_isReferenceEquatable_6605 = extensionGetter_definition (var_leftExpression_6035.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 154)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_referenceEquatable (SOURCE_FILE ("expression-comparison.galgas4", 154)) COMMA_SOURCE_FILE ("expression-comparison.galgas4", 154)) ;
  GGS_Bool var_operatorIsAvailable_6712 ;
  GGS_String var_operatorName_6745 ;
  const GGS_ComparisonExpressionAST temp_2 = this ;
  switch (temp_2.readProperty_mComparison ().enumValue ()) {
  case GGS_Comparison::Enumeration::invalid:
    break ;
  case GGS_Comparison::Enumeration::enum_equal:
    {
      var_operatorName_6745 = GGS_String ("==") ;
      var_operatorIsAvailable_6712 = var_isEquatable_6425 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_notEqual:
    {
      var_operatorName_6745 = GGS_String ("!=") ;
      var_operatorIsAvailable_6712 = var_isEquatable_6425 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_lowerOrEqual:
    {
      var_operatorName_6745 = GGS_String ("<=") ;
      var_operatorIsAvailable_6712 = var_isComparable_6514 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_lowerThan:
    {
      var_operatorName_6745 = GGS_String ("<") ;
      var_operatorIsAvailable_6712 = var_isComparable_6514 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_greaterOrEqual:
    {
      var_operatorName_6745 = GGS_String (">=") ;
      var_operatorIsAvailable_6712 = var_isComparable_6514 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_greaterThan:
    {
      var_operatorName_6745 = GGS_String (">") ;
      var_operatorIsAvailable_6712 = var_isComparable_6514 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_sameInstance:
    {
      var_operatorName_6745 = GGS_String ("===") ;
      var_operatorIsAvailable_6712 = var_isReferenceEquatable_6605 ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_differentInstances:
    {
      var_operatorName_6745 = GGS_String ("!==") ;
      var_operatorIsAvailable_6712 = var_isReferenceEquatable_6605 ;
    }
    break ;
  }
  {
  const GGS_ComparisonExpressionAST temp_3 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (var_operatorIsAvailable_6712, var_operatorName_6745, temp_3.readProperty_mOperatorLocation (), var_leftExpression_6035, var_rightExpression_6379, inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 184)) ;
  }
  const GGS_ComparisonExpressionAST temp_4 = this ;
  const GGS_ComparisonExpressionAST temp_5 = this ;
  outArgument_outExpression = GGS_ComparisonExpressionForGeneration::init_21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), temp_4.readProperty_mOperatorLocation (), var_leftExpression_6035, temp_5.readProperty_mComparison (), var_rightExpression_6379, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ComparisonExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ComparisonExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                        GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                        GGS_String & outArgument_outCppExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ComparisonExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 220)) ;
  GGS_String var_leftTemporaryOperand_8984 ;
  const GGS_ComparisonExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_8984, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 222)) ;
  GGS_String var_rightTemporaryOperand_9194 ;
  const GGS_ComparisonExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_9194, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 230)) ;
  GGS_String var_operatorName_9246 ;
  const GGS_ComparisonExpressionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mComparison ().enumValue ()) {
  case GGS_Comparison::Enumeration::invalid:
    break ;
  case GGS_Comparison::Enumeration::enum_equal:
  case GGS_Comparison::Enumeration::enum_sameInstance:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::equal") ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_notEqual:
  case GGS_Comparison::Enumeration::enum_differentInstances:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::notEqual") ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_lowerOrEqual:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::lowerOrEqual") ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_lowerThan:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::lowerThan") ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_greaterOrEqual:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::greaterOrEqual") ;
    }
    break ;
  case GGS_Comparison::Enumeration::enum_greaterThan:
    {
      var_operatorName_9246 = GGS_String ("ComparisonKind::greaterThan") ;
    }
    break ;
  }
  outArgument_outCppExpression = GGS_String ("GGS_Bool (").add_operation (var_operatorName_9246, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)).add_operation (var_leftTemporaryOperand_8984, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)).add_operation (GGS_String (".objectCompare ("), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)).add_operation (var_rightTemporaryOperand_9194, inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)).add_operation (GGS_String ("))"), inCompiler COMMA_SOURCE_FILE ("expression-comparison.galgas4", 248)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LiteralDoubleExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralDoubleExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LiteralDoubleExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralDoubleExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralDoubleExpressionAST temp_0 = this ;
  const GGS_LiteralDoubleExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_LiteralDoubleExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mDoubleType (), temp_0.readProperty_mValue ().readProperty_location (), temp_1.readProperty_mValue ().readProperty_f_36__34_ (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc LiteralDoubleExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralDoubleExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                           GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                           GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                           GGS_String & outArgument_outCppExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralDoubleExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_F_36__34_ (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-double.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 89)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 89)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionCallExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionCallExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionCallExpressionAST temp_0 = this ;
  UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_2549 (temp_0.readProperty_mExpressionList ()) ;
  while (enumerator_2549.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) enumerator_2549.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 53)) ;
    enumerator_2549.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionCallExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionCallExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                       const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                       GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionCallExpressionAST temp_0 = this ;
  GGS_LocatedString var_usefulnessName_3403 = function_functionNameForUsefulEntitiesGraph (temp_0.readProperty_mFunctionName (), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 66)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_usefulnessName_3403 COMMA_SOURCE_FILE ("expression-function-call.galgas4", 67)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_functionSignature_3733 ;
  GGS_UnifiedTypeMapEntry var_resultType_3783 ;
  GGS_Bool var_isInternal_3811 ;
  const GGS_FunctionCallExpressionAST temp_1 = this ;
  constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFunctionMap ().method_searchKey (temp_1.readProperty_mFunctionName (), var_functionSignature_3733, var_resultType_3783, var_isInternal_3811, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 69)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_isInternal_3811.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_FunctionCallExpressionAST temp_3 = this ;
      GGS_Location var_procDeclarationLocation_3884 = constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mFunctionMap ().getter_locationForKey (temp_3.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 77)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_FunctionCallExpressionAST temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::notEqual, temp_5.readProperty_mFunctionName ().readProperty_location ().getter_file (inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 78)).objectCompare (var_procDeclarationLocation_3884.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 78)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_FunctionCallExpressionAST temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mFunctionName ().readProperty_location (), GGS_String ("this function is private to '").add_operation (var_procDeclarationLocation_3884.getter_file (inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 79)), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 79)).add_operation (GGS_String ("' file"), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 79)), fixItArray7  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 79)) ;
        }
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_FunctionCallExpressionAST temp_9 = this ;
    test_8 = GGS_Bool (ComparisonKind::notEqual, var_functionSignature_3733.getter_count (SOURCE_FILE ("expression-function-call.galgas4", 83)).objectCompare (temp_9.readProperty_mExpressionList ().getter_count (SOURCE_FILE ("expression-function-call.galgas4", 83)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_FunctionCallExpressionAST temp_10 = this ;
      const GGS_FunctionCallExpressionAST temp_11 = this ;
      const GGS_FunctionCallExpressionAST temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_10.readProperty_mFunctionName ().readProperty_location (), GGS_String ("the '").add_operation (temp_11.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 85)).add_operation (GGS_String ("' function header declares "), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 85)).add_operation (var_functionSignature_3733.getter_count (SOURCE_FILE ("expression-function-call.galgas4", 85)).getter_string (SOURCE_FILE ("expression-function-call.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 85)).add_operation (GGS_String (" formal parameter(s), but this function call names "), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 85)).add_operation (temp_12.readProperty_mExpressionList ().getter_count (SOURCE_FILE ("expression-function-call.galgas4", 86)).getter_string (SOURCE_FILE ("expression-function-call.galgas4", 86)), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 86)).add_operation (GGS_String (" effective argument(s)"), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 86)), fixItArray13  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 84)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    GGS__5B_SemanticExpressionForGeneration_5D_ var_semanticExpressionListForGeneration_4621 = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
    const GGS_FunctionCallExpressionAST temp_14 = this ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_4719 (var_functionSignature_3733) ;
    UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_4756 (temp_14.readProperty_mExpressionList ()) ;
    while (enumerator_4719.hasCurrentObject () && enumerator_4756.hasCurrentObject ()) {
      GGS_SemanticExpressionForGeneration var_expression_5115 ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_4756.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_4719.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_5115, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 92)) ;
      {
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_4719.current (HERE).readProperty_mFormalArgumentType (), var_expression_5115.readProperty_mResultType (), enumerator_4756.current (HERE).readProperty_mEndOfExpressionLocation (), var_expression_5115, inCompiler  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 101)) ;
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_Bool (ComparisonKind::notEqual, enumerator_4719.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_4756.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          GGS_String temp_16 ;
          const GalgasBool test_17 = GGS_Bool (ComparisonKind::notEqual, enumerator_4719.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = enumerator_4719.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 109)) ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = GGS_String::makeEmptyString () ;
          }
          GGS_String var_s_5467 = GGS_String ("!").add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 108)) ;
          GenericArray <FixItDescription> fixItArray18 ;
          appendFixItActions (fixItArray18, EnumFixItKind::fixItReplace, var_s_5467) ;
          inCompiler->emitSemanticError (enumerator_4756.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_5467, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 112)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 112)), fixItArray18  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 112)) ;
        }
      }
      var_semanticExpressionListForGeneration_4621.plusPlusAssignOperation (var_expression_5115  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 115)) ;
      enumerator_4719.gotoNextObject () ;
      enumerator_4756.gotoNextObject () ;
    }
    const GGS_FunctionCallExpressionAST temp_19 = this ;
    const GGS_FunctionCallExpressionAST temp_20 = this ;
    outArgument_outExpression = GGS_FunctionCallExpressionForGeneration::init_21__21__21__21_ (var_resultType_3783, temp_19.readProperty_mFunctionName ().readProperty_location (), temp_20.readProperty_mFunctionName ().readProperty_string (), var_semanticExpressionListForGeneration_4621, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionCallExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionCallExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                          GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                          GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                          GGS_String & outArgument_outCppExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionCallExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 146)) ;
  const GGS_FunctionCallExpressionForGeneration temp_1 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (temp_1.readProperty_mFunctionName ().getter_fileNameRepresentation (SOURCE_FILE ("expression-function-call.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 148))  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 148)) ;
  GGS__5B_String_5D_ var_parameterList_7202 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_FunctionCallExpressionForGeneration temp_2 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_7250 (temp_2.readProperty_mExpressions ()) ;
  while (enumerator_7250.hasCurrentObject ()) {
    GGS_String var_parameter_7396 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_7250.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_parameter_7396, inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 152)) ;
    var_parameterList_7202.plusPlusAssignOperation (var_parameter_7396  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 153)) ;
    enumerator_7250.gotoNextObject () ;
  }
  const GGS_FunctionCallExpressionForGeneration temp_3 = this ;
  outArgument_outCppExpression = GGS_String ("function_").add_operation (temp_3.readProperty_mFunctionName ().getter_identifierRepresentation (SOURCE_FILE ("expression-function-call.galgas4", 155)), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 155)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 155)) ;
  UpEnumerator__5B_String_5D_ enumerator_7554 (var_parameterList_7202) ;
  while (enumerator_7554.hasCurrentObject ()) {
    outArgument_outCppExpression.plusAssignOperation(enumerator_7554.current (HERE).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 157)), inCompiler  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 157)) ;
    enumerator_7554.gotoNextObject () ;
  }
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-function-call.galgas4", 159)) ;
  }
  outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 160)) ;
  const GGS_FunctionCallExpressionForGeneration temp_4 = this ;
  outArgument_outCppExpression.plusAssignOperation(extensionGetter_commaSourceFile (temp_4.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 161)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-function-call.galgas4", 161)), inCompiler  COMMA_SOURCE_FILE ("expression-function-call.galgas4", 161)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AndExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AndExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AndExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 74)) ;
  const GGS_AndExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AndExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AndExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_4352 ;
  const GGS_AndExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_4352, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 89)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_4692 ;
  const GGS_AndExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_4352.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_4692, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 99)) ;
  {
  const GGS_AndExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_4352.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 110)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("expression-and.galgas4", 110)) COMMA_SOURCE_FILE ("expression-and.galgas4", 110)), GGS_String ("&"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_4352, var_rightExpression_4692, inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 109)) ;
  }
  const GGS_AndExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_BinaryOperatorExpressionForGeneration::init_21__21__21__21__21_ (var_leftExpression_4352.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_4352, GGS_BinaryOperator::class_func_operator_5F_and (SOURCE_FILE ("expression-and.galgas4", 121)), var_rightExpression_4692, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AndShortExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AndShortExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AndShortExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 131)) ;
  const GGS_AndShortExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 132)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AndShortExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AndShortExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_UnifiedTypeMapEntry constinArgument_inInferenceType,
                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                   GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_leftExpression_6380 ;
  const GGS_AndShortExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inInferenceType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_leftExpression_6380, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 146)) ;
  GGS_SemanticExpressionForGeneration var_rightExpression_6720 ;
  const GGS_AndShortExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_leftExpression_6380.readProperty_mResultType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_rightExpression_6720, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 156)) ;
  {
  const GGS_AndShortExpressionAST temp_2 = this ;
  routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (extensionGetter_definition (var_leftExpression_6380.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 167)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("expression-and.galgas4", 167)) COMMA_SOURCE_FILE ("expression-and.galgas4", 167)), GGS_String ("&"), temp_2.readProperty_mOperatorLocation (), var_leftExpression_6380, var_rightExpression_6720, inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 166)) ;
  }
  const GGS_AndShortExpressionAST temp_3 = this ;
  outArgument_outExpression = GGS_AndShortExpressionForGeneration::init_21__21__21__21_ (var_leftExpression_6380.readProperty_mResultType (), temp_3.readProperty_mOperatorLocation (), var_leftExpression_6380, var_rightExpression_6720, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AndShortExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_AndShortExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                      GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                      GGS_String & outArgument_outCppExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AndShortExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mLeftExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 198)) ;
  GGS_String var_leftTemporaryOperand_8201 ;
  const GGS_AndShortExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mLeftExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_leftTemporaryOperand_8201, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 200)) ;
  GGS_String var_testVar_8258 = GGS_String ("test_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-and.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 208)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 208)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_Bool ").add_operation (var_testVar_8258, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 209)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 209)).add_operation (var_leftTemporaryOperand_8201, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 209)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 209)), inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 209)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue == ").add_operation (var_testVar_8258, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 210)).add_operation (GGS_String (".boolEnum ()) {\n"), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 210)), inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 210)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 212)) ;
  }
  GGS_String var_rightTemporaryOperand_8739 ;
  const GGS_AndShortExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mRightExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_rightTemporaryOperand_8739, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 213)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_testVar_8258.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 220)).add_operation (var_rightTemporaryOperand_8739, inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 220)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 220)), inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 220)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-and.galgas4", 221)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 222)) ;
  outArgument_outCppExpression = var_testVar_8258 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IfExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_IfExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_IfExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mIfExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 66)) ;
  const GGS_IfExpressionAST temp_1 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mThenExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 67)) ;
  const GGS_IfExpressionAST temp_2 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_2.readProperty_mElseExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IfExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IfExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                             GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_if_5F_expression_3916 ;
  const GGS_IfExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mIfExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBoolType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_if_5F_expression_3916, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 83)) ;
  GGS_SemanticExpressionForGeneration var_then_5F_expression_4207 ;
  const GGS_IfExpressionAST temp_1 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_1.readProperty_mThenExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_then_5F_expression_4207, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 93)) ;
  GGS_SemanticExpressionForGeneration var_else_5F_expression_4500 ;
  const GGS_IfExpressionAST temp_2 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_2.readProperty_mElseExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_else_5F_expression_4500, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 103)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_if_5F_expression_3916.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 113)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("Bool"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_IfExpressionAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mOperatorLocation (), GGS_String ("the test expression type is '").add_operation (extensionGetter_definition (var_if_5F_expression_3916.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 115)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 115)).add_operation (GGS_String ("', it should be 'Bool'"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 115)), fixItArray5  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 114)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::notEqual, var_then_5F_expression_4207.readProperty_mResultType ().objectCompare (var_else_5F_expression_4500.readProperty_mResultType ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_IfExpressionAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_7.readProperty_mOperatorLocation (), GGS_String ("operand expression types are '").add_operation (extensionGetter_definition (var_then_5F_expression_4207.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)).add_operation (GGS_String ("' and '"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)).add_operation (extensionGetter_definition (var_else_5F_expression_4500.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)).add_operation (GGS_String ("': they should be the same"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 119)), fixItArray8  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 118)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      const GGS_IfExpressionAST temp_9 = this ;
      outArgument_outExpression = GGS_IfExpressionForGeneration::init_21__21__21__21__21_ (var_then_5F_expression_4207.readProperty_mResultType (), temp_9.readProperty_mOperatorLocation (), var_if_5F_expression_3916, var_then_5F_expression_4207, var_else_5F_expression_4500, inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc IfExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_IfExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                GGS_String & outArgument_outCppExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_ifExpression_6366 ;
  const GGS_IfExpressionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mIfExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_ifExpression_6366, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 153)) ;
  outArgument_outCppExpression = GGS_String ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-if.galgas4", 161)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 161)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 162)) ;
  const GGS_IfExpressionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mThenExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 163)) ;
  GGS_String var_testVar_6628 = GGS_String ("test_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-if.galgas4", 164)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 164)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 165)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const GalgasBool ").add_operation (var_testVar_6628, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 166)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 166)).add_operation (var_ifExpression_6366, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 166)).add_operation (GGS_String (".boolEnum () ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 166)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 166)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue == ").add_operation (var_testVar_6628, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 167)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 167)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 167)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 169)) ;
  }
  GGS_String var_thenExpression_7105 ;
  const GGS_IfExpressionForGeneration temp_2 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mThenExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_thenExpression_7105, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 170)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outCppExpression.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 177)).add_operation (var_thenExpression_7105, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 177)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 177)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 177)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 178)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}else if (GalgasBool::boolFalse == ").add_operation (var_testVar_6628, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 180)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 180)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 180)) ;
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 181)) ;
  }
  GGS_String var_elseExpression_7540 ;
  const GGS_IfExpressionForGeneration temp_3 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_3.readProperty_mElseExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_elseExpression_7540, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 182)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outCppExpression.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 189)).add_operation (var_elseExpression_7540, inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 189)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 189)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 189)) ;
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 190)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 191)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc NilExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_NilExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc NilExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_NilExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                              GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                              const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                              const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                              GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                              GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                              GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, constinArgument_inType.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-primary-nil.galgas4", 54)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_NilExpressionAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("cannot infer type"), fixItArray2  COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 55)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_UnifiedTypeMapEntry var_unwrappedType_2733 = extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 57)).readProperty_unwrappedType () ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::equal, var_unwrappedType_2733.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-primary-nil.galgas4", 58)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_NilExpressionAST temp_4 = this ;
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (temp_4.readProperty_mLocation (), GGS_String ("the inferred type ").add_operation (extensionGetter_typeName (var_unwrappedType_2733, inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 59)), inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 59)).add_operation (GGS_String (" is not an optional type"), inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 59)), fixItArray5  COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 59)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      const GGS_NilExpressionAST temp_6 = this ;
      outArgument_outExpression = GGS_NilExpressionForGeneration::init_21__21_ (constinArgument_inType, temp_6.readProperty_mLocation (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc NilExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_NilExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                 GGS_String & outArgument_outCppExpression,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_NilExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_0.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 84)).add_operation (GGS_String ("::init_nil ()"), inCompiler COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GetterCallExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_GetterCallExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GetterCallExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mReceiver ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 30)) ;
  const GGS_GetterCallExpressionAST temp_1 = this ;
  extensionMethod_enterInSemanticContext (temp_1.readProperty_mActualArgumentList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 31)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GetterCallExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_GetterCallExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                     GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_GetterCallExpressionAST temp_1 = this ;
    test_0 = GGS_Bool (nullptr != dynamic_cast <const cPtr_SelfInExpressionAST *> (temp_1.readProperty_mReceiver ().ptr ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GetterCallExpressionAST temp_2 = this ;
      extensionMethod_checkSelfObjectIsFullyInitialized (ioArgument_ioVariableMap, temp_2.readProperty_mGetterName ().readProperty_location (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 46)) ;
    }
  }
  GGS_SemanticExpressionForGeneration var_receiverExpression_2991 ;
  const GGS_GetterCallExpressionAST temp_3 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_3.readProperty_mReceiver ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-getter-call.galgas4", 52)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_receiverExpression_2991, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 49)) ;
  GGS_UnifiedTypeMapEntry var_receiverType_3024 = var_receiverExpression_2991.readProperty_mResultType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_GetterCallExpressionAST temp_5 = this ;
    const GGS_GetterMap_5F_element var_aGetter_3158 = extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 60)).readProperty_getterMap ().readSubscript__3F_ (temp_5.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 60)).readProperty_getterMap ().readSubscript__3F_ (temp_5.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_4 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_GetterCallExpressionAST temp_7 = this ;
        GGS_Bool test_8 = extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 61)).readProperty_propertyMap ().getter_contains (temp_7.readProperty_mGetterName ().readProperty_string () COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 61)) ;
        if (GalgasBool::boolTrue == test_8.boolEnum ()) {
          const GGS_GetterCallExpressionAST temp_9 = this ;
          test_8 = GGS_Bool (ComparisonKind::equal, temp_9.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 62)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
        }
        test_6 = test_8.boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_GetterCallExpressionAST temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mExpressionLocation (), GGS_String ("use dot notation, instead of func call"), fixItArray11  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 63)) ;
        }
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_GetterCallExpressionAST temp_13 = this ;
        test_12 = GGS_Bool (ComparisonKind::notEqual, temp_13.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 66)).objectCompare (var_aGetter_3158.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 66)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_GetterCallExpressionAST temp_14 = this ;
          const GGS_GetterCallExpressionAST temp_15 = this ;
          const GGS_GetterCallExpressionAST temp_16 = this ;
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (temp_14.readProperty_mGetterName ().readProperty_location (), GGS_String ("calling the '").add_operation (temp_15.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).add_operation (GGS_String ("' func of '"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).add_operation (GGS_String ("' requires "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).add_operation (var_aGetter_3158.readProperty_mArgumentTypeList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 69)).getter_string (SOURCE_FILE ("expression-getter-call.galgas4", 68)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 68)).add_operation (GGS_String (" parameter(s), while this call has "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 69)).add_operation (temp_16.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 70)).getter_string (SOURCE_FILE ("expression-getter-call.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 69)).add_operation (GGS_String (" parameter(s)"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 70)), fixItArray17  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 67)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_12) {
        GGS__5B_SemanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_3895 = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
        const GGS_GetterCallExpressionAST temp_18 = this ;
        UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_3998 (temp_18.readProperty_mActualArgumentList ()) ;
        UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_4037 (var_aGetter_3158.readProperty_mArgumentTypeList ()) ;
        while (enumerator_3998.hasCurrentObject () && enumerator_4037.hasCurrentObject ()) {
          GGS_SemanticExpressionForGeneration var_exp_4409 ;
          callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_3998.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_4037.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_4409, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 74)) ;
          GalgasBool test_19 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_19) {
            test_19 = GGS_Bool (ComparisonKind::notEqual, enumerator_4037.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_3998.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_19) {
              GGS_String temp_20 ;
              const GalgasBool test_21 = GGS_Bool (ComparisonKind::notEqual, enumerator_4037.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_21) {
                temp_20 = enumerator_4037.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 84)) ;
              }else if (GalgasBool::boolFalse == test_21) {
                temp_20 = GGS_String::makeEmptyString () ;
              }
              GGS_String var_s_4522 = GGS_String ("!").add_operation (temp_20, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 84)) ;
              GenericArray <FixItDescription> fixItArray22 ;
              appendFixItActions (fixItArray22, EnumFixItKind::fixItReplace, var_s_4522) ;
              inCompiler->emitSemanticError (enumerator_3998.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_4522, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 85)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 85)), fixItArray22  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 85)) ;
            }
          }
          {
          routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_4037.current (HERE).readProperty_mFormalArgumentType (), var_exp_4409.readProperty_mResultType (), enumerator_3998.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_4409, inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 87)) ;
          }
          var_constructorEffectiveParameterList_3895.plusPlusAssignOperation (var_exp_4409  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 88)) ;
          enumerator_3998.gotoNextObject () ;
          enumerator_4037.gotoNextObject () ;
        }
        const GGS_GetterCallExpressionAST temp_23 = this ;
        const GGS_GetterCallExpressionAST temp_24 = this ;
        outArgument_outExpression = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_aGetter_3158.readProperty_mReturnedType (), temp_23.readProperty_mGetterName ().readProperty_location (), var_aGetter_3158.readProperty_mKind (), var_receiverExpression_2991, GGS__5B_String_5D_::init (HERE), temp_24.readProperty_mGetterName ().readProperty_string (), var_constructorEffectiveParameterList_3895, var_aGetter_3158.readProperty_mHasCompilerArgument (), inCompiler COMMA_HERE) ;
        GalgasBool test_25 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_25) {
          const GGS_GetterCallExpressionAST temp_26 = this ;
          test_25 = GGS_Bool (ComparisonKind::equal, temp_26.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 100)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_25) {
            const GGS_GetterCallExpressionAST temp_27 = this ;
            GenericArray <FixItDescription> fixItArray28 ;
            fixItArray28.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
            inCompiler->emitSemanticError (temp_27.readProperty_mExpressionLocation (), GGS_String ("func with no argument, remove parenthesis"), fixItArray28  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 101)) ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_29 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_29) {
      const GGS_GetterCallExpressionAST temp_30 = this ;
      test_29 = GGS_Bool (ComparisonKind::equal, temp_30.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 105)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_29) {
        const GGS_GetterCallExpressionAST temp_31 = this ;
        test_29 = extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 105)).readProperty_propertyMap ().getter_contains (temp_31.readProperty_mGetterName ().readProperty_string () COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 105)).boolEnum () ;
        if (GalgasBool::boolTrue == test_29) {
          const GGS_GetterCallExpressionAST temp_32 = this ;
          GenericArray <FixItDescription> fixItArray33 ;
          inCompiler->emitSemanticError (temp_32.readProperty_mExpressionLocation (), GGS_String ("use dot notation, instead of func call"), fixItArray33  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 106)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
    if (GalgasBool::boolFalse == test_29) {
      GGS_U_33__32_ var_matchingReaderCount_5884 = GGS_U_33__32_ (uint32_t (0U)) ;
      GalgasBool test_34 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_34) {
        test_34 = extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 110)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_structType).boolEnum () ;
        if (GalgasBool::boolTrue == test_34) {
          GGS__5B_FunctionSignatureElement_5D_ var_getterFormalArgumentTypeList_5987 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
          GGS_Bool var_hasCompilerArgument_6063 = GGS_Bool (true) ;
          GGS_UnifiedTypeMapEntry var_returnedType_6102 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-getter-call.galgas4", 113)) ;
          GGS_MethodKind var_kind_6154 = GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("expression-getter-call.galgas4", 114)) ;
          GGS__5B_String_5D_ var_fieldList_6203 = GGS__5B_String_5D_::init (HERE) ;
          UpEnumerator__5B_TypedProperty_5D_ enumerator_6278 (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 116)).readProperty_currentTypedPropertyList ()) ;
          while (enumerator_6278.hasCurrentObject ()) {
            GGS_UnifiedTypeMapEntry var_propertyType_6320 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (extensionGetter_definition (enumerator_6278.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 117)).readProperty_typeName ().readProperty_string (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 117)), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 117)) ;
            GGS_GetterMap var_aMap_6437 = extensionGetter_definition (var_propertyType_6320, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 118)).readProperty_getterMap () ;
            GalgasBool test_35 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_35) {
              const GGS_GetterCallExpressionAST temp_36 = this ;
              const GGS_GetterMap_5F_element var_entry_6495 = var_aMap_6437.readSubscript__3F_ (temp_36.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
              if (!var_aMap_6437.readSubscript__3F_ (temp_36.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
                test_35 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_35) {
                GalgasBool test_37 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_37) {
                  test_37 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (enumerator_6278.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 120)).readProperty_typeName ().readProperty_string ().objectCompare (enumerator_6278.current (HERE).readProperty_name ().readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_37) {
                    var_matchingReaderCount_5884.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 121)) ;
                    var_getterFormalArgumentTypeList_5987 = var_entry_6495.readProperty_mArgumentTypeList () ;
                    var_hasCompilerArgument_6063 = var_entry_6495.readProperty_mHasCompilerArgument () ;
                    var_returnedType_6102 = var_entry_6495.readProperty_mReturnedType () ;
                    const GGS_GetterCallExpressionAST temp_38 = this ;
                    var_receiverExpression_2991 = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_returnedType_6102, temp_38.readProperty_mGetterName ().readProperty_location (), var_receiverExpression_2991, enumerator_6278.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE) ;
                    var_kind_6154 = var_entry_6495.readProperty_mKind () ;
                  }
                }
              }
            }
            enumerator_6278.gotoNextObject () ;
          }
          GalgasBool test_39 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_39) {
            test_39 = GGS_Bool (ComparisonKind::equal, var_matchingReaderCount_5884.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_39) {
              const GGS_GetterCallExpressionAST temp_40 = this ;
              const GGS_GetterCallExpressionAST temp_41 = this ;
              GenericArray <FixItDescription> fixItArray42 ;
              inCompiler->emitSemanticError (temp_40.readProperty_mGetterName ().readProperty_location (), GGS_String ("the '").add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 137)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 137)).add_operation (GGS_String ("' struct type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 137)).add_operation (temp_41.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 137)).add_operation (GGS_String ("' func, and none of its fields defines it"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 137)), fixItArray42  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 136)) ;
              var_getterFormalArgumentTypeList_5987.drop () ; // Release error dropped variable
              var_hasCompilerArgument_6063.drop () ; // Release error dropped variable
              var_returnedType_6102.drop () ; // Release error dropped variable
              var_kind_6154.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_39) {
            GalgasBool test_43 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_43) {
              test_43 = GGS_Bool (ComparisonKind::greaterThan, var_matchingReaderCount_5884.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_43) {
                GGS_String var_s_7561 = GGS_String::makeEmptyString () ;
                UpEnumerator__5B_String_5D_ enumerator_7600 (var_fieldList_6203) ;
                while (enumerator_7600.hasCurrentObject ()) {
                  var_s_7561.plusAssignOperation(enumerator_7600.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 143)) ;
                  enumerator_7600.gotoNextObject () ;
                  if (enumerator_7600.hasCurrentObject ()) {
                    var_s_7561.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 144)) ;
                  }
                }
                const GGS_GetterCallExpressionAST temp_44 = this ;
                const GGS_GetterCallExpressionAST temp_45 = this ;
                GenericArray <FixItDescription> fixItArray46 ;
                inCompiler->emitSemanticError (temp_44.readProperty_mGetterName ().readProperty_location (), GGS_String ("the '").add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 147)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 147)).add_operation (GGS_String ("' struct type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 147)).add_operation (temp_45.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 147)).add_operation (GGS_String ("' func, and several of its fields defines it:"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 147)).add_operation (var_s_7561, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 148)).add_operation (GGS_String (" (exactly one field should define it)"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 148)), fixItArray46  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 146)) ;
                var_getterFormalArgumentTypeList_5987.drop () ; // Release error dropped variable
                var_hasCompilerArgument_6063.drop () ; // Release error dropped variable
                var_returnedType_6102.drop () ; // Release error dropped variable
                var_kind_6154.drop () ; // Release error dropped variable
              }
            }
          }
          GalgasBool test_47 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_47) {
            const GGS_GetterCallExpressionAST temp_48 = this ;
            test_47 = GGS_Bool (ComparisonKind::notEqual, temp_48.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 152)).objectCompare (var_getterFormalArgumentTypeList_5987.getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 152)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_47) {
              const GGS_GetterCallExpressionAST temp_49 = this ;
              const GGS_GetterCallExpressionAST temp_50 = this ;
              const GGS_GetterCallExpressionAST temp_51 = this ;
              GenericArray <FixItDescription> fixItArray52 ;
              inCompiler->emitSemanticError (temp_49.readProperty_mGetterName ().readProperty_location (), GGS_String ("calling the '").add_operation (temp_50.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).add_operation (GGS_String ("' func of '"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).add_operation (GGS_String ("' requires "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).add_operation (var_getterFormalArgumentTypeList_5987.getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 155)).getter_string (SOURCE_FILE ("expression-getter-call.galgas4", 155)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 154)).add_operation (GGS_String (" parameter(s), while this call has "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 155)).add_operation (temp_51.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 156)).getter_string (SOURCE_FILE ("expression-getter-call.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 155)).add_operation (GGS_String (" parameter(s)"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 156)), fixItArray52  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 153)) ;
              outArgument_outExpression.drop () ; // Release error dropped variable
            }
          }
          if (GalgasBool::boolFalse == test_47) {
            GGS__5B_SemanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_8523 = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
            const GGS_GetterCallExpressionAST temp_53 = this ;
            UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_8628 (temp_53.readProperty_mActualArgumentList ()) ;
            UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_8659 (var_getterFormalArgumentTypeList_5987) ;
            while (enumerator_8628.hasCurrentObject () && enumerator_8659.hasCurrentObject ()) {
              GGS_SemanticExpressionForGeneration var_exp_9058 ;
              callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_8628.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_8659.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_9058, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 160)) ;
              GalgasBool test_54 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_54) {
                test_54 = GGS_Bool (ComparisonKind::notEqual, enumerator_8659.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_8628.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_54) {
                  GGS_String temp_55 ;
                  const GalgasBool test_56 = GGS_Bool (ComparisonKind::notEqual, enumerator_8659.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_56) {
                    temp_55 = enumerator_8659.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 170)) ;
                  }else if (GalgasBool::boolFalse == test_56) {
                    temp_55 = GGS_String::makeEmptyString () ;
                  }
                  GGS_String var_s_9177 = GGS_String ("!").add_operation (temp_55, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 170)) ;
                  GenericArray <FixItDescription> fixItArray57 ;
                  appendFixItActions (fixItArray57, EnumFixItKind::fixItReplace, var_s_9177) ;
                  inCompiler->emitSemanticError (enumerator_8628.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_9177, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 171)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 171)), fixItArray57  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 171)) ;
                }
              }
              {
              routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_8659.current (HERE).readProperty_mFormalArgumentType (), var_exp_9058.readProperty_mResultType (), enumerator_8628.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_9058, inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 173)) ;
              }
              var_constructorEffectiveParameterList_8523.plusPlusAssignOperation (var_exp_9058  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 174)) ;
              enumerator_8628.gotoNextObject () ;
              enumerator_8659.gotoNextObject () ;
            }
            const GGS_GetterCallExpressionAST temp_58 = this ;
            const GGS_GetterCallExpressionAST temp_59 = this ;
            outArgument_outExpression = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_returnedType_6102, temp_58.readProperty_mGetterName ().readProperty_location (), var_kind_6154, var_receiverExpression_2991, var_fieldList_6203, temp_59.readProperty_mGetterName ().readProperty_string (), var_constructorEffectiveParameterList_8523, var_hasCompilerArgument_6063, inCompiler COMMA_HERE) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_34) {
        GalgasBool test_60 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_60) {
          test_60 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 187)).readProperty_getterMap ().getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 187)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_60) {
            const GGS_GetterCallExpressionAST temp_61 = this ;
            GenericArray <FixItDescription> fixItArray62 ;
            inCompiler->emitSemanticError (temp_61.readProperty_mGetterName ().readProperty_location (), GGS_String ("the '").add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 189)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 189)).add_operation (GGS_String ("' type does not define any func"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 189)), fixItArray62  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 188)) ;
            outArgument_outExpression.drop () ; // Release error dropped variable
          }
        }
        if (GalgasBool::boolFalse == test_60) {
          const GGS_GetterCallExpressionAST temp_63 = this ;
          const GGS_GetterCallExpressionAST temp_64 = this ;
          GenericArray <FixItDescription> fixItArray65 ;
          appendFixItActions (fixItArray65, EnumFixItKind::fixItReplace, extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 195)).readProperty_getterMap ().getter_keyList (SOURCE_FILE ("expression-getter-call.galgas4", 195))) ;
          inCompiler->emitSemanticError (temp_63.readProperty_mGetterName ().readProperty_location (), GGS_String ("the '").add_operation (extensionGetter_definition (var_receiverType_3024, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 193)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 193)).add_operation (GGS_String ("' type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 193)).add_operation (temp_64.readProperty_mGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 193)).add_operation (GGS_String ("' func "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 193)), fixItArray65  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 192)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GetterCallExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_GetterCallExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                        GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                        GGS_String & outArgument_outCppExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GetterCallExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 226)) ;
  GGS_String var_receiverCppName_11821 ;
  const GGS_GetterCallExpressionForGeneration temp_1 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_1.readProperty_mReceiverExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppName_11821, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 228)) ;
  GGS__5B_String_5D_ var_getterArgumentCppNameList_11875 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_GetterCallExpressionForGeneration temp_2 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_11945 (temp_2.readProperty_mActualArgumentList ()) ;
  while (enumerator_11945.hasCurrentObject ()) {
    GGS_String var_argumentCppName_12145 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_11945.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_argumentCppName_12145, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 238)) ;
    var_getterArgumentCppNameList_11875.plusPlusAssignOperation (var_argumentCppName_12145  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 245)) ;
    enumerator_11945.gotoNextObject () ;
  }
  const GGS_GetterCallExpressionForGeneration temp_3 = this ;
  switch (temp_3.readProperty_mKind ().enumValue ()) {
  case GGS_MethodKind::Enumeration::invalid:
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsExtension:
    {
      const GGS_GetterCallExpressionForGeneration temp_4 = this ;
      GGS_UnifiedTypeMapEntry var_baseType_12320 = temp_4.readProperty_mReceiverExpression ().readProperty_mResultType () ;
      extensionMethod_addHeaderFileName (var_baseType_12320, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 251)) ;
      GGS_Bool var_searching_12451 = GGS_Bool (true) ;
      bool loop_12481 = true ;
      while (loop_12481) {
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = var_searching_12451.boolEnum () ;
          loop_12481 = test_5 == GalgasBool::boolTrue ;
          if (loop_12481) {
            GalgasBool test_6 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_6) {
              test_6 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_baseType_12320, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 254)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-getter-call.galgas4", 254)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_6) {
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  const GGS_GetterCallExpressionForGeneration temp_8 = this ;
                  test_7 = extensionGetter_definition (extensionGetter_definition (var_baseType_12320, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 255)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 255)).readProperty_getterMap ().getter_contains (temp_8.readProperty_getterName () COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 255)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    var_baseType_12320 = extensionGetter_definition (var_baseType_12320, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 256)).readProperty_superType () ;
                  }
                }
                if (GalgasBool::boolFalse == test_7) {
                  var_searching_12451 = GGS_Bool (false) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_6) {
              var_searching_12451 = GGS_Bool (false) ;
            }
          }
        }
      }
      const GGS_GetterCallExpressionForGeneration temp_9 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (extensionGetter_definition (var_baseType_12320, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 264)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 264)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 264)).add_operation (temp_9.readProperty_getterName ().getter_fileNameRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 264))  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 264)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (var_receiverCppName_11821 COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 265)) ;
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_GetterCallExpressionForGeneration temp_11 = this ;
        test_10 = extensionGetter_definition (temp_11.readProperty_mReceiverExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 266)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_GetterCallExpressionForGeneration temp_12 = this ;
          const GGS_GetterCallExpressionForGeneration temp_13 = this ;
          outArgument_outCppExpression = GGS_String ("callExtensionGetter_").add_operation (temp_12.readProperty_getterName ().getter_identifierRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 267)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 267)).add_operation (GGS_String (" ((const cPtr_"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 267)).add_operation (extensionGetter_identifierRepresentation (temp_13.readProperty_mReceiverExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 268)).add_operation (GGS_String (" *) "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 268)).add_operation (var_receiverCppName_11821, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 268)).add_operation (GGS_String (".ptr (), "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 268)) ;
        }
      }
      if (GalgasBool::boolFalse == test_10) {
        const GGS_GetterCallExpressionForGeneration temp_14 = this ;
        extensionMethod_addHeaderFileName (temp_14.readProperty_mReceiverExpression ().readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 270)) ;
        const GGS_GetterCallExpressionForGeneration temp_15 = this ;
        outArgument_outCppExpression = GGS_String ("extensionGetter_").add_operation (temp_15.readProperty_getterName ().getter_identifierRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 271)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 271)).add_operation (var_receiverCppName_11821, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 271)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 271)) ;
      }
    }
    break ;
  case GGS_MethodKind::Enumeration::enum_definedAsMember:
    {
      outArgument_outCppExpression = var_receiverCppName_11821 ;
      const GGS_GetterCallExpressionForGeneration temp_16 = this ;
      UpEnumerator__5B_String_5D_ enumerator_13663 (temp_16.readProperty_mFieldList ()) ;
      while (enumerator_13663.hasCurrentObject ()) {
        outArgument_outCppExpression.plusAssignOperation(GGS_String (".readProperty_").add_operation (enumerator_13663.current (HERE).getter_identifierRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 276)).add_operation (GGS_String (" ()"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 276)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 276)) ;
        enumerator_13663.gotoNextObject () ;
      }
      const GGS_GetterCallExpressionForGeneration temp_17 = this ;
      extensionMethod_addHeaderFileName (temp_17.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 278)) ;
      const GGS_GetterCallExpressionForGeneration temp_18 = this ;
      outArgument_outCppExpression.plusAssignOperation(GGS_String (".getter_").add_operation (temp_18.readProperty_getterName ().getter_identifierRepresentation (SOURCE_FILE ("expression-getter-call.galgas4", 279)), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 279)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 279)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 279)) ;
    }
    break ;
  }
  UpEnumerator__5B_String_5D_ enumerator_13946 (var_getterArgumentCppNameList_11875) ;
  while (enumerator_13946.hasCurrentObject ()) {
    outArgument_outCppExpression.plusAssignOperation(enumerator_13946.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 282)) ;
    enumerator_13946.gotoNextObject () ;
    if (enumerator_13946.hasCurrentObject ()) {
      outArgument_outCppExpression.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 283)) ;
    }
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::equal, var_getterArgumentCppNameList_11875.getter_count (SOURCE_FILE ("expression-getter-call.galgas4", 285)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      GalgasBool test_20 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_20) {
        const GGS_GetterCallExpressionForGeneration temp_21 = this ;
        test_20 = temp_21.readProperty_mHasCompilerArgument ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          {
          ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 287)) ;
          }
          outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (" COMMA_"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 288)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 288)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      const GGS_GetterCallExpressionForGeneration temp_23 = this ;
      test_22 = temp_23.readProperty_mHasCompilerArgument ().boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 291)) ;
        }
        outArgument_outCppExpression.plusAssignOperation(GGS_String (", ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 292)).add_operation (GGS_String (" COMMA_"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 292)) ;
      }
    }
    if (GalgasBool::boolFalse == test_22) {
      outArgument_outCppExpression.plusAssignOperation(GGS_String (" COMMA_"), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 294)) ;
    }
  }
  const GGS_GetterCallExpressionForGeneration temp_24 = this ;
  outArgument_outCppExpression.plusAssignOperation(extensionGetter_sourceFile (temp_24.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 296)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 296)), inCompiler  COMMA_SOURCE_FILE ("expression-getter-call.galgas4", 296)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExternFunctionDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExternFunctionDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExternFunctionDeclarationAST temp_0 = this ;
  result = GGS_String ("function ").add_operation (temp_0.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 70)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternFunctionDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExternFunctionDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                        GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                        GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                        GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternFunctionDeclarationAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 82)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternFunctionDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExternFunctionDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FunctionSignatureElement_5D_ var_functionSignature_5210 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  const GGS_ExternFunctionDeclarationAST temp_0 = this ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_5283 (temp_0.readProperty_mFormalArgumentList ()) ;
  while (enumerator_5283.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterTypeIndex_5372 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_5283.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_5372, inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 99)) ;
    }
    var_functionSignature_5210.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_5283.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_5372, enumerator_5283.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string (), enumerator_5283.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 100)) ;
    enumerator_5283.gotoNextObject () ;
  }
  GGS_UnifiedTypeMapEntry var_resultTypeIndex_5608 ;
  {
  const GGS_ExternFunctionDeclarationAST temp_1 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_1.readProperty_mResultTypeName (), var_resultTypeIndex_5608, inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 103)) ;
  }
  {
  const GGS_ExternFunctionDeclarationAST temp_2 = this ;
  const GGS_ExternFunctionDeclarationAST temp_3 = this ;
  ioArgument_ioSemanticContext.mProperty_mFunctionMap.setter_insertKey (temp_2.readProperty_mFunctionName (), var_functionSignature_5210, var_resultTypeIndex_5608, temp_3.readProperty_isPrivate (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 105)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternFunctionDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExternFunctionDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                 GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternFunctionDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_6510 = function_functionNameForUsefulEntitiesGraph (temp_0.readProperty_mFunctionName (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 123)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6510, var_nameForUsefulness_6510, inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 124)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ExternFunctionDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_usefullFunc ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6510  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 126)) ;
    }
  }
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalArgumentList_6767 = GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE) ;
  const GGS_ExternFunctionDeclarationAST temp_3 = this ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_6850 (temp_3.readProperty_mFormalArgumentList ()) ;
  while (enumerator_6850.hasCurrentObject ()) {
    var_formalArgumentList_6767.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_6850.current (HERE).readProperty_mFormalSelector (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_6850.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 133)), enumerator_6850.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_6850.current (HERE).readProperty_mFormalArgumentName (), enumerator_6850.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 131)) ;
    enumerator_6850.gotoNextObject () ;
  }
  const GGS_ExternFunctionDeclarationAST temp_4 = this ;
  const GGS_ExternFunctionDeclarationAST temp_5 = this ;
  const GGS_ExternFunctionDeclarationAST temp_6 = this ;
  const GGS_ExternFunctionDeclarationAST temp_7 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_FunctionPrototypeDeclarationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (GGS_String ("extern func ").add_operation (temp_4.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 139)), GGS_Bool (true), GGS_String ("func-").add_operation (temp_5.readProperty_mFunctionName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extern-function-declaration.galgas4", 141)), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 141)), temp_6.readProperty_mFunctionName ().readProperty_string (), var_formalArgumentList_6767, extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_7.readProperty_mResultTypeName (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 144)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 138)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func FunctionPrototypeDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_FunctionPrototypeDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("extern-function-declaration.galgas4", 164)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionPrototypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionPrototypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                   GGS_String & outArgument_outHeader,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionPrototypeDeclarationForGeneration temp_0 = this ;
  const GGS_FunctionPrototypeDeclarationForGeneration temp_1 = this ;
  const GGS_FunctionPrototypeDeclarationForGeneration temp_2 = this ;
  outArgument_outHeader = function_functionDeclarationGeneration (temp_0.readProperty_mFunctionName (), temp_1.readProperty_mFormalArgumentList (), extensionGetter_identifierRepresentation (temp_2.readProperty_mReturnType (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 174)), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 171)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function functionDeclarationGeneration
//--------------------------------------------------------------------------------------------------

GGS_String function_functionDeclarationGeneration (const GGS_String & constinArgument_function_5F_name,
                                                   const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                   const GGS_String & constinArgument_return_5F_type_5F_identifier,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Function ") ;
  str0.plusAssignOperation (constinArgument_function_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_return_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" function_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extern-function-declaration.galgas4", 192)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_9489 (constinArgument_formal_5F_argument_5F_list) ;
  GGS_U_33__32_ index_9472 (uint32_t (0)) ;
  while (enumerator_9489.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_9489.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_9489.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 195)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & constinArgument") ;
    str0.plusAssignOperation (index_9472.getter_string (SOURCE_FILE ("extern-function-declaration.galgas4", 195)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_9489.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 197)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_9472.getter_string (SOURCE_FILE ("extern-function-declaration.galgas4", 197)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  }
    enumerator_9489.gotoNextObject () ;
    index_9472.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 193)) ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionGetterAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionGetterAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                        GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                        GGS_ExtensionGetterMapForBuildingContext & ioArgument_ioExtensionGetterMapForBuildingContext,
                                                                        GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingExtensionGetterAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 110)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_OverridingExtensionGetterAST temp_2 = this ;
    test_1 = ioArgument_ioExtensionGetterMapForBuildingContext.getter_contains (temp_2.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 112)).operator_not (SOURCE_FILE ("extension-overriding-getter.galgas4", 112)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      const GGS_OverridingExtensionGetterAST temp_3 = this ;
      ioArgument_ioExtensionGetterMapForBuildingContext.setter_insertKey (temp_3.readProperty_mTypeName (), GGS_ExtensionGetterMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 113)) ;
      }
    }
  }
  const GGS_OverridingExtensionGetterAST temp_4 = this ;
  GGS_ExtensionGetterMapForBuildingContext_5F_element var_entry_5231 = ioArgument_ioExtensionGetterMapForBuildingContext.readSubscript__3F_searchKey (temp_4.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_OverridingExtensionGetterAST temp_5 = this ;
  const GGS_OverridingExtensionGetterAST temp_6 = this ;
  const GGS_OverridingExtensionGetterAST temp_7 = this ;
  var_entry_5231.mProperty_mExtensionGetterMapForType.setter_insertKey (temp_5.readProperty_mOverridingExtensionGetterName (), temp_6.readProperty_mOverridingExtensionGetterReturnedTypeName (), temp_7.readProperty_mOverridingExtensionGetterFormalInputParameterList (), GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("extension-overriding-getter.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 119)) ;
  }
  {
  ioArgument_ioExtensionGetterMapForBuildingContext.setter_replaceKey (var_entry_5231, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 125)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverridingExtensionGetterAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OverridingExtensionGetterAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OverridingExtensionGetterAST temp_0 = this ;
  const GGS_OverridingExtensionGetterAST temp_1 = this ;
  result = GGS_String ("overriding extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 133)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 133)).add_operation (temp_1.readProperty_mOverridingExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 133)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionGetterAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionGetterAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionGetterAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionGetterAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                                 GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingExtensionGetterAST temp_0 = this ;
  const GGS_OverridingExtensionGetterAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_7524 = function_getterNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mOverridingExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 163)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7524, var_nameForUsefulness_7524, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 164)) ;
  }
  const GGS_OverridingExtensionGetterAST temp_2 = this ;
  GGS_LocatedString var_typeNameForUsefulness_7710 = function_typeNameForUsefulEntitiesGraph (temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 165)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_typeNameForUsefulness_7710, var_nameForUsefulness_7524 COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 166)) ;
  }
  const GGS_OverridingExtensionGetterAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_7893 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 168)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_selfType_7893, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 170)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("extension-overriding-getter.galgas4", 170)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_OverridingExtensionGetterAST temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mOverridingExtensionGetterName ().readProperty_location (), GGS_String ("cannot declare a extension func: '").add_operation (extensionGetter_definition (var_selfType_7893, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 171)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 171)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 171)), fixItArray6  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 171)) ;
    }
  }
  GGS_String var_baseTypeName_8245 = GGS_String::makeEmptyString () ;
  GGS_UnifiedTypeMapEntry var_superType_8278 = extensionGetter_definition (var_selfType_7893, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 175)).readProperty_superType () ;
  GGS__5B_FunctionSignatureElement_5D_ var_inheritedSignature_8348 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_inheritedReturnType_8408 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-getter.galgas4", 177)) ;
  GGS_Location var_inheritedDeclarationLocation_8461 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 178)) ;
  bool loop_8519 = true ;
  while (loop_8519) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, var_superType_8278.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-getter.galgas4", 179)))).operator_and (GGS_Bool (ComparisonKind::equal, var_baseTypeName_8245.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 179)).boolEnum () ;
      loop_8519 = test_7 == GalgasBool::boolTrue ;
      if (loop_8519) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_OverridingExtensionGetterAST temp_9 = this ;
          test_8 = extensionGetter_definition (var_superType_8278, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 180)).readProperty_getterMap ().getter_contains (temp_9.readProperty_mOverridingExtensionGetterName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 180)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_MethodQualifier var_qualifier_8920 ;
            const GGS_OverridingExtensionGetterAST temp_10 = this ;
            GGS_MethodKind joker_8777 ; // Joker input parameter
            GGS_Bool joker_8857 ; // Joker input parameter
            extensionGetter_definition (var_superType_8278, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 181)).readProperty_getterMap ().method_searchKey (temp_10.readProperty_mOverridingExtensionGetterName (), joker_8777, var_inheritedSignature_8348, var_inheritedDeclarationLocation_8461, joker_8857, var_inheritedReturnType_8408, var_qualifier_8920, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 181)) ;
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::lowerOrEqual, var_qualifier_8920.objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("extension-overriding-getter.galgas4", 190)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                var_baseTypeName_8245 = extensionGetter_definition (var_superType_8278, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 191)).readProperty_typeName ().readProperty_string () ;
              }
            }
          }
        }
        var_superType_8278 = extensionGetter_definition (var_superType_8278, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 194)).readProperty_superType () ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, var_baseTypeName_8245.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_OverridingExtensionGetterAST temp_13 = this ;
      GenericArray <FixItDescription> fixItArray14 ;
      inCompiler->emitSemanticError (temp_13.readProperty_mOverridingExtensionGetterName ().readProperty_location (), GGS_String ("this func is not declared by a super class"), fixItArray14  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 197)) ;
    }
  }
  GGS_AnalysisContext var_analysisContext_9289 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String ("this"), GGS_SelfAvailability::class_func_available (var_selfType_7893, GGS_SelfMutability::class_func_propertiesAreMutableSelfIsNot (SOURCE_FILE ("extension-overriding-getter.galgas4", 204))  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 204)), GGS_String ("object."), inCompiler COMMA_HERE) ;
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalParameterListForGeneration_9934 ;
  GGS_UnifiedTypeMapEntry var_returnType_9997 ;
  GGS_String var_returnVariableCppName_10025 ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_10092 ;
  {
  const GGS_OverridingExtensionGetterAST temp_15 = this ;
  const GGS_OverridingExtensionGetterAST temp_16 = this ;
  const GGS_OverridingExtensionGetterAST temp_17 = this ;
  const GGS_OverridingExtensionGetterAST temp_18 = this ;
  routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (var_nameForUsefulness_7524, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_9289, ioArgument_ioTypeMap, temp_15.readProperty_mOverridingExtensionGetterFormalInputParameterList (), temp_16.readProperty_mOverridingExtensionGetterInstructionList (), temp_17.readProperty_mOverridingExtensionGetterReturnedTypeName (), temp_18.readProperty_mEndOfReaderLocation (), var_formalParameterListForGeneration_9934, var_returnType_9997, var_returnVariableCppName_10025, var_semanticInstructionListForGeneration_10092, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 207)) ;
  }
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::notEqual, var_baseTypeName_8245.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      {
      const GGS_OverridingExtensionGetterAST temp_20 = this ;
      routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (var_formalParameterListForGeneration_9934, var_returnType_9997, temp_20.readProperty_mOverridingExtensionGetterName ().readProperty_location (), var_inheritedSignature_8348, var_inheritedReturnType_8408, var_inheritedDeclarationLocation_8461, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 223)) ;
      }
    }
  }
  const GGS_OverridingExtensionGetterAST temp_21 = this ;
  const GGS_OverridingExtensionGetterAST temp_22 = this ;
  const GGS_OverridingExtensionGetterAST temp_23 = this ;
  const GGS_OverridingExtensionGetterAST temp_24 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_OverrideExtensionGetterForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (GGS_String ("override extension func ").add_operation (temp_21.readProperty_mOverridingExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 234)), GGS_Bool (false), GGS_String ("func-").add_operation (temp_22.readProperty_mTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-overriding-getter.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 236)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 236)).add_operation (temp_23.readProperty_mOverridingExtensionGetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-overriding-getter.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 236)), var_selfType_7893, var_baseTypeName_8245, temp_24.readProperty_mOverridingExtensionGetterName ().readProperty_string (), var_returnType_9997, var_returnVariableCppName_10025, var_formalParameterListForGeneration_9934, extensionGetter_definition (var_selfType_7893, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 243)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_10092, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 233)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionGetterAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionGetterAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & ioArgument_ioOverridingExtensionGetterListMap,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OverridingExtensionGetterAST temp_0 = this ;
  const GGS_OverridingExtensionGetterAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioOverridingExtensionGetterListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mOverridingExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 265)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverrideExtensionGetterForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_OverrideExtensionGetterForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_noHeader (SOURCE_FILE ("extension-overriding-getter.galgas4", 289)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverrideExtensionGetterForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_OverrideExtensionGetterForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                     GGS_String & outArgument_outImplementation,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverrideExtensionGetterForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("class-").add_operation (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 298)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-overriding-getter.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 298))  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 298)) ;
  GGS_String var_extensionGetterCode_14296 ;
  {
  const GGS_OverrideExtensionGetterForGeneration temp_1 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_2 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_3 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_4 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_5 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_6 = this ;
  routine_generateExtensionGetter_3F__26__3F__3F__3F__3F__3F__21_ (GGS_String ("cPtr_").add_operation (extensionGetter_definition (temp_1.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 300)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-overriding-getter.galgas4", 300)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 300)).add_operation (GGS_String ("::getter_"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 300)).add_operation (temp_2.readProperty_mOverridingExtensionGetterName ().getter_identifierRepresentation (SOURCE_FILE ("extension-overriding-getter.galgas4", 300)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 300)), ioArgument_ioInclusionSet, temp_3.readProperty_mOverridingExtensionGetterFormalParameterList (), temp_4.readProperty_mSemanticInstructionListForGeneration (), GGS_String ("Compiler"), temp_5.readProperty_mResultType (), temp_6.readProperty_mResultVarCppName (), var_extensionGetterCode_14296, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 299)) ;
  }
  const GGS_OverrideExtensionGetterForGeneration temp_7 = this ;
  const GGS_OverrideExtensionGetterForGeneration temp_8 = this ;
  outArgument_outImplementation = function_overridingExtensionGetterImplementation (extensionGetter_definition (temp_7.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 310)).readProperty_typeName ().readProperty_string (), temp_8.readProperty_mOverridingExtensionGetterName (), var_extensionGetterCode_14296, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 309)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function overridingExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_overridingExtensionGetterImplementation (const GGS_String & constinArgument_class_5F_name,
                                                             const GGS_String & constinArgument_getter_5F_name,
                                                             const GGS_String & constinArgument_getter_5F_implementation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Overriding extension func ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_getter_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func GlobalConstantDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_GlobalConstantDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_GlobalConstantDeclarationAST temp_0 = this ;
  result = GGS_String ("global constant ").add_operation (temp_0.readProperty_mGlobalConstanteName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 114)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GlobalConstantDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_GlobalConstantDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_resultType_5262 ;
  {
  const GGS_GlobalConstantDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mResultTypeName (), var_resultType_5262, inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 127)) ;
  }
  {
  const GGS_GlobalConstantDeclarationAST temp_1 = this ;
  const GGS_GlobalConstantDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticContext.mProperty_mGlobalConstantMap.setter_insert (temp_1.readProperty_mGlobalConstanteName (), var_resultType_5262, temp_2.readProperty_isPrivate (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 129)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GlobalConstantDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_GlobalConstantDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                        GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                        GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                        GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GlobalConstantDeclarationAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 142)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GlobalConstantDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_GlobalConstantDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                                 GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GlobalConstantDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_6755 = function_functionNameForUsefulEntitiesGraph (temp_0.readProperty_mGlobalConstanteName (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 156)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6755, var_nameForUsefulness_6755, inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 157)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_GlobalConstantDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_mIsUsefull ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6755  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 159)) ;
    }
  }
  GGS_AnalysisContext var_analysisContext_7040 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 166)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS_UnifiedTypeMapEntry var_returnType_7546 ;
  GGS_String var_resultVariableCppName_7569 ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_7603 ;
  {
  const GGS_GlobalConstantDeclarationAST temp_3 = this ;
  const GGS_GlobalConstantDeclarationAST temp_4 = this ;
  const GGS_GlobalConstantDeclarationAST temp_5 = this ;
  GGS__5B_FormalInputParameterForGeneration_5D_ joker_7518 ; // Joker input parameter
  routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (var_nameForUsefulness_6755, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_7040, ioArgument_ioTypeMap, GGS__5B_FormalInputParameterAST_5D_::init (HERE), temp_3.readProperty_mFunctionInstructionList (), temp_4.readProperty_mResultTypeName (), temp_5.readProperty_mEndOfFunctionInstructionList (), joker_7518, var_returnType_7546, var_resultVariableCppName_7569, var_semanticInstructionListForGeneration_7603, inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 169)) ;
  }
  const GGS_GlobalConstantDeclarationAST temp_6 = this ;
  const GGS_GlobalConstantDeclarationAST temp_7 = this ;
  const GGS_GlobalConstantDeclarationAST temp_8 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_GlobalConstantDeclarationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (GGS_String ("global constant ").add_operation (temp_6.readProperty_mGlobalConstanteName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 185)), GGS_Bool (true), GGS_String ("func-").add_operation (temp_7.readProperty_mGlobalConstanteName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 187)), temp_8.readProperty_mGlobalConstanteName ().readProperty_string (), var_returnType_7546, var_resultVariableCppName_7569, var_semanticInstructionListForGeneration_7603, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 184)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func GlobalConstantDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_GlobalConstantDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declararation-global-constant.galgas4", 212)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GlobalConstantDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_GlobalConstantDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                GGS_String & outArgument_outHeader,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GlobalConstantDeclarationForGeneration temp_0 = this ;
  const GGS_GlobalConstantDeclarationForGeneration temp_1 = this ;
  outArgument_outHeader = function_functionDeclarationGeneration (temp_0.readProperty_mFunctionName (), GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE), extensionGetter_identifierRepresentation (temp_1.readProperty_mReturnType (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 222)), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 219)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc GlobalConstantDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_GlobalConstantDeclarationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                       GGS_String & outArgument_outImplementation,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GlobalConstantDeclarationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (temp_0.readProperty_mFunctionName ().getter_fileNameRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 231)), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 231))  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 231)) ;
  GGS_String var_code_10038 ;
  {
  const GGS_GlobalConstantDeclarationForGeneration temp_1 = this ;
  const GGS_GlobalConstantDeclarationForGeneration temp_2 = this ;
  const GGS_GlobalConstantDeclarationForGeneration temp_3 = this ;
  const GGS_GlobalConstantDeclarationForGeneration temp_4 = this ;
  routine_generateFunction_3F__26__3F__3F__3F__3F__3F__3F_static_3F_const_21_ (GGS_String ("onceFunction_").add_operation (temp_1.readProperty_mFunctionName ().getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 233)), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 233)), ioArgument_ioInclusionSet, GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE), temp_2.readProperty_mFunctionInstructionList (), GGS_String ("Compiler"), temp_3.readProperty_mReturnType (), temp_4.readProperty_mResultVariableCppName (), GGS_Bool (true), GGS_Bool (false), var_code_10038, inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 232)) ;
  }
  const GGS_GlobalConstantDeclarationForGeneration temp_5 = this ;
  const GGS_GlobalConstantDeclarationForGeneration temp_6 = this ;
  outArgument_outImplementation = function_onceFunctionImplementation (temp_5.readProperty_mFunctionName (), var_code_10038, extensionGetter_identifierRepresentation (temp_6.readProperty_mReturnType (), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 244)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function onceFunctionImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_onceFunctionImplementation (const GGS_String & constinArgument_function_5F_name,
                                                const GGS_String & constinArgument_function_5F_implementation,
                                                const GGS_String & constinArgument_return_5F_type_5F_identifier,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//\n// Once function ") ;
  str0.plusAssignOperation (constinArgument_function_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_function_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n//  Function implementation                                                                      \n//--------------------------------------------------------------------------------------------------\n\nstatic bool gOnceFunctionResultAvailable_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 273)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = false ;\nstatic GGS_") ;
  str0.plusAssignOperation (constinArgument_return_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" gOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 274)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_return_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" function_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 278)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (! gOnceFunctionResultAvailable_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 280)), inCompiler COMMA_HERE) ;
  str0.appendCString (") {\n    gOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 281)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = onceFunction_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 281)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inCompiler COMMA_THERE) ;\n    gOnceFunctionResultAvailable_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 282)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = true ;\n  }\n  return gOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 284)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void releaseOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 289)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  gOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 290)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nPrologueEpilogue gEpilogueForOnceFunction_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 295)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("nullptr,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("releaseOnceFunctionResult_") ;
  str0.plusAssignOperation (constinArgument_function_5F_name.getter_identifierRepresentation (SOURCE_FILE ("declararation-global-constant.galgas4", 296)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_ExtensionMethodMapForBuildingContext & ioArgument_ioExtensionMethodMapForBuildingContext,
                                                                      GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                      GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionMethodAST temp_0 = this ;
  const GGS_AbstractExtensionMethodAST temp_1 = this ;
  const GGS_AbstractExtensionMethodAST temp_2 = this ;
  GGS_LocatedString var_key_3209 = GGS_LocatedString::init_21__21_ (GGS_String ("extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 64)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 64)).add_operation (temp_1.readProperty_mAbstractExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 64)), temp_2.readProperty_mAbstractExtensionMethodName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_AbstractExtensionMethodAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3209, temp_3, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 67)) ;
  }
  {
  const GGS_AbstractExtensionMethodAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3209, temp_4.readProperty_mTypeName () COMMA_SOURCE_FILE ("abstract-method.galgas4", 68)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_AbstractExtensionMethodAST temp_6 = this ;
    test_5 = ioArgument_ioExtensionMethodMapForBuildingContext.getter_contains (temp_6.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("abstract-method.galgas4", 70)).operator_not (SOURCE_FILE ("abstract-method.galgas4", 70)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      {
      const GGS_AbstractExtensionMethodAST temp_7 = this ;
      ioArgument_ioExtensionMethodMapForBuildingContext.setter_insertKey (temp_7.readProperty_mTypeName (), GGS_ExtensionMethodMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 71)) ;
      }
    }
  }
  const GGS_AbstractExtensionMethodAST temp_8 = this ;
  GGS_ExtensionMethodMapForBuildingContext_5F_element var_entry_3718 = ioArgument_ioExtensionMethodMapForBuildingContext.readSubscript__3F_searchKey (temp_8.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_AbstractExtensionMethodAST temp_9 = this ;
  const GGS_AbstractExtensionMethodAST temp_10 = this ;
  var_entry_3718.mProperty_mExtensionMethodMapForType.setter_insertKey (temp_9.readProperty_mAbstractExtensionMethodName (), temp_10.readProperty_mAbstractExtensionMethodFormalParameterList (), GGS_MethodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("abstract-method.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 77)) ;
  }
  {
  ioArgument_ioExtensionMethodMapForBuildingContext.setter_replaceKey (var_entry_3718, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 82)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func AbstractExtensionMethodAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_AbstractExtensionMethodAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_AbstractExtensionMethodAST temp_0 = this ;
  const GGS_AbstractExtensionMethodAST temp_1 = this ;
  result = GGS_String ("abstract extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 95)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 95)).add_operation (temp_1.readProperty_mAbstractExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 95)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                               GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                               const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionMethodAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_5796 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 121)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_selfType_5796, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 123)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("abstract-method.galgas4", 123)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_AbstractExtensionMethodAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAbstractExtensionMethodName ().readProperty_location (), GGS_String ("cannot declare a extension proc: '").add_operation (extensionGetter_definition (var_selfType_5796, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 124)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 124)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 124)), fixItArray3  COMMA_SOURCE_FILE ("abstract-method.galgas4", 124)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = extensionGetter_definition (var_selfType_5796, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 125)).readProperty_isConcrete ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_AbstractExtensionMethodAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mAbstractExtensionMethodName ().readProperty_location (), GGS_String ("cannot declare an abstract extension proc: '").add_operation (extensionGetter_definition (var_selfType_5796, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 126)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 126)).add_operation (GGS_String ("' is not an abstract class"), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 126)), fixItArray6  COMMA_SOURCE_FILE ("abstract-method.galgas4", 126)) ;
      }
    }
  }
  GGS__5B_FormalParameterForGeneration_5D_ var_formalParameterListForGeneration_6380 = GGS__5B_FormalParameterForGeneration_5D_::init (HERE) ;
  const GGS_AbstractExtensionMethodAST temp_7 = this ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_6481 (temp_7.readProperty_mAbstractExtensionMethodFormalParameterList ()) ;
  while (enumerator_6481.hasCurrentObject ()) {
    var_formalParameterListForGeneration_6380.plusPlusAssignOperation (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (enumerator_6481.current (HERE).readProperty_mFormalSelector (), enumerator_6481.current (HERE).readProperty_mFormalArgumentPassingMode (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_6481.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 134)), enumerator_6481.current (HERE).readProperty_mFormalArgumentName (), enumerator_6481.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-method.galgas4", 131)) ;
    enumerator_6481.gotoNextObject () ;
  }
  const GGS_AbstractExtensionMethodAST temp_8 = this ;
  const GGS_AbstractExtensionMethodAST temp_9 = this ;
  const GGS_AbstractExtensionMethodAST temp_10 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_AbstractExtensionMethodForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (GGS_String ("abstract extension proc ").add_operation (temp_8.readProperty_mAbstractExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 141)), GGS_Bool (true), GGS_String ("proc-").add_operation (extensionGetter_definition (var_selfType_5796, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 143)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-method.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 143)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 143)).add_operation (temp_9.readProperty_mAbstractExtensionMethodName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-method.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 143)), var_selfType_5796, temp_10.readProperty_mAbstractExtensionMethodName ().readProperty_string (), var_formalParameterListForGeneration_6380, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-method.galgas4", 140)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & ioArgument_ioAbstractExtensionMethodListMapAST,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_AbstractExtensionMethodAST temp_0 = this ;
  const GGS_AbstractExtensionMethodAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioAbstractExtensionMethodListMapAST, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mAbstractExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 165)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_String & outArgument_outHeader,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionMethodForGeneration temp_0 = this ;
  const GGS_AbstractExtensionMethodForGeneration temp_1 = this ;
  const GGS_AbstractExtensionMethodForGeneration temp_2 = this ;
  outArgument_outHeader = function_abstractExtensionMethodDeclaration (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 189)).readProperty_typeName ().readProperty_string (), temp_1.readProperty_mAbstractExtensionMethodName (), temp_2.readProperty_mAbstractExtensionMethodFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 188)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func AbstractExtensionMethodForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_AbstractExtensionMethodForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("abstract-method.galgas4", 198)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionMethodForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionMethodForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                     GGS_String & outArgument_outImplementation,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionMethodForGeneration temp_0 = this ;
  const GGS_AbstractExtensionMethodForGeneration temp_1 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 207)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-method.galgas4", 207)), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 206)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 207)).add_operation (temp_1.readProperty_mAbstractExtensionMethodName ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-method.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 208))  COMMA_SOURCE_FILE ("abstract-method.galgas4", 206)) ;
  const GGS_AbstractExtensionMethodForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mReceiverType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 209)) ;
  const GGS_AbstractExtensionMethodForGeneration temp_3 = this ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_10377 (temp_3.readProperty_mAbstractExtensionMethodFormalParameterList ()) ;
  while (enumerator_10377.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_10377.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 211)) ;
    enumerator_10377.gotoNextObject () ;
  }
  const GGS_AbstractExtensionMethodForGeneration temp_4 = this ;
  const GGS_AbstractExtensionMethodForGeneration temp_5 = this ;
  const GGS_AbstractExtensionMethodForGeneration temp_6 = this ;
  outArgument_outImplementation = function_abstractExtensionMethodImplementation (temp_4.readProperty_mReceiverType (), temp_5.readProperty_mAbstractExtensionMethodName (), temp_6.readProperty_mAbstractExtensionMethodFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 213)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function abstractExtensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_abstractExtensionMethodDeclaration (const GGS_String & constinArgument_class_5F_name,
                                                        const GGS_String & constinArgument_method_5F_name,
                                                        const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Abstract extension proc ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid callExtensionMethod_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("class cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_11594 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_11594.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_11594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("abstract-method.galgas4", 237)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 238)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_11594.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 238)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_11594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("abstract-method.galgas4", 239)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 240)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_11594.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 240)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_11594.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("abstract-method.galgas4", 241)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 242)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_11594.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 242)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11594.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 244)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_11594.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 244)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_11594.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function abstractExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_abstractExtensionMethodImplementation (const GGS_UnifiedTypeMapEntry & constinArgument_receiver_5F_type,
                                                           const GGS_String & constinArgument_method_5F_name,
                                                           const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Abstract extension proc ") ;
  str0.plusAssignOperation (extensionGetter_definition (constinArgument_receiver_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 260)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid callExtensionMethod_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 263)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (extensionGetter_definition (constinArgument_receiver_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 263)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 263)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_13428 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_13428.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_13428.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("abstract-method.galgas4", 266)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13428.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 267)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_13428.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 267)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_13428.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("abstract-method.galgas4", 268)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13428.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 269)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_13428.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 269)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_13428.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("abstract-method.galgas4", 270)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13428.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 271)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_13428.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 271)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13428.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 273)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_13428.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 273)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_13428.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n//--- Drop output arguments\n") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_14411 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_14411.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, enumerator_14411.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("abstract-method.galgas4", 281)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_14411.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 282)), inCompiler COMMA_HERE) ;
    str0.appendCString (".drop () ;\n") ;
    }
  }
    enumerator_14411.gotoNextObject () ;
  }
  str0.appendCString ("//--- Find proc\n  if (nullptr != inObject) {\n    macroValidSharedObject (inObject, cPtr_") ;
  str0.plusAssignOperation (extensionGetter_definition (constinArgument_receiver_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-method.galgas4", 287)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 287)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n    inObject->method_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 288)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_14861 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_14861.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, enumerator_14861.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("abstract-method.galgas4", 290)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("constin_") ;
    str0.plusAssignOperation (enumerator_14861.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 291)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, enumerator_14861.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("abstract-method.galgas4", 292)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("io_") ;
    str0.plusAssignOperation (enumerator_14861.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 293)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, enumerator_14861.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("abstract-method.galgas4", 294)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("out_") ;
    str0.plusAssignOperation (enumerator_14861.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 295)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_14861.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-method.galgas4", 297)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (", ") ;
    enumerator_14861.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE) ;\n  }\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverridingAbstractExtensionMethodAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OverridingAbstractExtensionMethodAST::getter_keyRepresentation (Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OverridingAbstractExtensionMethodAST temp_0 = this ;
  const GGS_OverridingAbstractExtensionMethodAST temp_1 = this ;
  result = GGS_String ("overriding extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 91)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 91)).add_operation (temp_1.readProperty_mOverridingExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 91)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionMethodAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionMethodAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                                GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                                GGS_ExtensionMethodMapForBuildingContext & ioArgument_ioExtensionMethodMapForBuildingContext,
                                                                                GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                                GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                                GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingAbstractExtensionMethodAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 106)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_OverridingAbstractExtensionMethodAST temp_2 = this ;
    test_1 = ioArgument_ioExtensionMethodMapForBuildingContext.getter_contains (temp_2.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 108)).operator_not (SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 108)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      const GGS_OverridingAbstractExtensionMethodAST temp_3 = this ;
      ioArgument_ioExtensionMethodMapForBuildingContext.setter_insertKey (temp_3.readProperty_mTypeName (), GGS_ExtensionMethodMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 109)) ;
      }
    }
  }
  const GGS_OverridingAbstractExtensionMethodAST temp_4 = this ;
  GGS_ExtensionMethodMapForBuildingContext_5F_element var_entry_5065 = ioArgument_ioExtensionMethodMapForBuildingContext.readSubscript__3F_searchKey (temp_4.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_OverridingAbstractExtensionMethodAST temp_5 = this ;
  const GGS_OverridingAbstractExtensionMethodAST temp_6 = this ;
  var_entry_5065.mProperty_mExtensionMethodMapForType.setter_insertKey (temp_5.readProperty_mOverridingExtensionMethodName (), temp_6.readProperty_mOverridingExtensionMethodFormalParameterList (), GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 115)) ;
  }
  {
  ioArgument_ioExtensionMethodMapForBuildingContext.setter_replaceKey (var_entry_5065, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 120)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionMethodAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionMethodAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                          const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                          const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                          const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                          const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                          GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                          GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionMethodAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionMethodAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                         GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                         const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                         const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                         GGS__5B_SemanticDeclarationForGeneration_5D_ & /* ioArgument__5F_ioSemanticDeclarationListForGeneration */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingAbstractExtensionMethodAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_6879 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 150)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_selfType_6879, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 152)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 152)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_OverridingAbstractExtensionMethodAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOverridingExtensionMethodName ().readProperty_location (), GGS_String ("cannot declare a extension proc: '").add_operation (extensionGetter_definition (var_selfType_6879, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 153)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 153)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 153)), fixItArray3  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 153)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = extensionGetter_definition (var_selfType_6879, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 154)).readProperty_isConcrete ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_OverridingAbstractExtensionMethodAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mOverridingExtensionMethodName ().readProperty_location (), GGS_String ("cannot declare an abstract extension proc: '").add_operation (extensionGetter_definition (var_selfType_6879, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 155)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 155)).add_operation (GGS_String ("' is not an abstract class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 155)), fixItArray6  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 155)) ;
      }
    }
  }
  GGS_String var_baseTypeName_7443 = GGS_String::makeEmptyString () ;
  GGS_UnifiedTypeMapEntry var_superType_7476 = extensionGetter_definition (var_selfType_6879, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 159)).readProperty_superType () ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_inheritedSignature_7546 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS_Location var_inheritedDeclarationLocation_7610 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 161)) ;
  bool loop_7668 = true ;
  while (loop_7668) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, var_superType_7476.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 162)))).operator_and (GGS_Bool (ComparisonKind::equal, var_baseTypeName_7443.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 162)).boolEnum () ;
      loop_7668 = test_7 == GalgasBool::boolTrue ;
      if (loop_7668) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_OverridingAbstractExtensionMethodAST temp_9 = this ;
          test_8 = extensionGetter_definition (var_superType_7476, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 163)).readProperty_instanceMethodMap ().getter_contains (temp_9.readProperty_mOverridingExtensionMethodName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 163)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_MethodQualifier var_qualifier_8039 ;
            const GGS_OverridingAbstractExtensionMethodAST temp_10 = this ;
            GGS_MethodKind joker_7942 ; // Joker input parameter
            GGS_Bool joker_8022 ; // Joker input parameter
            extensionGetter_definition (var_superType_7476, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 164)).readProperty_instanceMethodMap ().method_searchKey (temp_10.readProperty_mOverridingExtensionMethodName (), joker_7942, var_inheritedSignature_7546, var_inheritedDeclarationLocation_7610, joker_8022, var_qualifier_8039, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 164)) ;
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::lowerOrEqual, var_qualifier_8039.objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 172)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                var_baseTypeName_7443 = extensionGetter_definition (var_superType_7476, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 173)).readProperty_typeName ().readProperty_string () ;
              }
            }
          }
        }
        var_superType_7476 = extensionGetter_definition (var_superType_7476, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 176)).readProperty_superType () ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, var_baseTypeName_7443.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_OverridingAbstractExtensionMethodAST temp_13 = this ;
      GenericArray <FixItDescription> fixItArray14 ;
      inCompiler->emitSemanticError (temp_13.readProperty_mOverridingExtensionMethodName ().readProperty_location (), GGS_String ("this func is not declared by a super class"), fixItArray14  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 179)) ;
    }
  }
  GGS_LocalVarManager var_variableMap_8411 = GGS_LocalVarManager::init_21_ (constinArgument_inSemanticContext.readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  GGS__5B_FormalParameterForGeneration_5D_ var_formalParameterListForGeneration_8642 ;
  {
  const GGS_OverridingAbstractExtensionMethodAST temp_15 = this ;
  routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (constinArgument_inSemanticContext, ioArgument_ioTypeMap, temp_15.readProperty_mOverridingExtensionMethodFormalParameterList (), var_variableMap_8411, var_formalParameterListForGeneration_8642, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 183)) ;
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::notEqual, var_baseTypeName_7443.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      {
      const GGS_OverridingAbstractExtensionMethodAST temp_17 = this ;
      routine_checkMethodSignatures_3F__3F__3F__3F_ (var_formalParameterListForGeneration_8642, temp_17.readProperty_mOverridingExtensionMethodName ().readProperty_location (), var_inheritedSignature_7546, var_inheritedDeclarationLocation_7610, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 192)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionMethodAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionMethodAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                               GGS_GenericExtensionMethodListMap & ioArgument_ioOverridingAbstractExtensionMethodListMap,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OverridingAbstractExtensionMethodAST temp_0 = this ;
  const GGS_OverridingAbstractExtensionMethodAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioOverridingAbstractExtensionMethodListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mOverridingExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 218)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionSetterAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExtensionSetterAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExtensionSetterAST temp_0 = this ;
  const GGS_ExtensionSetterAST temp_1 = this ;
  result = GGS_String ("extension mutating proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 96)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 96)).add_operation (temp_1.readProperty_mExtensionSetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 96)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                              GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                              GGS_ExtensionSetterMapForBuildingContext & ioArgument_ioExtensionSetterMapForBuildingContext,
                                                              GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionSetterAST temp_0 = this ;
  const GGS_ExtensionSetterAST temp_1 = this ;
  const GGS_ExtensionSetterAST temp_2 = this ;
  GGS_LocatedString var_key_5066 = GGS_LocatedString::init_21__21_ (GGS_String ("extension mutating proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 112)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 112)).add_operation (temp_1.readProperty_mExtensionSetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 112)), temp_2.readProperty_mExtensionSetterName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionSetterAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5066, temp_3, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 115)) ;
  }
  {
  const GGS_ExtensionSetterAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5066, temp_4.readProperty_mTypeName () COMMA_SOURCE_FILE ("extension-setter.galgas4", 116)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ExtensionSetterAST temp_6 = this ;
    test_5 = ioArgument_ioExtensionSetterMapForBuildingContext.getter_contains (temp_6.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-setter.galgas4", 118)).operator_not (SOURCE_FILE ("extension-setter.galgas4", 118)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      {
      const GGS_ExtensionSetterAST temp_7 = this ;
      ioArgument_ioExtensionSetterMapForBuildingContext.setter_insertKey (temp_7.readProperty_mTypeName (), GGS_ExtensionSetterMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 119)) ;
      }
    }
  }
  const GGS_ExtensionSetterAST temp_8 = this ;
  GGS_ExtensionSetterMapForBuildingContext_5F_element var_entry_5542 = ioArgument_ioExtensionSetterMapForBuildingContext.readSubscript__3F_searchKey (temp_8.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionSetterAST temp_9 = this ;
  const GGS_ExtensionSetterAST temp_10 = this ;
  var_entry_5542.mProperty_mExtensionSetterMapForType.setter_insertKey (temp_9.readProperty_mExtensionSetterName (), temp_10.readProperty_mExtensionSetterFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 125)) ;
  }
  {
  ioArgument_ioExtensionSetterMapForBuildingContext.setter_replaceKey (var_entry_5542, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 129)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                        const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                        const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                        const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_SemanticContext constinArgument_inSemanticContext,
                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                       GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionSetterAST temp_0 = this ;
  const GGS_ExtensionSetterAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_7274 = function_setterNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionSetterName (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 159)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7274, var_nameForUsefulness_7274, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 160)) ;
  }
  const GGS_ExtensionSetterAST temp_2 = this ;
  GGS_LocatedString var_typeNameForUsefulness_7450 = function_typeNameForUsefulEntitiesGraph (temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 161)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_typeNameForUsefulness_7450, var_nameForUsefulness_7274 COMMA_SOURCE_FILE ("extension-setter.galgas4", 162)) ;
  }
  const GGS_ExtensionSetterAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_7633 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 164)) ;
  GGS_String var_selfObjectName_7719 ;
  GGS_String var_selfObjectAccessor_7749 ;
  var_selfObjectName_7719 = GGS_String ("ioObject") ;
  var_selfObjectAccessor_7749 = GGS_String ("ioObject.") ;
  GGS_AnalysisContext var_analysisContext_8127 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, var_selfObjectName_7719, GGS_SelfAvailability::class_func_available (var_selfType_7633, GGS_SelfMutability::class_func_selfAndPropertiesAreMutable (SOURCE_FILE ("extension-setter.galgas4", 182))  COMMA_SOURCE_FILE ("extension-setter.galgas4", 182)), var_selfObjectAccessor_7749, inCompiler COMMA_HERE) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_8670 ;
  GGS__5B_FormalParameterForGeneration_5D_ var_formalParameterListForGeneration_8717 ;
  {
  const GGS_ExtensionSetterAST temp_4 = this ;
  const GGS_ExtensionSetterAST temp_5 = this ;
  const GGS_ExtensionSetterAST temp_6 = this ;
  routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_nameForUsefulness_7274, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_8127, ioArgument_ioTypeMap, temp_4.readProperty_mExtensionSetterFormalParameterList (), temp_5.readProperty_mExtensionSetterInstructionList (), temp_6.readProperty_mEndOfSetterDeclarationLocation (), var_semanticInstructionListForGeneration_8670, var_formalParameterListForGeneration_8717, inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 185)) ;
  }
  const GGS_ExtensionSetterAST temp_7 = this ;
  const GGS_ExtensionSetterAST temp_8 = this ;
  const GGS_ExtensionSetterAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ExtensionSetterForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (GGS_String ("extension mutating proc ").add_operation (temp_7.readProperty_mExtensionSetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 198)), GGS_Bool (true), GGS_String ("mutating-proc-").add_operation (extensionGetter_definition (var_selfType_7633, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 200)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-setter.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 200)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 200)).add_operation (temp_8.readProperty_mExtensionSetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-setter.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 200)), var_selfType_7633, temp_9.readProperty_mExtensionSetterName ().readProperty_string (), var_formalParameterListForGeneration_8717, extensionGetter_definition (var_selfType_7633, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 204)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_8670, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-setter.galgas4", 197)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & ioArgument_ioExtensionSetterListMap,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ExtensionSetterAST temp_0 = this ;
  const GGS_ExtensionSetterAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioExtensionSetterListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionSetterName (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 226)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionSetterForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_ExtensionSetterForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("extension-setter.galgas4", 244)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionSetterForGeneration temp_0 = this ;
  const GGS_ExtensionSetterForGeneration temp_1 = this ;
  const GGS_ExtensionSetterForGeneration temp_2 = this ;
  outArgument_outHeader = function_extensionSetterAsFunctionDeclaration (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 252)).readProperty_typeName ().readProperty_string (), temp_1.readProperty_mExtensionSetterName (), temp_2.readProperty_mExtensionSetterFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 251)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionSetterForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionSetterForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionSetterForGeneration temp_0 = this ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_12270 (temp_0.readProperty_mExtensionSetterFormalParameterList ()) ;
  while (enumerator_12270.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_12270.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 265)) ;
    enumerator_12270.gotoNextObject () ;
  }
  const GGS_ExtensionSetterForGeneration temp_1 = this ;
  GGS__5B_FormalParameterForGeneration_5D_ var_extensionSetterFormalParameterList_12388 = temp_1.readProperty_mExtensionSetterFormalParameterList () ;
  {
  const GGS_ExtensionSetterForGeneration temp_2 = this ;
  var_extensionSetterFormalParameterList_12388.setter_insert (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("extension-setter.galgas4", 269)), GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-setter.galgas4", 269)), temp_2.readProperty_mReceiverType (), GGS_String ("self").getter_here (inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 269)), GGS_String ("ioObject"), inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 268)) ;
  }
  const GGS_ExtensionSetterForGeneration temp_3 = this ;
  const GGS_ExtensionSetterForGeneration temp_4 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("mutating-proc-").add_operation (extensionGetter_definition (temp_3.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 272)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-setter.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 272)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 272)).add_operation (temp_4.readProperty_mExtensionSetterName ().getter_fileNameRepresentation (SOURCE_FILE ("extension-setter.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 272))  COMMA_SOURCE_FILE ("extension-setter.galgas4", 272)) ;
  GGS_String var_code_13225 ;
  {
  const GGS_ExtensionSetterForGeneration temp_5 = this ;
  const GGS_ExtensionSetterForGeneration temp_6 = this ;
  routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_Bool (false), GGS_String ("extensionSetter_").add_operation (temp_5.readProperty_mExtensionSetterName ().getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 275)), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 275)), ioArgument_ioInclusionSet, var_extensionSetterFormalParameterList_12388, temp_6.readProperty_mSemanticInstructionListForGeneration (), GGS_Bool (false), GGS_String ("Compiler"), GGS_Bool (true), GGS_Bool (false), GGS_Bool (false), var_code_13225, inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 273)) ;
  }
  const GGS_ExtensionSetterForGeneration temp_7 = this ;
  const GGS_ExtensionSetterForGeneration temp_8 = this ;
  outArgument_outImplementation = function_extensionMethodAsFunctionImplementation (extensionGetter_definition (temp_7.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 287)).readProperty_typeName ().readProperty_string (), temp_8.readProperty_mExtensionSetterName (), var_code_13225, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 286)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function extensionSetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionSetterAsFunctionDeclaration (const GGS_String & constinArgument_type_5F_name,
                                                          const GGS_String & constinArgument_modifier_5F_name,
                                                          const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension mutating proc ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_modifier_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid extensionSetter_") ;
  str0.plusAssignOperation (constinArgument_modifier_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 303)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 303)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_14191 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_14191.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_14191.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-setter.galgas4", 306)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_14191.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 307)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_14191.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 307)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_14191.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-setter.galgas4", 308)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_14191.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 309)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_14191.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 309)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_14191.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-setter.galgas4", 310)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_14191.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 311)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_14191.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 311)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_14191.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 313)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_14191.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-setter.galgas4", 313)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_14191.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternProcedureDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExternProcedureDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                         GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternProcedureDeclarationAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 71)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExternProcedureDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExternProcedureDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExternProcedureDeclarationAST temp_0 = this ;
  const GGS_ExternProcedureDeclarationAST temp_1 = this ;
  result = GGS_String ("routine ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 77)).add_operation (extensionGetter_keyRepresentation (temp_1.readProperty_mFormalArgumentListAST (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 77)), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 77)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternProcedureDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExternProcedureDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                   const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                   const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                   const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                   const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_4454 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  const GGS_ExternProcedureDeclarationAST temp_0 = this ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_4535 (temp_0.readProperty_mFormalArgumentListAST ()) ;
  while (enumerator_4535.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterTypeIndex_4629 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_4535.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_4629, inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 92)) ;
    }
    var_routineSignature_4454.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_4535.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_4629, enumerator_4535.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_4535.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 93)) ;
    enumerator_4535.gotoNextObject () ;
  }
  {
  const GGS_ExternProcedureDeclarationAST temp_1 = this ;
  const GGS_ExternProcedureDeclarationAST temp_2 = this ;
  extensionSetter_insertKey (ioArgument_ioSemanticContext.mProperty_mRoutineMap, temp_1.readProperty_mRoutineName (), var_routineSignature_4454, temp_2.readProperty_isFilePrivate (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 101)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExternProcedureDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExternProcedureDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterForGeneration_5D_ var_formalArgumentList_5710 = GGS__5B_FormalParameterForGeneration_5D_::init (HERE) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_5773 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  const GGS_ExternProcedureDeclarationAST temp_0 = this ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_5854 (temp_0.readProperty_mFormalArgumentListAST ()) ;
  while (enumerator_5854.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterType_5890 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_5854.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 121)) ;
    var_formalArgumentList_5710.plusPlusAssignOperation (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (enumerator_5854.current (HERE).readProperty_mFormalSelector (), enumerator_5854.current (HERE).readProperty_mFormalArgumentPassingMode (), var_parameterType_5890, enumerator_5854.current (HERE).readProperty_mFormalArgumentName (), enumerator_5854.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 122)) ;
    var_routineSignature_5773.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_5854.current (HERE).readProperty_mFormalSelector (), var_parameterType_5890, enumerator_5854.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_5854.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 129)) ;
    enumerator_5854.gotoNextObject () ;
  }
  const GGS_ExternProcedureDeclarationAST temp_1 = this ;
  GGS_LocatedString var_mangledName_6395 = function_routineMangledName (temp_1.readProperty_mRoutineName (), var_routineSignature_5773, inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 136)) ;
  GGS_LocatedString var_nameForUsefulness_6504 = function_procedureNameForUsefulEntitiesGraph (var_mangledName_6395, inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 138)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6504, var_nameForUsefulness_6504, inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 139)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ExternProcedureDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_usefullProcedure ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6504  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 141)) ;
    }
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_RoutinePrototypeDeclarationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21_ (GGS_String ("proc ").add_operation (var_mangledName_6395.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 145)), GGS_Bool (true), GGS_String ("proc-").add_operation (var_mangledName_6395.readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extern-procedure-declaration.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 147)), var_mangledName_6395.readProperty_string (), var_formalArgumentList_5710, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 144)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func RoutinePrototypeDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_RoutinePrototypeDeclarationForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("extern-procedure-declaration.galgas4", 168)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RoutinePrototypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_RoutinePrototypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                  GGS_String & outArgument_outHeader,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_RoutinePrototypeDeclarationForGeneration temp_0 = this ;
  GGS_String var_routine_5F_name_8042 = temp_0.readProperty_routineMangledName () ;
  uint32_t column1 = 0 ; 
  GGS_String str1 ("//--------------------------------------------------------------------------------------------------\n//   Routine ") ;
  str1.plusAssignOperation (var_routine_5F_name_8042, inCompiler COMMA_HERE) ;
  str1.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid routine_") ;
  str1.plusAssignOperation (var_routine_5F_name_8042.getter_identifierRepresentation (SOURCE_FILE ("extern-procedure-declaration.galgas4", 181)), inCompiler COMMA_HERE) ;
  str1.appendCString (" (") ;
  column1 = str1.currentColumn () ;
  const GGS_RoutinePrototypeDeclarationForGeneration temp_2 = this ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_8421 (temp_2.readProperty_mFormalArgumentList ()) ;
  GGS_U_33__32_ index_8399 (uint32_t (0)) ;
  while (enumerator_8421.hasCurrentObject ()) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_8421.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extern-procedure-declaration.galgas4", 183)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str1.appendCString ("const class GGS_") ;
    str1.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_8421.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 184)), inCompiler COMMA_HERE) ;
    str1.appendCString (" constinArgument") ;
    str1.plusAssignOperation (index_8399.getter_string (SOURCE_FILE ("extern-procedure-declaration.galgas4", 184)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, enumerator_8421.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extern-procedure-declaration.galgas4", 185)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str1.appendCString ("class GGS_") ;
    str1.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_8421.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 186)), inCompiler COMMA_HERE) ;
    str1.appendCString (" & ioArgument") ;
    str1.plusAssignOperation (index_8399.getter_string (SOURCE_FILE ("extern-procedure-declaration.galgas4", 186)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, enumerator_8421.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extern-procedure-declaration.galgas4", 187)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str1.appendCString ("class GGS_") ;
    str1.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_8421.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 188)), inCompiler COMMA_HERE) ;
    str1.appendCString (" & outArgument") ;
    str1.plusAssignOperation (index_8399.getter_string (SOURCE_FILE ("extern-procedure-declaration.galgas4", 188)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str1.appendCString ("class GGS_") ;
  str1.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_8421.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 190)), inCompiler COMMA_HERE) ;
  str1.appendCString (" inArgument") ;
  str1.plusAssignOperation (index_8399.getter_string (SOURCE_FILE ("extern-procedure-declaration.galgas4", 190)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str1.appendCString (",\n") ;
  str1.appendSpacesUntilColumn (column1) ;
    enumerator_8421.gotoNextObject () ;
    index_8399.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 182)) ;
  }
  str1.appendCString ("Compiler * inCompiler") ;
  str1.appendCString ("\n ") ;
  str1.appendSpacesUntilColumn (column1) ;
  str1.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  outArgument_outHeader = str1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                           const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                           const GGS_SemanticContext constinArgument_inSemanticContext,
                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                           const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                           GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_4864 = function_functionNameForUsefulEntitiesGraph (temp_0.readProperty_mFunctionName (), inCompiler COMMA_SOURCE_FILE ("function.galgas4", 113)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_4864, var_nameForUsefulness_4864, inCompiler COMMA_SOURCE_FILE ("function.galgas4", 114)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_FunctionDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_usefullFunc ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_4864  COMMA_SOURCE_FILE ("function.galgas4", 116)) ;
    }
  }
  GGS_AnalysisContext var_analysisContext_5143 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("function.galgas4", 123)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalInputParameterList_5635 ;
  GGS_UnifiedTypeMapEntry var_returnType_5672 ;
  GGS_String var_resultVariableCppName_5695 ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_5729 ;
  {
  const GGS_FunctionDeclarationAST temp_3 = this ;
  const GGS_FunctionDeclarationAST temp_4 = this ;
  const GGS_FunctionDeclarationAST temp_5 = this ;
  const GGS_FunctionDeclarationAST temp_6 = this ;
  routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (var_nameForUsefulness_4864, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_5143, ioArgument_ioTypeMap, temp_3.readProperty_mFormalArgumentList (), temp_4.readProperty_mFunctionInstructionList (), temp_5.readProperty_mResultTypeName (), temp_6.readProperty_mEndOfFunctionInstructionList (), var_formalInputParameterList_5635, var_returnType_5672, var_resultVariableCppName_5695, var_semanticInstructionListForGeneration_5729, inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 126)) ;
  }
  const GGS_FunctionDeclarationAST temp_7 = this ;
  const GGS_FunctionDeclarationAST temp_8 = this ;
  const GGS_FunctionDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_FunctionImplementationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (GGS_String ("function ").add_operation (temp_7.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("function.galgas4", 142)), GGS_Bool (true), GGS_String ("func-").add_operation (temp_8.readProperty_mFunctionName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("function.galgas4", 144)), inCompiler COMMA_SOURCE_FILE ("function.galgas4", 144)), temp_9.readProperty_mFunctionName ().readProperty_string (), var_formalInputParameterList_5635, var_returnType_5672, var_resultVariableCppName_5695, var_semanticInstructionListForGeneration_5729, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("function.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc FunctionImplementationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_FunctionImplementationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                    GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                    GGS_String & outArgument_outImplementation,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FunctionImplementationForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (temp_0.readProperty_mFunctionName ().getter_fileNameRepresentation (SOURCE_FILE ("function.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("function.galgas4", 170))  COMMA_SOURCE_FILE ("function.galgas4", 170)) ;
  GGS_String var_implementationCode_7474 ;
  {
  const GGS_FunctionImplementationForGeneration temp_1 = this ;
  const GGS_FunctionImplementationForGeneration temp_2 = this ;
  const GGS_FunctionImplementationForGeneration temp_3 = this ;
  const GGS_FunctionImplementationForGeneration temp_4 = this ;
  const GGS_FunctionImplementationForGeneration temp_5 = this ;
  routine_generateFunction_3F__26__3F__3F__3F__3F__3F__3F_static_3F_const_21_ (GGS_String ("function_").add_operation (temp_1.readProperty_mFunctionName ().getter_identifierRepresentation (SOURCE_FILE ("function.galgas4", 172)), inCompiler COMMA_SOURCE_FILE ("function.galgas4", 172)), ioArgument_ioInclusionSet, temp_2.readProperty_mFormalArgumentList (), temp_3.readProperty_mFunctionInstructionList (), GGS_String ("Compiler"), temp_4.readProperty_mReturnType (), temp_5.readProperty_mResultVariableCppName (), GGS_Bool (false), GGS_Bool (false), var_implementationCode_7474, inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 171)) ;
  }
  GGS_String str6 ("//--------------------------------------------------------------------------------------------------\n//   Function ") ;
  const GGS_FunctionImplementationForGeneration temp_7 = this ;
  str6.plusAssignOperation (temp_7.readProperty_mFunctionName (), inCompiler COMMA_HERE) ;
  str6.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str6.plusAssignOperation (var_implementationCode_7474, inCompiler COMMA_HERE) ;
  str6.appendCString ("\n") ;
  outArgument_outImplementation = str6 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func InitializerAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_InitializerAST::getter_keyRepresentation (Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_InitializerAST temp_0 = this ;
  const GGS_InitializerAST temp_1 = this ;
  result = function_initializerNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName (), extensionGetter_initializerSignature (temp_1.readProperty_mFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 59)).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                          GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                          GGS_ExtensionInitializerForBuildingContext & ioArgument_ioExtensionInitializerForBuildingContext,
                                                          GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                          GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                          GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                          GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InitializerAST temp_0 = this ;
  const GGS_InitializerAST temp_1 = this ;
  GGS_LocatedString var_key_3555 = GGS_LocatedString::init_21__21_ (callExtensionGetter_keyRepresentation ((const cPtr_InitializerAST *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 75)), temp_1.readProperty_mTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_InitializerAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3555, temp_2, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 76)) ;
  }
  {
  const GGS_InitializerAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3555, temp_3.readProperty_mTypeName () COMMA_SOURCE_FILE ("initializer.galgas4", 77)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_InitializerAST temp_5 = this ;
    test_4 = ioArgument_ioExtensionInitializerForBuildingContext.getter_contains (temp_5.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("initializer.galgas4", 79)).operator_not (SOURCE_FILE ("initializer.galgas4", 79)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      const GGS_InitializerAST temp_6 = this ;
      ioArgument_ioExtensionInitializerForBuildingContext.setter_insertKey (temp_6.readProperty_mTypeName (), GGS_ExtensionInitializerMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 80)) ;
      }
    }
  }
  const GGS_InitializerAST temp_7 = this ;
  GGS_ExtensionInitializerForBuildingContext_5F_element var_entry_3978 = ioArgument_ioExtensionInitializerForBuildingContext.readSubscript__3F_searchKey (temp_7.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_InitializerAST temp_8 = this ;
  const GGS_InitializerAST temp_9 = this ;
  const GGS_InitializerAST temp_10 = this ;
  var_entry_3978.mProperty_mExtensionInitializerMapForType.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (temp_8.readProperty_mFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 87)), temp_9.readProperty_mTypeName ().readProperty_location (), inCompiler COMMA_HERE), temp_10.readProperty_mFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 86)) ;
  }
  {
  ioArgument_ioExtensionInitializerForBuildingContext.setter_replaceKey (var_entry_3978, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 90)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                    const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                    const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                    const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                    GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                    GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc InitializerAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_InitializerAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                   const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                   const GGS_SemanticContext constinArgument_inSemanticContext,
                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                   const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                   GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_InitializerAST temp_0 = this ;
  const GGS_InitializerAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_5665 = function_initializerNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName (), extensionGetter_initializerSignature (temp_1.readProperty_mFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 115)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_5665, var_nameForUsefulness_5665, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 119)) ;
  }
  const GGS_InitializerAST temp_2 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_5907 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 121)) ;
  GGS_String var_selfObjectNameString_5995 ;
  GGS_String var_selfObjectAccessorString_6033 ;
  GGS_Bool var_isClass_6110 = extensionGetter_definition (var_selfType_5907, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 125)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_isClass_6110.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_selfObjectNameString_5995 = GGS_String ("this") ;
      var_selfObjectAccessorString_6033 = GGS_String::makeEmptyString () ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    var_selfObjectNameString_5995 = GGS_String ("result") ;
    var_selfObjectAccessorString_6033 = GGS_String ("result.") ;
  }
  GGS_AnalysisContext var_analysisContextNew_6393 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, var_selfObjectNameString_5995, GGS_SelfAvailability::class_func_available (var_selfType_5907, GGS_SelfMutability::class_func_initializer (SOURCE_FILE ("initializer.galgas4", 138))  COMMA_SOURCE_FILE ("initializer.galgas4", 138)), var_selfObjectAccessorString_6033, inCompiler COMMA_HERE) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_6936 ;
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalParameterListForGeneration_6985 ;
  {
  const GGS_InitializerAST temp_4 = this ;
  const GGS_InitializerAST temp_5 = this ;
  const GGS_InitializerAST temp_6 = this ;
  routine_analyzeInitializerBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_nameForUsefulness_5665, ioArgument_ioUsefulEntitiesGraph, var_analysisContextNew_6393, ioArgument_ioTypeMap, temp_4.readProperty_mFormalParameterList (), temp_5.readProperty_mInstructionList (), temp_6.readProperty_mEndOfInitializerLocation (), var_semanticInstructionListForGeneration_6936, var_formalParameterListForGeneration_6985, inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 141)) ;
  }
  const GGS_InitializerAST temp_7 = this ;
  GGS_String var_initializerName_7040 = extensionGetter_initializerSignature (temp_7.readProperty_mFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 153)) ;
  const GGS_InitializerAST temp_8 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ExtensionInitializerForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (GGS_String ("initializer ").add_operation (temp_8.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 155)).add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 155)).add_operation (var_initializerName_7040, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 155)), GGS_Bool (false), GGS_String ("initializer-").add_operation (extensionGetter_definition (var_selfType_5907, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 157)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("initializer.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 157)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 157)).add_operation (var_initializerName_7040.getter_fileNameRepresentation (SOURCE_FILE ("initializer.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 157)), var_selfType_5907, var_initializerName_7040, var_formalParameterListForGeneration_6985, extensionGetter_definition (var_selfType_5907, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 161)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_6936, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 154)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInitializerBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeInitializerBody_3F__26__3F__26__3F__3F__3F__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         const GGS__5B_FormalInputParameterAST_5D_ constinArgument_inFormalArgumentListAST,
                                                                         const GGS__5B_SemanticInstructionAST_5D_ constinArgument_inInstructionList,
                                                                         const GGS_Location constinArgument_inEndOfMethodLocation,
                                                                         GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outSemanticInstructionListForGeneration,
                                                                         GGS__5B_FormalInputParameterForGeneration_5D_ & outArgument_outSignatureForGeneration,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outSignatureForGeneration.drop () ; // Release 'out' argument
  GGS_LocalVarManager var_variableMap_8536 = GGS_LocalVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_5F_available_3F_ wrapped_selfAvailable_8691 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_5F_available unwrapped_selfAvailable_8691 = wrapped_selfAvailable_8691.unwrappedValue () ;
    if (!wrapped_selfAvailable_8691.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      UpEnumerator__5B_TypedProperty_5D_ enumerator_8811 (extensionGetter_definition (unwrapped_selfAvailable_8691.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 184)).readProperty_allTypedPropertyList ()) ;
      while (enumerator_8811.hasCurrentObject ()) {
        GGS_Bool temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::equal, unwrapped_selfAvailable_8691.readProperty_selfMutability ().objectCompare (GGS_SelfMutability::class_func_initializer (SOURCE_FILE ("initializer.galgas4", 185)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_8811.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("initializer.galgas4", 186)))) ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_Bool (true) ;
        }
        GGS_Bool var_initialized_8845 = temp_1 ;
        {
        extensionSetter_insertInitializerSelfProperty (var_variableMap_8536, enumerator_8811.current (HERE).readProperty_name ().readProperty_string (), constinArgument_inEndOfMethodLocation, enumerator_8811.current (HERE).readProperty_typeEntry (), GGS_String ("<< unused >>"), GGS_String ("self.").add_operation (enumerator_8811.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 194)), var_initialized_8845, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 189)) ;
        }
        enumerator_8811.gotoNextObject () ;
      }
    }
  }
  outArgument_outSignatureForGeneration = GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_9353 (constinArgument_inFormalArgumentListAST) ;
  while (enumerator_9353.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterType_9388 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_9353.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 202)) ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_9353.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GGS_String var_cppName_9514 = GGS_String ("constinArgument_").add_operation (enumerator_9353.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 204)) ;
        outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_9353.current (HERE).readProperty_mFormalSelector (), var_parameterType_9388, var_cppName_9514, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), enumerator_9353.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 205)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = enumerator_9353.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            {
            extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (var_variableMap_8536, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_9388, var_cppName_9514, var_cppName_9514, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 212)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_4) {
          {
          extensionSetter_insertConstantInputFormalArgument (var_variableMap_8536, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_9388, var_cppName_9514, var_cppName_9514, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 214)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_String var_cppName_10132 = GGS_String ("inArgument_").add_operation (enumerator_9353.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 217)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 217)) ;
      outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_9353.current (HERE).readProperty_mFormalSelector (), var_parameterType_9388, var_cppName_10132, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), enumerator_9353.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 218)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = enumerator_9353.current (HERE).readProperty_mIsUnused ().boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          {
          extensionSetter_insertInputFormalArgumentDeclaredAsUnused (var_variableMap_8536, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_9388, var_cppName_10132, var_cppName_10132, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 225)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        {
        extensionSetter_insertInputFormalArgument (var_variableMap_8536, enumerator_9353.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_9388, var_cppName_10132, var_cppName_10132, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 227)) ;
        }
      }
    }
    enumerator_9353.gotoNextObject () ;
  }
  outArgument_outSemanticInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticInstructionAST_5D_ enumerator_10859 (constinArgument_inInstructionList) ;
  while (enumerator_10859.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_SemanticInstructionAST *) enumerator_10859.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outSemanticInstructionListForGeneration, var_variableMap_8536, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 234)) ;
    enumerator_10859.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_8536, constinArgument_inEndOfMethodLocation, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 244)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionInitializerForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_ExtensionInitializerForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_noHeader (SOURCE_FILE ("initializer.galgas4", 261)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionInitializerForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionInitializerForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                  GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                  GGS_String & outArgument_outImplementation,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionInitializerForGeneration temp_0 = this ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_12345 (temp_0.readProperty_formalParameterList ()) ;
  while (enumerator_12345.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_12345.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 270)) ;
    enumerator_12345.gotoNextObject () ;
  }
  GGS_String var_initializerImplementation_12652 ;
  {
  const GGS_ExtensionInitializerForGeneration temp_1 = this ;
  const GGS_ExtensionInitializerForGeneration temp_2 = this ;
  const GGS_ExtensionInitializerForGeneration temp_3 = this ;
  const GGS_ExtensionInitializerForGeneration temp_4 = this ;
  routine_generateInitializer_3F__3F__26__3F__3F__21_ (temp_1.readProperty_mReceiverType (), temp_2.readProperty_initializerName (), ioArgument_ioInclusionSet, temp_3.readProperty_formalParameterList (), temp_4.readProperty_semanticInstructionListForGeneration (), var_initializerImplementation_12652, inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 272)) ;
  }
  GGS_String str5 ("//--------------------------------------------------------------------------------------------------\n//   INITIALIZER ") ;
  const GGS_ExtensionInitializerForGeneration temp_6 = this ;
  str5.plusAssignOperation (extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 282)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE) ;
  str5.appendCString (".") ;
  const GGS_ExtensionInitializerForGeneration temp_7 = this ;
  str5.plusAssignOperation (temp_7.readProperty_initializerName (), inCompiler COMMA_HERE) ;
  str5.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str5.plusAssignOperation (var_initializerImplementation_12652, inCompiler COMMA_HERE) ;
  str5.appendCString ("\n\n") ;
  outArgument_outImplementation = str5 ;
}

//--------------------------------------------------------------------------------------------------
//   Routine generateInitializer??&??!
//--------------------------------------------------------------------------------------------------

void routine_generateInitializer_3F__3F__26__3F__3F__21_ (const GGS_UnifiedTypeMapEntry constinArgument_inReceiverType,
                                                          const GGS_String constinArgument_inInitializerName,
                                                          GGS_StringSet & ioArgument_ioInclusionSet,
                                                          const GGS__5B_FormalInputParameterForGeneration_5D_ constinArgument_inFormalArgumentList,
                                                          const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                          GGS_String & outArgument_outGeneratedCode,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedCode.drop () ; // Release 'out' argument
  GGS_String var_className_13811 = extensionGetter_definition (constinArgument_inReceiverType, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 304)).readProperty_typeName ().readProperty_string () ;
  GGS_StringSet var_unusedVariableCppNameSet_13903 = GGS_StringSet::init (HERE) ;
  var_unusedVariableCppNameSet_13903.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 307)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_14013 (constinArgument_inFormalArgumentList) ;
  while (enumerator_14013.hasCurrentObject ()) {
    var_unusedVariableCppNameSet_13903.plusPlusAssignOperation (enumerator_14013.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("initializer.galgas4", 309)) ;
    enumerator_14013.gotoNextObject () ;
  }
  GGS_U_33__32_ var_temporaryVariableIndex_14135 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_routineBody_14174 = GGS_String::makeEmptyString () ;
  {
  var_routineBody_14174.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 314)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_14250 (constinArgument_inInstructionList) ;
  while (enumerator_14250.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_14250.current (HERE).ptr (), ioArgument_ioInclusionSet, var_temporaryVariableIndex_14135, var_unusedVariableCppNameSet_13903, GGS_Bool (false), var_routineBody_14174, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 316)) ;
    enumerator_14250.gotoNextObject () ;
  }
  {
  var_routineBody_14174.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 324)) ;
  }
  extensionMethod_addHeaderFileName (constinArgument_inReceiverType, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 326)) ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_14617 (constinArgument_inFormalArgumentList) ;
  while (enumerator_14617.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_14617.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 328)) ;
    enumerator_14617.gotoNextObject () ;
  }
  GGS_Bool var_isStruct_14746 = extensionGetter_definition (constinArgument_inReceiverType, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 331)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_structType) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_isStruct_14746.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outGeneratedCode = GGS_String ("GGS_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 334)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 334)).add_operation (GGS_String (" GGS_"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 334)).add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 335)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 335)).add_operation (GGS_String ("::"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 335)).add_operation (constinArgument_inInitializerName.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 336)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 336)) ;
      GGS_U_33__32_ var_colRef_15048 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("initializer.galgas4", 337)) ;
      UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_15123 (constinArgument_inFormalArgumentList) ;
      while (enumerator_15123.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = enumerator_15123.current (HERE).readProperty_mIsConstant ().boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15123.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 341)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 341)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 341)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 341)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_15123.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 343)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 343)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 343)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 343)) ;
        }
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_unusedVariableCppNameSet_13903.getter_contains (enumerator_15123.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("initializer.galgas4", 345)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (enumerator_15123.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 346)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 346)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 346)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          outArgument_outGeneratedCode.plusAssignOperation(enumerator_15123.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 348)) ;
        }
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 350)) ;
        {
        outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15048, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 351)) ;
        }
        enumerator_15123.gotoNextObject () ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("Compiler * ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 354)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 354)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 354)) ;
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_15048, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 355)) ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_UNUSED_LOCATION_ARGS"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 356)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 357)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  GGS_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 358)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 358)).add_operation (GGS_String (" result ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 358)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 358)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  result.setInitializedProperties (").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 359)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 359)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 359)) ;
      outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_14174, inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 360)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  return result ;\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 361)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 362)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outGeneratedCode = GGS_String ("GGS_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 364)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 364)).add_operation (GGS_String (" GGS_"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 364)).add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 365)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 365)).add_operation (GGS_String ("::"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 365)).add_operation (constinArgument_inInitializerName.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 366)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 366)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 366)) ;
    GGS_U_33__32_ var_colRef_16478 = outArgument_outGeneratedCode.getter_currentColumn (SOURCE_FILE ("initializer.galgas4", 367)) ;
    UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_16553 (constinArgument_inFormalArgumentList) ;
    while (enumerator_16553.hasCurrentObject ()) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = enumerator_16553.current (HERE).readProperty_mIsConstant ().boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_16553.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 371)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 371)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 371)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 371)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_16553.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 373)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 373)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 373)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 373)) ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_16553.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 375)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 376)) ;
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_16478, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 377)) ;
      }
      enumerator_16553.gotoNextObject () ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("Compiler * ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 380)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 380)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 380)) ;
    {
    outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_16478, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 381)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("COMMA_LOCATION_ARGS) {\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 382)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  cPtr_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 383)).add_operation (GGS_String (" * object = nullptr ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 383)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 383)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  macroMyNew (object, cPtr_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 384)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 384)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 384)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (" (").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 385)).add_operation (GGS_String (" COMMA_THERE)) ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 385)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 385)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  object->").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 386)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 386)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 386)).add_operation (constinArgument_inInitializerName.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 387)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 387)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 387)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 386)) ;
    UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_17616 (constinArgument_inFormalArgumentList) ;
    while (enumerator_17616.hasCurrentObject ()) {
      outArgument_outGeneratedCode.plusAssignOperation(enumerator_17616.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 389)) ;
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 390)) ;
      enumerator_17616.gotoNextObject () ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 392)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 392)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  const GGS_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 393)).add_operation (GGS_String (" result (object) ;\n"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 393)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  macroDetachSharedObject (object) ;\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 394)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("  return result ;\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 395)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}\n\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 396)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("void cPtr_").add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 397)).add_operation (GGS_String ("::"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 397)).add_operation (var_className_13811.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 398)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 398)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 398)).add_operation (constinArgument_inInitializerName.getter_identifierRepresentation (SOURCE_FILE ("initializer.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 399)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 399)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 397)) ;
    UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_18245 (constinArgument_inFormalArgumentList) ;
    while (enumerator_18245.hasCurrentObject ()) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = enumerator_18245.current (HERE).readProperty_mIsConstant ().boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("const "), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 402)) ;
        }
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_18245.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 404)).add_operation (GGS_String (" & "), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 404)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 404)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_unusedVariableCppNameSet_13903.getter_contains (enumerator_18245.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("initializer.galgas4", 405)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (enumerator_18245.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 406)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 406)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 406)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        outArgument_outGeneratedCode.plusAssignOperation(enumerator_18245.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 408)) ;
      }
      outArgument_outGeneratedCode.plusAssignOperation(GGS_String (",\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 410)) ;
      {
      outArgument_outGeneratedCode.setter_appendSpacesUntilColumn (var_colRef_16478, inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 411)) ;
      }
      enumerator_18245.gotoNextObject () ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("Compiler * "), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 414)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_unusedVariableCppNameSet_13903.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("initializer.galgas4", 415)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("/* ").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 416)).add_operation (GGS_String (" */"), inCompiler COMMA_SOURCE_FILE ("initializer.galgas4", 416)), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 416)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      outArgument_outGeneratedCode.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 418)) ;
    }
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 420)) ;
    outArgument_outGeneratedCode.plusAssignOperation(var_routineBody_14174, inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 421)) ;
    outArgument_outGeneratedCode.plusAssignOperation(GGS_String ("}"), inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 422)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionGetterAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExtensionGetterAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExtensionGetterAST temp_0 = this ;
  const GGS_ExtensionGetterAST temp_1 = this ;
  result = GGS_String ("extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 105)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 105)).add_operation (temp_1.readProperty_mExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 105)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                              GGS_ExtensionGetterMapForBuildingContext & ioArgument_ioExtensionGetterMapForBuildingContext,
                                                              GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                              GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionGetterAST temp_0 = this ;
  const GGS_ExtensionGetterAST temp_1 = this ;
  const GGS_ExtensionGetterAST temp_2 = this ;
  GGS_LocatedString var_key_5223 = GGS_LocatedString::init_21__21_ (GGS_String ("extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 118)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 118)).add_operation (temp_1.readProperty_mExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 118)), temp_2.readProperty_mExtensionGetterName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionGetterAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5223, temp_3, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 119)) ;
  }
  {
  const GGS_ExtensionGetterAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5223, temp_4.readProperty_mTypeName () COMMA_SOURCE_FILE ("extension-getter.galgas4", 120)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ExtensionGetterAST temp_6 = this ;
    test_5 = ioArgument_ioExtensionGetterMapForBuildingContext.getter_contains (temp_6.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-getter.galgas4", 122)).operator_not (SOURCE_FILE ("extension-getter.galgas4", 122)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      {
      const GGS_ExtensionGetterAST temp_7 = this ;
      ioArgument_ioExtensionGetterMapForBuildingContext.setter_insertKey (temp_7.readProperty_mTypeName (), GGS_ExtensionGetterMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 123)) ;
      }
    }
  }
  const GGS_ExtensionGetterAST temp_8 = this ;
  GGS_ExtensionGetterMapForBuildingContext_5F_element var_entry_5698 = ioArgument_ioExtensionGetterMapForBuildingContext.readSubscript__3F_searchKey (temp_8.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionGetterAST temp_9 = this ;
  const GGS_ExtensionGetterAST temp_10 = this ;
  const GGS_ExtensionGetterAST temp_11 = this ;
  var_entry_5698.mProperty_mExtensionGetterMapForType.setter_insertKey (temp_9.readProperty_mExtensionGetterName (), temp_10.readProperty_mExtensionGetterReturnedTypeName (), temp_11.readProperty_mExtensionGetterFormalInputParameterList (), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("extension-getter.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 129)) ;
  }
  {
  ioArgument_ioExtensionGetterMapForBuildingContext.setter_replaceKey (var_entry_5698, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 135)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                        const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                        const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                        const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_SemanticContext constinArgument_inSemanticContext,
                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                       GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionGetterAST temp_0 = this ;
  const GGS_ExtensionGetterAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_7489 = function_getterNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 167)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7489, var_nameForUsefulness_7489, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 168)) ;
  }
  const GGS_ExtensionGetterAST temp_2 = this ;
  GGS_LocatedString var_typeNameForUsefulness_7665 = function_typeNameForUsefulEntitiesGraph (temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 169)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_typeNameForUsefulness_7665, var_nameForUsefulness_7489 COMMA_SOURCE_FILE ("extension-getter.galgas4", 170)) ;
  }
  const GGS_ExtensionGetterAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_7848 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 172)) ;
  GGS_String var_selfObjectNameNew_7973 ;
  GGS_String var_selfObjectAccessorNew_8006 ;
  GGS_Bool var_implementedAsFunctionNew_8043 ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_selfType_7848, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 177)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_selfObjectNameNew_7973 = GGS_String ("this") ;
      var_selfObjectAccessorNew_8006 = GGS_String ("this->") ;
      var_implementedAsFunctionNew_8043 = GGS_Bool (false) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    var_selfObjectNameNew_7973 = GGS_String ("inObject") ;
    var_selfObjectAccessorNew_8006 = GGS_String ("inObject.") ;
    var_implementedAsFunctionNew_8043 = GGS_Bool (true) ;
  }
  GGS_AnalysisContext var_analysisContextNew_8393 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, var_selfObjectNameNew_7973, GGS_SelfAvailability::class_func_available (var_selfType_7848, GGS_SelfMutability::class_func_none (SOURCE_FILE ("extension-getter.galgas4", 191))  COMMA_SOURCE_FILE ("extension-getter.galgas4", 191)), var_selfObjectAccessorNew_8006, inCompiler COMMA_HERE) ;
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalParameterListForGeneration_8976 ;
  GGS_UnifiedTypeMapEntry var_returnType_9019 ;
  GGS_String var_returnVariableCppName_9040 ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_9072 ;
  {
  const GGS_ExtensionGetterAST temp_5 = this ;
  const GGS_ExtensionGetterAST temp_6 = this ;
  const GGS_ExtensionGetterAST temp_7 = this ;
  const GGS_ExtensionGetterAST temp_8 = this ;
  routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (var_nameForUsefulness_7489, ioArgument_ioUsefulEntitiesGraph, var_analysisContextNew_8393, ioArgument_ioTypeMap, temp_5.readProperty_mExtensionGetterFormalInputParameterList (), temp_6.readProperty_mExtensionGetterInstructionList (), temp_7.readProperty_mExtensionGetterReturnedTypeName (), temp_8.readProperty_mEndOfReaderLocation (), var_formalParameterListForGeneration_8976, var_returnType_9019, var_returnVariableCppName_9040, var_semanticInstructionListForGeneration_9072, inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 194)) ;
  }
  const GGS_ExtensionGetterAST temp_9 = this ;
  const GGS_ExtensionGetterAST temp_10 = this ;
  const GGS_ExtensionGetterAST temp_11 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ExtensionGetterForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (GGS_String ("extension func ").add_operation (temp_9.readProperty_mExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 210)), GGS_Bool (true), GGS_String ("func-").add_operation (extensionGetter_definition (var_selfType_7848, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 212)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 212)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 212)).add_operation (temp_10.readProperty_mExtensionGetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 212)), var_selfType_7848, temp_11.readProperty_mExtensionGetterName ().readProperty_string (), var_implementedAsFunctionNew_8043, var_returnType_9019, var_returnVariableCppName_9040, var_formalParameterListForGeneration_8976, extensionGetter_definition (var_selfType_7848, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 219)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_9072, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-getter.galgas4", 209)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & ioArgument_ioExtensionGetterListMap,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ExtensionGetterAST temp_0 = this ;
  const GGS_ExtensionGetterAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioExtensionGetterListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 241)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionGetterForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_ExtensionGetterForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("extension-getter.galgas4", 261)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ExtensionGetterForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_mImplementedAsFunction ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ExtensionGetterForGeneration temp_2 = this ;
      const GGS_ExtensionGetterForGeneration temp_3 = this ;
      const GGS_ExtensionGetterForGeneration temp_4 = this ;
      const GGS_ExtensionGetterForGeneration temp_5 = this ;
      outArgument_outHeader = function_extensionGetterAsFunctionDeclaration (extensionGetter_definition (temp_2.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 270)).readProperty_typeName ().readProperty_string (), temp_3.readProperty_mExtensionGetterName (), temp_4.readProperty_mExtensionGetterFormalParameterList (), extensionGetter_identifierRepresentation (temp_5.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 273)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 269)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ExtensionGetterForGeneration temp_6 = this ;
    const GGS_ExtensionGetterForGeneration temp_7 = this ;
    const GGS_ExtensionGetterForGeneration temp_8 = this ;
    const GGS_ExtensionGetterForGeneration temp_9 = this ;
    outArgument_outHeader = function_extensionGetterDeclaration (extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 277)).readProperty_typeName ().readProperty_string (), temp_7.readProperty_mExtensionGetterName (), temp_8.readProperty_mExtensionGetterFormalParameterList (), temp_9.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 276)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionGetterForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionGetterForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionGetterForGeneration temp_0 = this ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_13023 (temp_0.readProperty_mExtensionGetterFormalParameterList ()) ;
  while (enumerator_13023.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_13023.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 291)) ;
    enumerator_13023.gotoNextObject () ;
  }
  const GGS_ExtensionGetterForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 293)) ;
  const GGS_ExtensionGetterForGeneration temp_2 = this ;
  GGS__5B_FormalInputParameterForGeneration_5D_ var_extensionReaderFormalParameterList_13205 = temp_2.readProperty_mExtensionGetterFormalParameterList () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ExtensionGetterForGeneration temp_4 = this ;
    test_3 = temp_4.readProperty_mImplementedAsFunction ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      const GGS_ExtensionGetterForGeneration temp_5 = this ;
      var_extensionReaderFormalParameterList_13205.setter_insert (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("extension-getter.galgas4", 297)), temp_5.readProperty_mReceiverType (), GGS_String ("inObject"), GGS_String ("self").getter_here (inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 297)), GGS_Bool (true), inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 296)) ;
      }
      const GGS_ExtensionGetterForGeneration temp_6 = this ;
      const GGS_ExtensionGetterForGeneration temp_7 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (extensionGetter_definition (temp_6.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 301)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 300)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 301)).add_operation (temp_7.readProperty_mExtensionGetterName ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 302))  COMMA_SOURCE_FILE ("extension-getter.galgas4", 300)) ;
      GGS_String var_code_14022 ;
      {
      const GGS_ExtensionGetterForGeneration temp_8 = this ;
      const GGS_ExtensionGetterForGeneration temp_9 = this ;
      const GGS_ExtensionGetterForGeneration temp_10 = this ;
      const GGS_ExtensionGetterForGeneration temp_11 = this ;
      routine_generateFunction_3F__26__3F__3F__3F__3F__3F__3F_static_3F_const_21_ (GGS_String ("extensionGetter_").add_operation (temp_8.readProperty_mExtensionGetterName ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 304)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 304)), ioArgument_ioInclusionSet, var_extensionReaderFormalParameterList_13205, temp_9.readProperty_mSemanticInstructionListForGeneration (), GGS_String ("Compiler"), temp_10.readProperty_mResultType (), temp_11.readProperty_mResultVarCppName (), GGS_Bool (false), GGS_Bool (false), var_code_14022, inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 303)) ;
      }
      const GGS_ExtensionGetterForGeneration temp_12 = this ;
      const GGS_ExtensionGetterForGeneration temp_13 = this ;
      outArgument_outImplementation = function_extensionGetterAsFunctionImplementation (extensionGetter_definition (temp_12.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 316)).readProperty_typeName ().readProperty_string (), temp_13.readProperty_mExtensionGetterName (), var_code_14022, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 315)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_ExtensionGetterForGeneration temp_14 = this ;
    extensionMethod_addHeaderFileName (temp_14.readProperty_mReceiverType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 321)) ;
    const GGS_ExtensionGetterForGeneration temp_15 = this ;
    GGS_UnifiedTypeMapEntry var_baseType_14295 = temp_15.readProperty_mReceiverType () ;
    GGS_Bool var_searching_14357 = GGS_Bool (true) ;
    bool loop_14387 = true ;
    while (loop_14387) {
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        test_16 = var_searching_14357.boolEnum () ;
        loop_14387 = test_16 == GalgasBool::boolTrue ;
        if (loop_14387) {
          GalgasBool test_17 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_17) {
            test_17 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_baseType_14295, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 325)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-getter.galgas4", 325)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              GalgasBool test_18 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_18) {
                const GGS_ExtensionGetterForGeneration temp_19 = this ;
                test_18 = extensionGetter_definition (extensionGetter_definition (var_baseType_14295, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 326)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 326)).readProperty_getterMap ().getter_contains (temp_19.readProperty_mExtensionGetterName () COMMA_SOURCE_FILE ("extension-getter.galgas4", 326)).boolEnum () ;
                if (GalgasBool::boolTrue == test_18) {
                  var_baseType_14295 = extensionGetter_definition (var_baseType_14295, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 327)).readProperty_superType () ;
                }
              }
              if (GalgasBool::boolFalse == test_18) {
                var_searching_14357 = GGS_Bool (false) ;
              }
            }
          }
          if (GalgasBool::boolFalse == test_17) {
            var_searching_14357 = GGS_Bool (false) ;
          }
        }
      }
    }
    const GGS_ExtensionGetterForGeneration temp_20 = this ;
    ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (extensionGetter_definition (var_baseType_14295, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 336)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 335)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 336)).add_operation (temp_20.readProperty_mExtensionGetterName ().getter_fileNameRepresentation (SOURCE_FILE ("extension-getter.galgas4", 337)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 337))  COMMA_SOURCE_FILE ("extension-getter.galgas4", 335)) ;
    GGS_String var_extensionGetterCode_15323 ;
    {
    const GGS_ExtensionGetterForGeneration temp_21 = this ;
    const GGS_ExtensionGetterForGeneration temp_22 = this ;
    const GGS_ExtensionGetterForGeneration temp_23 = this ;
    const GGS_ExtensionGetterForGeneration temp_24 = this ;
    const GGS_ExtensionGetterForGeneration temp_25 = this ;
    routine_generateExtensionGetter_3F__26__3F__3F__3F__3F__3F__21_ (GGS_String ("cPtr_").add_operation (extensionGetter_definition (temp_21.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 339)).readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 339)).add_operation (GGS_String ("::getter_"), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 339)).add_operation (temp_22.readProperty_mExtensionGetterName ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 339)), ioArgument_ioInclusionSet, var_extensionReaderFormalParameterList_13205, temp_23.readProperty_mSemanticInstructionListForGeneration (), GGS_String ("Compiler"), temp_24.readProperty_mResultType (), temp_25.readProperty_mResultVarCppName (), var_extensionGetterCode_15323, inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 338)) ;
    }
    const GGS_ExtensionGetterForGeneration temp_26 = this ;
    const GGS_ExtensionGetterForGeneration temp_27 = this ;
    const GGS_ExtensionGetterForGeneration temp_28 = this ;
    const GGS_ExtensionGetterForGeneration temp_29 = this ;
    outArgument_outImplementation = function_extensionGetterImplementation (extensionGetter_definition (temp_26.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 349)).readProperty_typeName ().readProperty_string (), temp_27.readProperty_mExtensionGetterName (), temp_28.readProperty_mExtensionGetterFormalParameterList (), var_extensionGetterCode_15323, temp_29.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 348)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Function extensionGetterAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionGetterAsFunctionDeclaration (const GGS_String & constinArgument_type_5F_name,
                                                          const GGS_String & constinArgument_getter_5F_name,
                                                          const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                          const GGS_String & constinArgument_return_5F_type_5F_identifier,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Extension func ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" (as function)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_return_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" extensionGetter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 373)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 373)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inObject") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_16648 (constinArgument_formal_5F_argument_5F_list) ;
  GGS_U_33__32_ index_16631 (uint32_t (0)) ;
  while (enumerator_16648.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_16648.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_16648.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 377)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & constinArgument") ;
    str0.plusAssignOperation (index_16631.getter_string (SOURCE_FILE ("extension-getter.galgas4", 377)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_16648.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 379)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_16631.getter_string (SOURCE_FILE ("extension-getter.galgas4", 379)), inCompiler COMMA_HERE) ;
  }
    enumerator_16648.gotoNextObject () ;
    index_16631.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 374)) ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionGetterDeclaration (const GGS_String & constinArgument_class_5F_name,
                                                const GGS_String & constinArgument_getter_5F_name,
                                                const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                const GGS_UnifiedTypeMapEntry & constinArgument_return_5F_type,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension func ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 400)), inCompiler COMMA_HERE) ;
  str0.appendCString (" callExtensionGetter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 400)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 400)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_17933 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_17933.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_17933.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17933.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 404)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_17933.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 404)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17933.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 406)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_17933.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 406)), inCompiler COMMA_HERE) ;
  }
    enumerator_17933.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionGetterImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionGetterImplementation (const GGS_String & constinArgument_class_5F_name,
                                                   const GGS_String & constinArgument_getter_5F_name,
                                                   const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                   const GGS_String & constinArgument_getter_5F_implementation,
                                                   const GGS_UnifiedTypeMapEntry & constinArgument_return_5F_type,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension func ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_getter_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" callExtensionGetter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_19505 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_19505.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_19505.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19505.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 435)), inCompiler COMMA_HERE) ;
    str0.appendCString (" in_") ;
    str0.plusAssignOperation (enumerator_19505.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 435)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19505.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 437)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_19505.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 437)), inCompiler COMMA_HERE) ;
  }
    enumerator_19505.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 442)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (nullptr != inObject) {\n    result = inObject->getter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 444)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_20139 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_20139.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_20139.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-getter.galgas4", 446)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_20139.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionGetterAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionGetterAsFunctionImplementation (const GGS_String & constinArgument_type_5F_name,
                                                             const GGS_String & constinArgument_getter_5F_name,
                                                             const GGS_String & constinArgument_function_5F_implementation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Extension Getter ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_function_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverridingExtensionMethodAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OverridingExtensionMethodAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OverridingExtensionMethodAST temp_0 = this ;
  const GGS_OverridingExtensionMethodAST temp_1 = this ;
  result = GGS_String ("overriding extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 96)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 96)).add_operation (temp_1.readProperty_mOverridingExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 96)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionMethodAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionMethodAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                        GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_ExtensionMethodMapForBuildingContext & ioArgument_ioExtensionMethodMapForBuildingContext,
                                                                        GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                        GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingExtensionMethodAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 111)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_OverridingExtensionMethodAST temp_2 = this ;
    test_1 = ioArgument_ioExtensionMethodMapForBuildingContext.getter_contains (temp_2.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 113)).operator_not (SOURCE_FILE ("extension-overriding-method.galgas4", 113)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      const GGS_OverridingExtensionMethodAST temp_3 = this ;
      ioArgument_ioExtensionMethodMapForBuildingContext.setter_insertKey (temp_3.readProperty_mTypeName (), GGS_ExtensionMethodMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 114)) ;
      }
    }
  }
  const GGS_OverridingExtensionMethodAST temp_4 = this ;
  GGS_ExtensionMethodMapForBuildingContext_5F_element var_entry_5384 = ioArgument_ioExtensionMethodMapForBuildingContext.readSubscript__3F_searchKey (temp_4.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_OverridingExtensionMethodAST temp_5 = this ;
  const GGS_OverridingExtensionMethodAST temp_6 = this ;
  var_entry_5384.mProperty_mExtensionMethodMapForType.setter_insertKey (temp_5.readProperty_mOverridingExtensionMethodName (), temp_6.readProperty_mOverridingExtensionMethodFormalParameterList (), GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("extension-overriding-method.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 120)) ;
  }
  {
  ioArgument_ioExtensionMethodMapForBuildingContext.setter_replaceKey (var_entry_5384, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 125)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionMethodAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionMethodAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionMethodAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionMethodAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                                 GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingExtensionMethodAST temp_0 = this ;
  const GGS_OverridingExtensionMethodAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_7183 = function_methodNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mOverridingExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 155)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7183, var_nameForUsefulness_7183, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 156)) ;
  }
  const GGS_OverridingExtensionMethodAST temp_2 = this ;
  GGS_LocatedString var_typeNameForUsefulness_7369 = function_typeNameForUsefulEntitiesGraph (temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 157)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_typeNameForUsefulness_7369, var_nameForUsefulness_7183 COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 158)) ;
  }
  const GGS_OverridingExtensionMethodAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_7552 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 160)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_selfType_7552, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 162)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("extension-overriding-method.galgas4", 162)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_OverridingExtensionMethodAST temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mOverridingExtensionMethodName ().readProperty_location (), GGS_String ("cannot declare a extension proc: '").add_operation (extensionGetter_definition (var_selfType_7552, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 163)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 163)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 163)), fixItArray6  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 163)) ;
    }
  }
  GGS_String var_baseTypeName_7904 = GGS_String::makeEmptyString () ;
  GGS_UnifiedTypeMapEntry var_superType_7937 = extensionGetter_definition (var_selfType_7552, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 167)).readProperty_superType () ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_inheritedSignature_8007 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS_Location var_inheritedDeclarationLocation_8071 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 169)) ;
  bool loop_8129 = true ;
  while (loop_8129) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, var_superType_7937.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-method.galgas4", 170)))).operator_and (GGS_Bool (ComparisonKind::equal, var_baseTypeName_7904.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 170)).boolEnum () ;
      loop_8129 = test_7 == GalgasBool::boolTrue ;
      if (loop_8129) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_OverridingExtensionMethodAST temp_9 = this ;
          test_8 = extensionGetter_definition (var_superType_7937, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 171)).readProperty_instanceMethodMap ().getter_contains (temp_9.readProperty_mOverridingExtensionMethodName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 171)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GGS_MethodQualifier var_qualifier_8499 ;
            const GGS_OverridingExtensionMethodAST temp_10 = this ;
            GGS_MethodKind joker_8402 ; // Joker input parameter
            GGS_Bool joker_8482 ; // Joker input parameter
            extensionGetter_definition (var_superType_7937, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 172)).readProperty_instanceMethodMap ().method_searchKey (temp_10.readProperty_mOverridingExtensionMethodName (), joker_8402, var_inheritedSignature_8007, var_inheritedDeclarationLocation_8071, joker_8482, var_qualifier_8499, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 172)) ;
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::lowerOrEqual, var_qualifier_8499.objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("extension-overriding-method.galgas4", 180)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                var_baseTypeName_7904 = extensionGetter_definition (var_superType_7937, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 181)).readProperty_typeName ().readProperty_string () ;
              }
            }
          }
        }
        var_superType_7937 = extensionGetter_definition (var_superType_7937, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 184)).readProperty_superType () ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, var_baseTypeName_7904.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_OverridingExtensionMethodAST temp_13 = this ;
      GenericArray <FixItDescription> fixItArray14 ;
      inCompiler->emitSemanticError (temp_13.readProperty_mOverridingExtensionMethodName ().readProperty_location (), GGS_String ("this proc is not declared by a super class"), fixItArray14  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 187)) ;
    }
  }
  GGS_AnalysisContext var_analysisContext_8867 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String ("this"), GGS_SelfAvailability::class_func_available (var_selfType_7552, GGS_SelfMutability::class_func_propertiesAreMutableSelfIsNot (SOURCE_FILE ("extension-overriding-method.galgas4", 194))  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 194)), GGS_String ("this->"), inCompiler COMMA_HERE) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_9580 ;
  GGS__5B_FormalParameterForGeneration_5D_ var_formalParameterListForGeneration_9627 ;
  {
  const GGS_OverridingExtensionMethodAST temp_15 = this ;
  const GGS_OverridingExtensionMethodAST temp_16 = this ;
  const GGS_OverridingExtensionMethodAST temp_17 = this ;
  routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_nameForUsefulness_7183, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_8867, ioArgument_ioTypeMap, temp_15.readProperty_mOverridingExtensionMethodFormalParameterList (), temp_16.readProperty_mOverridingExtensionMethodInstructionList (), temp_17.readProperty_mEndOfMethodLocation (), var_semanticInstructionListForGeneration_9580, var_formalParameterListForGeneration_9627, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 201)) ;
  }
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = GGS_Bool (ComparisonKind::notEqual, var_baseTypeName_7904.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
      {
      const GGS_OverridingExtensionMethodAST temp_19 = this ;
      routine_checkMethodSignatures_3F__3F__3F__3F_ (var_formalParameterListForGeneration_9627, temp_19.readProperty_mOverridingExtensionMethodName ().readProperty_location (), var_inheritedSignature_8007, var_inheritedDeclarationLocation_8071, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 214)) ;
      }
    }
  }
  const GGS_OverridingExtensionMethodAST temp_20 = this ;
  const GGS_OverridingExtensionMethodAST temp_21 = this ;
  const GGS_OverridingExtensionMethodAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_OverridingExtensionMethodForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (GGS_String ("override extension proc ").add_operation (temp_20.readProperty_mOverridingExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 223)), GGS_Bool (false), GGS_String ("proc-").add_operation (extensionGetter_definition (var_selfType_7552, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 225)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-overriding-method.galgas4", 225)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 225)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 225)).add_operation (temp_21.readProperty_mOverridingExtensionMethodName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-overriding-method.galgas4", 225)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 225)), var_selfType_7552, var_baseTypeName_7904, temp_22.readProperty_mOverridingExtensionMethodName ().readProperty_string (), var_formalParameterListForGeneration_9627, extensionGetter_definition (var_selfType_7552, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 230)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_9580, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 222)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionMethodAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionMethodAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                       GGS_GenericExtensionMethodListMap & ioArgument_ioOverridingExtensionMethodListMap,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                       GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OverridingExtensionMethodAST temp_0 = this ;
  const GGS_OverridingExtensionMethodAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioOverridingExtensionMethodListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mOverridingExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 255)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverridingExtensionMethodForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_OverridingExtensionMethodForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_noHeader (SOURCE_FILE ("extension-overriding-method.galgas4", 277)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingExtensionMethodForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingExtensionMethodForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                       GGS_String & outArgument_outImplementation,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_methodImplementation_13473 ;
  {
  const GGS_OverridingExtensionMethodForGeneration temp_0 = this ;
  const GGS_OverridingExtensionMethodForGeneration temp_1 = this ;
  const GGS_OverridingExtensionMethodForGeneration temp_2 = this ;
  const GGS_OverridingExtensionMethodForGeneration temp_3 = this ;
  routine_generateExtensionMethodNew_3F__26__3F__3F__3F__21_ (temp_0.readProperty_mReceiverType (), ioArgument_ioInclusionSet, temp_1.readProperty_mExtensionMethodName (), temp_2.readProperty_mExtensionMethodFormalParameterList (), temp_3.readProperty_mSemanticInstructionListForGeneration (), var_methodImplementation_13473, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 286)) ;
  }
  const GGS_OverridingExtensionMethodForGeneration temp_4 = this ;
  const GGS_OverridingExtensionMethodForGeneration temp_5 = this ;
  outArgument_outImplementation = function_overridingExtensionMethodImplementation (extensionGetter_definition (temp_4.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 295)).readProperty_typeName ().readProperty_string (), temp_5.readProperty_mExtensionMethodName (), var_methodImplementation_13473, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 294)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function overridingExtensionMethodImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_overridingExtensionMethodImplementation (const GGS_String & constinArgument_class_5F_name,
                                                             const GGS_String & constinArgument_method_5F_name,
                                                             const GGS_String & constinArgument_method_5F_implementation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Overriding extension proc ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_method_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func AbstractExtensionGetterAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_AbstractExtensionGetterAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_AbstractExtensionGetterAST temp_0 = this ;
  const GGS_AbstractExtensionGetterAST temp_1 = this ;
  result = GGS_String ("abstract extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 58)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 58)).add_operation (temp_1.readProperty_mAbstractExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 58)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                      GGS_ExtensionGetterMapForBuildingContext & ioArgument_ioExtensionGetterMapForBuildingContext,
                                                                      GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionGetterAST temp_0 = this ;
  const GGS_AbstractExtensionGetterAST temp_1 = this ;
  const GGS_AbstractExtensionGetterAST temp_2 = this ;
  GGS_LocatedString var_key_3622 = GGS_LocatedString::init_21__21_ (GGS_String ("extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 73)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 73)).add_operation (temp_1.readProperty_mAbstractExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 73)), temp_2.readProperty_mAbstractExtensionGetterName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_AbstractExtensionGetterAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3622, temp_3, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 76)) ;
  }
  {
  const GGS_AbstractExtensionGetterAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3622, temp_4.readProperty_mTypeName () COMMA_SOURCE_FILE ("abstract-getter.galgas4", 77)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_AbstractExtensionGetterAST temp_6 = this ;
    test_5 = ioArgument_ioExtensionGetterMapForBuildingContext.getter_contains (temp_6.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("abstract-getter.galgas4", 79)).operator_not (SOURCE_FILE ("abstract-getter.galgas4", 79)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      {
      const GGS_AbstractExtensionGetterAST temp_7 = this ;
      ioArgument_ioExtensionGetterMapForBuildingContext.setter_insertKey (temp_7.readProperty_mTypeName (), GGS_ExtensionGetterMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 80)) ;
      }
    }
  }
  const GGS_AbstractExtensionGetterAST temp_8 = this ;
  GGS_ExtensionGetterMapForBuildingContext_5F_element var_entry_4108 = ioArgument_ioExtensionGetterMapForBuildingContext.readSubscript__3F_searchKey (temp_8.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_AbstractExtensionGetterAST temp_9 = this ;
  const GGS_AbstractExtensionGetterAST temp_10 = this ;
  const GGS_AbstractExtensionGetterAST temp_11 = this ;
  var_entry_4108.mProperty_mExtensionGetterMapForType.setter_insertKey (temp_9.readProperty_mAbstractExtensionGetterName (), temp_10.readProperty_mAbstractExtensionGetterReturnedTypeName (), temp_11.readProperty_mAbstractExtensionGetterFormalInputParameterList (), GGS_MethodQualifier::class_func_isVirtualAbstract (SOURCE_FILE ("abstract-getter.galgas4", 87)), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 83)) ;
  }
  {
  ioArgument_ioExtensionGetterMapForBuildingContext.setter_replaceKey (var_entry_4108, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 89)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                               GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                               const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionGetterAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_5692 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 114)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_selfType_5692, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 116)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("abstract-getter.galgas4", 116)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_AbstractExtensionGetterAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAbstractExtensionGetterName ().readProperty_location (), GGS_String ("cannot declare an extension func: '").add_operation (extensionGetter_definition (var_selfType_5692, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 118)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 118)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 118)), fixItArray3  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 117)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = extensionGetter_definition (var_selfType_5692, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 120)).readProperty_isConcrete ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_AbstractExtensionGetterAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mAbstractExtensionGetterName ().readProperty_location (), GGS_String ("cannot declare an abstract extension func: '").add_operation (extensionGetter_definition (var_selfType_5692, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 122)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 122)).add_operation (GGS_String ("' is not an abstract class"), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 122)), fixItArray6  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 121)) ;
      }
    }
  }
  GGS__5B_FormalInputParameterForGeneration_5D_ var_formalParameterListForGeneration_6309 = GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE) ;
  const GGS_AbstractExtensionGetterAST temp_7 = this ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_6418 (temp_7.readProperty_mAbstractExtensionGetterFormalInputParameterList ()) ;
  while (enumerator_6418.hasCurrentObject ()) {
    var_formalParameterListForGeneration_6309.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_6418.current (HERE).readProperty_mFormalSelector (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_6418.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 130)), enumerator_6418.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_6418.current (HERE).readProperty_mFormalArgumentName (), enumerator_6418.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 128)) ;
    enumerator_6418.gotoNextObject () ;
  }
  const GGS_AbstractExtensionGetterAST temp_8 = this ;
  const GGS_AbstractExtensionGetterAST temp_9 = this ;
  const GGS_AbstractExtensionGetterAST temp_10 = this ;
  const GGS_AbstractExtensionGetterAST temp_11 = this ;
  const GGS_AbstractExtensionGetterAST temp_12 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_AbstractExtensionGetterForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (GGS_String ("abstract extension func ").add_operation (temp_8.readProperty_mAbstractExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 138)), GGS_Bool (true), GGS_String ("func-").add_operation (temp_9.readProperty_mTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 140)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 140)).add_operation (temp_10.readProperty_mAbstractExtensionGetterName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 140)), var_selfType_5692, temp_11.readProperty_mAbstractExtensionGetterName ().readProperty_string (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_12.readProperty_mAbstractExtensionGetterReturnedTypeName (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 143)), var_formalParameterListForGeneration_6309, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 137)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                     GGS_GenericExtensionMethodListMap & ioArgument_ioAbstractExtensionGetterListMap,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                     GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_AbstractExtensionGetterAST temp_0 = this ;
  const GGS_AbstractExtensionGetterAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioAbstractExtensionGetterListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mAbstractExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 163)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func AbstractExtensionGetterForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_AbstractExtensionGetterForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("abstract-getter.galgas4", 183)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_String & outArgument_outHeader,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionGetterForGeneration temp_0 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_1 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_2 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_3 = this ;
  outArgument_outHeader = function_abstractExtensionGetterDeclaration (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 191)).readProperty_typeName ().readProperty_string (), temp_1.readProperty_mAbstractExtensionGetterName (), temp_2.readProperty_mAbstractExtensionGetterFormalParameterList (), temp_3.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 190)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc AbstractExtensionGetterForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_AbstractExtensionGetterForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                     GGS_String & outArgument_outImplementation,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_AbstractExtensionGetterForGeneration temp_0 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_1 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (extensionGetter_definition (temp_0.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 204)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 203)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 204)).add_operation (temp_1.readProperty_mAbstractExtensionGetterName ().getter_fileNameRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 205))  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 203)) ;
  const GGS_AbstractExtensionGetterForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 206)) ;
  const GGS_AbstractExtensionGetterForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName (temp_3.readProperty_mReceiverType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 207)) ;
  const GGS_AbstractExtensionGetterForGeneration temp_4 = this ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_10485 (temp_4.readProperty_mAbstractExtensionGetterFormalParameterList ()) ;
  while (enumerator_10485.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_10485.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 209)) ;
    enumerator_10485.gotoNextObject () ;
  }
  const GGS_AbstractExtensionGetterForGeneration temp_5 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_6 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_7 = this ;
  const GGS_AbstractExtensionGetterForGeneration temp_8 = this ;
  outArgument_outImplementation = function_abstractExtensionGetterImplementation (extensionGetter_definition (temp_5.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 212)).readProperty_typeName ().readProperty_string (), temp_6.readProperty_mAbstractExtensionGetterName (), temp_7.readProperty_mAbstractExtensionGetterFormalParameterList (), temp_8.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 211)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function abstractExtensionGetterDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_abstractExtensionGetterDeclaration (const GGS_String & constinArgument_class_5F_name,
                                                        const GGS_String & constinArgument_getter_5F_name,
                                                        const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                        const GGS_UnifiedTypeMapEntry & constinArgument_return_5F_type,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Abstract extension func ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" callExtensionGetter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const class cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_11893 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_11893.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_11893.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11893.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 238)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_11893.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 238)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_11893.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 240)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_11893.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 240)), inCompiler COMMA_HERE) ;
  }
    enumerator_11893.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function abstractExtensionGetterImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_abstractExtensionGetterImplementation (const GGS_String & constinArgument_class_5F_name,
                                                           const GGS_String & constinArgument_getter_5F_name,
                                                           const GGS__5B_FormalInputParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                           const GGS_UnifiedTypeMapEntry & constinArgument_return_5F_type,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Abstract extension func \"") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 260)), inCompiler COMMA_HERE) ;
  str0.appendCString (" callExtensionGetter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 260)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 260)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_13302 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_13302.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_13302.current (HERE).readProperty_mIsConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13302.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 264)), inCompiler COMMA_HERE) ;
    str0.appendCString (" in_") ;
    str0.plusAssignOperation (enumerator_13302.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 264)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_13302.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 266)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_13302.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 266)), inCompiler COMMA_HERE) ;
  }
    enumerator_13302.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_return_5F_type, inCompiler COMMA_SOURCE_FILE ("abstract-getter.galgas4", 271)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (nullptr != inObject) {\n    result = inObject->getter_") ;
  str0.plusAssignOperation (constinArgument_getter_5F_name.getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 273)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_13936 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_13936.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_13936.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("abstract-getter.galgas4", 275)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_13936.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func OverridingAbstractExtensionGetterAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OverridingAbstractExtensionGetterAST::getter_keyRepresentation (Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OverridingAbstractExtensionGetterAST temp_0 = this ;
  const GGS_OverridingAbstractExtensionGetterAST temp_1 = this ;
  result = GGS_String ("overriding extension func ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 89)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 89)).add_operation (temp_1.readProperty_mAbstractExtensionGetterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 89)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionGetterAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionGetterAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & /* ioArgument__5F_ioSemanticTypePrecedenceGraph */,
                                                                                GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                                GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                                GGS_ExtensionGetterMapForBuildingContext & ioArgument_ioExtensionGetterMapForBuildingContext,
                                                                                GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                                GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioExtensionOverrideDefinitionList,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingAbstractExtensionGetterAST temp_0 = this ;
  ioArgument_ioExtensionOverrideDefinitionList.plusPlusAssignOperation (temp_0  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 104)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_OverridingAbstractExtensionGetterAST temp_2 = this ;
    test_1 = ioArgument_ioExtensionGetterMapForBuildingContext.getter_contains (temp_2.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 106)).operator_not (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 106)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      const GGS_OverridingAbstractExtensionGetterAST temp_3 = this ;
      ioArgument_ioExtensionGetterMapForBuildingContext.setter_insertKey (temp_3.readProperty_mTypeName (), GGS_ExtensionGetterMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 107)) ;
      }
    }
  }
  const GGS_OverridingAbstractExtensionGetterAST temp_4 = this ;
  GGS_ExtensionGetterMapForBuildingContext_5F_element var_entry_5069 = ioArgument_ioExtensionGetterMapForBuildingContext.readSubscript__3F_searchKey (temp_4.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_OverridingAbstractExtensionGetterAST temp_5 = this ;
  const GGS_OverridingAbstractExtensionGetterAST temp_6 = this ;
  const GGS_OverridingAbstractExtensionGetterAST temp_7 = this ;
  var_entry_5069.mProperty_mExtensionGetterMapForType.setter_insertKey (temp_5.readProperty_mAbstractExtensionGetterName (), temp_6.readProperty_mAbstractExtensionGetterReturnedTypeName (), temp_7.readProperty_mAbstractExtensionGetterFormalInputParameterList (), GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 113)) ;
  }
  {
  ioArgument_ioExtensionGetterMapForBuildingContext.setter_replaceKey (var_entry_5069, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 119)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionGetterAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionGetterAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                          const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                          const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                          const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                          const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                          GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                          GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionGetterAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionGetterAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                         GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                         const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                         const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                         GGS__5B_SemanticDeclarationForGeneration_5D_ & /* ioArgument__5F_ioSemanticDeclarationListForGeneration */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OverridingAbstractExtensionGetterAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_6935 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 149)) ;
  const GGS_OverridingAbstractExtensionGetterAST temp_1 = this ;
  GGS_UnifiedTypeMapEntry var_returnType_7039 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_1.readProperty_mAbstractExtensionGetterReturnedTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 151)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = extensionGetter_definition (var_selfType_6935, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 153)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 153)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_OverridingAbstractExtensionGetterAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mAbstractExtensionGetterName ().readProperty_location (), GGS_String ("cannot declare a extension func: '").add_operation (extensionGetter_definition (var_selfType_6935, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 154)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 154)).add_operation (GGS_String ("' is not a class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 154)), fixItArray4  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 154)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = extensionGetter_definition (var_selfType_6935, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 155)).readProperty_isConcrete ().boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_OverridingAbstractExtensionGetterAST temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mAbstractExtensionGetterName ().readProperty_location (), GGS_String ("cannot declare an abstract extension func: '").add_operation (extensionGetter_definition (var_selfType_6935, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 156)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 156)).add_operation (GGS_String ("' is not an abstract class"), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 156)), fixItArray7  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 156)) ;
      }
    }
  }
  GGS_String var_baseTypeName_7610 = GGS_String::makeEmptyString () ;
  GGS_UnifiedTypeMapEntry var_superType_7643 = extensionGetter_definition (var_selfType_6935, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 160)).readProperty_superType () ;
  GGS__5B_FunctionSignatureElement_5D_ var_inheritedSignature_7713 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_inheritedReturnType_7773 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 162)) ;
  GGS_Location var_inheritedDeclarationLocation_7829 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 163)) ;
  bool loop_7887 = true ;
  while (loop_7887) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::notEqual, var_superType_7643.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 164)))).operator_and (GGS_Bool (ComparisonKind::equal, var_baseTypeName_7610.objectCompare (GGS_String::makeEmptyString ())) COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 164)).boolEnum () ;
      loop_7887 = test_8 == GalgasBool::boolTrue ;
      if (loop_7887) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_OverridingAbstractExtensionGetterAST temp_10 = this ;
          test_9 = extensionGetter_definition (var_superType_7643, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 165)).readProperty_getterMap ().getter_contains (temp_10.readProperty_mAbstractExtensionGetterName ().readProperty_string () COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 165)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GGS_MethodQualifier var_qualifier_8267 ;
            const GGS_OverridingAbstractExtensionGetterAST temp_11 = this ;
            GGS_MethodKind joker_8140 ; // Joker input parameter
            GGS_Bool joker_8220 ; // Joker input parameter
            extensionGetter_definition (var_superType_7643, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 166)).readProperty_getterMap ().method_searchKey (temp_11.readProperty_mAbstractExtensionGetterName (), joker_8140, var_inheritedSignature_7713, var_inheritedDeclarationLocation_7829, joker_8220, var_inheritedReturnType_7773, var_qualifier_8267, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 166)) ;
            GalgasBool test_12 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_12) {
              test_12 = GGS_Bool (ComparisonKind::lowerOrEqual, var_qualifier_8267.objectCompare (GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 175)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_12) {
                var_baseTypeName_7610 = extensionGetter_definition (var_superType_7643, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 176)).readProperty_typeName ().readProperty_string () ;
              }
            }
          }
        }
        var_superType_7643 = extensionGetter_definition (var_superType_7643, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 179)).readProperty_superType () ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_Bool (ComparisonKind::equal, var_baseTypeName_7610.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_OverridingAbstractExtensionGetterAST temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mAbstractExtensionGetterName ().readProperty_location (), GGS_String ("this func is not declared by a super class"), fixItArray15  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 182)) ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::notEqual, var_baseTypeName_7610.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      GGS__5B_FormalInputParameterForGeneration_5D_ var_formalParameterListForGeneration_8656 = GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE) ;
      const GGS_OverridingAbstractExtensionGetterAST temp_17 = this ;
      UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_8756 (temp_17.readProperty_mAbstractExtensionGetterFormalInputParameterList ()) ;
      while (enumerator_8756.hasCurrentObject ()) {
        var_formalParameterListForGeneration_8656.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_8756.current (HERE).readProperty_mFormalSelector (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_8756.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 190)), enumerator_8756.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_8756.current (HERE).readProperty_mFormalArgumentName (), enumerator_8756.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 188)) ;
        enumerator_8756.gotoNextObject () ;
      }
      {
      const GGS_OverridingAbstractExtensionGetterAST temp_18 = this ;
      routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (var_formalParameterListForGeneration_8656, var_returnType_7039, temp_18.readProperty_mAbstractExtensionGetterName ().readProperty_location (), var_inheritedSignature_7713, var_inheritedReturnType_7773, var_inheritedDeclarationLocation_7829, inCompiler  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 196)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc OverridingAbstractExtensionGetterAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_OverridingAbstractExtensionGetterAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionMethodListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                                               GGS_GenericExtensionMethodListMap & ioArgument_ioOverridingAbstractExtensionGetterListMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OverridingAbstractExtensionGetterAST temp_0 = this ;
  const GGS_OverridingAbstractExtensionGetterAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioOverridingAbstractExtensionGetterListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mAbstractExtensionGetterName (), inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 224)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ProcDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ProcDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                        const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                        const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                        const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_4371 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  const GGS_ProcDeclarationAST temp_0 = this ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_4452 (temp_0.readProperty_mFormalArgumentListAST ()) ;
  while (enumerator_4452.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterTypeIndex_4546 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_4452.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_4546, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 108)) ;
    }
    var_routineSignature_4371.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_4452.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_4546, enumerator_4452.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_4452.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 109)) ;
    enumerator_4452.gotoNextObject () ;
  }
  const GGS_ProcDeclarationAST temp_1 = this ;
  extensionMethod_enterInstructionListInSemanticContext (temp_1.readProperty_mRoutineInstructionList (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 116)) ;
  {
  const GGS_ProcDeclarationAST temp_2 = this ;
  const GGS_ProcDeclarationAST temp_3 = this ;
  extensionSetter_insertKey (ioArgument_ioSemanticContext.mProperty_mRoutineMap, temp_2.readProperty_mRoutineName (), var_routineSignature_4371, temp_3.readProperty_isFilePrivate (), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 118)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ProcDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ProcDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_SemanticContext constinArgument_inSemanticContext,
                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                       GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_5744 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  const GGS_ProcDeclarationAST temp_0 = this ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_5825 (temp_0.readProperty_mFormalArgumentListAST ()) ;
  while (enumerator_5825.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterType_5861 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_5825.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 137)) ;
    var_routineSignature_5744.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_5825.current (HERE).readProperty_mFormalSelector (), var_parameterType_5861, enumerator_5825.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_5825.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 138)) ;
    enumerator_5825.gotoNextObject () ;
  }
  const GGS_ProcDeclarationAST temp_1 = this ;
  GGS_LocatedString var_mangledName_6135 = function_routineMangledName (temp_1.readProperty_mRoutineName (), var_routineSignature_5744, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 144)) ;
  GGS_LocatedString var_nameForUsefulness_6244 = function_procedureNameForUsefulEntitiesGraph (var_mangledName_6135, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 146)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6244, var_nameForUsefulness_6244, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 147)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ProcDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_usefullProcedure ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6244  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 149)) ;
    }
  }
  GGS_AnalysisContext var_analysisContext_6517 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("procedure-declaration.galgas4", 156)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionList_6968 ;
  GGS__5B_FormalParameterForGeneration_5D_ var_formalArgumentList_6996 ;
  {
  const GGS_ProcDeclarationAST temp_4 = this ;
  const GGS_ProcDeclarationAST temp_5 = this ;
  const GGS_ProcDeclarationAST temp_6 = this ;
  routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_nameForUsefulness_6244, ioArgument_ioUsefulEntitiesGraph, var_analysisContext_6517, ioArgument_ioTypeMap, temp_4.readProperty_mFormalArgumentListAST (), temp_5.readProperty_mRoutineInstructionList (), temp_6.readProperty_mEndOfRoutineInstructionList (), var_instructionList_6968, var_formalArgumentList_6996, inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 159)) ;
  }
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_RoutineImplementationForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21__21__21_ (GGS_String ("proc ").add_operation (var_mangledName_6135.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 171)), GGS_Bool (true), GGS_String ("proc-").add_operation (var_mangledName_6135.readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("procedure-declaration.galgas4", 173)), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 173)), var_mangledName_6135.readProperty_string (), var_formalArgumentList_6996, GGS_Bool (false), var_instructionList_6968, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 170)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc RoutineImplementationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_RoutineImplementationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                   GGS_String & outArgument_outImplementation,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_RoutineImplementationForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_generateHeader ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_RoutineImplementationForGeneration temp_2 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (temp_2.readProperty_routineMangledName ().getter_fileNameRepresentation (SOURCE_FILE ("procedure-declaration.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 199))  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 199)) ;
    }
  }
  GGS_String var_code_8844 ;
  {
  const GGS_RoutineImplementationForGeneration temp_3 = this ;
  const GGS_RoutineImplementationForGeneration temp_4 = this ;
  const GGS_RoutineImplementationForGeneration temp_5 = this ;
  const GGS_RoutineImplementationForGeneration temp_6 = this ;
  routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (temp_3.readProperty_mGenerateStatic (), GGS_String ("routine_").add_operation (temp_4.readProperty_routineMangledName ().getter_identifierRepresentation (SOURCE_FILE ("procedure-declaration.galgas4", 203)), inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 203)), ioArgument_ioInclusionSet, temp_5.readProperty_mFormalArgumentList (), temp_6.readProperty_mRoutineInstructionList (), GGS_Bool (false), GGS_String ("Compiler"), GGS_Bool (true), GGS_Bool (false), GGS_Bool (false), var_code_8844, inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 201)) ;
  }
  const GGS_RoutineImplementationForGeneration temp_7 = this ;
  outArgument_outImplementation = function_routineImplementation (temp_7.readProperty_routineMangledName (), var_code_8844, inCompiler COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 214)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function routineImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_routineImplementation (const GGS_String & constinArgument_routine_5F_name,
                                           const GGS_String & constinArgument_routine_5F_implementation,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Routine ") ;
  str0.plusAssignOperation (constinArgument_routine_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_routine_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine handleEquatableComparableExtension&?&?acceptEquatable?acceptComparable
//--------------------------------------------------------------------------------------------------

void routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                                    const GGS_LocatedString constinArgument_inTypeName,
                                                                                                    GGS_TypeFeatures & ioArgument_ioFeatures,
                                                                                                    const GGS_Bool constinArgument_inAcceptEquatable,
                                                                                                    const GGS_Bool constinArgument_inAcceptComparable,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_EquatableExtensionMap_5F_element var_node_2620 = ioArgument_ioEquatableExtensionMap.readSubscript__3F_ (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioEquatableExtensionMap.readSubscript__3F_ (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GGS_Location var_location_2677 = ioArgument_ioEquatableExtensionMap.getter_locationForKey (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 66)) ;
      {
      GGS_EquatableComparableExtension joker_2793 ; // Joker input parameter
      ioArgument_ioEquatableExtensionMap.setter_removeKey (constinArgument_inTypeName, joker_2793, inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 67)) ;
      }
      GGS_Bool var_currentlyEquatable_2805 = ioArgument_ioFeatures.getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 68)) COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 68)) ;
      GGS_Bool var_currentlyComparable_2867 = ioArgument_ioFeatures.getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 69)) COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 69)) ;
      switch (var_node_2620.readProperty_mExtension ().enumValue ()) {
      case GGS_EquatableComparableExtension::Enumeration::invalid:
        break ;
      case GGS_EquatableComparableExtension::Enumeration::enum_equatable:
        {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_currentlyComparable_2867.boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (var_location_2677, GGS_String ("useless extension, the type is already declared comparable"), fixItArray2  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 73)) ;
            }
          }
          if (GalgasBool::boolFalse == test_1) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = var_currentlyEquatable_2805.boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                GenericArray <FixItDescription> fixItArray4 ;
                inCompiler->emitSemanticError (var_location_2677, GGS_String ("useless extension, the type is already declared equatable"), fixItArray4  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 75)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = constinArgument_inAcceptEquatable.boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  ioArgument_ioFeatures.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 77)), inCompiler  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 77)) ;
                }
              }
              if (GalgasBool::boolFalse == test_5) {
                GenericArray <FixItDescription> fixItArray6 ;
                inCompiler->emitSemanticError (var_location_2677, GGS_String ("useless extension, the type does not support %equatable"), fixItArray6  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 79)) ;
                GenericArray <FixItDescription> fixItArray7 ;
                inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_String ("type declaration is here"), fixItArray7  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 80)) ;
              }
            }
          }
        }
        break ;
      case GGS_EquatableComparableExtension::Enumeration::enum_comparable:
        {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_currentlyComparable_2867.boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (var_location_2677, GGS_String ("useless extension, the type is already declared comparable"), fixItArray9  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 84)) ;
            }
          }
          if (GalgasBool::boolFalse == test_8) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = constinArgument_inAcceptComparable.boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                ioArgument_ioFeatures.orAssignOperation(GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 86)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 86)) COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 86)), inCompiler  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 86)) ;
              }
            }
            if (GalgasBool::boolFalse == test_10) {
              GenericArray <FixItDescription> fixItArray11 ;
              inCompiler->emitSemanticError (var_location_2677, GGS_String ("useless extension, the type does not support %comparable"), fixItArray11  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 88)) ;
              GenericArray <FixItDescription> fixItArray12 ;
              inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_String ("type declaration is here"), fixItArray12  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 89)) ;
            }
          }
        }
        break ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func EquatableExtensionAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_EquatableExtensionAST::getter_keyRepresentation (Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_EquatableExtensionAST temp_0 = this ;
  result = function_equatableNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 119)).readProperty_string () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc EquatableExtensionAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_EquatableExtensionAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                 GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                 GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                 GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                 GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                 GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                 GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EquatableExtensionAST temp_0 = this ;
  const GGS_EquatableExtensionAST temp_1 = this ;
  GGS_LocatedString var_key_5595 = GGS_LocatedString::init_21__21_ (callExtensionGetter_keyRepresentation ((const cPtr_EquatableExtensionAST *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 132)), temp_1.readProperty_mTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_EquatableExtensionAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5595, temp_2, inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 133)) ;
  }
  {
  const GGS_EquatableExtensionAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5595, temp_3.readProperty_mTypeName () COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 134)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_EquatableExtensionAST temp_5 = this ;
    const GGS_EquatableExtensionMap_5F_element var_node_5818 = ioArgument_ioEquatableExtensionMap.readSubscript__3F_ (temp_5.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioEquatableExtensionMap.readSubscript__3F_ (temp_5.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_4 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_4) {
      const GGS_EquatableExtensionAST temp_6 = this ;
      switch (temp_6.readProperty_mExtension ().enumValue ()) {
      case GGS_EquatableComparableExtension::Enumeration::invalid:
        break ;
      case GGS_EquatableComparableExtension::Enumeration::enum_equatable:
        {
          switch (var_node_5818.readProperty_mExtension ().enumValue ()) {
          case GGS_EquatableComparableExtension::Enumeration::invalid:
            break ;
          case GGS_EquatableComparableExtension::Enumeration::enum_equatable:
            {
              const GGS_EquatableExtensionAST temp_7 = this ;
              GenericArray <FixItDescription> fixItArray8 ;
              inCompiler->emitSemanticError (temp_7.readProperty_mTypeName ().readProperty_location (), GGS_String ("this type is already equatable"), fixItArray8  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 141)) ;
              const GGS_EquatableExtensionAST temp_9 = this ;
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (ioArgument_ioEquatableExtensionMap.getter_locationForKey (temp_9.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 142)), GGS_String ("equatable extension declaration is here"), fixItArray10  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 142)) ;
            }
            break ;
          case GGS_EquatableComparableExtension::Enumeration::enum_comparable:
            {
              const GGS_EquatableExtensionAST temp_11 = this ;
              GenericArray <FixItDescription> fixItArray12 ;
              inCompiler->emitSemanticError (temp_11.readProperty_mTypeName ().readProperty_location (), GGS_String ("useless declaration, this type is already comparable"), fixItArray12  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 144)) ;
              const GGS_EquatableExtensionAST temp_13 = this ;
              GenericArray <FixItDescription> fixItArray14 ;
              inCompiler->emitSemanticError (ioArgument_ioEquatableExtensionMap.getter_locationForKey (temp_13.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 145)), GGS_String ("comparable extension declaration is here"), fixItArray14  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 145)) ;
            }
            break ;
          }
        }
        break ;
      case GGS_EquatableComparableExtension::Enumeration::enum_comparable:
        {
          switch (var_node_5818.readProperty_mExtension ().enumValue ()) {
          case GGS_EquatableComparableExtension::Enumeration::invalid:
            break ;
          case GGS_EquatableComparableExtension::Enumeration::enum_equatable:
            {
              const GGS_EquatableExtensionAST temp_15 = this ;
              GenericArray <FixItDescription> fixItArray16 ;
              inCompiler->emitSemanticError (ioArgument_ioEquatableExtensionMap.getter_locationForKey (temp_15.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 150)), GGS_String ("useless declaration, this type is already comparable"), fixItArray16  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 150)) ;
              const GGS_EquatableExtensionAST temp_17 = this ;
              GenericArray <FixItDescription> fixItArray18 ;
              inCompiler->emitSemanticError (temp_17.readProperty_mTypeName ().readProperty_location (), GGS_String ("comparable extension declaration is here"), fixItArray18  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 151)) ;
            }
            break ;
          case GGS_EquatableComparableExtension::Enumeration::enum_comparable:
            {
              const GGS_EquatableExtensionAST temp_19 = this ;
              GenericArray <FixItDescription> fixItArray20 ;
              inCompiler->emitSemanticError (temp_19.readProperty_mTypeName ().readProperty_location (), GGS_String ("this type is already comparable"), fixItArray20  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 153)) ;
              const GGS_EquatableExtensionAST temp_21 = this ;
              GenericArray <FixItDescription> fixItArray22 ;
              inCompiler->emitSemanticError (ioArgument_ioEquatableExtensionMap.getter_locationForKey (temp_21.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 154)), GGS_String ("comparable extension declaration is here"), fixItArray22  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 154)) ;
            }
            break ;
          }
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    {
    const GGS_EquatableExtensionAST temp_23 = this ;
    const GGS_EquatableExtensionAST temp_24 = this ;
    ioArgument_ioEquatableExtensionMap.setter_insertKey (temp_23.readProperty_mTypeName (), temp_24.readProperty_mExtension (), inCompiler COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 158)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc EquatableExtensionAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_EquatableExtensionAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                           const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                           const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                           const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                           const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                           GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                           GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc EquatableExtensionAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_EquatableExtensionAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                          GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                          const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                          const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                          GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                          const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                          GGS__5B_SemanticDeclarationForGeneration_5D_ & /* ioArgument__5F_ioSemanticDeclarationListForGeneration */,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionMethodAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExtensionMethodAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExtensionMethodAST temp_0 = this ;
  const GGS_ExtensionMethodAST temp_1 = this ;
  result = GGS_String ("extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 87)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 87)).add_operation (temp_1.readProperty_mExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 87)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_ExtensionMethodMapForBuildingContext & ioArgument_ioExtensionMethodMapForBuildingContext,
                                                              GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                              GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                              GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionMethodAST temp_0 = this ;
  const GGS_ExtensionMethodAST temp_1 = this ;
  const GGS_ExtensionMethodAST temp_2 = this ;
  GGS_LocatedString var_key_4513 = GGS_LocatedString::init_21__21_ (GGS_String ("extension proc ").add_operation (temp_0.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 101)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 101)).add_operation (temp_1.readProperty_mExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 101)), temp_2.readProperty_mExtensionMethodName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionMethodAST temp_3 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4513, temp_3, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 104)) ;
  }
  {
  const GGS_ExtensionMethodAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4513, temp_4.readProperty_mTypeName () COMMA_SOURCE_FILE ("extension-method.galgas4", 105)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ExtensionMethodAST temp_6 = this ;
    test_5 = ioArgument_ioExtensionMethodMapForBuildingContext.getter_contains (temp_6.readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("extension-method.galgas4", 107)).operator_not (SOURCE_FILE ("extension-method.galgas4", 107)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      {
      const GGS_ExtensionMethodAST temp_7 = this ;
      ioArgument_ioExtensionMethodMapForBuildingContext.setter_insertKey (temp_7.readProperty_mTypeName (), GGS_ExtensionMethodMapForType::init (HERE), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 108)) ;
      }
    }
  }
  const GGS_ExtensionMethodAST temp_8 = this ;
  GGS_ExtensionMethodMapForBuildingContext_5F_element var_entry_5007 = ioArgument_ioExtensionMethodMapForBuildingContext.readSubscript__3F_searchKey (temp_8.readProperty_mTypeName (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExtensionMethodAST temp_9 = this ;
  const GGS_ExtensionMethodAST temp_10 = this ;
  var_entry_5007.mProperty_mExtensionMethodMapForType.setter_insertKey (temp_9.readProperty_mExtensionMethodName (), temp_10.readProperty_mExtensionMethodFormalParameterList (), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("extension-method.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 114)) ;
  }
  {
  ioArgument_ioExtensionMethodMapForBuildingContext.setter_replaceKey (var_entry_5007, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 119)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                        const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                        const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                        const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_SemanticContext constinArgument_inSemanticContext,
                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                       GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExtensionMethodAST temp_0 = this ;
  const GGS_ExtensionMethodAST temp_1 = this ;
  GGS_LocatedString var_nameForUsefulness_6659 = function_methodNameForUsefulEntitiesGraph (temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 144)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6659, var_nameForUsefulness_6659, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 145)) ;
  }
  const GGS_ExtensionMethodAST temp_2 = this ;
  GGS_LocatedString var_typeNameForUsefulness_6839 = function_typeNameForUsefulEntitiesGraph (temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 146)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_typeNameForUsefulness_6839, var_nameForUsefulness_6659 COMMA_SOURCE_FILE ("extension-method.galgas4", 147)) ;
  }
  const GGS_ExtensionMethodAST temp_3 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_7029 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_3.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 149)) ;
  GGS_String var_selfObjectNameString_7118 ;
  GGS_String var_selfObjectPropertyAccessorString_7156 ;
  GGS_Bool var_implementedAsFunction_7206 ;
  GGS_Bool var_isClass_7278 = extensionGetter_definition (var_selfType_7029, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 154)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_isClass_7278.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_selfObjectNameString_7118 = GGS_String ("this") ;
      var_selfObjectPropertyAccessorString_7156 = GGS_String ("this->") ;
      var_implementedAsFunction_7206 = GGS_Bool (false) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    var_selfObjectNameString_7118 = GGS_String ("inObject") ;
    var_selfObjectPropertyAccessorString_7156 = GGS_String ("inObject.") ;
    var_implementedAsFunction_7206 = GGS_Bool (true) ;
  }
  GGS_AnalysisContext var_analysisContextNew_7658 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, var_selfObjectNameString_7118, GGS_SelfAvailability::class_func_available (var_selfType_7029, GGS_SelfMutability::class_func_propertiesAreMutableSelfIsNot (SOURCE_FILE ("extension-method.galgas4", 169))  COMMA_SOURCE_FILE ("extension-method.galgas4", 169)), var_selfObjectPropertyAccessorString_7156, inCompiler COMMA_HERE) ;
  GGS__5B_SemanticInstructionForGeneration_5D_ var_semanticInstructionListForGeneration_8248 ;
  GGS__5B_FormalParameterForGeneration_5D_ var_formalParameterListForGeneration_8297 ;
  {
  const GGS_ExtensionMethodAST temp_5 = this ;
  const GGS_ExtensionMethodAST temp_6 = this ;
  const GGS_ExtensionMethodAST temp_7 = this ;
  routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (var_nameForUsefulness_6659, ioArgument_ioUsefulEntitiesGraph, var_analysisContextNew_7658, ioArgument_ioTypeMap, temp_5.readProperty_mExtensionMethodFormalParameterList (), temp_6.readProperty_mExtensionMethodInstructionList (), temp_7.readProperty_mEndOfMethodLocation (), var_semanticInstructionListForGeneration_8248, var_formalParameterListForGeneration_8297, inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 172)) ;
  }
  const GGS_ExtensionMethodAST temp_8 = this ;
  const GGS_ExtensionMethodAST temp_9 = this ;
  const GGS_ExtensionMethodAST temp_10 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ExtensionMethodForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (GGS_String ("extension proc ").add_operation (temp_8.readProperty_mExtensionMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 185)), GGS_Bool (true), GGS_String ("proc-").add_operation (extensionGetter_definition (var_selfType_7029, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 187)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 187)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 187)).add_operation (temp_9.readProperty_mExtensionMethodName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 187)), var_selfType_7029, temp_10.readProperty_mExtensionMethodName ().readProperty_string (), var_implementedAsFunction_7206, var_formalParameterListForGeneration_8297, extensionGetter_definition (var_selfType_7029, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 192)).readProperty_allTypedPropertyList (), var_semanticInstructionListForGeneration_8248, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-method.galgas4", 184)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodAST::method_buildExtensionListMaps (GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionSetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionMethodListMapAST */,
                                                             GGS_GenericExtensionMethodListMap & ioArgument_ioExtensionMethodListMap,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionMethodListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioAbstractExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingExtensionGetterListMap */,
                                                             GGS_GenericExtensionMethodListMap & /* ioArgument__5F_ioOverridingAbstractExtensionGetterListMap */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ExtensionMethodAST temp_0 = this ;
  const GGS_ExtensionMethodAST temp_1 = this ;
  extensionSetter_insertKey (ioArgument_ioExtensionMethodListMap, temp_0.readProperty_mTypeName ().readProperty_string (), temp_1.readProperty_mExtensionMethodName (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 219)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func ExtensionMethodForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_ExtensionMethodForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("extension-method.galgas4", 238)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ExtensionMethodForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_mImplementedAsFunction ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ExtensionMethodForGeneration temp_2 = this ;
      const GGS_ExtensionMethodForGeneration temp_3 = this ;
      const GGS_ExtensionMethodForGeneration temp_4 = this ;
      outArgument_outHeader = function_extensionMethodAsFunctionDeclaration (extensionGetter_definition (temp_2.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 247)).readProperty_typeName ().readProperty_string (), temp_3.readProperty_mExtensionMethodName (), temp_4.readProperty_mExtensionMethodFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 246)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ExtensionMethodForGeneration temp_5 = this ;
    const GGS_ExtensionMethodForGeneration temp_6 = this ;
    const GGS_ExtensionMethodForGeneration temp_7 = this ;
    outArgument_outHeader = function_extensionMethodDeclaration (extensionGetter_definition (temp_5.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 253)).readProperty_typeName ().readProperty_string (), temp_6.readProperty_mExtensionMethodName (), temp_7.readProperty_mExtensionMethodFormalParameterList (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 252)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc ExtensionMethodForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ExtensionMethodForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ExtensionMethodForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_mImplementedAsFunction ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ExtensionMethodForGeneration temp_2 = this ;
      GGS__5B_FormalParameterForGeneration_5D_ var_extensionMethodFormalParameterList_12361 = temp_2.readProperty_mExtensionMethodFormalParameterList () ;
      {
      const GGS_ExtensionMethodForGeneration temp_3 = this ;
      var_extensionMethodFormalParameterList_12361.setter_insert (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("extension-method.galgas4", 268)), GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 268)), temp_3.readProperty_mReceiverType (), GGS_String ("self").getter_here (inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 268)), GGS_String ("inObject"), inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 267)) ;
      }
      const GGS_ExtensionMethodForGeneration temp_4 = this ;
      const GGS_ExtensionMethodForGeneration temp_5 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (temp_4.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 271)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 271)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 271)).add_operation (temp_5.readProperty_mExtensionMethodName ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 271))  COMMA_SOURCE_FILE ("extension-method.galgas4", 271)) ;
      GGS_String var_code_13261 ;
      {
      const GGS_ExtensionMethodForGeneration temp_6 = this ;
      const GGS_ExtensionMethodForGeneration temp_7 = this ;
      routine_generateProcedure_3F_static_3F__26__3F__3F__3F__3F__3F__3F__3F__21_ (GGS_Bool (false), GGS_String ("extensionMethod_").add_operation (temp_6.readProperty_mExtensionMethodName ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 274)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 274)), ioArgument_ioInclusionSet, var_extensionMethodFormalParameterList_12361, temp_7.readProperty_mSemanticInstructionListForGeneration (), GGS_Bool (false), GGS_String ("Compiler"), GGS_Bool (true), GGS_Bool (false), GGS_Bool (false), var_code_13261, inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 272)) ;
      }
      const GGS_ExtensionMethodForGeneration temp_8 = this ;
      const GGS_ExtensionMethodForGeneration temp_9 = this ;
      outArgument_outImplementation = function_extensionMethodAsFunctionImplementation (extensionGetter_definition (temp_8.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 286)).readProperty_typeName ().readProperty_string (), temp_9.readProperty_mExtensionMethodName (), var_code_13261, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 285)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ExtensionMethodForGeneration temp_10 = this ;
    extensionMethod_addHeaderFileName (temp_10.readProperty_mReceiverType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 291)) ;
    const GGS_ExtensionMethodForGeneration temp_11 = this ;
    UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_13530 (temp_11.readProperty_mExtensionMethodFormalParameterList ()) ;
    while (enumerator_13530.hasCurrentObject ()) {
      extensionMethod_addHeaderFileName (enumerator_13530.current (HERE).readProperty_mFormalArgumentType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 293)) ;
      enumerator_13530.gotoNextObject () ;
    }
    const GGS_ExtensionMethodForGeneration temp_12 = this ;
    GGS_UnifiedTypeMapEntry var_baseType_13654 = temp_12.readProperty_mReceiverType () ;
    GGS_Bool var_searching_13714 = GGS_Bool (true) ;
    bool loop_13742 = true ;
    while (loop_13742) {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = var_searching_13714.boolEnum () ;
        loop_13742 = test_13 == GalgasBool::boolTrue ;
        if (loop_13742) {
          GalgasBool test_14 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_14) {
            test_14 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_baseType_13654, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 298)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("extension-method.galgas4", 298)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_14) {
              GalgasBool test_15 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_15) {
                const GGS_ExtensionMethodForGeneration temp_16 = this ;
                test_15 = extensionGetter_definition (extensionGetter_definition (var_baseType_13654, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 299)).readProperty_superType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 299)).readProperty_instanceMethodMap ().getter_contains (temp_16.readProperty_mExtensionMethodName () COMMA_SOURCE_FILE ("extension-method.galgas4", 299)).boolEnum () ;
                if (GalgasBool::boolTrue == test_15) {
                  var_baseType_13654 = extensionGetter_definition (var_baseType_13654, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 300)).readProperty_superType () ;
                }
              }
              if (GalgasBool::boolFalse == test_15) {
                var_searching_13714 = GGS_Bool (false) ;
              }
            }
          }
          if (GalgasBool::boolFalse == test_14) {
            var_searching_13714 = GGS_Bool (false) ;
          }
        }
      }
    }
    const GGS_ExtensionMethodForGeneration temp_17 = this ;
    ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("proc-").add_operation (extensionGetter_definition (var_baseType_13654, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 309)).readProperty_typeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 309)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 309)).add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 309)).add_operation (temp_17.readProperty_mExtensionMethodName ().getter_fileNameRepresentation (SOURCE_FILE ("extension-method.galgas4", 310)), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 310))  COMMA_SOURCE_FILE ("extension-method.galgas4", 308)) ;
    GGS_String var_methodImplementation_14483 ;
    {
    const GGS_ExtensionMethodForGeneration temp_18 = this ;
    const GGS_ExtensionMethodForGeneration temp_19 = this ;
    const GGS_ExtensionMethodForGeneration temp_20 = this ;
    const GGS_ExtensionMethodForGeneration temp_21 = this ;
    routine_generateExtensionMethodNew_3F__26__3F__3F__3F__21_ (temp_18.readProperty_mReceiverType (), ioArgument_ioInclusionSet, temp_19.readProperty_mExtensionMethodName (), temp_20.readProperty_mExtensionMethodFormalParameterList (), temp_21.readProperty_mSemanticInstructionListForGeneration (), var_methodImplementation_14483, inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 311)) ;
    }
    const GGS_ExtensionMethodForGeneration temp_22 = this ;
    const GGS_ExtensionMethodForGeneration temp_23 = this ;
    const GGS_ExtensionMethodForGeneration temp_24 = this ;
    outArgument_outImplementation = function_extensionMethodImplementation (extensionGetter_definition (temp_22.readProperty_mReceiverType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 320)).readProperty_typeName ().readProperty_string (), temp_23.readProperty_mExtensionMethodName (), temp_24.readProperty_mExtensionMethodFormalParameterList (), var_methodImplementation_14483, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 319)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Function extensionMethodDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionMethodDeclaration (const GGS_String & constinArgument_class_5F_name,
                                                const GGS_String & constinArgument_method_5F_name,
                                                const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid callExtensionMethod_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 338)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("class cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 338)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_15500 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_15500.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_15500.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 341)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_15500.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 342)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_15500.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 342)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_15500.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 343)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_15500.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 344)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_15500.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 344)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_15500.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 345)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_15500.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 346)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_15500.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 346)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_15500.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 348)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_15500.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 348)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_15500.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionMethodAsFunctionDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionMethodAsFunctionDeclaration (const GGS_String & constinArgument_type_5F_name,
                                                          const GGS_String & constinArgument_method_5F_name,
                                                          const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid extensionMethod_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 367)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 367)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_17249 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_17249.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_17249.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 370)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17249.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 371)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_17249.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 371)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_17249.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 372)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17249.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 373)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_17249.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 373)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_17249.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 374)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17249.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 375)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_17249.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 375)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17249.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 377)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_17249.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 377)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_17249.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionMethodImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionMethodImplementation (const GGS_String & constinArgument_class_5F_name,
                                                   const GGS_String & constinArgument_method_5F_name,
                                                   const GGS__5B_FormalParameterForGeneration_5D_ & constinArgument_formal_5F_argument_5F_list,
                                                   const GGS_String & constinArgument_method_5F_implementation,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc ") ;
  str0.plusAssignOperation (constinArgument_class_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_method_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n\nvoid callExtensionMethod_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 401)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 401)), inCompiler COMMA_HERE) ;
  str0.appendCString (" * inObject") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_19179 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_19179.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_19179.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 404)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19179.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 405)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_19179.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 405)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_19179.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 406)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19179.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 407)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_19179.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 407)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_19179.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 408)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19179.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 409)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_19179.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 409)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19179.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 411)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_19179.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 411)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_19179.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_20134 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_20134.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, enumerator_20134.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 418)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_20134.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 419)), inCompiler COMMA_HERE) ;
    str0.appendCString (".drop () ;\n") ;
    }
  }
    enumerator_20134.gotoNextObject () ;
  }
  str0.appendCString ("  if (nullptr != inObject) {\n    macroValidSharedObject (inObject, cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 423)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n    inObject->method_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 424)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_20538 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_20538.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, enumerator_20538.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 426)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("constin_") ;
    str0.plusAssignOperation (enumerator_20538.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 427)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, enumerator_20538.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 428)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("io_") ;
    str0.plusAssignOperation (enumerator_20538.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 429)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, enumerator_20538.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 430)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("out_") ;
    str0.plusAssignOperation (enumerator_20538.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 431)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_20538.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 433)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (", ") ;
    enumerator_20538.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE) ;\n  }\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function extensionMethodAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionMethodAsFunctionImplementation (const GGS_String & constinArgument_type_5F_name,
                                                             const GGS_String & constinArgument_method_5F_name,
                                                             const GGS_String & constinArgument_method_5F_implementation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc ") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (".") ;
  str0.plusAssignOperation (constinArgument_method_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_method_5F_implementation, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine updateLIBPMatPath?
//--------------------------------------------------------------------------------------------------

void routine_updateLIBPMatPath_3F_ (const GGS_String constinArgument_inLIBPMPath,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AnyFilewrapper var_fw_1670 = GGS_LibpmFileWrapper::class_func_contents (SOURCE_FILE ("libpmHandling.galgas4", 37)) ;
  UpEnumerator__5B_String_5D_ enumerator_1747 (var_fw_1670.getter_allDirectoryPaths (SOURCE_FILE ("libpmHandling.galgas4", 39))) ;
  while (enumerator_1747.hasCurrentObject ()) {
    GGS_String var_actualDirectory_1776 = constinArgument_inLIBPMPath.add_operation (enumerator_1747.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 40)) ;
    var_actualDirectory_1776.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 41)) ;
    enumerator_1747.gotoNextObject () ;
  }
  GGS_StringSet var_allNeededFileSet_1896 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_1949 (var_fw_1670.getter_allTextFilePaths (SOURCE_FILE ("libpmHandling.galgas4", 45))) ;
  while (enumerator_1949.hasCurrentObject ()) {
    GGS_String var_contents_1977 = var_fw_1670.getter_textFileContentsAtPath (enumerator_1949.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 46)) ;
    GGS_String var_actualFilePath_2030 = constinArgument_inLIBPMPath.add_operation (enumerator_1949.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 47)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_actualFilePath_2030.getter_pathExtension (SOURCE_FILE ("libpmHandling.galgas4", 48)).objectCompare (GGS_String ("py"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_Bool joker_2191 ; // Joker input parameter
        var_contents_1977.method_writeToExecutableFileWhenDifferentContents (var_actualFilePath_2030, joker_2191, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 49)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_Bool joker_2269 ; // Joker input parameter
      var_contents_1977.method_writeToFileWhenDifferentContents (var_actualFilePath_2030, joker_2269, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 51)) ;
    }
    var_allNeededFileSet_1896.plusPlusAssignOperation (enumerator_1949.current (HERE)  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 53)) ;
    enumerator_1949.gotoNextObject () ;
  }
  UpEnumerator__5B_String_5D_ enumerator_2362 (var_fw_1670.getter_allBinaryFilePaths (SOURCE_FILE ("libpmHandling.galgas4", 56))) ;
  while (enumerator_2362.hasCurrentObject ()) {
    GGS_Data var_contents_2392 = var_fw_1670.getter_binaryFileContentsAtPath (enumerator_2362.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 57)) ;
    GGS_String var_actualFilePath_2447 = constinArgument_inLIBPMPath.add_operation (enumerator_2362.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 58)) ;
    GGS_Bool joker_2547 ; // Joker input parameter
    var_contents_2392.method_writeToFileWhenDifferentContents (var_actualFilePath_2447, joker_2547, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 59)) ;
    var_allNeededFileSet_1896.plusPlusAssignOperation (enumerator_2362.current (HERE)  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 60)) ;
    enumerator_2362.gotoNextObject () ;
  }
  GGS_StringSet var_allActualFileSet_2621 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_2701 (constinArgument_inLIBPMPath.getter_regularFiles (GGS_Bool (true) COMMA_SOURCE_FILE ("libpmHandling.galgas4", 64))) ;
  while (enumerator_2701.hasCurrentObject ()) {
    var_allActualFileSet_2621.plusPlusAssignOperation (GGS_String ("/").add_operation (enumerator_2701.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 65))  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 65)) ;
    enumerator_2701.gotoNextObject () ;
  }
  GGS_StringSet var_uselessFileSet_2755 = var_allActualFileSet_2621.subtract_operation (var_allNeededFileSet_1896, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 67)) ;
  UpEnumerator_StringSet enumerator_2821 (var_uselessFileSet_2755) ;
  while (enumerator_2821.hasCurrentObject ()) {
    {
    GGS_String::class_method_deleteFile (constinArgument_inLIBPMPath.add_operation (enumerator_2821.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 69)) ;
    }
    enumerator_2821.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkMethodSignatures????
//--------------------------------------------------------------------------------------------------

void routine_checkMethodSignatures_3F__3F__3F__3F_ (const GGS__5B_FormalParameterForGeneration_5D_ constinArgument_inTestedSignature,
                                                    const GGS_Location constinArgument_inErrorLocation,
                                                    const GGS__5B_FormalParameterSignatureElement_5D_ constinArgument_inReferenceSignature,
                                                    const GGS_Location constinArgument_inReferenceLocation,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 29)).objectCompare (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 29)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("this proc declares ").add_operation (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 30)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 30)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 30)).add_operation (GGS_String (" formal parameter(s), but overriden proc declares "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 30)).add_operation (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 31)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 31)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 31)), fixItArray1  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 30)) ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden proc is declared here"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 32)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_2121 (constinArgument_inReferenceSignature) ;
    UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_2153 (constinArgument_inTestedSignature) ;
    while (enumerator_2121.hasCurrentObject () && enumerator_2153.hasCurrentObject ()) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, enumerator_2121.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (enumerator_2153.current (HERE).readProperty_mFormalArgumentPassingMode ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (enumerator_2153.current (HERE).readProperty_mFormalArgumentName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_2153.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (GGS_String ("' formal parameter is declared as "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (extensionGetter_formalArgumentMessage (enumerator_2153.current (HERE).readProperty_mFormalArgumentPassingMode (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (GGS_String (", but overriden proc declares it as "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)).add_operation (extensionGetter_formalArgumentMessage (enumerator_2121.current (HERE).readProperty_mFormalArgumentPassingMode (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)) ;
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden proc is declared here"), fixItArray5  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 40)) ;
        }
      }
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_2153.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_2121.current (HERE).readProperty_mFormalSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_String var_s_2718 ;
          switch (enumerator_2121.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
          case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
            {
              var_s_2718 = GGS_String ("\?") ;
            }
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
            {
              var_s_2718 = GGS_String ("\?!") ;
            }
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
            {
              var_s_2718 = GGS_String ("!") ;
            }
            break ;
          }
          GGS_String temp_7 ;
          const GalgasBool test_8 = GGS_Bool (ComparisonKind::notEqual, enumerator_2121.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            temp_7 = enumerator_2121.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 52)) ;
          }else if (GalgasBool::boolFalse == test_8) {
            temp_7 = GGS_String::makeEmptyString () ;
          }
          var_s_2718.plusAssignOperation(temp_7, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 52)) ;
          GenericArray <FixItDescription> fixItArray9 ;
          appendFixItActions (fixItArray9, EnumFixItKind::fixItReplace, var_s_2718) ;
          inCompiler->emitSemanticError (enumerator_2153.current (HERE).readProperty_mFormalSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_2718, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)), fixItArray9  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)) ;
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (enumerator_2153.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 55)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (enumerator_2121.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 55)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (enumerator_2153.current (HERE).readProperty_mFormalArgumentName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_2153.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (GGS_String ("' formal parameter has the '"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (extensionGetter_definition (enumerator_2153.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (GGS_String ("' type, but overriden proc declares with the '"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).add_operation (extensionGetter_definition (enumerator_2121.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 58)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).add_operation (GGS_String ("' type"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 58)), fixItArray11  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)) ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden proc is declared here"), fixItArray12  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 59)) ;
        }
      }
      enumerator_2121.gotoNextObject () ;
      enumerator_2153.gotoNextObject () ;
    }
  }
}


