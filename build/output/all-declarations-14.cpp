#include "all-declarations-14.h"
//--------------------------------------------------------------------------------------------------
//   Routine checkDiadicOperator?operatorIsHandled??&&
//--------------------------------------------------------------------------------------------------

void routine_checkDiadicOperator_3F_operatorIsHandled_3F__3F__26__26_ (const GGS_Bool constinArgument_inOperandIsHandled,
                                                                       const GGS_String constinArgument_inOperatorNameForErrorMessage,
                                                                       const GGS_Location constinArgument_inErrorLocation,
                                                                       GGS_SemanticExpressionForGeneration & ioArgument_ioLeftExpression,
                                                                       GGS_SemanticExpressionForGeneration & ioArgument_ioRightExpression,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_leftResultType_7285 = ioArgument_ioLeftExpression.readProperty_mResultType () ;
  GGS_UnifiedTypeMapEntry var_rightResultType_7338 = ioArgument_ioRightExpression.readProperty_mResultType () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inOperandIsHandled.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 170)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("left operand type is '@").add_operation (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (GGS_String ("' and does not accept '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (constinArgument_inOperatorNameForErrorMessage, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 172)).add_operation (GGS_String ("' operator (right operand type is '@"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 173)).add_operation (extensionGetter_definition (var_rightResultType_7338, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 174)), fixItArray1  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 171)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_UnifiedTypeMapEntry var_rightType_7700 = var_rightResultType_7338 ;
    GGS_Bool var_ok_7758 = GGS_Bool (ComparisonKind::equal, var_leftResultType_7285.objectCompare (var_rightType_7700)) ;
    bool loop_7802 = true ;
    while (loop_7802) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_ok_7758.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).operator_and (GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).readProperty_superType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 178)).boolEnum () ;
        loop_7802 = test_2 == GalgasBool::boolTrue ;
        if (loop_7802) {
          var_rightType_7700 = extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 179)).readProperty_superType () ;
          var_ok_7758 = GGS_Bool (ComparisonKind::equal, var_leftResultType_7285.objectCompare (var_rightType_7700)) ;
        }
      }
    }
    {
    routine_convertBigInt_26__26__3F_fromType (var_ok_7758, ioArgument_ioRightExpression, var_leftResultType_7285, inCompiler  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 183)) ;
    }
    {
    routine_convertBigInt_26__26__3F_fromType (var_ok_7758, ioArgument_ioLeftExpression, var_rightType_7700, inCompiler  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 185)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = var_ok_7758.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_PropertyMap_5F_element var_prop_8255 = extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_propertyMap ().readSubscript__3F_ (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_propertyMap ().readSubscript__3F_ (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 187)), inCompiler COMMA_HERE).isValuated ()) {
          test_3 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_3) {
          extensionMethod_checkSetAccess (var_prop_8255.readProperty_mAccessControl (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 188)), constinArgument_inErrorLocation, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 188)) ;
          GGS_PropertyAccessExpressionForGeneration var_conversionExpression_8431 = GGS_PropertyAccessExpressionForGeneration::init_21__21__21__21_ (var_prop_8255.readProperty_mPropertyType (), constinArgument_inErrorLocation, ioArgument_ioRightExpression, extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 193)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 193)), inCompiler COMMA_HERE) ;
          ioArgument_ioRightExpression = var_conversionExpression_8431 ;
          var_ok_7758 = GGS_Bool (ComparisonKind::equal, var_prop_8255.readProperty_mPropertyType ().objectCompare (var_leftResultType_7285)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_Bool test_5 = var_ok_7758.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) ;
        if (GalgasBool::boolTrue == test_5.boolEnum ()) {
          test_5 = extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)).readProperty_getterMap ().getter_contains (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 197)) ;
        }
        test_4 = test_5.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_MethodKind var_kind_9032 ;
          GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_9078 ;
          GGS_Bool var_hasCompilerArgument_9121 ;
          GGS_UnifiedTypeMapEntry var_returnedType_9155 ;
          GGS_Location joker_9104 ; // Joker input parameter
          GGS_MethodQualifier joker_9177 ; // Joker input parameter
          extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 198)).readProperty_getterMap ().method_searchKey (GGS_LocatedString::init_21__21_ (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)), extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 199)).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), var_kind_9032, var_argumentTypeList_9078, joker_9104, var_hasCompilerArgument_9121, var_returnedType_9155, joker_9177, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 198)) ;
          var_ok_7758 = GGS_Bool (ComparisonKind::equal, var_argumentTypeList_9078.getter_count (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 207)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, var_returnedType_9155.objectCompare (var_leftResultType_7285)) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 207)) ;
          GGS_GetterCallExpressionForGeneration var_conversionExpression_9309 = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_leftResultType_7285, constinArgument_inErrorLocation, var_kind_9032, ioArgument_ioRightExpression, GGS__5B_String_5D_::init (HERE), extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 215)).readProperty_typeName ().readProperty_string ().getter_lowercased (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 215)), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), var_hasCompilerArgument_9121, inCompiler COMMA_HERE) ;
          ioArgument_ioRightExpression = var_conversionExpression_9309 ;
        }
      }
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_ok_7758.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 221)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("left operand type of '").add_operation (constinArgument_inOperatorNameForErrorMessage, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (GGS_String ("' operator is '@"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (GGS_String ("', right operand type is '@"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 223)).add_operation (extensionGetter_definition (var_rightType_7700, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).add_operation (GGS_String ("', it should be either the same, either inherits from left operand type, either have a '"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 224)).add_operation (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 225)).add_operation (GGS_String ("' func without argument that returns a '@"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).add_operation (extensionGetter_definition (var_leftResultType_7285, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)).add_operation (GGS_String ("' object"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 226)), fixItArray7  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 222)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine convertBigInt&&?fromType
//--------------------------------------------------------------------------------------------------

void routine_convertBigInt_26__26__3F_fromType (GGS_Bool & ioArgument_ioHandled,
                                                GGS_SemanticExpressionForGeneration & ioArgument_ioExpression,
                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioHandled.operator_not (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 237)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_LiteralBigIntExpressionForGeneration var_bigIntSource_10503 (dynamic_cast <const cPtr_LiteralBigIntExpressionForGeneration *> (ioArgument_ioExpression.ptr ())) ;
      if (nullptr == var_bigIntSource_10503.ptr ()) {
        test_0 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_0) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::equal, GGS_String ("U8").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 238)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_BigInt var_bigIntValue_10634 = var_bigIntSource_10503.readProperty_mValue () ;
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              test_2 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_10634.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_bigIntValue_10634.objectCompare (GGS_U_38_::class_func_max (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 240)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 240)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 240)).boolEnum () ;
              if (GalgasBool::boolTrue == test_2) {
                GenericArray <FixItDescription> fixItArray3 ;
                inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_10634.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 241)).add_operation (GGS_String (") does not fit in an U8"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 241)), fixItArray3  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 241)) ;
              }
            }
            ioArgument_ioExpression = GGS_LiteralU_38_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_10634.getter_u_38_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 243)), inCompiler COMMA_HERE) ;
            ioArgument_ioHandled = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = GGS_Bool (ComparisonKind::equal, GGS_String ("U16").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 245)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              GGS_BigInt var_bigIntValue_11028 = var_bigIntSource_10503.readProperty_mValue () ;
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_11028.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_bigIntValue_11028.objectCompare (GGS_U_31__36_::class_func_max (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 247)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 247)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 247)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  GenericArray <FixItDescription> fixItArray6 ;
                  inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_11028.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 248)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 248)).add_operation (GGS_String (") does not fit in an U16"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 248)), fixItArray6  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 248)) ;
                }
              }
              ioArgument_ioExpression = GGS_LiteralU_31__36_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_11028.getter_u_31__36_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 250)), inCompiler COMMA_HERE) ;
              ioArgument_ioHandled = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_4) {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_Bool (ComparisonKind::equal, GGS_String ("U32").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 252)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                GGS_BigInt var_bigIntValue_11426 = var_bigIntSource_10503.readProperty_mValue () ;
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_11426.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_bigIntValue_11426.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 254)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 254)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 254)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    GenericArray <FixItDescription> fixItArray9 ;
                    inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_11426.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 255)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 255)).add_operation (GGS_String (") does not fit in an U32"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 255)), fixItArray9  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 255)) ;
                  }
                }
                ioArgument_ioExpression = GGS_LiteralU_33__32_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_11426.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 257)), inCompiler COMMA_HERE) ;
                ioArgument_ioHandled = GGS_Bool (true) ;
              }
            }
            if (GalgasBool::boolFalse == test_7) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = GGS_Bool (ComparisonKind::equal, GGS_String ("S32").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 259)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  GGS_BigInt var_bigIntValue_11824 = var_bigIntSource_10503.readProperty_mValue () ;
                  GalgasBool test_11 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_11) {
                    test_11 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_11824.objectCompare (GGS_BigInt::bigintFromS64 (-2147483648L))).operator_or (GGS_Bool (ComparisonKind::greaterOrEqual, var_bigIntValue_11824.objectCompare (GGS_BigInt::bigintFromU64 (2147483648UL))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 261)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_11) {
                      GenericArray <FixItDescription> fixItArray12 ;
                      inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_11824.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 262)).add_operation (GGS_String (") does not fit in an S32"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 262)), fixItArray12  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 262)) ;
                    }
                  }
                  ioArgument_ioExpression = GGS_LiteralS_33__32_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_11824.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 264)), inCompiler COMMA_HERE) ;
                  ioArgument_ioHandled = GGS_Bool (true) ;
                }
              }
              if (GalgasBool::boolFalse == test_10) {
                GalgasBool test_13 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_13) {
                  test_13 = GGS_Bool (ComparisonKind::equal, GGS_String ("U64").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 266)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_13) {
                    GGS_BigInt var_bigIntValue_12227 = var_bigIntSource_10503.readProperty_mValue () ;
                    GalgasBool test_14 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_14) {
                      test_14 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_12227.objectCompare (GGS_BigInt::bigintFromU64 (0UL))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_bigIntValue_12227.objectCompare (GGS_U_36__34_::class_func_max (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 268)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 268)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 268)).boolEnum () ;
                      if (GalgasBool::boolTrue == test_14) {
                        GenericArray <FixItDescription> fixItArray15 ;
                        inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_12227.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 269)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 269)).add_operation (GGS_String (") does not fit in an U64"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 269)), fixItArray15  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 269)) ;
                      }
                    }
                    ioArgument_ioExpression = GGS_LiteralU_36__34_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_12227.getter_u_36__34_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 271)), inCompiler COMMA_HERE) ;
                    ioArgument_ioHandled = GGS_Bool (true) ;
                  }
                }
                if (GalgasBool::boolFalse == test_13) {
                  GalgasBool test_16 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_16) {
                    test_16 = GGS_Bool (ComparisonKind::equal, GGS_String ("S64").objectCompare (extensionGetter_definition (constinArgument_inType, inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 273)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_16) {
                      GGS_BigInt var_bigIntValue_12625 = var_bigIntSource_10503.readProperty_mValue () ;
                      GalgasBool test_17 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_17) {
                        test_17 = GGS_Bool (ComparisonKind::lowerThan, var_bigIntValue_12625.objectCompare (GGS_S_36__34_::class_func_min (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 275)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 275)))).operator_or (GGS_Bool (ComparisonKind::greaterThan, var_bigIntValue_12625.objectCompare (GGS_S_36__34_::class_func_max (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 275)).getter_bigint (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 275)))) COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 275)).boolEnum () ;
                        if (GalgasBool::boolTrue == test_17) {
                          GenericArray <FixItDescription> fixItArray18 ;
                          inCompiler->emitSemanticError (ioArgument_ioExpression.readProperty_mLocation (), GGS_String ("literal value (").add_operation (var_bigIntValue_12625.getter_string (SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 276)).add_operation (GGS_String (") does not fit in an S64"), inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 276)), fixItArray18  COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 276)) ;
                        }
                      }
                      ioArgument_ioExpression = GGS_LiteralS_36__34_ExpressionForGeneration::init_21__21__21_ (constinArgument_inType, ioArgument_ioExpression.readProperty_mLocation (), var_bigIntValue_12625.getter_s_36__34_ (inCompiler COMMA_SOURCE_FILE ("semanticExpressionAnalysis.galgas4", 278)), inCompiler COMMA_HERE) ;
                      ioArgument_ioHandled = GGS_Bool (true) ;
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
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @Galgas3GrammarComponentAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_Galgas_33_GrammarComponentAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_Galgas_33_GrammarComponentAST temp_0 = this ;
  result = GGS_String ("grammar ").add_operation (temp_0.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 268)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3GrammarComponentAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_GrammarComponentAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Galgas_33_GrammarComponentAST temp_0 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_1 = this ;
  GGS_LocatedString var_key_10802 = GGS_LocatedString::init_21__21_ (GGS_String ("grammar ").add_operation (temp_0.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 280)), temp_1.readProperty_mGrammarComponentName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_Galgas_33_GrammarComponentAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_10802, temp_2, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 281)) ;
  }
  const GGS_Galgas_33_GrammarComponentAST temp_3 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_10979 (temp_3.readProperty_mSyntaxComponents ()) ;
  while (enumerator_10979.hasCurrentObject ()) {
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_10802, GGS_LocatedString::init_21__21_ (GGS_String ("syntax ").add_operation (enumerator_10979.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 283)), enumerator_10979.current (HERE).readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 283)) ;
    }
    enumerator_10979.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3GrammarComponentAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_GrammarComponentAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String constinArgument_inProductDirectory,
                                                                  const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 296)).operator_not (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 296)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_Galgas_33_GrammarComponentAST temp_1 = this ;
      routine_println_3F_ (GGS_String ("*** Analyzing '").add_operation (temp_1.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 297)).add_operation (GGS_String ("' grammar"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 297)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 297)) ;
      }
    }
  }
  const GGS_Galgas_33_GrammarComponentAST temp_2 = this ;
  GGS_LocatedString var_grammarNameForUsefulness_11939 = function_grammarNameForUsefulEntitiesGraph (temp_2.readProperty_mGrammarComponentName (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 300)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_grammarNameForUsefulness_11939, var_grammarNameForUsefulness_11939, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 301)) ;
  }
  GGS_TerminalSymbolsMapForGrammarAnalysis var_actuallyUsedTerminalSymbolMap_12212 = GGS_TerminalSymbolsMapForGrammarAnalysis::init (HERE) ;
  GGS_NonTerminalSymbolMapForGrammarAnalysis var_nonTerminalMapForGrammarAnalysis_12295 = GGS_NonTerminalSymbolMapForGrammarAnalysis::init (HERE) ;
  GGS_LocatedString var_lexiqueComponentName_12383 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 305)) ;
  GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ var_syntaxComponentListForGrammarAnalysis_12472 = GGS__5B_SyntaxComponentForGrammarAnalysis_5D_::init (HERE) ;
  GGS__5B_NonTerminalToAdd_5D_ var_nonTerminalToAddList_12562 = GGS__5B_NonTerminalToAdd_5D_::init (HERE) ;
  GGS_U_33__32_ var_addedNonTerminalCount_12618 = GGS_U_33__32_ (uint32_t (0U)) ;
  const GGS_Galgas_33_GrammarComponentAST temp_3 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12686 (temp_3.readProperty_mSyntaxComponents ()) ;
  while (enumerator_12686.hasCurrentObject ()) {
    GGS_LocatedString var_syntaxNameForUsefulness_12717 = function_syntaxNameForUsefulEntitiesGraph (enumerator_12686.current (HERE), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 310)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_grammarNameForUsefulness_11939, var_syntaxNameForUsefulness_12717 COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 311)) ;
    }
    GGS_U_33__32_ var_addedNonTerminalCountRef_12910 = var_addedNonTerminalCount_12618 ;
    GGS_LocatedString var_lexiqueName_13096 ;
    GGS__5B_NonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_13150 ;
    GGS__5B_SyntaxRuleAST_5D_ var_ruleList_13207 ;
    GGS_Bool var_hasTranslateFeature_13235 ;
    constinArgument_inSemanticContext.readProperty_mSyntaxComponentMapForSemanticAnalysis ().method_searchKey (enumerator_12686.current (HERE), var_lexiqueName_13096, var_nonterminalDeclarationList_13150, var_ruleList_13207, var_hasTranslateFeature_13235, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 313)) ;
    GGS_LocatedString var_lexiqueNameForUsefulness_13273 = function_lexiqueNameForUsefulEntitiesGraph (var_lexiqueName_13096, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 320)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_grammarNameForUsefulness_11939, var_lexiqueNameForUsefulness_13273 COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 321)) ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Galgas_33_GrammarComponentAST temp_5 = this ;
      test_4 = temp_5.readProperty_mHasTranslateFeature ().operator_and (var_hasTranslateFeature_13235.operator_not (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 323)) COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 323)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_Galgas_33_GrammarComponentAST temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_12686.current (HERE).readProperty_location (), GGS_String ("as '").add_operation (temp_6.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 324)).add_operation (GGS_String ("' grammar declares 'translate' feature, this syntax component should do so"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 324)), fixItArray7  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 324)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_Galgas_33_GrammarComponentAST temp_9 = this ;
        test_8 = var_hasTranslateFeature_13235.operator_and (temp_9.readProperty_mHasTranslateFeature ().operator_not (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 325)) COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 325)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_Galgas_33_GrammarComponentAST temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mGrammarComponentName ().readProperty_location (), GGS_String ("as '").add_operation (enumerator_12686.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 326)).add_operation (GGS_String ("' syntax component declares 'translate' feature, this grammar should do so"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 326)), fixItArray11  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 326)) ;
        }
      }
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::equal, var_lexiqueComponentName_12383.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        var_lexiqueComponentName_12383 = var_lexiqueName_13096 ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_Bool (ComparisonKind::notEqual, var_lexiqueName_13096.readProperty_string ().objectCompare (var_lexiqueComponentName_12383.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (enumerator_12686.current (HERE).readProperty_location (), GGS_String ("this syntax component uses '").add_operation (var_lexiqueName_13096.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 332)).add_operation (GGS_String ("' lexique component, but the first syntax component uses the '"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 333)).add_operation (var_lexiqueComponentName_12383.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 333)).add_operation (GGS_String ("' lexique component (they should be the same)"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 334)), fixItArray14  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 332)) ;
        }
      }
    }
    {
    routine_handleNonTerminalDeclarations_26__3F_ (var_nonTerminalMapForGrammarAnalysis_12295, var_nonterminalDeclarationList_13150, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 337)) ;
    }
    {
    routine_handleNonTerminalDeclarationsFromRuleList_26__3F_ (var_nonTerminalMapForGrammarAnalysis_12295, var_ruleList_13207, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 342)) ;
    }
    {
    routine_buildRuleList_3F__3F__3F__26__26__26_ (var_nonTerminalMapForGrammarAnalysis_12295, enumerator_12686.current (HERE), var_ruleList_13207, var_actuallyUsedTerminalSymbolMap_12212, var_syntaxComponentListForGrammarAnalysis_12472, var_addedNonTerminalCount_12618, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 347)) ;
    }
    GGS_U_33__32_ var_i_14999 = GGS_U_33__32_ (uint32_t (0U)) ;
    bool loop_15017 = true ;
    while (loop_15017) {
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_Bool (ComparisonKind::lowerThan, var_i_14999.objectCompare (var_addedNonTerminalCount_12618.subtract_operation (var_addedNonTerminalCountRef_12910, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 356)))).boolEnum () ;
        loop_15017 = test_15 == GalgasBool::boolTrue ;
        if (loop_15017) {
          var_nonTerminalToAddList_12562.plusPlusAssignOperation (GGS_NonTerminalToAdd::init_21__21_ (enumerator_12686.current (HERE).readProperty_string (), var_i_14999, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 357)) ;
          var_i_14999.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 358)) ;
        }
      }
    }
    enumerator_12686.gotoNextObject () ;
  }
  GGS_U_33__32_ var_startSymbolIndex_15394 ;
  GGS_NonterminalSymbolLabelMapForGrammarAnalysis var_startSymbolAltMap_15467 ;
  const GGS_Galgas_33_GrammarComponentAST temp_16 = this ;
  var_nonTerminalMapForGrammarAnalysis_12295.method_searchKey (temp_16.readProperty_mStartSymbolName (), var_startSymbolIndex_15394, var_startSymbolAltMap_15467, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 363)) ;
  {
  const GGS_Galgas_33_GrammarComponentAST temp_17 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_18 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_19 = this ;
  routine_checkLabelMap_3F__3F__3F__3F_ (temp_17.readProperty_mStartSymbolName ().readProperty_location (), temp_18.readProperty_mStartSymbolLabelList (), var_nonTerminalMapForGrammarAnalysis_12295.getter_locationForKey (temp_19.readProperty_mStartSymbolName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 372)), var_startSymbolAltMap_15467, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 369)) ;
  }
  GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis var_unusedNonTerminalSymbolsForGrammar_15822 = GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis::init (HERE) ;
  const GGS_Galgas_33_GrammarComponentAST temp_20 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_15944 (temp_20.readProperty_mUnusedNonterminalList ()) ;
  while (enumerator_15944.hasCurrentObject ()) {
    GGS_U_33__32_ var_nonterminalIndex_16048 ;
    GGS_NonterminalSymbolLabelMapForGrammarAnalysis joker_16066 ; // Joker input parameter
    var_nonTerminalMapForGrammarAnalysis_12295.method_searchKey (enumerator_15944.current (HERE), var_nonterminalIndex_16048, joker_16066, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 378)) ;
    {
    var_unusedNonTerminalSymbolsForGrammar_15822.setter_insertKey (enumerator_15944.current (HERE), var_nonterminalIndex_16048, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 379)) ;
    }
    enumerator_15944.gotoNextObject () ;
  }
  GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis var_nonTerminalSymbolSortedListForGrammarAnalysis_16277 = GGS_NonTerminalSymbolSortedArrayForGrammarAnalysis::init (HERE) ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_16401 (var_nonTerminalMapForGrammarAnalysis_12295) ;
  while (enumerator_16401.hasCurrentObject ()) {
    var_nonTerminalSymbolSortedListForGrammarAnalysis_16277.plusPlusAssignOperation (GGS_SortedNonTerminalSymbolForGrammarAnalysis::init_21__21__21_ (enumerator_16401.current (HERE).readProperty_lkey (), enumerator_16401.current (HERE).readProperty_mNonTerminalIndex (), enumerator_16401.current (HERE).readProperty_mNonterminalSymbolParametersMap (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 384)) ;
    enumerator_16401.gotoNextObject () ;
  }
  GalgasBool test_21 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_21) {
    test_21 = GGS_BuildOptionValue::class_func_emitSyntaxDiagrams (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 387)).boolEnum () ;
    if (GalgasBool::boolTrue == test_21) {
      {
      const GGS_Galgas_33_GrammarComponentAST temp_22 = this ;
      const GGS_Galgas_33_GrammarComponentAST temp_23 = this ;
      routine_emitProductionRulesInTexFile_3F__3F__3F__3F__3F_ (constinArgument_inProductDirectory, temp_22.readProperty_mGrammarComponentName ().readProperty_string (), var_nonTerminalMapForGrammarAnalysis_12295, var_syntaxComponentListForGrammarAnalysis_12472, temp_23.readProperty_mStartSymbolName (), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 388)) ;
      }
    }
  }
  GGS_String var_dotDocumentFilePath_17070 = constinArgument_inProductDirectory.add_operation (GGS_String ("/../graph-class/graph-class.dot"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 397)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = GGS_BuildOptionValue::class_func_emitClassGraph (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 398)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      {
      routine_emitClassGraphFile_3F__3F_ (var_dotDocumentFilePath_17070, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 399)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_24) {
    {
    GGS_String::class_method_deleteFileIfExists (var_dotDocumentFilePath_17070, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 404)) ;
    }
  }
  GGS_StringSet var_implementationFileHeader_17637 = GGS_StringSet::init (HERE) ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_17703 (var_nonTerminalMapForGrammarAnalysis_12295) ;
  while (enumerator_17703.hasCurrentObject ()) {
    UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis enumerator_17778 (enumerator_17703.current (HERE).readProperty_mNonterminalSymbolParametersMap ()) ;
    while (enumerator_17778.hasCurrentObject ()) {
      UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_17849 (enumerator_17778.current (HERE).readProperty_mFormalParametersList ()) ;
      while (enumerator_17849.hasCurrentObject ()) {
        switch (enumerator_17849.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().enumValue ()) {
        case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          {
            GGS_UnifiedTypeMapEntry var_t_18010 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_17849.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 415)) ;
            extensionMethod_addHeaderFileName (var_t_18010, var_implementationFileHeader_17637, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 416)) ;
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          break ;
        }
        enumerator_17849.gotoNextObject () ;
      }
      enumerator_17778.gotoNextObject () ;
    }
    enumerator_17703.gotoNextObject () ;
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_BuildOptionValue::class_func_generateOneHeader (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 422)).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      var_implementationFileHeader_17637 = GGS_StringSet::init (HERE) ;
    }
  }
  const GGS_Galgas_33_GrammarComponentAST temp_26 = this ;
  GGS_String var_htmlfilepath_18363 = constinArgument_inProductDirectory.add_operation (GGS_String ("/../helpers/"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 426)).add_operation (temp_26.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 426)).add_operation (GGS_String (".html"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 426)) ;
  GGS_String var_grammarCppFile_18915 ;
  GGS_String var_grammarHTMLHelperContents_18949 ;
  GGS_String var_swiftGrammarDescription_18994 ;
  {
  const GGS_Galgas_33_GrammarComponentAST temp_27 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_28 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_29 = this ;
  GGS_String temp_30 ;
  const GalgasBool test_31 = temp_29.readProperty_mHasTranslateFeature ().boolEnum () ;
  if (GalgasBool::boolTrue == test_31) {
    temp_30 = function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) ;
  }else if (GalgasBool::boolFalse == test_31) {
    temp_30 = GGS_String::makeEmptyString () ;
  }
  routine_grammarAnalysisAndGeneration_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__21__21__21_ (temp_27.readProperty_mGrammarComponentName (), temp_28.readProperty_mGrammarClass (), var_startSymbolIndex_15394, var_lexiqueComponentName_12383.readProperty_string (), var_actuallyUsedTerminalSymbolMap_12212, var_syntaxComponentListForGrammarAnalysis_12472, var_unusedNonTerminalSymbolsForGrammar_15822, var_htmlfilepath_18363, var_nonTerminalSymbolSortedListForGrammarAnalysis_16277, temp_30, var_grammarCppFile_18915, var_grammarHTMLHelperContents_18949, var_swiftGrammarDescription_18994, inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 427)) ;
  }
  GalgasBool test_32 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_32) {
    test_32 = GGS_BuildOptionValue::class_func_outputHTMLgrammarFile (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 443)).boolEnum () ;
    if (GalgasBool::boolTrue == test_32) {
      var_htmlfilepath_18363.getter_deletingLastPathComponent (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 444)).method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 444)) ;
      GGS_Bool joker_19313 ; // Joker input parameter
      var_grammarHTMLHelperContents_18949.method_writeToFileWhenDifferentContents (var_htmlfilepath_18363, joker_19313, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 445)) ;
    }
  }
  if (GalgasBool::boolFalse == test_32) {
    {
    GGS_String::class_method_deleteFileIfExists (var_htmlfilepath_18363, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 447)) ;
    }
  }
  const GGS_Galgas_33_GrammarComponentAST temp_33 = this ;
  GGS_String var_swiftFilePath_19483 = constinArgument_inProductDirectory.add_operation (GGS_String ("/../helpers/"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 450)).add_operation (temp_33.readProperty_mGrammarComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 450)).add_operation (GGS_String (".swift"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 450)) ;
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = GGS_BuildOptionValue::class_func_outputGrammarSwiftDescriptionFile (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 451)).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
      var_swiftFilePath_19483.getter_deletingLastPathComponent (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 452)).method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 452)) ;
      GGS_Bool joker_19780 ; // Joker input parameter
      var_swiftGrammarDescription_18994.method_writeToFileWhenDifferentContents (var_swiftFilePath_19483, joker_19780, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 453)) ;
    }
  }
  if (GalgasBool::boolFalse == test_34) {
    {
    GGS_String::class_method_deleteFileIfExists (var_swiftFilePath_19483, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 455)) ;
    }
  }
  const GGS_Galgas_33_GrammarComponentAST temp_35 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_36 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_37 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_38 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_39 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_GrammarForGeneration::init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (GGS_String::makeEmptyString (), GGS_Bool (true), GGS_String ("grammar-").add_operation (temp_35.readProperty_mGrammarComponentName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 462)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 462)), temp_36.readProperty_mGrammarComponentName ().readProperty_string (), var_lexiqueComponentName_12383.readProperty_string (), var_nonTerminalMapForGrammarAnalysis_12295, var_nonTerminalToAddList_12562, temp_37.readProperty_mSyntaxComponents (), temp_38.readProperty_mStartSymbolName ().readProperty_string (), temp_39.readProperty_mHasTranslateFeature (), var_grammarCppFile_18915, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 459)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine emitClassGraphFile??
//--------------------------------------------------------------------------------------------------

void routine_emitClassGraphFile_3F__3F_ (const GGS_String constinArgument_inDotDocumentFilePath,
                                         const GGS_UnifiedTypeMap constinArgument_inTypeMap,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  constinArgument_inDotDocumentFilePath.getter_deletingLastPathComponent (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 482)).method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 482)) ;
  GGS_String var_document_20779 = GGS_String ("digraph G {\n") ;
  var_document_20779.plusAssignOperation(GGS_String ("  rankdir=LR ;\n"), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 484)) ;
  var_document_20779.plusAssignOperation(GGS_String ("  node [shape=record fontname=helvetica style=rounded] ;\n"), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 485)) ;
  UpEnumerator_InternalTypeMapEx enumerator_20938 (constinArgument_inTypeMap.readProperty_mMapEx ()) ;
  while (enumerator_20938.hasCurrentObject ()) {
    switch (enumerator_20938.current (HERE).readProperty_mElement ().readProperty_mDefinition ().enumValue ()) {
    case GGS_TypeDefinition::Enumeration::invalid:
      break ;
    case GGS_TypeDefinition::Enumeration::enum_unsolved:
      break ;
    case GGS_TypeDefinition::Enumeration::enum_solved:
      {
        GGS_UnifiedTypeDefinition extractedValue_21022_definition_0 ;
        enumerator_20938.current (HERE).readProperty_mElement ().readProperty_mDefinition ().getAssociatedValuesFor_solved (extractedValue_21022_definition_0) ;
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          test_0 = extractedValue_21022_definition_0.readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            switch (extractedValue_21022_definition_0.readProperty_superType ().enumValue ()) {
            case GGS_UnifiedTypeMapEntry::Enumeration::invalid:
              break ;
            case GGS_UnifiedTypeMapEntry::Enumeration::enum_null:
              {
                var_document_20779.plusAssignOperation(GGS_String ("  \"@").add_operation (extractedValue_21022_definition_0.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 493)).add_operation (GGS_String ("\" ;\n"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 493)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 493)) ;
              }
              break ;
            case GGS_UnifiedTypeMapEntry::Enumeration::enum_element:
              {
                GGS_UnifiedTypeMapElementClass extractedValue_21248_superType_0 ;
                extractedValue_21022_definition_0.readProperty_superType ().getAssociatedValuesFor_element (extractedValue_21248_superType_0) ;
                GalgasBool test_1 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_1) {
                  const GGS_TypeDefinition_5F_solved_3F_ wrapped_solvedType_21278 = extractedValue_21248_superType_0.readProperty_mDefinition ().getOptional_solved () ;
                  const GGS_TypeDefinition_5F_solved unwrapped_solvedType_21278 = wrapped_solvedType_21278.unwrappedValue () ;
                  if (!wrapped_solvedType_21278.isValuated ()) {
                    test_1 = GalgasBool::boolFalse ;
                  }
                  if (GalgasBool::boolTrue == test_1) {
                    var_document_20779.plusAssignOperation(GGS_String ("  \"@").add_operation (extractedValue_21022_definition_0.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 496)).add_operation (GGS_String ("\" ;\n"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 496)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 496)) ;
                    var_document_20779.plusAssignOperation(GGS_String ("  \"@").add_operation (extractedValue_21022_definition_0.readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 497)).add_operation (GGS_String ("\" -> \"@"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 497)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 497)) ;
                    var_document_20779.plusAssignOperation(unwrapped_solvedType_21278.readProperty_definition ().readProperty_typeName ().readProperty_string ().add_operation (GGS_String ("\" ;\n"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 498)), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 498)) ;
                  }
                }
              }
              break ;
            }
          }
        }
      }
      break ;
    }
    enumerator_20938.gotoNextObject () ;
  }
  var_document_20779.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 504)) ;
  GGS_Bool joker_21673 ; // Joker input parameter
  var_document_20779.method_writeToFileWhenDifferentContents (constinArgument_inDotDocumentFilePath, joker_21673, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 505)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalOrExpressionAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalOrExpressionAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalOrExpressionAST temp_0 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_LexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 47)) ;
  const GGS_LexicalOrExpressionAST temp_1 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_LexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 48)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalOrExpressionAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalOrExpressionAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalOrExpressionAST temp_0 = this ;
  result = callExtensionGetter_generateSwiftConditionCode ((const cPtr_LexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 54)) ;
  result.plusAssignOperation(GGS_String (" || "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 55)) ;
  const GGS_LexicalOrExpressionAST temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_LexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 56)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalOrExpressionAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalOrExpressionAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalOrExpressionAST temp_0 = this ;
  result = callExtensionGetter_generateCppConditionCode ((const cPtr_LexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 62)) ;
  result.plusAssignOperation(GGS_String (" || "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 63)) ;
  const GGS_LexicalOrExpressionAST temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_LexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 64)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 64)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCharacterSetMatchAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterSetMatchAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_LexicalCharacterSetMatchAST temp_1 = this ;
    test_0 = ioArgument_ioLexiqueAnalysisContext.readProperty_mUnicodeTestFunctions ().getter_contains (temp_1.readProperty_mCharacterSetName ().readProperty_string () COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 81)).operator_not (SOURCE_FILE ("lexical-expression-ast.galgas4", 81)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalCharacterSetMatchAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      appendFixItActions (fixItArray3, EnumFixItKind::fixItReplace, ioArgument_ioLexiqueAnalysisContext.readProperty_mUnicodeTestFunctions ()) ;
      inCompiler->emitSemanticError (temp_2.readProperty_mCharacterSetName ().readProperty_location (), GGS_String ("undefined test function"), fixItArray3  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 82)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterSetMatchAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterSetMatchAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalCharacterSetMatchAST temp_0 = this ;
  result = GGS_String ("self.testForChar_").add_operation (temp_0.readProperty_mCharacterSetName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 89)).add_operation (GGS_String (" ()"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 89)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterSetMatchAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterSetMatchAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalCharacterSetMatchAST temp_0 = this ;
  result = GGS_String ("testForChar_").add_operation (temp_0.readProperty_mCharacterSetName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 95)).add_operation (GGS_String (" ()"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 95)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCharacterMatchAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterMatchAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterMatchAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterMatchAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("self.testForInputChar (") ;
  const GGS_LexicalCharacterMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mCharacter ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 118)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 118)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 118)) ;
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 119)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterMatchAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterMatchAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("testForInputUTF32Char (") ;
  const GGS_LexicalCharacterMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mCharacter ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 126)) ;
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 127)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCharacterIntervalMatchAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterIntervalMatchAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterIntervalMatchAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterIntervalMatchAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  result = GGS_String ("self.testForInput (fromChar: ") ;
  const GGS_LexicalCharacterIntervalMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mLowerBound ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 152)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 152)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 152)) ;
  result.plusAssignOperation(GGS_String (", toChar:"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 153)) ;
  const GGS_LexicalCharacterIntervalMatchAST temp_1 = this ;
  result.plusAssignOperation(temp_1.readProperty_mUpperBound ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 154)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 154)) ;
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 155)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterIntervalMatchAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterIntervalMatchAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  result = GGS_String ("testForInputUTF32CharRange (") ;
  const GGS_LexicalCharacterIntervalMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mLowerBound ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 163)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 163)) ;
  result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 164)) ;
  const GGS_LexicalCharacterIntervalMatchAST temp_1 = this ;
  result.plusAssignOperation(temp_1.readProperty_mUpperBound ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 165)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 165)) ;
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 166)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalStringMatchAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStringMatchAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalStringMatchAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (temp_0.readProperty_mString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 183)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStringMatchAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStringMatchAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalStringMatchAST temp_0 = this ;
  result = GGS_String ("self.testForInputString (").add_operation (temp_0.readProperty_mString ().readProperty_string ().getter_utf_38_Representation (SOURCE_FILE ("lexical-expression-ast.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 189)) ;
  result.plusAssignOperation(GGS_String (", advance: true)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 190)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStringMatchAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStringMatchAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalStringMatchAST temp_0 = this ;
  result = GGS_String ("testForInputUTF32String (kUnicodeString_").add_operation (constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)).add_operation (temp_0.readProperty_mString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)) ;
  result.plusAssignOperation(GGS_String (", true)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 197)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalStringNotMatchAST.checkLexicalExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStringNotMatchAST::method_checkLexicalExpression (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_10007 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_10007.hasCurrentObject ()) {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_10007.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 217)) ;
    enumerator_10007.gotoNextObject () ;
  }
  {
  const GGS_LexicalStringNotMatchAST temp_1 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_Bool (true), temp_1.readProperty_mErrorMessage ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 219)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStringNotMatchAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStringNotMatchAST::getter_generateSwiftConditionCode (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("self.notTestForInputString ([") ;
  const GGS_LexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_10495 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_10495.hasCurrentObject ()) {
    result.plusAssignOperation(enumerator_10495.current (HERE).readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexical-expression-ast.galgas4", 227)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 227)) ;
    enumerator_10495.gotoNextObject () ;
    if (enumerator_10495.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 228)) ;
    }
  }
  const GGS_LexicalStringNotMatchAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("], advanceOnMatch: ").add_operation (temp_1.readProperty_advanceOnMatch ().getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 230)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)).add_operation (GGS_String (", error: &scanningOk)"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStringNotMatchAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStringNotMatchAST::getter_generateCppConditionCode (const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("notTestForInputUTF32String ({") ;
  const GGS_LexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_10995 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_10995.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("kUnicodeString_").add_operation (constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)) ;
    result.plusAssignOperation(enumerator_10995.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 240)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 240)) ;
    enumerator_10995.gotoNextObject () ;
    if (enumerator_10995.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 242)) ;
    }
  }
  const GGS_LexicalStringNotMatchAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("}, ").add_operation (temp_1.readProperty_advanceOnMatch ().getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 244)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)).add_operation (GGS_String (", gLexicalMessage_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)) ;
  result.plusAssignOperation(constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 245)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 245)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 245)) ;
  const GGS_LexicalStringNotMatchAST temp_2 = this ;
  result.plusAssignOperation(temp_2.readProperty_mErrorMessage ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 246)) ;
  result.plusAssignOperation(GGS_String (" COMMA_LINE_AND_SOURCE_FILE)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 247)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringBlockInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringBlockInstructionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringBlockInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 61)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringBlockInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringBlockInstructionAST::method_templateInstructionAnalysis (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                 const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_3933 ;
  const GGS_TemplateStringBlockInstructionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3933, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 72)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, extensionGetter_definition (var_expression_3933.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 81)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("BigInt"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_GetterCallExpressionForGeneration var_conversionExpression_4034 = GGS_GetterCallExpressionForGeneration::init_21__21__21__21__21__21_getterName_21__21_ (var_expression_3933.readProperty_mResultType (), var_expression_3933.readProperty_mLocation (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("template-instruction-block.galgas4", 85)), var_expression_3933, GGS__5B_String_5D_::init (HERE), GGS_String ("u32"), GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE), GGS_Bool (true), inCompiler COMMA_HERE) ;
      var_expression_3933 = var_conversionExpression_4034 ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_expression_3933.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 93)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("U32"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_TemplateStringBlockInstructionAST temp_3 = this ;
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (temp_3.readProperty_mLocation (), GGS_String ("expression type should be 'U32' (it is '@").add_operation (extensionGetter_definition (var_expression_3933.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 94)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 94)).add_operation (GGS_String ("')"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 94)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 94)) ;
      }
    }
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_blockInstructionList_4788 ;
  {
  const GGS_TemplateStringBlockInstructionAST temp_5 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_5.readProperty_mBlockInstructionList (), ioArgument_ioVariableMap, var_blockInstructionList_4788, inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 96)) ;
  }
  const GGS_TemplateStringBlockInstructionAST temp_6 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateStringBlockInstructionForGeneration::init_21__21__21_ (var_expression_3933, temp_6.readProperty_mLocation (), var_blockInstructionList_4788, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 106)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringBlockInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringBlockInstructionForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                      const GGS_String constinArgument_inColumnVarCppName,
                                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                                      GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                      GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                      GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_indendationVarCppName_6307 ;
  const GGS_TemplateStringBlockInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_indendationVarCppName_6307, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 133)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (").add_operation (var_indendationVarCppName_6307, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 134)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 134)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 134)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 135)).add_operation (GGS_String (".incIndentation (int32_t ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 135)).add_operation (var_indendationVarCppName_6307, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 135)).add_operation (GGS_String (".u32 ())) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 135)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 135)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 136)) ;
  const GGS_TemplateStringBlockInstructionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_mBlockInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 137)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (").add_operation (var_indendationVarCppName_6307, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 146)).add_operation (GGS_String (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 146)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 146)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 147)).add_operation (GGS_String (".incIndentation (- int32_t ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 147)).add_operation (var_indendationVarCppName_6307, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 147)).add_operation (GGS_String (".u32 ())) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 147)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 148)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEnumeratedCollectionVarInExpAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionVarInExpAST::method_enterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEnumeratedCollectionVarInExpAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionVarInExpAST::method_analyzeEnumeration (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                    GGS__5B_LocalConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                                    GGS_String & outArgument_outEnumeratorCppName,
                                                                                    GGS_SemanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 244)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 241)) ;
  const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_String ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 251)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 251)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 251)) ;
  GGS_UnifiedTypeMapEntry var_enumeratedElementType_10162 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 252)).readProperty_typeForEnumeratedElement () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_enumeratedElementType_10162.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 253)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_String ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)).add_operation (GGS_String ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_6 = this ;
      test_5 = GGS_Bool (ComparisonKind::notEqual, temp_6.readProperty_mEnumerationVariable ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_7 = this ;
        ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (var_enumeratedElementType_10162, temp_7.readProperty_mEnumerationVariable (), GGS_Bool (false), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 256)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 256)) ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_9 = this ;
    test_8 = GGS_Bool (ComparisonKind::notEqual, temp_9.readProperty_mEnumerationOptionalTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_10 = this ;
      GGS_UnifiedTypeMapEntry var_explicitType_10761 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mEnumerationOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 260)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_enumeratedElementType_10162, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 261)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (var_explicitType_10761, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 261)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_TemplateStringEnumeratedCollectionVarInExpAST temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_12.readProperty_mEnumerationOptionalTypeName ().readProperty_location (), GGS_String ("the '@").add_operation (extensionGetter_definition (var_enumeratedElementType_10162, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)).add_operation (GGS_String ("' type is expected here"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)), fixItArray13  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEnumeratedCollectionCstListInExpAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::method_enterInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 282)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEnumeratedCollectionCstListInExpAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::method_analyzeEnumeration (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                        GGS__5B_LocalConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                                        GGS_String & outArgument_outEnumeratorCppName,
                                                                                        GGS_SemanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 298)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 295)) ;
  const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_String ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 305)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 305)) ;
  GGS__5B_EnumerationDescriptor_5D_ var_enumerationDescriptorList_13076 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 306)).readProperty_enumerationDescriptorList () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 307)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_String ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)).add_operation (GGS_String ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_6 = this ;
      test_5 = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 310)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS__5B_EnumerationDescriptor_5D_ var_currentTypedAttributeList_13454 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 311)).readProperty_enumerationDescriptorList () ;
        UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_13578 (var_currentTypedAttributeList_13454) ;
        while (enumerator_13578.hasCurrentObject ()) {
          {
          const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_7 = this ;
          extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, GGS_LocatedString::init_21__21_ (enumerator_13578.current (HERE).readProperty_mEnumerationName (), temp_7.readProperty_mEndOfEnumerationExpression (), inCompiler COMMA_HERE), enumerator_13578.current (HERE).readProperty_mEnumeratedType (), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)).add_operation (enumerator_13578.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 316)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)).add_operation (enumerator_13578.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 313)) ;
          }
          enumerator_13578.gotoNextObject () ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_9 = this ;
        test_8 = GGS_Bool (ComparisonKind::notEqual, temp_9.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 320)).objectCompare (var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 320)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_10 = this ;
          GGS_String temp_11 ;
          const GalgasBool test_12 = GGS_Bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 324)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            temp_11 = GGS_String ("s") ;
          }else if (GalgasBool::boolFalse == test_12) {
            temp_11 = GGS_String::makeEmptyString () ;
          }
          const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mEndOfEnumerationExpression (), GGS_String ("the '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (GGS_String ("' type requires "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 323)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (GGS_String (" argument"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 323)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 323)).add_operation (GGS_String (" for enumeration: this list provides "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 324)).add_operation (temp_13.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 326)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 325)), fixItArray14  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 321)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_16 = this ;
          test_15 = GGS_Bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 329)).objectCompare (temp_16.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 329)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_17 = this ;
            GGS_U_33__32_ var_missingArgumentCount_14589 = var_enumerationDescriptorList_13076.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 330)).subtract_operation (temp_17.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 330)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 330)) ;
            const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_18 = this ;
            GenericArray <FixItDescription> fixItArray19 ;
            GGS_String temp_20 ;
            const GalgasBool test_21 = GGS_Bool (ComparisonKind::equal, var_missingArgumentCount_14589.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_21) {
              temp_20 = GGS_String ("*") ;
            }else if (GalgasBool::boolFalse == test_21) {
              temp_20 = GGS_String (" ").add_operation (var_missingArgumentCount_14589.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 333)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 333)).add_operation (GGS_String ("*"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 333)) ;
            }
            appendFixItActions (fixItArray19, EnumFixItKind::fixItReplace, temp_20) ;
            inCompiler->emitSemanticError (temp_18.readProperty_mEndOfEnumerationExpression (), GGS_String ("enumerated object has ").add_operation (var_missingArgumentCount_14589.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 332)).add_operation (GGS_String ("more properties"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 332)), fixItArray19  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 331)) ;
          }
        }
        const GGS_TemplateStringEnumeratedCollectionCstListInExpAST temp_22 = this ;
        UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ enumerator_14945 (temp_22.readProperty_mElementList ()) ;
        UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_14973 (var_enumerationDescriptorList_13076) ;
        while (enumerator_14945.hasCurrentObject () && enumerator_14973.hasCurrentObject ()) {
          GalgasBool test_23 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_23) {
            test_23 = GGS_Bool (ComparisonKind::notEqual, enumerator_14945.current (HERE).readProperty_mOptionalConstantName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_23) {
              GalgasBool test_24 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_24) {
                test_24 = GGS_Bool (ComparisonKind::notEqual, enumerator_14945.current (HERE).readProperty_mOptionalTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_24) {
                  GGS_UnifiedTypeMapEntry var_foundType_15159 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14945.current (HERE).readProperty_mOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 339)) ;
                  GalgasBool test_25 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_25) {
                    test_25 = GGS_Bool (ComparisonKind::notEqual, var_foundType_15159.objectCompare (enumerator_14973.current (HERE).readProperty_mEnumeratedType ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_25) {
                      GenericArray <FixItDescription> fixItArray26 ;
                      inCompiler->emitSemanticError (enumerator_14945.current (HERE).readProperty_mOptionalTypeName ().readProperty_location (), GGS_String ("incorrect '@").add_operation (extensionGetter_definition (var_foundType_15159, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (GGS_String ("' type: '@"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (extensionGetter_definition (enumerator_14973.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (GGS_String ("' type required here"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)), fixItArray26  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)) ;
                    }
                  }
                }
              }
              ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (enumerator_14973.current (HERE).readProperty_mEnumeratedType (), enumerator_14945.current (HERE).readProperty_mOptionalConstantName (), enumerator_14945.current (HERE).readProperty_mDeclaredAsUnused (), outArgument_outEnumeratorCppName.add_operation (GGS_String (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)).add_operation (enumerator_14973.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)).add_operation (GGS_String (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 344)) ;
            }
          }
          enumerator_14945.gotoNextObject () ;
          enumerator_14973.gotoNextObject () ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringForInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringForInstructionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringForInstructionAST temp_0 = this ;
  UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ enumerator_17450 (temp_0.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_17450.hasCurrentObject ()) {
    callExtensionMethod_enterInSemanticContext ((cPtr_AbstractTemplateStringEnumeratedCollectionAST *) enumerator_17450.current (HERE).readProperty_mEnumeratedCollection ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 387)) ;
    enumerator_17450.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionAST temp_1 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_17583 (temp_1.readProperty_mBeforeInstructionList ()) ;
  while (enumerator_17583.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_17583.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 390)) ;
    enumerator_17583.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionAST temp_2 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_17710 (temp_2.readProperty_mBetweenInstructionList ()) ;
  while (enumerator_17710.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_17710.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 393)) ;
    enumerator_17710.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionAST temp_3 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_17838 (temp_3.readProperty_mDoInstructionList ()) ;
  while (enumerator_17838.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_17838.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 396)) ;
    enumerator_17838.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionAST temp_4 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_17961 (temp_4.readProperty_mAfterInstructionList ()) ;
  while (enumerator_17961.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_17961.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 399)) ;
    enumerator_17961.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringForInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringForInstructionAST::method_templateInstructionAnalysis (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                               GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 412)) ;
  }
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 413)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 415)) ;
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_before_5F_instructionList_19190 ;
  {
  const GGS_TemplateStringForInstructionAST temp_0 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_0.readProperty_mBeforeInstructionList (), ioArgument_ioVariableMap, var_before_5F_instructionList_19190, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 416)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_1 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_1.readProperty_mEndOf_5F_before_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 426)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 428)) ;
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_between_5F_instructionList_19618 ;
  {
  const GGS_TemplateStringForInstructionAST temp_2 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_2.readProperty_mBetweenInstructionList (), ioArgument_ioVariableMap, var_between_5F_instructionList_19618, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 429)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_3 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_3.readProperty_mEndOf_5F_between_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 439)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 441)) ;
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_after_5F_instructionList_20085 ;
  {
  const GGS_TemplateStringForInstructionAST temp_4 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_4.readProperty_mAfterInstructionList (), ioArgument_ioVariableMap, var_after_5F_instructionList_20085, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 442)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_5 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_5.readProperty_mEndOf_5F_after_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 452)) ;
  }
  GGS__5B_LocalConstant_5D_ var_localConstantListForDoBranch_20217 = GGS__5B_LocalConstant_5D_::init (HERE) ;
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ var_enumerationList_20278 = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (HERE) ;
  const GGS_TemplateStringForInstructionAST temp_6 = this ;
  UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ enumerator_20385 (temp_6.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_20385.hasCurrentObject ()) {
    GGS_String var_enumeratorCppName_20670 ;
    GGS_SemanticExpressionForGeneration var_enumerationExpression_20734 ;
    callExtensionMethod_analyzeEnumeration ((cPtr_AbstractTemplateStringEnumeratedCollectionAST *) enumerator_20385.current (HERE).readProperty_mEnumeratedCollection ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_localConstantListForDoBranch_20217, var_enumeratorCppName_20670, var_enumerationExpression_20734, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 457)) ;
    GGS_String temp_7 ;
    const GalgasBool test_8 = enumerator_20385.current (HERE).readProperty_mAscending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      temp_7 = GGS_String ("Up") ;
    }else if (GalgasBool::boolFalse == test_8) {
      temp_7 = GGS_String ("Down") ;
    }
    var_enumerationList_20278.plusPlusAssignOperation (GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::init_21__21__21_ (temp_7, var_enumerationExpression_20734, var_enumeratorCppName_20670, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 468)) ;
    enumerator_20385.gotoNextObject () ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 474)) ;
  }
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 475)) ;
  }
  UpEnumerator__5B_LocalConstant_5D_ enumerator_21091 (var_localConstantListForDoBranch_20217) ;
  while (enumerator_21091.hasCurrentObject ()) {
    {
    extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_21091.current (HERE).readProperty_mName (), enumerator_21091.current (HERE).readProperty_mType (), enumerator_21091.current (HERE).readProperty_mCppName (), enumerator_21091.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 478)) ;
    }
    enumerator_21091.gotoNextObject () ;
  }
  GGS_SemanticExpressionForGeneration var_uncheckedWhileExpression_21653 ;
  const GGS_TemplateStringForInstructionAST temp_9 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_9.readProperty_mWhileExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 489)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_uncheckedWhileExpression_21653, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 486)) ;
  GGS_SemanticExpressionForGeneration var_whileExpression_21851 ;
  {
  const GGS_TemplateStringForInstructionAST temp_10 = this ;
  routine_checkExpressionIsBoolean_3F__3F__3F__21_ (constinArgument_inAnalysisContext, temp_10.readProperty_mEndOf_5F_while_5F_expression (), var_uncheckedWhileExpression_21653, var_whileExpression_21851, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 495)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_11 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_11.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 502)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_12 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_12.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 503)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 505)) ;
  }
  GGS_String var_indexCppName_22088 = GGS_String::makeEmptyString () ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    const GGS_TemplateStringForInstructionAST temp_14 = this ;
    test_13 = GGS_Bool (ComparisonKind::notEqual, temp_14.readProperty_mIndexVariableName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_TemplateStringForInstructionAST temp_15 = this ;
      var_indexCppName_22088 = GGS_String ("index_").add_operation (temp_15.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 508)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 508)) ;
      const GGS_TemplateStringForInstructionAST temp_16 = this ;
      var_localConstantListForDoBranch_20217.plusPlusAssignOperation (GGS_LocalConstant::init_21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), temp_16.readProperty_mIndexVariableName (), GGS_Bool (false), var_indexCppName_22088, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 509)) ;
    }
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_do_5F_instructionList_22793 ;
  {
  const GGS_TemplateStringForInstructionAST temp_17 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, var_localConstantListForDoBranch_20217, temp_17.readProperty_mDoInstructionList (), ioArgument_ioVariableMap, var_do_5F_instructionList_22793, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 517)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_18 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_18.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 529)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_19 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_19.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 531)) ;
  }
  {
  const GGS_TemplateStringForInstructionAST temp_20 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_20.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 532)) ;
  }
  const GGS_TemplateStringForInstructionAST temp_21 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_TemplateStringForInstructionForGeneration::init_21__21__21__21__21__21__21__21_ (temp_21.readProperty_mInstructionLocation (), var_enumerationList_20278, var_indexCppName_22088, var_whileExpression_21851, var_before_5F_instructionList_19190, var_between_5F_instructionList_19618, var_do_5F_instructionList_22793, var_after_5F_instructionList_20085, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 534)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringForInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringForInstructionForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                    const GGS_String constinArgument_inColumnVarCppName,
                                                                                    GGS_String & ioArgument_ioGeneratedCode,
                                                                                    GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                    GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                    GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                    GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_enumerationVarCppNameList_25510 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_TemplateStringForInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25575 (temp_0.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_25575.hasCurrentObject ()) {
    GGS_String var_enumerationVar_25795 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_25575.current (HERE).readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_enumerationVar_25795, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 585)) ;
    var_enumerationVarCppNameList_25510.plusPlusAssignOperation (var_enumerationVar_25795  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 592)) ;
    enumerator_25575.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25904 (temp_1.readProperty_mEnumeratedObjectList ()) ;
  UpEnumerator__5B_String_5D_ enumerator_25936 (var_enumerationVarCppNameList_25510) ;
  while (enumerator_25904.hasCurrentObject () && enumerator_25936.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_25904.current (HERE).readProperty_mEnumerationOrder ().add_operation (GGS_String ("Enumerator_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 595)).add_operation (extensionGetter_identifierRepresentation (enumerator_25904.current (HERE).readProperty_mEnumeratedExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 595)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 595)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 595)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_25904.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 596)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 596)).add_operation (enumerator_25936.current (HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 596)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 596)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 596)) ;
    enumerator_25904.gotoNextObject () ;
    enumerator_25936.gotoNextObject () ;
  }
  const GGS_TemplateStringForInstructionForGeneration temp_2 = this ;
  GGS_Bool var_whileExpressionIsAllwaysTrue_26244 = callExtensionGetter_isTrueExpression ((const cPtr_SemanticExpressionForGeneration *) temp_2.readProperty_mWhileExpression ().ptr (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 599)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_TemplateStringForInstructionForGeneration temp_4 = this ;
    const GGS_TemplateStringForInstructionForGeneration temp_5 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mBeforeInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 601)).add_operation (temp_5.readProperty_mAfterInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 601)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 601)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_whileExpressionIsAllwaysTrue_26244.operator_not (SOURCE_FILE ("template-instruction-for.galgas4", 601)) COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 601)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_TemplateStringForInstructionForGeneration temp_7 = this ;
        test_6 = GGS_Bool (ComparisonKind::notEqual, temp_7.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_TemplateStringForInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_U_33__32_ ").add_operation (temp_8.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 604)).add_operation (GGS_String (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 604)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 604)) ;
        }
      }
      GGS_String var_boolVarCppName_26703 = GGS_String ("bool_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 606)) ;
      ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 607)) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = var_whileExpressionIsAllwaysTrue_26244.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const bool ").add_operation (var_boolVarCppName_26703, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 609)).add_operation (GGS_String (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 609)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 609)) ;
        }
      }
      if (GalgasBool::boolFalse == test_9) {
        GGS_String var_whileVar_27076 ;
        const GGS_TemplateStringForInstructionForGeneration temp_10 = this ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_10.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_27076, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 611)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("bool ").add_operation (var_boolVarCppName_26703, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 612)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 612)).add_operation (var_whileVar_27076, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 612)).add_operation (GGS_String (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 612)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 612)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)) ;
      const GGS_TemplateStringForInstructionForGeneration temp_11 = this ;
      UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27250 (temp_11.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27250.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_27250.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 616)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 616)) ;
        enumerator_27250.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26703.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 618)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 618)) ;
      const GGS_TemplateStringForInstructionForGeneration temp_12 = this ;
      extensionMethod_generateTemplateCode (temp_12.readProperty_mBeforeInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 619)) ;
      {
      ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 628)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 629)) ;
      const GGS_TemplateStringForInstructionForGeneration temp_13 = this ;
      UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27794 (temp_13.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27794.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_27794.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 631)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 631)) ;
        enumerator_27794.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26703.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 633)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 633)) ;
      const GGS_TemplateStringForInstructionForGeneration temp_14 = this ;
      extensionMethod_generateTemplateCode (temp_14.readProperty_mDoInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 635)) ;
      const GGS_TemplateStringForInstructionForGeneration temp_15 = this ;
      UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_28319 (temp_15.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_28319.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_28319.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 646)).add_operation (GGS_String (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 646)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 646)) ;
        enumerator_28319.gotoNextObject () ;
      }
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        const GGS_TemplateStringForInstructionForGeneration temp_17 = this ;
        test_16 = GGS_Bool (ComparisonKind::notEqual, temp_17.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          const GGS_TemplateStringForInstructionForGeneration temp_18 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (temp_18.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 649)).add_operation (GGS_String (".increment () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 649)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 649)) ;
        }
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = var_whileExpressionIsAllwaysTrue_26244.operator_not (SOURCE_FILE ("template-instruction-for.galgas4", 652)).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 653)) ;
          const GGS_TemplateStringForInstructionForGeneration temp_20 = this ;
          UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_28726 (temp_20.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_28726.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_28726.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 655)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 655)) ;
            enumerator_28726.gotoNextObject () ;
            if (enumerator_28726.hasCurrentObject ()) {
              ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 656)) ;
            }
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 658)) ;
          GGS_String var_whileVar_29119 ;
          const GGS_TemplateStringForInstructionForGeneration temp_21 = this ;
          callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_21.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_29119, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 659)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("    ").add_operation (var_boolVarCppName_26703, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 666)).add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 666)).add_operation (var_whileVar_29119, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 666)).add_operation (GGS_String (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 666)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 666)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  }\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 667)) ;
        }
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_TemplateStringForInstructionForGeneration temp_23 = this ;
        test_22 = GGS_Bool (ComparisonKind::greaterThan, temp_23.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 670)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          {
          ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 671)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 672)) ;
          const GGS_TemplateStringForInstructionForGeneration temp_24 = this ;
          UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_29479 (temp_24.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_29479.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_29479.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 674)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 674)) ;
            enumerator_29479.gotoNextObject () ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26703.add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 676)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 676)) ;
          const GGS_TemplateStringForInstructionForGeneration temp_25 = this ;
          extensionMethod_generateTemplateCode (temp_25.readProperty_mBetweenInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 677)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 686)) ;
          {
          ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 687)) ;
          }
        }
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 690)) ;
      {
      ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 692)) ;
      }
      const GGS_TemplateStringForInstructionForGeneration temp_26 = this ;
      extensionMethod_generateTemplateCode (temp_26.readProperty_mAfterInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 693)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 702)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      const GGS_TemplateStringForInstructionForGeneration temp_28 = this ;
      test_27 = GGS_Bool (ComparisonKind::notEqual, temp_28.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        const GGS_TemplateStringForInstructionForGeneration temp_29 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_U_33__32_ ").add_operation (temp_29.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 705)).add_operation (GGS_String (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 705)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("while ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 707)) ;
    const GGS_TemplateStringForInstructionForGeneration temp_30 = this ;
    UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_30783 (temp_30.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_30783.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_30783.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 709)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 709)) ;
      enumerator_30783.gotoNextObject () ;
      if (enumerator_30783.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 710)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 712)) ;
    const GGS_TemplateStringForInstructionForGeneration temp_31 = this ;
    extensionMethod_generateTemplateCode (temp_31.readProperty_mDoInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 714)) ;
    const GGS_TemplateStringForInstructionForGeneration temp_32 = this ;
    UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_31320 (temp_32.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_31320.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_31320.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 725)).add_operation (GGS_String (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 725)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 725)) ;
      enumerator_31320.gotoNextObject () ;
    }
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      const GGS_TemplateStringForInstructionForGeneration temp_34 = this ;
      test_33 = GGS_Bool (ComparisonKind::greaterThan, temp_34.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 728)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        {
        ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 729)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 730)) ;
        const GGS_TemplateStringForInstructionForGeneration temp_35 = this ;
        UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_31640 (temp_35.readProperty_mEnumeratedObjectList ()) ;
        while (enumerator_31640.hasCurrentObject ()) {
          ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_31640.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_String (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 732)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 732)) ;
          enumerator_31640.gotoNextObject () ;
          if (enumerator_31640.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 733)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 735)) ;
        const GGS_TemplateStringForInstructionForGeneration temp_36 = this ;
        extensionMethod_generateTemplateCode (temp_36.readProperty_mBetweenInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 736)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 745)) ;
        {
        ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 746)) ;
        }
      }
    }
    GalgasBool test_37 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_37) {
      const GGS_TemplateStringForInstructionForGeneration temp_38 = this ;
      test_37 = GGS_Bool (ComparisonKind::notEqual, temp_38.readProperty_mIndexVariableCppName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_37) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 750)) ;
        }
        const GGS_TemplateStringForInstructionForGeneration temp_39 = this ;
        const GGS_TemplateStringForInstructionForGeneration temp_40 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (temp_39.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 751)).add_operation (GGS_String (".plusAssignOperation (GGS_U_33__32_ (1), "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 751)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 751)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 751)).add_operation (extensionGetter_commaSourceFile (temp_40.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 752)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 752)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 752)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 751)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 754)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionSwitchAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionSwitchAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringInstructionSwitchAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSwitchExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 127)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionSwitchAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionSwitchAST::method_templateInstructionAnalysis (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                  const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                  GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                  GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_switchExpression_6367 ;
  const GGS_TemplateStringInstructionSwitchAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mSwitchExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_switchExpression_6367, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 143)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_switchExpression_6367.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 152)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_enumType).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_ConstantIndexMap var_enumConstantMap_6473 = extensionGetter_definition (var_switchExpression_6367.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 153)).readProperty_enumConstantMap () ;
      GGS_StringSet var_constantsNamedInSwitchInstruction_6557 = GGS_StringSet::init (HERE) ;
      GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ var_templateInstructionSwitchBranchList_6646 = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (HERE) ;
      const GGS_TemplateStringInstructionSwitchAST temp_2 = this ;
      UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ enumerator_6793 (temp_2.readProperty_templateInstructionSwitchBranchList ()) ;
      while (enumerator_6793.hasCurrentObject ()) {
        GGS__5B_ExtractedAssociatedValueForGeneration_5D_ var_extractedAssociatedValuesForGeneration_6844 = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_6991 (enumerator_6793.current (HERE).readProperty_constantList ()) ;
        while (enumerator_6991.hasCurrentObject ()) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_enumConstantMap_6473.getter_contains (enumerator_6991.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 160)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = var_constantsNamedInSwitchInstruction_6557.getter_contains (enumerator_6991.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 161)).boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  GenericArray <FixItDescription> fixItArray5 ;
                  inCompiler->emitSemanticError (enumerator_6991.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_6991.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 163)).add_operation (GGS_String ("' constant is already named in this switch instruction"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 163)), fixItArray5  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 162)) ;
                }
              }
              var_constantsNamedInSwitchInstruction_6557.plusPlusAssignOperation (enumerator_6991.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 165)) ;
              GGS__5B_AssociatedValueDescriptor_5D_ var_associatedTypeList_7463 ;
              GGS_U_33__32_ joker_7426 ; // Joker input parameter
              var_enumConstantMap_6473.method_searchKey (enumerator_6991.current (HERE), joker_7426, var_associatedTypeList_7463, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 166)) ;
              GalgasBool test_6 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_6) {
                test_6 = GGS_Bool (ComparisonKind::greaterThan, var_associatedTypeList_7463.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 167)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, enumerator_6793.current (HERE).readProperty_associatedValuesExtraction ().getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 167)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 167)).boolEnum () ;
                if (GalgasBool::boolTrue == test_6) {
                  GenericArray <FixItDescription> fixItArray7 ;
                  inCompiler->emitSemanticError (enumerator_6991.current (HERE).readProperty_location (), GGS_String ("the associated values of '").add_operation (enumerator_6991.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 169)).add_operation (GGS_String ("' constant should be extracted"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 169)), fixItArray7  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 168)) ;
                }
              }
              if (GalgasBool::boolFalse == test_6) {
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_Bool (ComparisonKind::equal, var_associatedTypeList_7463.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 170)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_6793.current (HERE).readProperty_associatedValuesExtraction ().getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 170)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 170)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    GenericArray <FixItDescription> fixItArray9 ;
                    inCompiler->emitSemanticError (enumerator_6991.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_6991.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 172)).add_operation (GGS_String ("' constant has no associated value"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 172)), fixItArray9  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 171)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_8) {
                  GalgasBool test_10 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_10) {
                    test_10 = GGS_Bool (ComparisonKind::notEqual, var_associatedTypeList_7463.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 173)).objectCompare (enumerator_6793.current (HERE).readProperty_associatedValuesExtraction ().getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 173)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_10) {
                      GGS_String temp_11 ;
                      const GalgasBool test_12 = GGS_Bool (ComparisonKind::greaterThan, var_associatedTypeList_7463.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 176)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_12) {
                        temp_11 = GGS_String ("s") ;
                      }else if (GalgasBool::boolFalse == test_12) {
                        temp_11 = GGS_String::makeEmptyString () ;
                      }
                      GenericArray <FixItDescription> fixItArray13 ;
                      inCompiler->emitSemanticError (enumerator_6991.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_6991.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 175)).add_operation (GGS_String ("' constant requires "), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 175)).add_operation (var_associatedTypeList_7463.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 175)).getter_string (SOURCE_FILE ("template-switch-instruction.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 175)).add_operation (GGS_String ("  associated value"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 175)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 175)), fixItArray13  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 174)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_10) {
                    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_8361 (var_associatedTypeList_7463) ;
                    UpEnumerator__5B_SwitchExtractedValuesAST_5D_ enumerator_8432 (enumerator_6793.current (HERE).readProperty_associatedValuesExtraction ()) ;
                    GGS_U_33__32_ index_8343 (uint32_t (0)) ;
                    while (enumerator_8361.hasCurrentObject () && enumerator_8432.hasCurrentObject ()) {
                      GalgasBool test_14 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_14) {
                        test_14 = GGS_Bool (ComparisonKind::notEqual, enumerator_8432.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                        if (GalgasBool::boolTrue == test_14) {
                          GalgasBool test_15 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_15) {
                            test_15 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (enumerator_8361.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 180)).readProperty_typeName ().readProperty_string ().objectCompare (enumerator_8432.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_string ())).boolEnum () ;
                            if (GalgasBool::boolTrue == test_15) {
                              GenericArray <FixItDescription> fixItArray16 ;
                              inCompiler->emitSemanticError (enumerator_8432.current (HERE).readProperty_mExtractedValueTypeName ().readProperty_location (), GGS_String ("the required type is '@").add_operation (extensionGetter_definition (enumerator_8361.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 181)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 181)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 181)), fixItArray16  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 181)) ;
                            }
                          }
                        }
                      }
                      GGS_String var_cppName_8890 = GGS_String ("extractedValue_").add_operation (enumerator_8432.current (HERE).readProperty_mExtractedValueName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 184)).getter_string (SOURCE_FILE ("template-switch-instruction.galgas4", 184)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 184)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 184)).add_operation (enumerator_8432.current (HERE).readProperty_mExtractedValueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 185)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 185)).add_operation (index_8343.getter_string (SOURCE_FILE ("template-switch-instruction.galgas4", 185)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 185)) ;
                      var_extractedAssociatedValuesForGeneration_6844.plusPlusAssignOperation (GGS_ExtractedAssociatedValueForGeneration::init_21__21__21_ (enumerator_8361.current (HERE).readProperty_type (), var_cppName_8890, enumerator_8361.current (HERE).readProperty_name (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 186)) ;
                      GalgasBool test_17 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_17) {
                        test_17 = GGS_Bool (ComparisonKind::notEqual, enumerator_8432.current (HERE).readProperty_mExtractedValueName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
                        if (GalgasBool::boolTrue == test_17) {
                          GalgasBool test_18 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_18) {
                            test_18 = enumerator_8432.current (HERE).readProperty_mMarkedAsUnused ().boolEnum () ;
                            if (GalgasBool::boolTrue == test_18) {
                              {
                              extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_8432.current (HERE).readProperty_mExtractedValueName (), enumerator_8361.current (HERE).readProperty_type (), var_cppName_8890, var_cppName_8890, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 193)) ;
                              }
                            }
                          }
                          if (GalgasBool::boolFalse == test_18) {
                            {
                            extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_8432.current (HERE).readProperty_mExtractedValueName (), enumerator_8361.current (HERE).readProperty_type (), var_cppName_8890, var_cppName_8890, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 200)) ;
                            }
                          }
                        }
                      }
                      enumerator_8361.gotoNextObject () ;
                      enumerator_8432.gotoNextObject () ;
                      index_8343.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 178)) ;
                    }
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GenericArray <FixItDescription> fixItArray19 ;
            inCompiler->emitSemanticError (enumerator_6991.current (HERE).readProperty_location (), GGS_String ("'").add_operation (enumerator_6991.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 212)).add_operation (GGS_String ("' is not a constant of '@"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 212)).add_operation (extensionGetter_definition (var_switchExpression_6367.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 213)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 212)).add_operation (GGS_String ("' enumeration type"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 213)), fixItArray19  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 211)) ;
          }
          enumerator_6991.gotoNextObject () ;
        }
        GGS__5B_TemplateStringInstructionForGeneration_5D_ var_instructionListIR_10538 ;
        {
        routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), enumerator_6793.current (HERE).readProperty_instructionList (), ioArgument_ioVariableMap, var_instructionListIR_10538, inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 216)) ;
        }
        var_templateInstructionSwitchBranchList_6646.plusPlusAssignOperation (GGS_TemplateStringInstructionSwitchBranchForGeneration::init_21__21__21__21_ (enumerator_6793.current (HERE).readProperty_constantList (), var_extractedAssociatedValuesForGeneration_6844, enumerator_6793.current (HERE).readProperty_endOfBranch ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 229)), var_instructionListIR_10538, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 226)) ;
        enumerator_6793.gotoNextObject () ;
      }
      GGS_StringSet var_forgottenConstants_10901 = var_enumConstantMap_6473.getter_keySet (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 234)).subtract_operation (var_constantsNamedInSwitchInstruction_6557, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 234)) ;
      GalgasBool test_20 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_20) {
        test_20 = GGS_Bool (ComparisonKind::greaterThan, var_forgottenConstants_10901.getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 235)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          GGS_String var_s_11036 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_11071 (var_forgottenConstants_10901) ;
          while (enumerator_11071.hasCurrentObject ()) {
            var_s_11036.plusAssignOperation(GGS_String ("\n  - ").add_operation (enumerator_11071.current (HERE), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 238)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 238)) ;
            enumerator_11071.gotoNextObject () ;
          }
          const GGS_TemplateStringInstructionSwitchAST temp_21 = this ;
          GenericArray <FixItDescription> fixItArray22 ;
          inCompiler->emitSemanticError (temp_21.readProperty_switchExpressionEndLocation (), GGS_String ("the switch instruction should name all enumeration constants; missing constants are:").add_operation (var_s_11036, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 241)), fixItArray22  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 240)) ;
        }
      }
      ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateStringInstructionSwitchForGeneration::init_21__21__21_ (var_switchExpression_6367.readProperty_mResultType (), var_switchExpression_6367, var_templateInstructionSwitchBranchList_6646, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 244)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GenericArray <FixItDescription> fixItArray23 ;
    inCompiler->emitSemanticError (var_switchExpression_6367.readProperty_mLocation (), GGS_String ("'switch' expression type should be an enumeration (it is a ").add_operation (extensionGetter_string (extensionGetter_definition (var_switchExpression_6367.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 251)).readProperty_typeKind (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 250)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 250)).add_operation (GGS_String (" type)"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 251)), fixItArray23  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 250)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionSwitchForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionSwitchForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                       const GGS_String constinArgument_inColumnVarCppName,
                                                                                       GGS_String & ioArgument_ioGeneratedCode,
                                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                       GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                       GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                       GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_switchVarCppName_13561 ;
  const GGS_TemplateStringInstructionSwitchForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mSwitchExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_switchVarCppName_13561, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 287)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("switch (").add_operation (var_switchVarCppName_13561, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 295)).add_operation (GGS_String (".enumValue ()) {\n"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 295)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 295)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case GGS_"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 296)) ;
  const GGS_TemplateStringInstructionSwitchForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_identifierRepresentation (temp_1.readProperty_mSwitchExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 297)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 297)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::Enumeration::invalid :\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 298)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  break ;\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 299)) ;
  const GGS_TemplateStringInstructionSwitchForGeneration temp_2 = this ;
  UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ enumerator_13906 (temp_2.readProperty_templateInstructionSwitchBranchList ()) ;
  while (enumerator_13906.hasCurrentObject ()) {
    UpEnumerator__5B_LocatedString_5D_ enumerator_13978 (enumerator_13906.current (HERE).readProperty_mConstantList ()) ;
    while (enumerator_13978.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("case GGS_"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 303)) ;
      const GGS_TemplateStringInstructionSwitchForGeneration temp_3 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_identifierRepresentation (temp_3.readProperty_mSwitchExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 304)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 304)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::Enumeration::enum_"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 305)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_13978.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("template-switch-instruction.galgas4", 306)).add_operation (GGS_String (" :\n"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 306)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 306)) ;
      enumerator_13978.gotoNextObject () ;
    }
    {
    ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 308)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("{\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 309)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_13906.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ().getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 310)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ enumerator_14445 (enumerator_13906.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ()) ;
        while (enumerator_14445.hasCurrentObject ()) {
          extensionMethod_addHeaderFileName (enumerator_14445.current (HERE).readProperty_mType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 312)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_14445.current (HERE).readProperty_mType (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 313)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 313)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" ").add_operation (enumerator_14445.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 314)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 314)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 314)) ;
          enumerator_14445.gotoNextObject () ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  ").add_operation (var_switchVarCppName_13561, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 316)).add_operation (GGS_String (".getAssociatedValuesFor_"), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 316)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_13906.current (HERE).readProperty_mConstantList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("template-switch-instruction.galgas4", 317)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 317)) ;
        UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ enumerator_14934 (enumerator_13906.current (HERE).readProperty_mExtractedAssociatedValuesForGeneration ()) ;
        while (enumerator_14934.hasCurrentObject ()) {
          ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_14934.current (HERE).readProperty_mCppName (), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 319)) ;
          enumerator_14934.gotoNextObject () ;
          if (enumerator_14934.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 320)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (") ;\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 322)) ;
      }
    }
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, enumerator_13906.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("template-switch-instruction.galgas4", 324)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        {
        ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 325)) ;
        }
        extensionMethod_generateTemplateCode (enumerator_13906.current (HERE).readProperty_mInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 326)) ;
        {
        ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 335)) ;
        }
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 337)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("break ;\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 338)) ;
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 339)) ;
    }
    enumerator_13906.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 342)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateEmitExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateEmitExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateEmitExpressionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 53)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateEmitExpressionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateEmitExpressionAST::method_templateInstructionAnalysis (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                         GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticExpressionForGeneration var_expression_3573 ;
  const GGS_TemplateEmitExpressionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_3573, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 64)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (var_expression_3573.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 73)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_String ("String"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_TemplateEmitExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLocation (), GGS_String ("expression type should be 'String' (it is an '").add_operation (extensionGetter_definition (var_expression_3573.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 74)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 74)).add_operation (GGS_String ("')"), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 74)), fixItArray3  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 74)) ;
    }
  }
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateEmitExpressionForGeneration::init_21_ (var_expression_3573, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 76)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateEmitExpressionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateEmitExpressionForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                              const GGS_String /* constinArgument__5F_inColumnVarCppName */,
                                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                              GGS_Bool & /* ioArgument__5F_ioUseColumnMarker */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_cppName_5026 ;
  const GGS_TemplateEmitExpressionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_cppName_5026, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 97)) ;
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 104)) ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_String (".plusAssignOperation ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (var_cppName_5026, inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)).add_operation (GGS_String (" COMMA_HERE) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 105)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringExpressionAST temp_0 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_2853 (temp_0.readProperty_mInstructionList ()) ;
  while (enumerator_2853.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_2853.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 55)) ;
    enumerator_2853.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                         GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                         const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                         const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                         GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringExpressionAST temp_0 = this ;
  GGS__5B_String_5D_ var_lines_3696 = temp_0.readProperty_mOpeningString ().readProperty_string ().getter_componentsSeparatedByString (GGS_Char (utf32 (10)).getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 68)) COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 68)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::lowerThan, var_lines_3696.getter_count (SOURCE_FILE ("expression-primary-template-string.galgas4", 69)).objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_TemplateStringExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mOpeningString ().readProperty_location (), GGS_String ("a template opening string should contain almost 2 lines"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 70)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, var_lines_3696.readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_TemplateStringExpressionAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mOpeningString ().readProperty_location (), GGS_String ("no character allowed after the opening \"\"\""), fixItArray6  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 72)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ temp_7 = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (SOURCE_FILE ("expression-primary-template-string.galgas4", 74)) ;
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_instructionListIR_4049 = temp_7 ;
  const GGS_TemplateStringExpressionAST temp_8 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_4142 (temp_8.readProperty_mInstructionList ()) ;
  while (enumerator_4142.hasCurrentObject ()) {
    callExtensionMethod_templateInstructionAnalysis ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_4142.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_instructionListIR_4049, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 76)) ;
    enumerator_4142.gotoNextObject () ;
  }
  const GGS_TemplateStringExpressionAST temp_9 = this ;
  const GGS_TemplateStringExpressionAST temp_10 = this ;
  const GGS_TemplateStringExpressionAST temp_11 = this ;
  outArgument_outExpression = GGS_TemplateStringExpressionForGeneration::init_21__21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_9.readProperty_mOpeningString ().readProperty_location (), temp_10.readProperty_mOpeningString ().readProperty_string ().getter_removingFirst (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 88)), var_instructionListIR_4049, temp_11.readProperty_mClosingString ().readProperty_string (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                            GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                            GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                            GGS_String & outArgument_outCppExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 114)) ;
  }
  GGS_String var_varName_5771 = GGS_String ("str").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 115)) ;
  GGS_String var_columnVarName_5829 = GGS_String ("column").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-template-string.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 116)) ;
  GGS_Bool var_useColumnMarker_5896 = GGS_Bool (false) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 118)) ;
  const GGS_TemplateStringExpressionForGeneration temp_0 = this ;
  GGS_String var_generatedCode_5962 = GGS_String ("GGS_String ").add_operation (var_varName_5771, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (temp_0.readProperty_mOpeningString ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-template-string.galgas4", 119)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 119)) ;
  const GGS_TemplateStringExpressionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_mInstructionList (), var_varName_5771, var_columnVarName_5829, var_generatedCode_5962, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_useColumnMarker_5896, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 120)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_useColumnMarker_5896.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("uint32_t ").add_operation (var_columnVarName_5829, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)).add_operation (GGS_String (" = 0 ; \n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 130)) ;
    }
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(var_generatedCode_5962, inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 132)) ;
  const GGS_TemplateStringExpressionForGeneration temp_3 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_varName_5771.add_operation (GGS_String (".appendCString ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)).add_operation (temp_3.readProperty_mClosingString ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-template-string.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 133)) ;
  outArgument_outCppExpression = var_varName_5771 ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeTemplateInstructionListWithoutBranch?&?&?localConstantList?&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                           GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                           const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                           GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                           const GGS__5B_LocalConstant_5D_ constinArgument_inLocalConstantList,
                                                                                                           const GGS__5B_TemplateStringAbstractInstructionAST_5D_ constinArgument_inSemanticInstructionListAST,
                                                                                                           GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                           GGS__5B_TemplateStringInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_LocalConstant_5D_ enumerator_6193 (constinArgument_inLocalConstantList) ;
  while (enumerator_6193.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_6193.current (HERE).readProperty_mNoWarningIfUnused ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_6193.current (HERE).readProperty_mName (), enumerator_6193.current (HERE).readProperty_mType (), enumerator_6193.current (HERE).readProperty_mCppName (), enumerator_6193.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 130)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      {
      extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, enumerator_6193.current (HERE).readProperty_mName (), enumerator_6193.current (HERE).readProperty_mType (), enumerator_6193.current (HERE).readProperty_mCppName (), enumerator_6193.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 132)) ;
      }
    }
    enumerator_6193.gotoNextObject () ;
  }
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_6645 (constinArgument_inSemanticInstructionListAST) ;
  while (enumerator_6645.hasCurrentObject ()) {
    callExtensionMethod_templateInstructionAnalysis ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_6645.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outInstructionListForGeneration, inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 137)) ;
    enumerator_6645.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionAcquireColumnAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionAcquireColumnAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionAcquireColumnAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionAcquireColumnAST::method_templateInstructionAnalysis (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                         GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                         const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                         GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                         GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                         GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateStringInstructionAcquireColumnForGeneration::init (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 61)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionAcquireColumnForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionAcquireColumnForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                              const GGS_String constinArgument_inColumnVarCppName,
                                                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                              GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUseColumnMarker = GGS_Bool (true) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inColumnVarCppName.add_operation (GGS_String (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)).add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)).add_operation (GGS_String (".currentColumn () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionApplyColumnAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionApplyColumnAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionApplyColumnAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionApplyColumnAST::method_templateInstructionAnalysis (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                       GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                       const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                       GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                       GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                       GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateStringInstructionApplyColumnForGeneration::init (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 61)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringInstructionApplyColumnForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionApplyColumnForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                            const GGS_String constinArgument_inColumnVarCppName,
                                                                                            GGS_String & ioArgument_ioGeneratedCode,
                                                                                            GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                            GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                            GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUseColumnMarker = GGS_Bool (true) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_String (".appendSpacesUntilColumn ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)).add_operation (constinArgument_inColumnVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringIfInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringIfInstructionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringIfInstructionAST temp_0 = this ;
  extensionMethod_enterExpressionListInSemanticContext (temp_0.readProperty_mExpressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 79)) ;
  const GGS_TemplateStringIfInstructionAST temp_1 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_3774 (temp_1.readProperty_m_5F_then_5F_instructionList ()) ;
  while (enumerator_3774.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_3774.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 81)) ;
    enumerator_3774.gotoNextObject () ;
  }
  const GGS_TemplateStringIfInstructionAST temp_2 = this ;
  UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ enumerator_3901 (temp_2.readProperty_m_5F_else_5F_instructionList ()) ;
  while (enumerator_3901.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_TemplateStringAbstractInstructionAST *) enumerator_3901.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 84)) ;
    enumerator_3901.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringIfInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringIfInstructionAST::method_templateInstructionAnalysis (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                              GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ var_testListForGeneration_5612 ;
  const GGS_TemplateStringIfInstructionAST temp_0 = this ;
  extensionMethod_analyzeSemanticExpressionList (temp_0.readProperty_mExpressions (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_testListForGeneration_5612, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 119)) ;
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 128)) ;
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_then_5F_instructionList_5970 ;
  {
  const GGS_TemplateStringIfInstructionAST temp_1 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_1.readProperty_m_5F_then_5F_instructionList (), ioArgument_ioVariableMap, var_then_5F_instructionList_5970, inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 129)) ;
  }
  {
  const GGS_TemplateStringIfInstructionAST temp_2 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_2.readProperty_mEndOf_5F_then_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 139)) ;
  }
  {
  extensionSetter_openOverrideForSelectBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 141)) ;
  }
  GGS__5B_TemplateStringInstructionForGeneration_5D_ var_else_5F_instructionList_6386 ;
  {
  const GGS_TemplateStringIfInstructionAST temp_3 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_LocalConstant_5D_::init (HERE), temp_3.readProperty_m_5F_else_5F_instructionList (), ioArgument_ioVariableMap, var_else_5F_instructionList_6386, inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 142)) ;
  }
  {
  const GGS_TemplateStringIfInstructionAST temp_4 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_4.readProperty_mEndOf_5F_if_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 152)) ;
  }
  const GGS_TemplateStringIfInstructionAST temp_5 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_TemplateStringIfInstructionForGeneration::init_21__21__21__21_ (temp_5.readProperty_mEndOf_5F_then_5F_branch (), var_testListForGeneration_5612, var_then_5F_instructionList_5970, var_else_5F_instructionList_6386, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 154)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringIfInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringIfInstructionForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                   const GGS_String constinArgument_inColumnVarCppName,
                                                                                   GGS_String & ioArgument_ioGeneratedCode,
                                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                                   GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                   GGS_Bool & ioArgument_ioUseColumnMarker,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_testVar_8763 ;
  const GGS_TemplateStringIfInstructionForGeneration temp_0 = this ;
  extensionMethod_generateInstruction (temp_0.readProperty_mExpressions (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioGeneratedCode, var_testVar_8763, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 203)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolTrue == ").add_operation (var_testVar_8763, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 211)) ;
  const GGS_TemplateStringIfInstructionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_m_5F_then_5F_instructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 212)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 221)) ;
  const GGS_TemplateStringIfInstructionForGeneration temp_2 = this ;
  UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ enumerator_9176 (temp_2.readProperty_mExpressions ()) ;
  while (enumerator_9176.hasCurrentObject ()) {
    {
    ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 223)) ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 224)) ;
    enumerator_9176.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_TemplateStringIfInstructionForGeneration temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_m_5F_else_5F_instructionList ().getter_count (SOURCE_FILE ("template-instruction-if.galgas4", 227)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("if (GalgasBool::boolFalse == ").add_operation (var_testVar_8763, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)).add_operation (GGS_String (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 228)) ;
      const GGS_TemplateStringIfInstructionForGeneration temp_5 = this ;
      extensionMethod_generateTemplateCode (temp_5.readProperty_m_5F_else_5F_instructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 229)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 238)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEmitStringAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEmitStringAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEmitStringAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEmitStringAST::method_templateInstructionAnalysis (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                           GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                           const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                           GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                           GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                           GGS__5B_TemplateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEmitStringAST temp_0 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_TemplateStringEmitStringForGeneration::init_21_ (temp_0.readProperty_mString ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 42)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @TemplateStringEmitStringForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEmitStringForGeneration::method_templateCodeGeneration (const GGS_String constinArgument_inTargetVarCppName,
                                                                                const GGS_String /* constinArgument__5F_inColumnVarCppName */,
                                                                                GGS_String & ioArgument_ioGeneratedCode,
                                                                                GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                GGS_Bool & /* ioArgument__5F_ioUseColumnMarker */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_TemplateStringEmitStringForGeneration temp_0 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(constinArgument_inTargetVarCppName.add_operation (GGS_String (".appendCString ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 63)).add_operation (temp_0.readProperty_mString ().getter_utf_38_Representation (SOURCE_FILE ("template-instruction-emit-string.galgas4", 63)), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 63)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 63)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-string.galgas4", 63)) ;
}

//--------------------------------------------------------------------------------------------------
//
// Once function gGenerateFewHeaderFiles
//
//--------------------------------------------------------------------------------------------------

static GGS_Bool onceFunction_gGenerateFewHeaderFiles (Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gGenerateFewHeaderFiles = false ;
static GGS_Bool gOnceFunctionResult_gGenerateFewHeaderFiles ;

//--------------------------------------------------------------------------------------------------

GGS_Bool function_gGenerateFewHeaderFiles (Compiler * inCompiler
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
//   Overriding extension proc @LexicalSendTerminalByDefaultAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSendTerminalByDefaultAST::method_checkLexicalDefaultAction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalSendTerminalByDefaultAST temp_0 = this ;
  GGS__5B_LexicalSentValue_5D_ joker_3876 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mDefaultSentTerminal (), joker_3876, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 94)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalErrorByDefaultAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalErrorByDefaultAST::method_checkLexicalDefaultAction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LexicalErrorByDefaultAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_Bool (true), temp_0.readProperty_mDefaultErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 105)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
// Once function gLexicalTypeMap
//
//--------------------------------------------------------------------------------------------------

static GGS_LexicalTypeMap onceFunction_gLexicalTypeMap (Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeMap result ; // Returned variable
  result = GGS_LexicalTypeMap::init (HERE) ;
  {
  result.setter_insertKey (GGS_String ("String").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 165)) ;
  }
  {
  result.setter_insertKey (GGS_String ("Char").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 166)) ;
  }
  {
  result.setter_insertKey (GGS_String ("U32").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 167)) ;
  }
  {
  result.setter_insertKey (GGS_String ("U64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 168)) ;
  }
  {
  result.setter_insertKey (GGS_String ("S32").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 169)) ;
  }
  {
  result.setter_insertKey (GGS_String ("S64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 170)) ;
  }
  {
  result.setter_insertKey (GGS_String ("F64").getter_nowhere (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_f_36__34_ (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 171)) ;
  }
  {
  result.setter_insertKey (GGS_String ("BigInt").getter_here (inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 172)) ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gLexicalTypeMap = false ;
static GGS_LexicalTypeMap gOnceFunctionResult_gLexicalTypeMap ;

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap function_gLexicalTypeMap (Compiler * inCompiler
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

void routine_buildLexicalPropertyMap_3F__3F__26_ (const GGS_LexicalTypeMap constinArgument_inLexicalTypeMap,
                                                  const GGS__5B_LexicalAttributeAST_5D_ constinArgument_inLexicalAttributeList,
                                                  GGS_LexicalAttributeMap & ioArgument_ioLexicalAttributeMap,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_LexicalAttributeAST_5D_ enumerator_7813 (constinArgument_inLexicalAttributeList) ;
  while (enumerator_7813.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inLexicalTypeMap.getter_contains (enumerator_7813.current (HERE).readProperty_mTypeName ().readProperty_string () COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 191)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_LexicalTypeEnum var_lexicalType_7996 ;
        constinArgument_inLexicalTypeMap.method_searchKey (enumerator_7813.current (HERE).readProperty_mTypeName (), var_lexicalType_7996, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 192)) ;
        {
        ioArgument_ioLexicalAttributeMap.setter_insertKey (enumerator_7813.current (HERE).readProperty_mName (), var_lexicalType_7996, inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 193)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_String var_m_8106 = GGS_String::makeEmptyString () ;
      var_m_8106.plusAssignOperation(GGS_String ("the @").add_operation (enumerator_7813.current (HERE).readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)).add_operation (GGS_String (" type is not a valid lexical property type; are allowed:"), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 196)) ;
      UpEnumerator_LexicalTypeMap enumerator_8250 (constinArgument_inLexicalTypeMap) ;
      while (enumerator_8250.hasCurrentObject ()) {
        var_m_8106.plusAssignOperation(GGS_String (" @").add_operation (enumerator_8250.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 198)), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 198)) ;
        enumerator_8250.gotoNextObject () ;
        if (enumerator_8250.hasCurrentObject ()) {
          var_m_8106.plusAssignOperation(GGS_String (","), inCompiler  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 200)) ;
        }
      }
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (enumerator_7813.current (HERE).readProperty_mTypeName ().readProperty_location (), var_m_8106, fixItArray1  COMMA_SOURCE_FILE ("lexiqueTypesForAST.galgas4", 202)) ;
    }
    enumerator_7813.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine groupSyntaxComponentsGalgas3??&
//--------------------------------------------------------------------------------------------------

void routine_groupSyntaxComponentsGalgas_33__3F__3F__26_ (const GGS__5B_SyntaxComponentAST_5D_ constinArgument_inAllSyntaxComponents,
                                                          const GGS_SyntaxExtensions constinArgument_inSyntaxExtensions,
                                                          GGS__5B_SemanticDeclarationAST_5D_ & ioArgument_ioDeclarationList,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_componentNameSet_1605 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_SyntaxComponentAST_5D_ enumerator_1659 (constinArgument_inAllSyntaxComponents) ;
  while (enumerator_1659.hasCurrentObject ()) {
    var_componentNameSet_1605.plusPlusAssignOperation (enumerator_1659.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string ()  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 33)) ;
    GGS__5B_NonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_1755 = enumerator_1659.current (HERE).readProperty_mNonterminalDeclarationList () ;
    GGS__5B_SyntaxRuleAST_5D_ var_ruleList_1830 = enumerator_1659.current (HERE).readProperty_mRuleList () ;
    UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ enumerator_1956 (extensionGetter_listForKey (constinArgument_inSyntaxExtensions, enumerator_1659.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 36))) ;
    while (enumerator_1956.hasCurrentObject ()) {
      var_nonterminalDeclarationList_1755.plusAssignOperation(enumerator_1956.current (HERE).readProperty_mNonterminalDeclarationList (), inCompiler  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 37)) ;
      var_ruleList_1830.plusAssignOperation(enumerator_1956.current (HERE).readProperty_mRuleList (), inCompiler  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 38)) ;
      enumerator_1956.gotoNextObject () ;
    }
    ioArgument_ioDeclarationList.plusPlusAssignOperation (GGS_Galgas_33_SyntaxComponentAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), enumerator_1659.current (HERE).readProperty_mSyntaxComponentName (), enumerator_1659.current (HERE).readProperty_mImportedLexiqueFilePath (), var_nonterminalDeclarationList_1755, var_ruleList_1830, enumerator_1659.current (HERE).readProperty_mHasTranslateFeature (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 40)) ;
    enumerator_1659.gotoNextObject () ;
  }
  UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ enumerator_2405 (constinArgument_inSyntaxExtensions.readProperty_dictionary ()) ;
  while (enumerator_2405.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_componentNameSet_1605.getter_contains (enumerator_2405.current_key (HERE) COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 51)).operator_not (SOURCE_FILE ("syntaxCompilation.galgas4", 51)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ enumerator_2523 (enumerator_2405.current_value (HERE)) ;
        while (enumerator_2523.hasCurrentObject ()) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (enumerator_2523.current (HERE).readProperty_mSyntaxComponentName ().readProperty_location (), GGS_String ("there is no '").add_operation (enumerator_2523.current (HERE).readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)).add_operation (GGS_String ("' syntax component"), inCompiler COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)), fixItArray1  COMMA_SOURCE_FILE ("syntaxCompilation.galgas4", 53)) ;
          enumerator_2523.gotoNextObject () ;
        }
      }
    }
    enumerator_2405.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWithoutArgument&&?name?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWithoutArgument_26__26__3F_name_3F_resultTypeName_3F_hasLexiqueArg (GGS_ClassFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                   const GGS_String constinArgument_inClassFunctionName,
                                                                                                   const GGS_String constinArgument_inReturnedTypeName,
                                                                                                   const GGS_Bool constinArgument_inHasLexiqueArgument,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_1725 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_1725, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 30)) ;
  }
  {
  GGS__5B_FunctionSignatureElement_5D_ temp_0 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("semanticsConstructors.galgas4", 36)) ;
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inClassFunctionName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 35)), inCompiler COMMA_HERE), temp_0, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_1725 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 34)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWithArgument&&?name?argTypeName?argName?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (GGS_ClassFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                          GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                          const GGS_String constinArgument_inClassFunctionName,
                                                                                                                          const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                          const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                          const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                          const GGS_Bool constinArgument_inHasLexiqueArgument,
                                                                                                                          Compiler * inCompiler
                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_2486 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_2486, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 52)) ;
  }
  GGS_UnifiedTypeMapEntry var_t_2573 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_2573, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 53)) ;
  }
  {
  GGS__5B_FunctionSignatureElement_5D_ temp_0 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("semanticsConstructors.galgas4", 56)) ;
  temp_0.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 56)), var_t_2573, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 56)) ;
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inClassFunctionName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 55)), inCompiler COMMA_HERE), temp_0, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_2486 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 54)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWith2Arguments&&?name?argLabel1?argTypeName1?argName1?argLabel2?argTypeName2?argName2?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWith_32_Arguments_26__26__3F_name_3F_argLabel_31__3F_argTypeName_31__3F_argName_31__3F_argLabel_32__3F_argTypeName_32__3F_argName_32__3F_resultTypeName_3F_hasLexiqueArg (GGS_ClassFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                                                                                                         GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                                                         const GGS_String constinArgument_inClassFunctionName,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgumentLabel_31_,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgumentLabel_32_,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                                                                                                         const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                                                                                                         const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                                                                                         const GGS_Bool constinArgument_inHasLexiqueArgument,
                                                                                                                                                                                                         Compiler * inCompiler
                                                                                                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_3932 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_3932, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 75)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_3957 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_t_4012 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_4012, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 78)) ;
  }
  var_argumentTypeList_3957.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inArgumentLabel_31_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 79)), var_t_4012, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 79)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_4012, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 80)) ;
  }
  var_argumentTypeList_3957.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inArgumentLabel_32_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 81)), var_t_4012, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 81)) ;
  {
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (constinArgument_inClassFunctionName, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 83)), inCompiler COMMA_HERE), var_argumentTypeList_3957, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_3932 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 82)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterClassFunctionWith3Arguments&&?name?label1?argTypeName1?argName1?label2?argTypeName2?argName2?label3?argTypeName3?argName3?resultTypeName?hasLexiqueArg
//--------------------------------------------------------------------------------------------------

void routine_enterClassFunctionWith_33_Arguments_26__26__3F_name_3F_label_31__3F_argTypeName_31__3F_argName_31__3F_label_32__3F_argTypeName_32__3F_argName_32__3F_label_33__3F_argTypeName_33__3F_argName_33__3F_resultTypeName_3F_hasLexiqueArg (GGS_ClassFunctionMap & ioArgument_ioClassFunctionMap,
                                                                                                                                                                                                                                                  GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inClassFunctionName,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inLabel_31_,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_31_TypeName,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_31_Name,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inLabel_32_,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_32_TypeName,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_32_Name,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inLabel_33_,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_33_TypeName,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inArgument_33_Name,
                                                                                                                                                                                                                                                  const GGS_String constinArgument_inReturnedTypeName,
                                                                                                                                                                                                                                                  const GGS_Bool constinArgument_inHasLexiqueArgument,
                                                                                                                                                                                                                                                  Compiler * inCompiler
                                                                                                                                                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedTypeIndex_5842 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inReturnedTypeName, var_returnedTypeIndex_5842, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 106)) ;
  }
  GGS_UnifiedTypeMapEntry var_t_5929 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_31_TypeName, var_t_5929, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 107)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_5938 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  var_argumentTypeList_5938.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_31_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 109)), var_t_5929, constinArgument_inArgument_31_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 109)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_32_TypeName, var_t_5929, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 110)) ;
  }
  var_argumentTypeList_5938.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_32_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 111)), var_t_5929, constinArgument_inArgument_32_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 111)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inArgument_33_TypeName, var_t_5929, inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 112)) ;
  }
  var_argumentTypeList_5938.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (constinArgument_inLabel_33_.getter_nowhere (SOURCE_FILE ("semanticsConstructors.galgas4", 113)), var_t_5929, constinArgument_inArgument_33_Name, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 113)) ;
  {
  ioArgument_ioClassFunctionMap.setter_insertOrReplace (constinArgument_inClassFunctionName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 115)), var_argumentTypeList_5938, constinArgument_inHasLexiqueArgument, var_returnedTypeIndex_5842 COMMA_SOURCE_FILE ("semanticsConstructors.galgas4", 114)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateArm64LinuxMakefileTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateArm_36__34_LinuxMakefileTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                             const GGS_String constinArgument_inBuildDirectoryName,
                                                                             const GGS_String constinArgument_inProjectName,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1593 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-arm64-linux-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 27)) ;
  var_dir_1593.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 28)) ;
  GGS_String var_s_31__1692 = function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 29)) ;
  GGS_Bool joker_1827 ; // Joker input parameter
  var_s_31__1692.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 30)), joker_1827, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 30)) ;
  GGS_String var_s_32__1837 = function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 31)) ;
  GGS_Bool joker_1953 ; // Joker input parameter
  var_s_32__1837.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 32)), joker_1953, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 32)) ;
  GGS_String var_s_33__1963 = function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 33)) ;
  GGS_Bool joker_2071 ; // Joker input parameter
  var_s_33__1963.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 34)), joker_2071, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 34)) ;
  GGS_String var_s_34__2081 = function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 35)) ;
  GGS_Bool joker_2193 ; // Joker input parameter
  var_s_34__2081.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 36)), joker_2193, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 36)) ;
  GGS_String var_s_35__2203 = function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 37)) ;
  GGS_Bool joker_2319 ; // Joker input parameter
  var_s_35__2203.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 38)), joker_2319, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 38)) ;
  GGS_String var_s_36__2329 = function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 39)) ;
  GGS_Bool joker_2429 ; // Joker input parameter
  var_s_36__2329.method_writeToExecutableFileWhenDifferentContents (var_dir_1593.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 40)), joker_2429, inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1593.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-arm64-linux-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_arm_36__34__5F_linux_5F_on_5F_mac (const GGS_String & constinArgument_project_5F_name,
                                                                const GGS_String & constinArgument_build_5F_dir_5F_name,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom arm64linux_on_macosx_gcc_tools import buildForArm64LinuxOnMacOSX\n#----------------------------------------------------------------- Build\nbuildForArm64LinuxOnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_arm64_linux_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_arm_36__34__5F_linux_5F_on_5F_mac (Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function syntaxSignatureOfInstructionList
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ function_syntaxSignatureOfInstructionList (const GGS_String & constinArgument_inPosfix,
                                                                                        const GGS__5B_SemanticInstructionForGeneration_5D_ & constinArgument_inInstructionList,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ; // Returned variable
  result = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_2039 (constinArgument_inInstructionList) ;
  while (enumerator_2039.hasCurrentObject ()) {
    callExtensionMethod_appendSyntaxSignature ((cPtr_SemanticInstructionForGeneration *) enumerator_2039.current (HERE).ptr (), constinArgument_inPosfix, result, inCompiler COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 43)) ;
    enumerator_2039.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function compareSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool function_compareSyntaxSignature (const GGS__5B_SemanticInstructionForGeneration_5D_ & constinArgument_inReferenceSignature,
                                          const GGS__5B_SemanticInstructionForGeneration_5D_ & constinArgument_inTestedSignature,
                                          const GGS_Location & constinArgument_inErrorLocation,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_2894 (constinArgument_inReferenceSignature) ;
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_2924 (constinArgument_inTestedSignature) ;
  bool bool_0 = result.isValidAndTrue () ;
  if (enumerator_2894.hasCurrentObject () && enumerator_2924.hasCurrentObject () && bool_0) {
    while (enumerator_2894.hasCurrentObject () && enumerator_2924.hasCurrentObject () && bool_0) {
      result = callExtensionGetter_compareInstructionSyntaxSignature ((const cPtr_SemanticInstructionForGeneration *) enumerator_2894.current (HERE).ptr (), enumerator_2924.current (HERE), inCompiler COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 70)) ;
      enumerator_2894.gotoNextObject () ;
      enumerator_2924.gotoNextObject () ;
      if (enumerator_2894.hasCurrentObject () && enumerator_2924.hasCurrentObject ()) {
        bool_0 = result.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = result.operator_and (GGS_Bool (ComparisonKind::lowerThan, constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 72)).objectCompare (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 72)))) COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 72)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_SemanticInstructionForGeneration var_instruction_3105 = constinArgument_inTestedSignature.readSubscript__3F_ (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 73)), inCompiler COMMA_HERE) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        GGS_SyntaxInstructionForGeneration var_si_3212 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (var_instruction_3105.ptr ())) ;
        if (nullptr == var_si_3212.ptr ()) {
          test_2 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (var_si_3212.readProperty_mInstructionLocation (), GGS_String ("syntax signature error, exceeding instruction; this branch has more syntax instructions than reference branch"), fixItArray3  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 75)) ;
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("internal error"), fixItArray4  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 78)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = result.operator_and (GGS_Bool (ComparisonKind::greaterThan, constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 80)).objectCompare (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 80)))) COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 80)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("syntax signature error, missing instruction; this branch has less syntax instructions than reference branch"), fixItArray6  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 81)) ;
        GGS_SemanticInstructionForGeneration var_instruction_3714 = constinArgument_inReferenceSignature.readSubscript__3F_ (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("syntaxSignature.galgas4", 83)), inCompiler COMMA_HERE) ;
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          GGS_SyntaxInstructionForGeneration var_si_3821 (dynamic_cast <const cPtr_SyntaxInstructionForGeneration *> (var_instruction_3714.ptr ())) ;
          if (nullptr == var_si_3821.ptr ()) {
            test_7 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_7) {
            GenericArray <FixItDescription> fixItArray8 ;
            inCompiler->emitSemanticError (var_si_3821.readProperty_mInstructionLocation (), GGS_String ("this is the syntax instruction in reference branch that corresponds to the first missing instruction"), fixItArray8  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 85)) ;
          }
        }
        if (GalgasBool::boolFalse == test_7) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("internal error"), fixItArray9  COMMA_SOURCE_FILE ("syntaxSignature.galgas4", 88)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalStructuredSendInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStructuredSendInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                               GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSendSearchAST_5D_ enumerator_3204 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_3204.hasCurrentObject ()) {
    {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalTokenListMap.setter_setMShouldBeGeneratedForKey (GGS_Bool (true), enumerator_3204.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 71)) ;
    }
    GGS_LexicalTypeEnum joker_3458 ; // Joker input parameter
    ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (enumerator_3204.current (HERE).readProperty_mAttributeName (), joker_3458, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 72)) ;
    enumerator_3204.gotoNextObject () ;
  }
  const GGS_LexicalStructuredSendInstructionAST temp_1 = this ;
  callExtensionMethod_checkLexicalDefaultAction ((cPtr_LexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 74)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStructuredSendInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStructuredSendInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                          const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS_LexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSendSearchAST_5D_ enumerator_3912 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_3912.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if (tokenCode == 0) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 83)) ;
    result.plusAssignOperation(GGS_String ("  tokenCode = search_into_").add_operation (constinArgument_inScannerClassName.getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 84)) ;
    result.plusAssignOperation(GGS_String ("_").add_operation (enumerator_3912.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (GGS_String (" (mLexicalAttribute_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (enumerator_3912.current (HERE).readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 85)) ;
    result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 86)) ;
    enumerator_3912.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_String ("if tokenCode == 0 {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 88)) ;
  const GGS_LexicalStructuredSendInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("  ").add_operation (callExtensionGetter_generateSwiftCocoaDefaultSendCode ((const cPtr_LexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 89)) ;
  result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 90)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStructuredSendInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalStructuredSendInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalStructuredSendInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalStructuredSendInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                            const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS_LexicalStructuredSendInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSendSearchAST_5D_ enumerator_4931 (temp_0.readProperty_mLexicalSendSearchList ()) ;
  while (enumerator_4931.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if (token.mTokenCode == -1) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 106)) ;
    result.plusAssignOperation(GGS_String ("  token.mTokenCode = search_into_").add_operation (enumerator_4931.current (HERE).readProperty_mSearchListName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (GGS_String (" (token.mLexicalAttribute_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (enumerator_4931.current (HERE).readProperty_mAttributeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 107)) ;
    result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 108)) ;
    enumerator_4931.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_String ("if (token.mTokenCode == -1) {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 110)) ;
  const GGS_LexicalStructuredSendInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("  ").add_operation (callExtensionGetter_generateDefaultSendCode ((const cPtr_LexicalSendDefaultActionAST *) temp_1.readProperty_mLexicalSendDefaultAction ().ptr (), constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 111)) ;
  result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 112)) ;
  result.plusAssignOperation(GGS_String ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 113)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalAttributeInputOutputArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalAttributeInputOutputArgumentAST::getter_generateSwiftCocoaRoutineArgument (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalAttributeInputOutputArgumentAST temp_0 = this ;
  result = GGS_String ("&self.mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 102)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalAttributeInputOutputArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalAttributeInputOutputArgumentAST::method_checkLexicalRoutineCallArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                          const GGS_LexicalArgumentModeAST constinArgument_inLexicalRoutineFormalArgumentMode,
                                                                                          const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeEnum var_attributeLexicalType_5041 ;
  const GGS_LexicalAttributeInputOutputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_5041, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 111)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_attributeLexicalType_5041.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalAttributeInputOutputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_String ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_5041, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 117)).add_operation (GGS_String (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 118)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 120)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 119)).add_operation (GGS_String (" type"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 120)), fixItArray3  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 117)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inLexicalRoutineFormalArgumentMode.objectCompare (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 125)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_LexicalAttributeInputOutputArgumentAST temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualPassingModeLocation (), GGS_String ("the output mode (!) is required here, not an output/input mode"), fixItArray6  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 126)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalAttributeInputOutputArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalAttributeInputOutputArgumentAST::getter_generateRoutineArgument (Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalAttributeInputOutputArgumentAST temp_0 = this ;
  result = GGS_String ("token.mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 133)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalFormalInputArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalFormalInputArgumentAST::getter_generateSwiftCocoaRoutineArgument (const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalFormalInputArgumentAST temp_0 = this ;
  result = callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument ((const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 148)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalFormalInputArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalFormalInputArgumentAST::method_checkLexicalRoutineCallArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                 const GGS_LexicalArgumentModeAST constinArgument_inLexicalRoutineFormalArgumentMode,
                                                                                 const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalFormalInputArgumentAST temp_0 = this ;
  callExtensionMethod_checkLexicalRoutineFormalArgument ((cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), ioArgument_ioLexiqueAnalysisContext, constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 157)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inLexicalRoutineFormalArgumentMode.objectCompare (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 162)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalFormalInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mActualPassingModeLocation (), GGS_String ("the output/input mode (!\?) is required here, not an input mode"), fixItArray3  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 163)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalFormalInputArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalFormalInputArgumentAST::getter_generateRoutineArgument (Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalFormalInputArgumentAST temp_0 = this ;
  result = callExtensionGetter_generateRoutineOrFunctionArgument ((const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) temp_0.readProperty_mRoutineOrFunctionFormalInputArgument ().ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 170)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalRoutineCallInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRoutineCallInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                            GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ var_lexicalRoutineFormalArgumentList_8560 ;
  GGS__5B_String_5D_ var_routineErrorMessageList_8605 ;
  const GGS_LexicalRoutineCallInstructionAST temp_0 = this ;
  GGS_Bool joker_8636 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalRoutineMap ().method_searchKey (temp_0.readProperty_mRoutineName (), var_lexicalRoutineFormalArgumentList_8560, var_routineErrorMessageList_8605, joker_8636, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 188)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_LexicalRoutineCallInstructionAST temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_lexicalRoutineFormalArgumentList_8560.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 195)).objectCompare (temp_2.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 195)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalRoutineCallInstructionAST temp_3 = this ;
      const GGS_LexicalRoutineCallInstructionAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mRoutineName ().readProperty_location (), GGS_String ("this lexical routine call names ").add_operation (temp_4.readProperty_mActualArgumentList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 196)).add_operation (GGS_String (" actual argument(s), but the lexical routine prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 197)).add_operation (var_lexicalRoutineFormalArgumentList_8560.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 199)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 198)).add_operation (GGS_String (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 199)), fixItArray5  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 196)) ;
    }
  }
  const GGS_LexicalRoutineCallInstructionAST temp_6 = this ;
  UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ enumerator_9122 (var_lexicalRoutineFormalArgumentList_8560) ;
  UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ enumerator_9171 (temp_6.readProperty_mActualArgumentList ()) ;
  while (enumerator_9122.hasCurrentObject () && enumerator_9171.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalRoutineCallArgument ((cPtr_AbstractLexicalRoutineActualArgumentAST *) enumerator_9171.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_9122.current (HERE).readProperty_mLexicalFormalArgumentMode (), enumerator_9122.current (HERE).readProperty_mLexicalFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 203)) ;
    enumerator_9122.gotoNextObject () ;
    enumerator_9171.gotoNextObject () ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_LexicalRoutineCallInstructionAST temp_8 = this ;
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_routineErrorMessageList_8605.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 210)).objectCompare (temp_8.readProperty_mErrorMessageList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 210)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_LexicalRoutineCallInstructionAST temp_9 = this ;
      const GGS_LexicalRoutineCallInstructionAST temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mRoutineName ().readProperty_location (), GGS_String ("this lexical routine call names ").add_operation (temp_10.readProperty_mErrorMessageList ().getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 211)).add_operation (GGS_String (" error message(s), but the lexical routine prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 212)).add_operation (var_routineErrorMessageList_8605.getter_count (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)).getter_string (SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 213)).add_operation (GGS_String (" error message(s)"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 214)), fixItArray11  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 211)) ;
    }
  }
  const GGS_LexicalRoutineCallInstructionAST temp_12 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_9823 (temp_12.readProperty_mErrorMessageList ()) ;
  while (enumerator_9823.hasCurrentObject ()) {
    GGS_LexicalMessageMap_5F_element var_entry_9854 = ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalMessageMap ().readSubscript__3F_searchKey (enumerator_9823.current (HERE), inCompiler COMMA_HERE) ;
    var_entry_9854.mProperty_mMessageIsUsed = GGS_Bool (true) ;
    {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_replaceKey (var_entry_9854, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 221)) ;
    }
    enumerator_9823.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRoutineCallInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRoutineCallInstructionAST::getter_generateSwiftInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                       const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalRoutineCallInstructionAST temp_0 = this ;
  result = GGS_String ("self.routine_").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 229)).add_operation (GGS_String (" (&scanningOk"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 229)) ;
  const GGS_LexicalRoutineCallInstructionAST temp_1 = this ;
  UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ enumerator_10434 (temp_1.readProperty_mActualArgumentList ()) ;
  while (enumerator_10434.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String (", ").add_operation (callExtensionGetter_generateSwiftCocoaRoutineArgument ((const cPtr_AbstractLexicalRoutineActualArgumentAST *) enumerator_10434.current (HERE).ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 231)) ;
    enumerator_10434.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_String (")\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 233)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRoutineCallInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalRoutineCallInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRoutineCallInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRoutineCallInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                         const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  GGS_Bool var_hasTokenArgument_11203 ;
  const GGS_LexicalRoutineCallInstructionAST temp_0 = this ;
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ joker_11163 ; // Joker input parameter
  GGS__5B_String_5D_ joker_11173 ; // Joker input parameter
  constinArgument_inLexiqueAnalysisContext.readProperty_mLexicalRoutineMap ().method_searchKey (temp_0.readProperty_mRoutineName (), joker_11163, joker_11173, var_hasTokenArgument_11203, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 246)) ;
  const GGS_LexicalRoutineCallInstructionAST temp_1 = this ;
  result = GGS_String ("proc_").add_operation (temp_1.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 252)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 252)) ;
  GGS_Bool var_first_11282 = GGS_Bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_hasTokenArgument_11203.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(GGS_String ("token"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 255)) ;
      var_first_11282 = GGS_Bool (false) ;
    }
  }
  const GGS_LexicalRoutineCallInstructionAST temp_3 = this ;
  UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ enumerator_11421 (temp_3.readProperty_mActualArgumentList ()) ;
  while (enumerator_11421.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_first_11282.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_first_11282 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 262)) ;
    }
    result.plusAssignOperation(callExtensionGetter_generateRoutineArgument ((const cPtr_AbstractLexicalRoutineActualArgumentAST *) enumerator_11421.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 264)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 264)) ;
    enumerator_11421.gotoNextObject () ;
  }
  const GGS_LexicalRoutineCallInstructionAST temp_5 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_11629 (temp_5.readProperty_mErrorMessageList ()) ;
  while (enumerator_11629.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_first_11282.boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        var_first_11282 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 270)) ;
    }
    result.plusAssignOperation(GGS_String ("gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)).add_operation (enumerator_11629.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 272)) ;
    enumerator_11629.gotoNextObject () ;
  }
  result.plusAssignOperation(GGS_String (") ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 274)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalTagInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalTagInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                    GGS_LexicalTagMap & ioArgument_ioTagMap,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LexicalTagInstructionAST temp_0 = this ;
  ioArgument_ioTagMap.setter_insertKey (temp_0.readProperty_mLexicalTagName (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 46)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalTagInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalTagInstructionAST::getter_generateSwiftInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                               const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalTagInstructionAST temp_0 = this ;
  result = GGS_String ("let locationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 53)).add_operation (GGS_String (" = self.savedScanningPoint ()\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalTagInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalTagInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalTagInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalTagInstructionAST::getter_generateLexicalInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                 const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalTagInstructionAST temp_0 = this ;
  const GGS_LexicalTagInstructionAST temp_1 = this ;
  const GGS_LexicalTagInstructionAST temp_2 = this ;
  result = GGS_String ("const LocationInSource currentLocationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (GGS_String (" = mCurrentLocation ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (GGS_String ("const LocationInSource endLocationForTag_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 66)).add_operation (temp_1.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (GGS_String (" = mTokenEndLocation ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (GGS_String ("const utf32 currentCharForTag_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 67)).add_operation (temp_2.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 68)).add_operation (GGS_String (" = mCurrentChar ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalSelectInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSelectInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_LexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSelectBranchAST_5D_ enumerator_2951 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_2951.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalExpression ((cPtr_LexicalExpressionAST *) enumerator_2951.current (HERE).readProperty_mSelectExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 70)) ;
    GGS_LexicalTagMap var_tagMap_3085 = GGS_LexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3173 (enumerator_2951.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_3173.hasCurrentObject ()) {
      callExtensionMethod_checkLexicalInstruction ((cPtr_LexicalInstructionAST *) enumerator_3173.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3085, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 73)) ;
      enumerator_3173.gotoNextObject () ;
    }
    enumerator_2951.gotoNextObject () ;
  }
  GGS_LexicalTagMap var_tagMap_3302 = GGS_LexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
  const GGS_LexicalSelectInstructionAST temp_1 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3373 (temp_1.readProperty_mDefaultInstructionList ()) ;
  while (enumerator_3373.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_LexicalInstructionAST *) enumerator_3373.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3302, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 78)) ;
    enumerator_3373.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSelectInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSelectInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                  const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS_LexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSelectBranchAST_5D_ enumerator_3844 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_3844.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if scanningOk && ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 90)) ;
    result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_LexicalExpressionAST *) enumerator_3844.current (HERE).readProperty_mSelectExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 91)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 91)) ;
    result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 92)) ;
    {
    result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 93)) ;
    }
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_4118 (enumerator_3844.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_4118.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_4118.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 95)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 95)) ;
      enumerator_4118.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 97)) ;
    }
    enumerator_3844.gotoNextObject () ;
    if (enumerator_3844.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 99)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_LexicalSelectInstructionAST temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::greaterThan, temp_2.readProperty_mDefaultInstructionList ().getter_count (SOURCE_FILE ("lexique-instruction-select.galgas4", 102)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      result.plusAssignOperation(GGS_String ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 103)) ;
      {
      result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 104)) ;
      }
      const GGS_LexicalSelectInstructionAST temp_3 = this ;
      UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_4492 (temp_3.readProperty_mDefaultInstructionList ()) ;
      while (enumerator_4492.hasCurrentObject ()) {
        result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_4492.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 106)) ;
        enumerator_4492.gotoNextObject () ;
      }
      {
      result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 108)) ;
      }
    }
  }
  result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 110)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSelectInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalSelectInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
  const GGS_LexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSelectBranchAST_5D_ enumerator_4912 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  bool bool_1 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 117)).isValidAndTrue () ;
  if (enumerator_4912.hasCurrentObject () && bool_1) {
    while (enumerator_4912.hasCurrentObject () && bool_1) {
      UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_4981 (enumerator_4912.current (HERE).readProperty_mSelectInstructionList ()) ;
      bool bool_2 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 118)).isValidAndTrue () ;
      if (enumerator_4981.hasCurrentObject () && bool_2) {
        while (enumerator_4981.hasCurrentObject () && bool_2) {
          result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_LexicalInstructionAST *) enumerator_4981.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 119)) ;
          enumerator_4981.gotoNextObject () ;
          if (enumerator_4981.hasCurrentObject ()) {
            bool_2 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 118)).isValidAndTrue () ;
          }
        }
      }
      enumerator_4912.gotoNextObject () ;
      if (enumerator_4912.hasCurrentObject ()) {
        bool_1 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 117)).isValidAndTrue () ;
      }
    }
  }
  const GGS_LexicalSelectInstructionAST temp_3 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_5126 (temp_3.readProperty_mDefaultInstructionList ()) ;
  bool bool_4 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 122)).isValidAndTrue () ;
  if (enumerator_5126.hasCurrentObject () && bool_4) {
    while (enumerator_5126.hasCurrentObject () && bool_4) {
      result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_LexicalInstructionAST *) enumerator_5126.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 123)) ;
      enumerator_5126.gotoNextObject () ;
      if (enumerator_5126.hasCurrentObject ()) {
        bool_4 = result.operator_not (SOURCE_FILE ("lexique-instruction-select.galgas4", 122)).isValidAndTrue () ;
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSelectInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSelectInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                    const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS_LexicalSelectInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalSelectBranchAST_5D_ enumerator_5590 (temp_0.readProperty_mLexicalSelectBranchList ()) ;
  while (enumerator_5590.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 135)) ;
    result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_LexicalExpressionAST *) enumerator_5590.current (HERE).readProperty_mSelectExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 136)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 136)) ;
    result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 137)) ;
    {
    result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 138)) ;
    }
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_5857 (enumerator_5590.current (HERE).readProperty_mSelectInstructionList ()) ;
    while (enumerator_5857.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_5857.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 140)) ;
      enumerator_5857.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 142)) ;
    }
    enumerator_5590.gotoNextObject () ;
    if (enumerator_5590.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 144)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_LexicalSelectInstructionAST temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::greaterThan, temp_2.readProperty_mDefaultInstructionList ().getter_count (SOURCE_FILE ("lexique-instruction-select.galgas4", 147)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      result.plusAssignOperation(GGS_String ("}else{\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 148)) ;
      {
      result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 149)) ;
      }
      const GGS_LexicalSelectInstructionAST temp_3 = this ;
      UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_6233 (temp_3.readProperty_mDefaultInstructionList ()) ;
      while (enumerator_6233.hasCurrentObject ()) {
        result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_6233.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 151)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 151)) ;
        enumerator_6233.gotoNextObject () ;
      }
      {
      result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 153)) ;
      }
    }
  }
  result.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 155)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalSimpleSendInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSimpleSendInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                           GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalSimpleSendInstructionAST temp_0 = this ;
  GGS__5B_LexicalSentValue_5D_ joker_2415 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mSentTerminal (), joker_2415, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSimpleSendInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSimpleSendInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                      const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalSimpleSendInstructionAST temp_0 = this ;
  result = GGS_String ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (GGS_String ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (temp_0.readProperty_mSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 54)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSimpleSendInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalSimpleSendInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSimpleSendInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSimpleSendInstructionAST::getter_generateLexicalInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                        const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalSimpleSendInstructionAST temp_0 = this ;
  result = GGS_String ("token.mTokenCode = kToken_").add_operation (temp_0.readProperty_mSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 67)) ;
  result.plusAssignOperation(GGS_String ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalRewindInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRewindInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_LexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalRewindInstructionAST temp_0 = this ;
  ioArgument_ioTagMap.method_searchKey (temp_0.readProperty_mLexicalTagName (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 51)) ;
  const GGS_LexicalRewindInstructionAST temp_1 = this ;
  GGS__5B_LexicalSentValue_5D_ joker_2554 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_1.readProperty_mTerminalName (), joker_2554, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 52)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRewindInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRewindInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                  const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalRewindInstructionAST temp_0 = this ;
  result = GGS_String ("self.restoreScanningPoint (locationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 59)).add_operation (GGS_String (")\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 59)) ;
  const GGS_LexicalRewindInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (GGS_String ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (temp_1.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 60)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRewindInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalRewindInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRewindInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRewindInstructionAST::getter_generateLexicalInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                    const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalRewindInstructionAST temp_0 = this ;
  result = GGS_String ("mCurrentLocation = currentLocationForTag_").add_operation (temp_0.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 73)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 73)) ;
  const GGS_LexicalRewindInstructionAST temp_1 = this ;
  result.plusAssignOperation(GGS_String ("mTokenEndLocation = endLocationForTag_").add_operation (temp_1.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 74)) ;
  const GGS_LexicalRewindInstructionAST temp_2 = this ;
  result.plusAssignOperation(GGS_String ("mCurrentChar = currentCharForTag_").add_operation (temp_2.readProperty_mLexicalTagName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 75)) ;
  const GGS_LexicalRewindInstructionAST temp_3 = this ;
  result.plusAssignOperation(GGS_String ("token.mTokenCode = kToken_").add_operation (temp_3.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 76)) ;
  result.plusAssignOperation(GGS_String ("enterToken (token) ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 77)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalRepeatInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRepeatInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                       GGS_LexicalTagMap & ioArgument_ioTagMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalWhileBranchAST_5D_ enumerator_3361 (temp_0.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_3361.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalExpression ((cPtr_LexicalExpressionAST *) enumerator_3361.current (HERE).readProperty_mWhileExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 80)) ;
    GGS_LexicalTagMap var_tagMap_3492 = GGS_LexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3579 (enumerator_3361.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_3579.hasCurrentObject ()) {
      callExtensionMethod_checkLexicalInstruction ((cPtr_LexicalInstructionAST *) enumerator_3579.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3492, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 83)) ;
      enumerator_3579.gotoNextObject () ;
    }
    enumerator_3361.gotoNextObject () ;
  }
  GGS_LexicalTagMap var_tagMap_3707 = GGS_LexicalTagMap::init_21_overridenMap (ioArgument_ioTagMap COMMA_HERE) ;
  const GGS_LexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3778 (temp_1.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_3778.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_LexicalInstructionAST *) enumerator_3778.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_3707, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 88)) ;
    enumerator_3778.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRepeatInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRepeatInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                  const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("while (loop && scanningOk) {\n") ;
  {
  result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 97)) ;
  }
  const GGS_LexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_4315 (temp_0.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_4315.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_4315.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 100)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 100)) ;
    enumerator_4315.gotoNextObject () ;
  }
  const GGS_LexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_LexicalWhileBranchAST_5D_ enumerator_4492 (temp_1.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_4492.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if scanningOk && ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 105)) ;
    result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_LexicalExpressionAST *) enumerator_4492.current (HERE).readProperty_mWhileExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 106)) ;
    result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 107)) ;
    {
    result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 108)) ;
    }
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_4762 (enumerator_4492.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_4762.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_4762.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 110)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 110)) ;
      enumerator_4762.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 112)) ;
    }
    enumerator_4492.gotoNextObject () ;
    if (enumerator_4492.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 114)) ;
    }
  }
  result.plusAssignOperation(GGS_String ("}else{\n  loop = false\n}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 116)) ;
  {
  result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 119)) ;
  }
  result.plusAssignOperation(GGS_String ("}\nloop = true\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 120)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRepeatInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalRepeatInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalRepeatInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalRepeatInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                    const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("do {\n") ;
  {
  result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 135)) ;
  }
  const GGS_LexicalRepeatInstructionAST temp_0 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_5740 (temp_0.readProperty_mRepeatedInstructionList ()) ;
  while (enumerator_5740.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_5740.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 138)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 138)) ;
    enumerator_5740.gotoNextObject () ;
  }
  const GGS_LexicalRepeatInstructionAST temp_1 = this ;
  UpEnumerator__5B_LexicalWhileBranchAST_5D_ enumerator_5919 (temp_1.readProperty_mLexicalWhileBranchList ()) ;
  while (enumerator_5919.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("if ("), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 143)) ;
    result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_LexicalExpressionAST *) enumerator_5919.current (HERE).readProperty_mWhileExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 144)) ;
    result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 145)) ;
    {
    result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 146)) ;
    }
    UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_6182 (enumerator_5919.current (HERE).readProperty_mWhileInstructionList ()) ;
    while (enumerator_6182.hasCurrentObject ()) {
      result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_6182.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 148)) ;
      enumerator_6182.gotoNextObject () ;
    }
    {
    result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 150)) ;
    }
    enumerator_5919.gotoNextObject () ;
    if (enumerator_5919.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 152)) ;
    }
  }
  result.plusAssignOperation(GGS_String ("}else{\n  loop = false ;\n}\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 154)) ;
  {
  result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 157)) ;
  }
  result.plusAssignOperation(GGS_String ("}while (loop) ;\nloop = true ;\n"), inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 158)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalWarningInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalWarningInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                        GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LexicalWarningInstructionAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_Bool (true), temp_0.readProperty_mWarningMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 46)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalWarningInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalWarningInstructionAST::getter_generateSwiftInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                   const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalWarningInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalWarningInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalWarningInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalWarningInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                     const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalWarningInstructionAST temp_0 = this ;
  result = GGS_String ("lexicalWarning (gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (temp_0.readProperty_mWarningMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)).add_operation (GGS_String (" COMMA_LINE_AND_SOURCE_FILE) ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 66)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalDropInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalDropInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                     GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalDropInstructionAST temp_0 = this ;
  GGS__5B_LexicalSentValue_5D_ joker_2293 ; // Joker input parameter
  ioArgument_ioLexiqueAnalysisContext.readProperty_mTerminalMap ().method_searchKey (temp_0.readProperty_mTerminalName (), joker_2293, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 46)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalDropInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalDropInstructionAST::getter_generateSwiftInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalDropInstructionAST temp_0 = this ;
  result = GGS_String ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (GGS_String ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (temp_0.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalDropInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalDropInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalDropInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalDropInstructionAST::getter_generateLexicalInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                  const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalDropInstructionAST temp_0 = this ;
  result = GGS_String ("enterDroppedTerminal (kToken_").add_operation (temp_0.readProperty_mTerminalName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 66)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalErrorInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalErrorInstructionAST::method_checkLexicalInstruction (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      GGS_LexicalTagMap & /* ioArgument__5F_ioTagMap */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_LexicalErrorInstructionAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_Bool (true), temp_0.readProperty_mErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 44)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalErrorInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalErrorInstructionAST::getter_generateSwiftInstructionCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                 const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                 Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("scanningOk = false\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalErrorInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalErrorInstructionAST::getter_lexicalInstructionUsesLoopLocalVariable (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalErrorInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalErrorInstructionAST::getter_generateLexicalInstructionCode (const GGS_String constinArgument_inScannerClassName,
                                                                                   const GGS_LexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalErrorInstructionAST temp_0 = this ;
  result = GGS_String ("lexicalError (gLexicalMessage_").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (temp_0.readProperty_mErrorMessageName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)).add_operation (GGS_String (" COMMA_LINE_AND_SOURCE_FILE) ;\n"), inCompiler COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 65)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine performProjectCreation?
//--------------------------------------------------------------------------------------------------

void routine_performProjectCreation_3F_ (const GGS_String constinArgument_inProjectPath,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_projectName_1435 = constinArgument_inProjectPath.getter_lastPathComponent (SOURCE_FILE ("projectCreation.galgas4", 27)) ;
  GGS_String var_s_31__1496 = function_projectCreation_5F_project (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 28)) ;
  var_s_31__1496.method_writeToFile (constinArgument_inProjectPath.add_operation (GGS_String ("/+"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)).add_operation (GGS_String (".galgas4project"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 29)) ;
  GGS_String var_galgas_5F_sources_5F_DIR_1637 = constinArgument_inProjectPath.add_operation (GGS_String ("/sources"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 31)) ;
  var_galgas_5F_sources_5F_DIR_1637.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 32)) ;
  GGS_String var_s_32__1738 = function_projectCreation_5F_cocoa (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 33)) ;
  var_s_32__1738.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)).add_operation (GGS_String ("-cocoa.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 34)) ;
  GGS_String var_s_33__1859 = function_projectCreation_5F_grammar (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 35)) ;
  var_s_33__1859.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)).add_operation (GGS_String ("-grammar.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 36)) ;
  GGS_String var_s_34__1984 = function_projectCreation_5F_lexique (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 37)) ;
  var_s_34__1984.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)).add_operation (GGS_String ("-lexique.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 38)) ;
  GGS_String var_s_36__2109 = function_projectCreation_5F_program (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 39)) ;
  var_s_36__2109.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)).add_operation (GGS_String ("-program.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 40)) ;
  GGS_String var_s_37__2223 = function_projectCreation_5F_semantics (inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 41)) ;
  var_s_37__2223.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)).add_operation (GGS_String ("-semantics.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 42)) ;
  GGS_String var_s_38__2341 = function_projectCreation_5F_syntax (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 43)) ;
  var_s_38__2341.method_writeToFile (var_galgas_5F_sources_5F_DIR_1637.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)).add_operation (var_projectName_1435, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)).add_operation (GGS_String ("-syntax.galgas4"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 44)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("projectCreation.galgas4", 46)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 46)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_String ("*** DONE ***"), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 47)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine projectCreation?
//--------------------------------------------------------------------------------------------------

void routine_projectCreation_3F_ (const GGS_String constinArgument_inProjectPath,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inProjectPath.getter_count (SOURCE_FILE ("projectCreation.galgas4", 54)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("projectCreation.galgas4", 55)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 55)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          routine_println_3F_ (GGS_String ("*** PERFORM PROJECT CREATION (--create-project=").add_operation (constinArgument_inProjectPath, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)).add_operation (GGS_String (" option) ***"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 56)) ;
          }
        }
      }
      GGS_String var_projectName_2971 = constinArgument_inProjectPath.getter_lastPathComponent (SOURCE_FILE ("projectCreation.galgas4", 59)) ;
      GGS_Bool var_ok_3034 = var_projectName_2971.getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 60)).getter_isalpha (SOURCE_FILE ("projectCreation.galgas4", 60)) ;
      GGS_U_33__32_ var_idx_3095 = GGS_U_33__32_ (uint32_t (1U)) ;
      bool loop_3113 = true ;
      while (loop_3113) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::lowerThan, var_idx_3095.objectCompare (var_projectName_2971.getter_count (SOURCE_FILE ("projectCreation.galgas4", 62)))).operator_and (var_ok_3034 COMMA_SOURCE_FILE ("projectCreation.galgas4", 62)).boolEnum () ;
          loop_3113 = test_2 == GalgasBool::boolTrue ;
          if (loop_3113) {
            GGS_Char var_c_3168 = var_projectName_2971.getter_characterAtIndex (var_idx_3095, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 63)) ;
            var_ok_3034 = var_c_3168.getter_isalnum (SOURCE_FILE ("projectCreation.galgas4", 64)).operator_or (GGS_Bool (ComparisonKind::equal, var_c_3168.objectCompare (GGS_Char (utf32 (95)))) COMMA_SOURCE_FILE ("projectCreation.galgas4", 64)) ;
            var_idx_3095.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 65)) ;
          }
        }
      }
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = var_ok_3034.operator_not (SOURCE_FILE ("projectCreation.galgas4", 67)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          {
          routine_println_3F_ (GGS_String ("** Cannot create GALGAS project: the project name '").add_operation (var_projectName_2971, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 68)).add_operation (GGS_String ("' should begin by a letter followed by zero, one or more letters, digits and underscore character."), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 68)) ;
          }
        }
      }
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_ok_3034.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          var_ok_3034 = constinArgument_inProjectPath.getter_directoryExists (SOURCE_FILE ("projectCreation.galgas4", 73)).operator_not (SOURCE_FILE ("projectCreation.galgas4", 73)) ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = var_ok_3034.operator_not (SOURCE_FILE ("projectCreation.galgas4", 74)).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              {
              routine_println_3F_ (GGS_String ("*** Cannot create GALGAS project: '").add_operation (constinArgument_inProjectPath, inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)).add_operation (GGS_String ("' directory already exists.***"), inCompiler COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("projectCreation.galgas4", 75)) ;
              }
            }
          }
        }
      }
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_ok_3034.boolEnum () ;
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

GGS_String function_projectCreation_5F_project (const GGS_String & constinArgument_project_5F_name,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#productName : ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("projectCreation.galgas4", 92)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n#version : 0.0.1\n\n#build-source-with-extension \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" #grammar ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_grammar #proc buildProject\n\n#lexical-style keywordsStyle : \"Keywords\"\n#lexical-style integerStyle : \"Integer Constants\"\n#lexical-style stringStyle : \"String Constants\"\n#lexical-style delimitersStyle : \"Delimiters\"\n#lexical-style commentStyle : \"Comments\"\n\n#makefile-unix\n#makefile-macosx\n#makefile-x86linux32-on-macosx\n#makefile-x86linux64-on-macosx\n#makefile-arm64-linux-on-macosx\n#makefile-win32-on-macosx\n\n#codeblocks-windows\n#codeblocks-linux32\n#codeblocks-linux64\n\n#macSwiftApp\n#macAppBundleBaseName : \"fr.unknown\"\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_cocoa
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_cocoa (const GGS_String & constinArgument_project_5F_name,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("gui cocoa {\n\n  with lexique ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexique {\n    fileExtension: \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\"\n    title: \"Source\"\n    blockComment : \"#\"\n  }\n\n}\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_grammar
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_grammar (const GGS_String & constinArgument_project_5F_name,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("grammar ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_grammar \"LL1\" {\n  syntax ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_syntax\n  <start_symbol> ()\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_lexique
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_lexique (const GGS_String & constinArgument_project_5F_name,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("lexique ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_lexique {\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Identifiers and keywords\n//-----------------------------------------------------------------------------------------------------------------------\n\nvar @String tokenString\n\ncase $identifier$ ! tokenString #errorMessage \"an identifier\"\n\n//--- This is the keyword list\nlist keyWordList style keywordsStyle #errorMessage \"the '%K' keyword\" {\n  \"begin\",\n  \"end\"\n}\n\nrule 'a'->'z' |  'A'->'Z' {\n  repeat\n    enterCharacterIntoString (!\?tokenString !*)\n  while 'a'->'z' | 'A'->'Z' | '_' | '0'->'9' :\n  end\n  send #searchString tokenString in keyWordList default $identifier$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Literal decimal integers\n//-----------------------------------------------------------------------------------------------------------------------\n\nvar @U32 uint32value\ncase $integer$ !uint32value style integerStyle #errorMessage \"a 32-bit unsigned decimal number\"\n\n#errorMessage decimalNumberTooLarge : \"decimal number too large\"\n#errorMessage internalError : \"internal error\"\n\nrule '0'->'9' {\n  enterCharacterIntoString (!\?tokenString !*)\n  repeat\n  while '0'->'9' :\n    enterCharacterIntoString (!\?tokenString !*)\n  while '_' :\n  end\n  convertDecimalStringToU32 (!tokenString !\?uint32value error decimalNumberTooLarge, internalError)\n  send $integer$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Literal character strings\n//-----------------------------------------------------------------------------------------------------------------------\n\ncase $\"string\"$ ! tokenString style stringStyle #nonAtomicSelection #errorMessage \"a character string constant \\\"...\\\"\"\n\n#errorMessage incorrectStringEnd : \"string does not end with '\\\"'\"\n\nrule '\"' {\n  repeat\n   while ' ' | '!' | '#'-> '\\u{FFFD}' :\n    enterCharacterIntoString (!\?tokenString !*)\n  end\n  select\n  case '\"' :\n    send $\"string\"$\n  default\n    error incorrectStringEnd\n  end\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Delimiters\n//-----------------------------------------------------------------------------------------------------------------------\n\nlist delimitorsList style delimitersStyle #errorMessage \"the '%K' delimitor\" {\n  \":\",    \",\",    \";\",   \"!\",  \"{\",  \"}\", \"->\", \"@\", \"*\", \"-\"\n}\n\nrule list delimitorsList\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Comments\n//-----------------------------------------------------------------------------------------------------------------------\n\ncase $comment$ style commentStyle #nonAtomicSelection #errorMessage \"a comment\"\nrule \"//\" {\n  repeat\n  while '\\u{1}' -> '\\u{9}' | '\\u{B}' | '\\u{C}' | '\\u{E}' -> '\\u{FFFD}' :\n  end\n  drop $comment$\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n//   Separators\n//-----------------------------------------------------------------------------------------------------------------------\n\nrule '\\u{1}' -> ' ' {\n}\n\n//-----------------------------------------------------------------------------------------------------------------------\n\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_program
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_program (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("\nproc buildProject (\?sourceFilePath: @String _inSourcePath) {\n\n}\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_semantics
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_semantics (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("\n// ADD YOUR CODE\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function projectCreation_syntax
//--------------------------------------------------------------------------------------------------

GGS_String function_projectCreation_5F_syntax (const GGS_String & constinArgument_project_5F_name,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("syntax ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("_syntax : ") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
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

static GGS_String onceFunction_gCompilerCppName (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("inCompiler") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gCompilerCppName = false ;
static GGS_String gOnceFunctionResult_gCompilerCppName ;

//--------------------------------------------------------------------------------------------------

GGS_String function_gCompilerCppName (Compiler * inCompiler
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

static GGS_String onceFunction_gSyntaxDirectedTranslationResultVarName (Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("ioSyntaxDirectedTranslationResult") ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gSyntaxDirectedTranslationResultVarName = false ;
static GGS_String gOnceFunctionResult_gSyntaxDirectedTranslationResultVarName ;

//--------------------------------------------------------------------------------------------------

GGS_String function_gSyntaxDirectedTranslationResultVarName (Compiler * inCompiler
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
//   Overriding extension func @Galgas3SyntaxComponentAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_Galgas_33_SyntaxComponentAST::getter_keyRepresentation (Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_Galgas_33_SyntaxComponentAST temp_0 = this ;
  result = GGS_String ("syntax ").add_operation (temp_0.readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 255)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine addExtensions????&&??isClass&&&&?acceptSetters
//--------------------------------------------------------------------------------------------------

void routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                                    const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                                    const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                                    const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                                    GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                    const GGS_LocatedString constinArgument_inTypeName,
                                                                                                    const GGS_Bool constinArgument_inIsClass,
                                                                                                    GGS_InitializerMap & ioArgument_ioInitializerMap,
                                                                                                    GGS_GetterMap & ioArgument_ioGetterMap,
                                                                                                    GGS_SetterMap & ioArgument_ioSetterMap,
                                                                                                    GGS_InstanceMethodMap & ioArgument_ioInstanceMethodMap,
                                                                                                    const GGS_Bool constinArgument_inAcceptSetters,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inExtensionGetterMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 278)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ExtensionGetterMapForType var_extensionGetterMapForType_12039 ;
      constinArgument_inExtensionGetterMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionGetterMapForType_12039, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 279)) ;
      UpEnumerator_ExtensionGetterMapForType enumerator_12093 (var_extensionGetterMapForType_12039) ;
      while (enumerator_12093.hasCurrentObject ()) {
        GGS__5B_FunctionSignatureElement_5D_ var_formalArgumentList_12132 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_12235 (enumerator_12093.current (HERE).readProperty_mInputFormalParameterList ()) ;
        while (enumerator_12235.hasCurrentObject ()) {
          GGS_UnifiedTypeMapEntry var_typeIndex_12345 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12235.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_12345, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 283)) ;
          }
          var_formalArgumentList_12132.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_12235.current (HERE).readProperty_mFormalSelector (), var_typeIndex_12345, enumerator_12235.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_12235.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 284)) ;
          enumerator_12235.gotoNextObject () ;
        }
        GGS_UnifiedTypeMapEntry var_returnedType_12636 ;
        {
        extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12093.current (HERE).readProperty_mResultTypeName (), var_returnedType_12636, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 290)) ;
        }
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::equal, enumerator_12093.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 291)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              test_2 = ioArgument_ioGetterMap.getter_contains (enumerator_12093.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 292)).boolEnum () ;
              if (GalgasBool::boolTrue == test_2) {
                {
                ioArgument_ioGetterMap.setter_setMQualifierForKey (GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 293)), enumerator_12093.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 293)) ;
                }
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = GGS_Bool (ComparisonKind::equal, enumerator_12093.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 295)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = ioArgument_ioGetterMap.getter_contains (enumerator_12093.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 296)).boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  {
                  ioArgument_ioGetterMap.setter_setMQualifierForKey (GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 297)), enumerator_12093.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 297)) ;
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_3) {
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = constinArgument_inIsClass.operator_and (GGS_Bool (ComparisonKind::equal, enumerator_12093.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 299)))) COMMA_SOURCE_FILE ("semanticContext.galgas4", 299)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                {
                ioArgument_ioGetterMap.setter_insertKey (enumerator_12093.current (HERE).readProperty_lkey (), GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 302)), var_formalArgumentList_12132, enumerator_12093.current (HERE).readProperty_lkey ().readProperty_location (), GGS_Bool (true), var_returnedType_12636, GGS_MethodQualifier::class_func_isVirtual (SOURCE_FILE ("semanticContext.galgas4", 307)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 300)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_5) {
              {
              ioArgument_ioGetterMap.setter_insertKey (enumerator_12093.current (HERE).readProperty_lkey (), GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 312)), var_formalArgumentList_12132, enumerator_12093.current (HERE).readProperty_lkey ().readProperty_location (), GGS_Bool (true), var_returnedType_12636, enumerator_12093.current (HERE).readProperty_mQualifier (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 310)) ;
              }
            }
          }
        }
        enumerator_12093.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = constinArgument_inExtensionMethodMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 323)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GGS_ExtensionMethodMapForType var_extensionMethodMapForType_13914 ;
      constinArgument_inExtensionMethodMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionMethodMapForType_13914, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 324)) ;
      UpEnumerator_ExtensionMethodMapForType enumerator_13968 (var_extensionMethodMapForType_13914) ;
      while (enumerator_13968.hasCurrentObject ()) {
        GGS__5B_FormalParameterSignatureElement_5D_ var_formalArgumentList_14007 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_FormalParameterAST_5D_ enumerator_14104 (enumerator_13968.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_14104.hasCurrentObject ()) {
          GGS_UnifiedTypeMapEntry var_typeIndex_14240 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_14104.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_14240, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 328)) ;
          }
          var_formalArgumentList_14007.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_14104.current (HERE).readProperty_mFormalSelector (), var_typeIndex_14240, enumerator_14104.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_14104.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 332)) ;
          enumerator_14104.gotoNextObject () ;
        }
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_Bool (ComparisonKind::equal, enumerator_13968.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 338)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            GalgasBool test_8 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_8) {
              test_8 = ioArgument_ioInstanceMethodMap.getter_contains (enumerator_13968.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 339)).boolEnum () ;
              if (GalgasBool::boolTrue == test_8) {
                {
                ioArgument_ioInstanceMethodMap.setter_setMQualifierForKey (GGS_MethodQualifier::class_func_isVirtualOverriding (SOURCE_FILE ("semanticContext.galgas4", 340)), enumerator_13968.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 340)) ;
                }
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_7) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_Bool (ComparisonKind::equal, enumerator_13968.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 342)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = ioArgument_ioInstanceMethodMap.getter_contains (enumerator_13968.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 343)).boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  {
                  ioArgument_ioInstanceMethodMap.setter_setMQualifierForKey (GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (SOURCE_FILE ("semanticContext.galgas4", 344)), enumerator_13968.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 344)) ;
                  }
                }
              }
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = constinArgument_inIsClass.operator_and (GGS_Bool (ComparisonKind::equal, enumerator_13968.current (HERE).readProperty_mQualifier ().objectCompare (GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 346)))) COMMA_SOURCE_FILE ("semanticContext.galgas4", 346)).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                {
                ioArgument_ioInstanceMethodMap.setter_insertKey (enumerator_13968.current (HERE).readProperty_lkey (), GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 349)), var_formalArgumentList_14007, enumerator_13968.current (HERE).readProperty_lkey ().readProperty_location (), GGS_Bool (true), GGS_MethodQualifier::class_func_isVirtual (SOURCE_FILE ("semanticContext.galgas4", 353)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 347)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              {
              ioArgument_ioInstanceMethodMap.setter_insertKey (enumerator_13968.current (HERE).readProperty_lkey (), GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 358)), var_formalArgumentList_14007, enumerator_13968.current (HERE).readProperty_lkey ().readProperty_location (), GGS_Bool (true), enumerator_13968.current (HERE).readProperty_mQualifier (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 356)) ;
              }
            }
          }
        }
        enumerator_13968.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_inExtensionSetterMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 368)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      GGS_ExtensionSetterMapForType var_extensionSetterMapForType_15732 ;
      constinArgument_inExtensionSetterMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_extensionSetterMapForType_15732, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 369)) ;
      UpEnumerator_ExtensionSetterMapForType enumerator_15786 (var_extensionSetterMapForType_15732) ;
      while (enumerator_15786.hasCurrentObject ()) {
        GGS__5B_FormalParameterSignatureElement_5D_ var_formalArgumentList_15825 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_FormalParameterAST_5D_ enumerator_15925 (enumerator_15786.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_15925.hasCurrentObject ()) {
          GGS_UnifiedTypeMapEntry var_typeIndex_16020 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_15925.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_16020, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 373)) ;
          }
          var_formalArgumentList_15825.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_15925.current (HERE).readProperty_mFormalSelector (), var_typeIndex_16020, enumerator_15925.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_15925.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 374)) ;
          enumerator_15925.gotoNextObject () ;
        }
        {
        ioArgument_ioSetterMap.setter_insertKey (enumerator_15786.current (HERE).readProperty_lkey (), GGS_MethodKind::class_func_definedAsExtension (SOURCE_FILE ("semanticContext.galgas4", 382)), var_formalArgumentList_15825, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticContext.galgas4", 385)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 380)) ;
        }
        GalgasBool test_13 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_13) {
          test_13 = constinArgument_inAcceptSetters.operator_not (SOURCE_FILE ("semanticContext.galgas4", 387)).boolEnum () ;
          if (GalgasBool::boolTrue == test_13) {
            GenericArray <FixItDescription> fixItArray14 ;
            inCompiler->emitSemanticError (enumerator_15786.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("a class does not accept any mutating proc; use proc instead"), fixItArray14  COMMA_SOURCE_FILE ("semanticContext.galgas4", 388)) ;
          }
        }
        enumerator_15786.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inExtensionInitializerMapForBuildingContext.getter_contains (constinArgument_inTypeName.readProperty_string () COMMA_SOURCE_FILE ("semanticContext.galgas4", 393)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_ExtensionInitializerMapForType var_initializerMapForType_16763 ;
      constinArgument_inExtensionInitializerMapForBuildingContext.method_searchKey (constinArgument_inTypeName, var_initializerMapForType_16763, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 394)) ;
      UpEnumerator_ExtensionInitializerMapForType enumerator_16809 (var_initializerMapForType_16763) ;
      while (enumerator_16809.hasCurrentObject ()) {
        GGS__5B_FunctionSignatureElement_5D_ var_formalArgumentList_16844 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
        UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_16930 (enumerator_16809.current (HERE).readProperty_mFormalParameterList ()) ;
        while (enumerator_16930.hasCurrentObject ()) {
          GGS_UnifiedTypeMapEntry var_typeIndex_17022 ;
          {
          extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_16930.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_17022, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 398)) ;
          }
          var_formalArgumentList_16844.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_16930.current (HERE).readProperty_mFormalSelector (), var_typeIndex_17022, enumerator_16930.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_16930.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 399)) ;
          enumerator_16930.gotoNextObject () ;
        }
        {
        ioArgument_ioInitializerMap.setter_insertKey (enumerator_16809.current (HERE).readProperty_lkey (), var_formalArgumentList_16844, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 401)) ;
        }
        enumerator_16809.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3SyntaxComponentAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_SyntaxComponentAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                  const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                  const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                  const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                  const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                  GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                  GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Galgas_33_SyntaxComponentAST temp_0 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_1 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_2 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_3 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_4 = this ;
  ioArgument_ioSemanticContext.mProperty_mSyntaxComponentMapForSemanticAnalysis.setter_insertKey (temp_0.readProperty_mSyntaxComponentName (), temp_1.readProperty_mLexiqueName (), temp_2.readProperty_mNonterminalDeclarationList (), temp_3.readProperty_mRuleList (), temp_4.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 417)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3GrammarComponentAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_GrammarComponentAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                                   const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                                   const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                                   const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                                   const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GrammarLabelMap var_grammarLabelMap_18924 = GGS_GrammarLabelMap::init (HERE) ;
  const GGS_Galgas_33_GrammarComponentAST temp_0 = this ;
  UpEnumerator__5B_NonTerminalLabelAST_5D_ enumerator_18995 (temp_0.readProperty_mStartSymbolLabelList ()) ;
  while (enumerator_18995.hasCurrentObject ()) {
    GGS__5B_FormalParameterSignatureElement_5D_ var_formalArgumentList_19054 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_FormalParameterAST_5D_ enumerator_19150 (enumerator_18995.current (HERE).readProperty_mFormalArgumentList ()) ;
    while (enumerator_19150.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_argumentType_19239 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_19150.current (HERE).readProperty_mFormalArgumentTypeName (), var_argumentType_19239, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 443)) ;
      }
      var_formalArgumentList_19054.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_19150.current (HERE).readProperty_mFormalSelector (), var_argumentType_19239, enumerator_19150.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_19150.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticContext.galgas4", 444)) ;
      enumerator_19150.gotoNextObject () ;
    }
    {
    var_grammarLabelMap_18924.setter_insertKey (enumerator_18995.current (HERE).readProperty_mLabelName (), var_formalArgumentList_19054, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 450)) ;
    }
    enumerator_18995.gotoNextObject () ;
  }
  {
  const GGS_Galgas_33_GrammarComponentAST temp_1 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_2 = this ;
  const GGS_Galgas_33_GrammarComponentAST temp_3 = this ;
  ioArgument_ioSemanticContext.mProperty_mGrammarMap.setter_insertGrammar (temp_1.readProperty_mGrammarComponentName (), var_grammarLabelMap_18924, temp_2.readProperty_mHasIndexing ().readProperty_bool (), temp_3.readProperty_mHasTranslateFeature (), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 456)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileMacTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileMacTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                const GGS_String constinArgument_inBuildDirectoryName,
                                                                const GGS_String constinArgument_inProjectName,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1572 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 27)) ;
  var_dir_1572.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 28)) ;
  GGS_String var_s_31__1656 = function_build_5F_macosx (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 29)) ;
  GGS_Bool joker_1779 ; // Joker input parameter
  var_s_31__1656.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 30)), joker_1779, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 30)) ;
  GGS_String var_s_32__1789 = function_build_5F_release_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 31)) ;
  GGS_Bool joker_1893 ; // Joker input parameter
  var_s_32__1789.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 32)), joker_1893, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 32)) ;
  GGS_String var_s_33__1903 = function_build_5F_lto_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 33)) ;
  GGS_Bool joker_1999 ; // Joker input parameter
  var_s_33__1903.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 34)), joker_1999, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 34)) ;
  GGS_String var_s_34__2009 = function_build_5F_debug_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 35)) ;
  GGS_Bool joker_2109 ; // Joker input parameter
  var_s_34__2009.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 36)), joker_2109, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 36)) ;
  GGS_String var_s_35__2119 = function_build_5F_verbose_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 37)) ;
  GGS_Bool joker_2223 ; // Joker input parameter
  var_s_35__2119.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 38)), joker_2223, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 38)) ;
  GGS_String var_s_36__2233 = function_clean_5F_macosx (inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 39)) ;
  GGS_Bool joker_2321 ; // Joker input parameter
  var_s_36__2233.method_writeToExecutableFileWhenDifferentContents (var_dir_1572.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 40)), joker_2321, inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 40)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1572.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-mac-makefile.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_macosx (Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_macosx (const GGS_String & constinArgument_project_5F_name,
                                     const GGS_String & constinArgument_build_5F_dir_5F_name,
                                     Compiler * inCompiler
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom macosx_gcc_tools import buildForMacOS\n#----------------------------------------------------------------- Build\nbuildForMacOS (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_macosx (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_macosx (Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_macosx (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_macosx
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_macosx (Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithInputArgument&&?argTypeName?argName?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithInputArgument_26__26__3F_argTypeName_3F_argName_3F_setterName_3F_compilerArg (GGS_SetterMap & ioArgument_ioSetterMap,
                                                                                                            GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                            const GGS_String constinArgument_inInputArgumentTypeName,
                                                                                                            const GGS_String constinArgument_inInputArgumentName,
                                                                                                            const GGS_String constinArgument_inSetterName,
                                                                                                            const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_argumentTypeIndex_1760 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgumentTypeName, var_argumentTypeIndex_1760, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 31)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_1785 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_1785.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 33)), var_argumentTypeIndex_1760, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 33)), constinArgument_inInputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 33)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 35)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 36)), var_argList_1785, constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 39)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 34)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithOutputAndInputArguments&&?outputArgTypeName?outputArgName?inputArgTypeName?inputArgName?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithOutputAndInputArguments_26__26__3F_outputArgTypeName_3F_outputArgName_3F_inputArgTypeName_3F_inputArgName_3F_setterName_3F_compilerArg (GGS_SetterMap & ioArgument_ioSetterMap,
                                                                                                                                                                      GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                                      const GGS_String constinArgument_inOutputArgumentTypeName,
                                                                                                                                                                      const GGS_String constinArgument_inOutputArgumentName,
                                                                                                                                                                      const GGS_String constinArgument_inInputArgumentTypeName,
                                                                                                                                                                      const GGS_String constinArgument_inInputArgumentName,
                                                                                                                                                                      const GGS_String constinArgument_inSetterName,
                                                                                                                                                                      const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                                                      Compiler * inCompiler
                                                                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_outputArgumentTypeIndex_2673 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inOutputArgumentTypeName, var_outputArgumentTypeIndex_2673, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 53)) ;
  }
  GGS_UnifiedTypeMapEntry var_inputArgumentTypeIndex_2770 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgumentTypeName, var_inputArgumentTypeIndex_2770, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 54)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_2800 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_argList_2800.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 56)), var_outputArgumentTypeIndex_2673, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("semanticsSetters.galgas4", 56)), constinArgument_inOutputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 56)) ;
  var_argList_2800.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 57)), var_inputArgumentTypeIndex_2770, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 57)), constinArgument_inInputArgumentName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 57)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 59)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 60)), var_argList_2800, constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 63)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 58)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWith2InputArguments&&?arg1TypeName?arg1Name?arg2TypeName?arg2Name?setterName?compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWith_32_InputArguments_26__26__3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_TypeName_3F_arg_32_Name_3F_setterName_3F_compilerArg (GGS_SetterMap & ioArgument_ioSetterMap,
                                                                                                                                                           GGS_UnifiedTypeMap & ioArgument_ioUnifiedTypeMap,
                                                                                                                                                           const GGS_String constinArgument_inInputArgument_31_TypeName,
                                                                                                                                                           const GGS_String constinArgument_inInputArgument_31_Name,
                                                                                                                                                           const GGS_String constinArgument_inInputArgument_32_TypeName,
                                                                                                                                                           const GGS_String constinArgument_inInputArgument_32_Name,
                                                                                                                                                           const GGS_String constinArgument_inSetterName,
                                                                                                                                                           const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                                                                                                           Compiler * inCompiler
                                                                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ var_argList_3691 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_argumentTypeIndex_3830 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgument_31_TypeName, var_argumentTypeIndex_3830, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 78)) ;
  }
  var_argList_3691.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 79)), var_argumentTypeIndex_3830, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 79)), constinArgument_inInputArgument_31_Name, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 79)) ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioUnifiedTypeMap, constinArgument_inInputArgument_32_TypeName, var_argumentTypeIndex_3830, inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 80)) ;
  }
  var_argList_3691.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 81)), var_argumentTypeIndex_3830, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("semanticsSetters.galgas4", 81)), constinArgument_inInputArgument_32_Name, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 81)) ;
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_here (inCompiler COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 83)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 84)), var_argList_3691, constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 87)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 82)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterModifierWithoutArgument&??compilerArg
//--------------------------------------------------------------------------------------------------

void routine_enterModifierWithoutArgument_26__3F__3F_compilerArg (GGS_SetterMap & ioArgument_ioSetterMap,
                                                                  const GGS_String constinArgument_inSetterName,
                                                                  const GGS_Bool constinArgument_inHasCompilerArgument,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioSetterMap.setter_insertOrReplace (constinArgument_inSetterName.getter_nowhere (SOURCE_FILE ("semanticsSetters.galgas4", 97)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("semanticsSetters.galgas4", 98)), GGS__5B_FormalParameterSignatureElement_5D_::init (HERE), constinArgument_inHasCompilerArgument, GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("semanticsSetters.galgas4", 101)) COMMA_SOURCE_FILE ("semanticsSetters.galgas4", 96)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalExplicitRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalExplicitRuleAST::method_checkLexicalRule (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LexicalExplicitRuleAST temp_0 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_LexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 34)) ;
  GGS_LexicalTagMap var_tagMap_1939 = GGS_LexicalTagMap::init (HERE) ;
  const GGS_LexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_1990 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_1990.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalInstruction ((cPtr_LexicalInstructionAST *) enumerator_1990.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, var_tagMap_1939, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 37)) ;
    enumerator_1990.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalExplicitRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalExplicitRuleAST::getter_generateSwiftCocoaCode (const GGS_String constinArgument_inScannerClassName,
                                                                       const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("if scanningOk && (") ;
  const GGS_LexicalExplicitRuleAST temp_0 = this ;
  result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_LexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 46)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 46)) ;
  result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 47)) ;
  {
  result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 48)) ;
  }
  const GGS_LexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_2590 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_2590.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_2590.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 50)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 50)) ;
    enumerator_2590.gotoNextObject () ;
  }
  {
  result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 52)) ;
  }
  result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 53)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalExplicitRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalExplicitRuleAST::getter_generateLexicalRuleCode (const GGS_String constinArgument_inScannerClassName,
                                                                        const GGS_LexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("if (") ;
  const GGS_LexicalExplicitRuleAST temp_0 = this ;
  result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_LexicalExpressionAST *) temp_0.readProperty_mLexicalRuleExpression ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 61)) ;
  result.plusAssignOperation(GGS_String (") {\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 62)) ;
  {
  result.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 63)) ;
  }
  const GGS_LexicalExplicitRuleAST temp_1 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3263 (temp_1.readProperty_mInstructionList ()) ;
  while (enumerator_3263.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateLexicalInstructionCode ((const cPtr_LexicalInstructionAST *) enumerator_3263.current (HERE).ptr (), constinArgument_inScannerClassName, constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 65)), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 65)) ;
    enumerator_3263.gotoNextObject () ;
  }
  {
  result.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 67)) ;
  }
  result.plusAssignOperation(GGS_String ("}else "), inCompiler  COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 68)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalExplicitRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_LexicalExplicitRuleAST::getter_lexicalRuleUsesLoopLocalVar (Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
  const GGS_LexicalExplicitRuleAST temp_0 = this ;
  UpEnumerator__5B_LexicalInstructionAST_5D_ enumerator_3653 (temp_0.readProperty_mInstructionList ()) ;
  bool bool_1 = result.operator_not (SOURCE_FILE ("lexical-explicit-rule.galgas4", 75)).isValidAndTrue () ;
  if (enumerator_3653.hasCurrentObject () && bool_1) {
    while (enumerator_3653.hasCurrentObject () && bool_1) {
      result = callExtensionGetter_lexicalInstructionUsesLoopLocalVariable ((const cPtr_LexicalInstructionAST *) enumerator_3653.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexical-explicit-rule.galgas4", 76)) ;
      enumerator_3653.gotoNextObject () ;
      if (enumerator_3653.hasCurrentObject ()) {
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

void routine_generateMakefileMinGWOnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                          const GGS_String constinArgument_inBuildDirectoryName,
                                                                          const GGS_String constinArgument_inProjectName,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1602 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-win32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 27)) ;
  var_dir_1602.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 28)) ;
  GGS_String var_s_31__1695 = function_build_5F_win_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 29)) ;
  GGS_Bool joker_1825 ; // Joker input parameter
  var_s_31__1695.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 30)), joker_1825, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 30)) ;
  GGS_String var_s_32__1835 = function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 31)) ;
  GGS_Bool joker_1937 ; // Joker input parameter
  var_s_32__1835.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 32)), joker_1937, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 32)) ;
  GGS_String var_s_33__1947 = function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 33)) ;
  GGS_Bool joker_2053 ; // Joker input parameter
  var_s_33__1947.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 34)), joker_2053, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 34)) ;
  GGS_String var_s_34__2063 = function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 35)) ;
  GGS_Bool joker_2173 ; // Joker input parameter
  var_s_34__2063.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 36)), joker_2173, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 36)) ;
  GGS_String var_s_35__2183 = function_build_5F_release_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 37)) ;
  GGS_Bool joker_2293 ; // Joker input parameter
  var_s_35__2183.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 38)), joker_2293, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 38)) ;
  GGS_String var_s_36__2303 = function_clean_5F_win_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 39)) ;
  GGS_Bool joker_2397 ; // Joker input parameter
  var_s_36__2303.method_writeToExecutableFileWhenDifferentContents (var_dir_1602.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 40)), joker_2397, inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1602.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-win32-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_win_33__32__5F_on_5F_mac (const GGS_String & constinArgument_project_5F_name,
                                                       const GGS_String & constinArgument_build_5F_dir_5F_name,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom mingw32_on_macosx_gcc_tools import buildForWin32OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForWin32OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_win32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_win_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function routineMangledName
//--------------------------------------------------------------------------------------------------

GGS_LocatedString function_routineMangledName (const GGS_LocatedString & constinArgument_inRoutineName,
                                               const GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument_inRoutineFormalParameters,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  GGS_String var_str_1492 = constinArgument_inRoutineName.readProperty_string () ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_1538 (constinArgument_inRoutineFormalParameters) ;
  while (enumerator_1538.hasCurrentObject ()) {
    switch (enumerator_1538.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        var_str_1492.plusAssignOperation(GGS_String ("\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 29)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        var_str_1492.plusAssignOperation(GGS_String ("&"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 31)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        var_str_1492.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 33)) ;
      }
      break ;
    }
    var_str_1492.plusAssignOperation(enumerator_1538.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 35)) ;
    enumerator_1538.gotoNextObject () ;
  }
  result = GGS_LocatedString::init_21__21_ (var_str_1492, constinArgument_inRoutineName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function routineArgumentFromFormalParameters
//--------------------------------------------------------------------------------------------------

GGS_String function_routineArgumentFromFormalParameters (const GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument_inRoutineFormalParameters,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("(") ;
  UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_2117 (constinArgument_inRoutineFormalParameters) ;
  while (enumerator_2117.hasCurrentObject ()) {
    switch (enumerator_2117.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        result.plusAssignOperation(GGS_String ("\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 48)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        result.plusAssignOperation(GGS_String ("!\?"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 50)) ;
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        result.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 52)) ;
      }
      break ;
    }
    result.plusAssignOperation(enumerator_2117.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("routineMap.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 54)) ;
    enumerator_2117.gotoNextObject () ;
    if (enumerator_2117.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String (","), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 56)) ;
    }
  }
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("routineMap.galgas4", 58)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3SyntaxComponentAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_SyntaxComponentAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                        GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                        GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                        GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                        GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                        GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                        GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Galgas_33_SyntaxComponentAST temp_0 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_1 = this ;
  GGS_LocatedString var_key_13365 = GGS_LocatedString::init_21__21_ (GGS_String ("syntax ").add_operation (temp_0.readProperty_mSyntaxComponentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 309)), temp_1.readProperty_mSyntaxComponentName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_Galgas_33_SyntaxComponentAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_13365, temp_2, inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 310)) ;
  }
  {
  const GGS_Galgas_33_SyntaxComponentAST temp_3 = this ;
  const GGS_Galgas_33_SyntaxComponentAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_13365, GGS_LocatedString::init_21__21_ (GGS_String ("lexique ").add_operation (temp_3.readProperty_mLexiqueName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 311)), temp_4.readProperty_mLexiqueName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 311)) ;
  }
  const GGS_Galgas_33_SyntaxComponentAST temp_5 = this ;
  UpEnumerator__5B_SyntaxRuleAST_5D_ enumerator_13664 (temp_5.readProperty_mRuleList ()) ;
  while (enumerator_13664.hasCurrentObject ()) {
    UpEnumerator__5B_SyntaxRuleLabelAST_5D_ enumerator_13703 (enumerator_13664.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_13703.hasCurrentObject ()) {
      UpEnumerator__5B_FormalParameterAST_5D_ enumerator_13746 (enumerator_13703.current (HERE).readProperty_mFormalArguments ()) ;
      while (enumerator_13746.hasCurrentObject ()) {
        switch (enumerator_13746.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            {
            ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_13365, GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_13746.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 316)), enumerator_13746.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticsTypesForAST.galgas4", 316)) ;
            }
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          break ;
        }
        enumerator_13746.gotoNextObject () ;
      }
      enumerator_13703.gotoNextObject () ;
    }
    enumerator_13664.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalRoutineMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalRoutineMap_21_ (GGS_LexicalRoutineMap & outArgument_outLexicalRoutineMap,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outLexicalRoutineMap.drop () ; // Release 'out' argument
  outArgument_outLexicalRoutineMap = GGS_LexicalRoutineMap::init (HERE) ;
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)), GGS_String ("ioASCIICharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 44)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)), GGS_String ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 45)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inErrorCodeGreaterThan255")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 46)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inErrorNotHexDigitCharacter")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 47)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterHexDigitIntoASCIIcharacter"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 49)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 48)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)), GGS_String ("ioASCIICharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 57)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)), GGS_String ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 58)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inErrorCodeGreaterThan255")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 59)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inErrorNotDecimalDigitCharacter")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 60)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterDigitIntoASCIIcharacter"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 62)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 61)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)), GGS_String ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 69)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 70)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterCharacterIntoString"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 72)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, GGS__5B_String_5D_::init (HERE), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 71)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)), GGS_String ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 79)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 80)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("prependCharacter"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 82)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, GGS__5B_String_5D_::init (HERE), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 81)) ;
  }
  {
  GGS__5B_LexicalRoutineFormalArgumentAST_5D_ temp_0 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)) ;
  temp_0.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)), GGS_String ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 90)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("resetString"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 89)), inCompiler COMMA_HERE), temp_0, GGS__5B_String_5D_::init (HERE), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 88)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 97)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_f_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)), GGS_String ("ioDouble"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 98)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inConversionError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 99)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertStringToF64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 101)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 100)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)), GGS_String ("ioCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 109)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 110)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterCharacterIntoCharacter"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 112)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 111)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)), GGS_String ("ioNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 120)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 121)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("negateS32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 123)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 122)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)), GGS_String ("ioNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 131)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 132)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("negateS64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 134)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 133)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)), GGS_String ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 142)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 143)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 144)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertU32ToS32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 146)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 145)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)), GGS_String ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 154)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 155)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 156)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertU64ToS64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 158)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 157)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)), GGS_String ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 166)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 167)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 168)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 169)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterDigitIntoU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 171)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 170)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)), GGS_String ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 179)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 180)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 181)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 182)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterDigitIntoU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 184)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 183)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)), GGS_String ("inDecimalDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 191)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)), GGS_String ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 192)) ;
  {
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 196)) ;
  temp_1.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 196)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterDecimalDigitIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 194)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_1, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 193)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)), GGS_String ("inBinaryDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 201)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)), GGS_String ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 202)) ;
  {
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 206)) ;
  temp_2.plusPlusAssignOperation (GGS_String ("inCharacterIsNotBinaryDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 206)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterBinaryDigitIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 204)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_2, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 203)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)), GGS_String ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 211)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)), GGS_String ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 212)) ;
  {
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 216)) ;
  temp_3.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 216)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterHexDigitIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 214)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_3, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 213)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 222)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 223)) ;
  {
  GGS__5B_String_5D_ temp_4 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 227)) ;
  temp_4.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 227)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertDecimalStringIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 225)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_4, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 224)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)), GGS_String ("ioBigInt"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 232)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("negateBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 234)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, GGS__5B_String_5D_::init (HERE), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 233)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 241)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 242)) ;
  {
  GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 246)) ;
  temp_5.plusPlusAssignOperation (GGS_String ("inCharacterIsNotBinaryDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 246)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertBinaryStringIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 244)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_5, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 243)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 251)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_bigint (SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 252)) ;
  {
  GGS__5B_String_5D_ temp_6 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 256)) ;
  temp_6.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 256)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHexStringIntoBigInt"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 254)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_6, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 253)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)), GGS_String ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 262)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 263)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 264)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 265)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterHexDigitIntoU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 267)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 266)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)), GGS_String ("inHexDigitCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 275)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 276)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 277)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 278)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterHexDigitIntoU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 280)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 279)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 288)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 289)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 290)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 291)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertDecimalStringToU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 293)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 292)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 301)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 302)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 303)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 304)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertDecimalStringToS32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 306)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 305)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 313)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 314)) ;
  {
  GGS__5B_String_5D_ temp_7 = GGS__5B_String_5D_::init (SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  temp_7.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  temp_7.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 318)) ;
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertDecimalStringToU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 316)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, temp_7, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 315)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 324)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 325)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 326)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotDecimalDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 327)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertDecimalStringToS64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 329)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 328)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 337)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 338)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 339)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotBinDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 340)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterBinDigitIntoU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 342)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 341)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 350)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 351)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 352)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotBinDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 353)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterBinDigitIntoU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 355)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 354)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 363)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 364)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 365)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotOctDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 366)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterOctDigitIntoU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 368)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 367)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 376)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 377)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 378)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotOctDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 379)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("enterOctDigitIntoU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 381)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 380)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)), GGS_String ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 389)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 390)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inResultTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 391)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("multiplyU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 393)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 392)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)), GGS_String ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 401)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 402)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inResultTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 403)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("multiplyU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 405)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 404)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 414)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 415)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 416)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 417)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHexStringToU32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 419)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 418)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 427)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)), GGS_String ("ioUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 428)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 429)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 430)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHexStringToU64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 432)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 431)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 440)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 441)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 442)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 443)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHexStringToS32"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 445)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 444)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 453)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_s_36__34_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)), GGS_String ("ioSignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 454)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inNumberTooLargeError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 455)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inCharacterIsNotHexDigitError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 456)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHexStringToS64"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 458)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 457)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)), GGS_String ("inUnsignedNumber"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 466)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)), GGS_String ("ioUnicodeCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 467)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inUnassignedUnicodeValueError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 468)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_String ("convertU32ToUnicodeChar").getter_nowhere (SOURCE_FILE ("lexical-predefined-routines.galgas4", 470)), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 469)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)), GGS_String ("inString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 478)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)), GGS_String ("ioUnicodeCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 479)) ;
  var_errorMessageList_2230.plusPlusAssignOperation (GGS_String ("inUnassignedHTMLSequenceError")  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 480)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("convertHTMLSequenceToUnicodeCharacter"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 482)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 481)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)), GGS_String ("inCodePointString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 490)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_string (SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)), GGS_String ("ioString"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 491)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("codePointToUnicode"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 493)), inCompiler COMMA_HERE), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 492)) ;
  }
  var_lexicalRoutineFormalArgumentList_2149 = GGS__5B_LexicalRoutineFormalArgumentAST_5D_::init (HERE) ;
  var_errorMessageList_2230 = GGS__5B_String_5D_::init (HERE) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputOutputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)), GGS_String ("ioValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 501)) ;
  var_lexicalRoutineFormalArgumentList_2149.plusPlusAssignOperation (GGS_LexicalRoutineFormalArgumentAST::init_21__21__21_ (GGS_LexicalArgumentModeAST::class_func_lexicalInputMode (SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)), GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)), GGS_String ("inValue"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 502)) ;
  {
  outArgument_outLexicalRoutineMap.setter_insertKey (GGS_String ("setU32").getter_here (inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 504)), var_lexicalRoutineFormalArgumentList_2149, var_errorMessageList_2230, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 503)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildLexicalFunctionMap!
//--------------------------------------------------------------------------------------------------

void routine_buildLexicalFunctionMap_21_ (GGS_LexicalFunctionMap & outArgument_outLexicalFunctionMap,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outLexicalFunctionMap.drop () ; // Release 'out' argument
  outArgument_outLexicalFunctionMap = GGS_LexicalFunctionMap::init (HERE) ;
  GGS__5B_LexicalFunctionFormalArgumentAST_5D_ var_lexicalTypeList_22792 = GGS__5B_LexicalFunctionFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalTypeList_22792.plusPlusAssignOperation (GGS_LexicalFunctionFormalArgumentAST::init_21__21_ (GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 519)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 519)) ;
  {
  outArgument_outLexicalFunctionMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("toLower"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 521)), inCompiler COMMA_HERE), var_lexicalTypeList_22792, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 523)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 520)) ;
  }
  var_lexicalTypeList_22792 = GGS__5B_LexicalFunctionFormalArgumentAST_5D_::init (HERE) ;
  var_lexicalTypeList_22792.plusPlusAssignOperation (GGS_LexicalFunctionFormalArgumentAST::init_21__21_ (GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 527)), GGS_String ("inCharacter"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 527)) ;
  {
  outArgument_outLexicalFunctionMap.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("toUpper"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 529)), inCompiler COMMA_HERE), var_lexicalTypeList_22792, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-predefined-routines.galgas4", 531)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 528)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine printPredefinedLexicalActions
//--------------------------------------------------------------------------------------------------

void routine_printPredefinedLexicalActions (Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalRoutineMap var_lexicalRoutineMap_23676 ;
  {
  routine_buildLexicalRoutineMap_21_ (var_lexicalRoutineMap_23676, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 541)) ;
  }
  GGS_String var_s_23767 = GGS_String::makeEmptyString () ;
  var_s_23767.plusAssignOperation(GGS_String ("**************** Prefined lexical routines  ****************\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 544)) ;
  UpEnumerator_LexicalRoutineMap enumerator_23879 (var_lexicalRoutineMap_23676) ;
  while (enumerator_23879.hasCurrentObject ()) {
    var_s_23767.plusAssignOperation(enumerator_23879.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 546)) ;
    UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ enumerator_23972 (enumerator_23879.current (HERE).readProperty_mLexicalRoutineFormalArgumentList ()) ;
    while (enumerator_23972.hasCurrentObject ()) {
      var_s_23767.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_lexicalFormalModeName (enumerator_23972.current (HERE).readProperty_mLexicalFormalArgumentMode (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (GGS_String ("@"), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (extensionGetter_lexicalTypeBaseName (enumerator_23972.current (HERE).readProperty_mLexicalFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)).add_operation (enumerator_23972.current (HERE).readProperty_mArgumentNameForComment (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 548)) ;
      enumerator_23972.gotoNextObject () ;
    }
    UpEnumerator__5B_String_5D_ enumerator_24232 (enumerator_23879.current (HERE).readProperty_mErrorMessageList ()) ;
    const bool bool_0 = true ;
    if (enumerator_24232.hasCurrentObject () && bool_0) {
      var_s_23767.plusAssignOperation(GGS_String (" error"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 551)) ;
      while (enumerator_24232.hasCurrentObject () && bool_0) {
        var_s_23767.plusAssignOperation(GGS_String (" ").add_operation (enumerator_24232.current (HERE), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 552)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 552)) ;
        enumerator_24232.gotoNextObject () ;
        if (enumerator_24232.hasCurrentObject () && bool_0) {
          var_s_23767.plusAssignOperation(GGS_String (","), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 553)) ;
        }
      }
    }
    var_s_23767.plusAssignOperation(GGS_String (" ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 555)) ;
    enumerator_23879.gotoNextObject () ;
  }
  GGS_LexicalFunctionMap var_lexicalFunctionMap_24452 ;
  {
  routine_buildLexicalFunctionMap_21_ (var_lexicalFunctionMap_24452, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 558)) ;
  }
  var_s_23767.plusAssignOperation(GGS_String ("**************** Prefined lexical functions ****************\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 560)) ;
  UpEnumerator_LexicalFunctionMap enumerator_24636 (var_lexicalFunctionMap_24452) ;
  while (enumerator_24636.hasCurrentObject ()) {
    var_s_23767.plusAssignOperation(enumerator_24636.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 562)) ;
    UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ enumerator_24734 (enumerator_24636.current (HERE).readProperty_mLexicalTypeList ()) ;
    while (enumerator_24734.hasCurrentObject ()) {
      var_s_23767.plusAssignOperation(GGS_String (" \?@").add_operation (extensionGetter_lexicalTypeBaseName (enumerator_24734.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)).add_operation (enumerator_24734.current (HERE).readProperty_mArgumentNameForComment (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 564)) ;
      enumerator_24734.gotoNextObject () ;
    }
    var_s_23767.plusAssignOperation(GGS_String (" -> @").add_operation (extensionGetter_lexicalTypeBaseName (enumerator_24636.current (HERE).readProperty_mReturnedLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 566)) ;
    var_s_23767.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 567)) ;
    enumerator_24636.gotoNextObject () ;
  }
  var_s_23767.plusAssignOperation(GGS_String ("************************************************************"), inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 570)) ;
  {
  routine_println_3F_ (var_s_23767, inCompiler  COMMA_SOURCE_FILE ("lexical-predefined-routines.galgas4", 571)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                              GGS_String & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarForGeneration temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_2177 (temp_0.readProperty_mSyntaxComponents ()) ;
  while (enumerator_2177.hasCurrentObject ()) {
    ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("syntax-").add_operation (enumerator_2177.current (HERE).readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40))  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 40)) ;
    enumerator_2177.gotoNextObject () ;
  }
  const GGS_GrammarForGeneration temp_1 = this ;
  const GGS_GrammarForGeneration temp_2 = this ;
  const GGS_GrammarForGeneration temp_3 = this ;
  const GGS_GrammarForGeneration temp_4 = this ;
  const GGS_GrammarForGeneration temp_5 = this ;
  const GGS_GrammarForGeneration temp_6 = this ;
  const GGS_GrammarForGeneration temp_7 = this ;
  outArgument_outHeader = function_grammarZone_33_HeaderGalgas_33_ (temp_1.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 43)), temp_2.readProperty_mNonTerminalMapForGrammarAnalysis (), temp_3.readProperty_mNonTerminalToAddList (), temp_4.readProperty_mStartSymbolName (), temp_5.readProperty_mHasTranslateFeature (), temp_6.readProperty_mGrammarName (), temp_7.readProperty_mSyntaxComponents (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 42)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_String & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58))  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 58)) ;
  const GGS_GrammarForGeneration temp_1 = this ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_3025 (temp_1.readProperty_mNonTerminalMapForGrammarAnalysis ()) ;
  while (enumerator_3025.hasCurrentObject ()) {
    UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis enumerator_3114 (enumerator_3025.current (HERE).readProperty_mNonterminalSymbolParametersMap ()) ;
    while (enumerator_3114.hasCurrentObject ()) {
      UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_3198 (enumerator_3114.current (HERE).readProperty_mFormalParametersList ()) ;
      while (enumerator_3198.hasCurrentObject ()) {
        switch (enumerator_3198.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().enumValue ()) {
        case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            GGS_UnifiedTypeMapEntry var_t_3359 = extensionGetter_typeMapEntryForLKey (constinArgument_inUnifiedTypeMap, enumerator_3198.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 64)) ;
            extensionMethod_addHeaderFileName (var_t_3359, ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 65)) ;
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          break ;
        }
        enumerator_3198.gotoNextObject () ;
      }
      enumerator_3114.gotoNextObject () ;
    }
    enumerator_3025.gotoNextObject () ;
  }
  const GGS_GrammarForGeneration temp_2 = this ;
  const GGS_GrammarForGeneration temp_3 = this ;
  outArgument_outImplementation = function_grammarImplementation (temp_2.readProperty_mGrammarName (), temp_3.readProperty_mCppFileContents (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 72)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @GrammarForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_GrammarForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_GrammarForGeneration temp_0 = this ;
  result = GGS_String ("grammar-").add_operation (temp_0.readProperty_mGrammarName ().getter_fileNameRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 81)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @GrammarForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_GrammarForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @GrammarForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_GrammarForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 93)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @GrammarForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_GrammarForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function grammarZone3HeaderGalgas3
//--------------------------------------------------------------------------------------------------

GGS_String function_grammarZone_33_HeaderGalgas_33_ (const GGS_String & constinArgument_lexique_5F_identifier,
                                                     const GGS_NonTerminalSymbolMapForGrammarAnalysis & constinArgument_non_5F_terminal_5F_map,
                                                     const GGS__5B_NonTerminalToAdd_5D_ & constinArgument_added_5F_non_5F_terminal_5F_list,
                                                     const GGS_String & constinArgument_start_5F_symbol_5F_name,
                                                     const GGS_Bool & constinArgument_has_5F_translate_5F_feature,
                                                     const GGS_String & constinArgument_grammar_5F_name,
                                                     const GGS__5B_LocatedString_5D_ & constinArgument_syntax_5F_components,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  GRAMMAR ") ;
  str0.plusAssignOperation (constinArgument_grammar_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass cGrammar_") ;
  str0.plusAssignOperation (constinArgument_grammar_5F_name.getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 122)), inCompiler COMMA_HERE) ;
  str0.appendCString (" : ") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5688 (constinArgument_syntax_5F_components) ;
  while (enumerator_5688.hasCurrentObject ()) {
  str0.appendCString ("public cParser_") ;
  str0.plusAssignOperation (enumerator_5688.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 124)), inCompiler COMMA_HERE) ;
    enumerator_5688.gotoNextObject () ;
    if (enumerator_5688.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString (" {\n") ;
  UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis enumerator_5817 (constinArgument_non_5F_terminal_5F_map) ;
  while (enumerator_5817.hasCurrentObject ()) {
  str0.appendCString ("//------------------------------------- '") ;
  str0.plusAssignOperation (enumerator_5817.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' non terminal\n") ;
  str0.appendCString ("//--- indexing\n") ;
  str0.appendCString ("  public: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_5817.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 133)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_indexing (Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inCompiler) ;\n\n") ;
  UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis enumerator_6152 (enumerator_5817.current_mNonterminalSymbolParametersMap (HERE)) ;
  while (enumerator_6152.hasCurrentObject ()) {
  str0.appendCString ("//----------- '") ;
  str0.plusAssignOperation (enumerator_6152.current_lkey (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("' label\n") ;
  str0.appendCString ("  public: virtual void nt_") ;
  str0.plusAssignOperation (enumerator_5817.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 137)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_6152.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 137)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_6451 (enumerator_6152.current_mFormalParametersList (HERE)) ;
  GGS_U_33__32_ index_6437 (uint32_t (0)) ;
  while (enumerator_6451.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_6451.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 139)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (enumerator_6451.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 140)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_6437.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 140)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_6451.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 141)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_6451.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 142)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & ioArgument") ;
    str0.plusAssignOperation (index_6437.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 142)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_6451.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 143)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_6451.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 144)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & outArgument") ;
    str0.plusAssignOperation (index_6437.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 144)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (enumerator_6451.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 146)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_6437.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 146)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_6451.gotoNextObject () ;
    index_6437.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 138)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_has_5F_translate_5F_feature.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("String & ") ;
    str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString ("Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inCompiler) ;\n\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, constinArgument_start_5F_symbol_5F_name.objectCompare (enumerator_5817.current_lkey (HERE).readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("//--- Start symbol\n") ;
    str0.appendCString ("  public: static void performSourceFileParsing_") ;
    str0.plusAssignOperation (enumerator_6152.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 157)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = constinArgument_has_5F_translate_5F_feature.boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
      str0.appendCString ("String & ") ;
      str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString ("GGS_LocatedString inFileName") ;
    UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_7877 (enumerator_6152.current_mFormalParametersList (HERE)) ;
    GGS_U_33__32_ index_7863 (uint32_t (0)) ;
    while (enumerator_7877.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::equal, enumerator_7877.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 165)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
      str0.appendCString ("const GGS_") ;
      str0.plusAssignOperation (enumerator_7877.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 166)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_7863.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 166)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::equal, enumerator_7877.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 167)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_7877.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 168)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & ioArgument") ;
      str0.plusAssignOperation (index_7863.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 168)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_Bool (ComparisonKind::equal, enumerator_7877.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 169)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_7877.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 170)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & outArgument") ;
      str0.plusAssignOperation (index_7863.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 170)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_7877.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 172)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_7863.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 172)), inCompiler COMMA_HERE) ;
    }
    }
    }
      enumerator_7877.gotoNextObject () ;
      index_7863.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 163)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    str0.appendCString ("  public: static void _performSourceStringParsing_") ;
    str0.plusAssignOperation (enumerator_6152.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 176)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = constinArgument_has_5F_translate_5F_feature.boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
      str0.appendCString ("String & ") ;
      str0.plusAssignOperation (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString ("GGS_String inSourceString,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_String inNameString") ;
    UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ enumerator_9138 (enumerator_6152.current_mFormalParametersList (HERE)) ;
    GGS_U_33__32_ index_9124 (uint32_t (0)) ;
    while (enumerator_9138.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::equal, enumerator_9138.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 185)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
      str0.appendCString ("const GGS_") ;
      str0.plusAssignOperation (enumerator_9138.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 186)), inCompiler COMMA_HERE) ;
      str0.appendCString (" inArgument") ;
      str0.plusAssignOperation (index_9124.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 186)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::equal, enumerator_9138.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 187)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_9138.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 188)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & ioArgument") ;
      str0.plusAssignOperation (index_9124.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 188)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_Bool (ComparisonKind::equal, enumerator_9138.current (HERE).readProperty_mFormalArgumentPassingModeForGrammarAnalysis ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 189)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
      str0.appendCString ("GGS_") ;
      str0.plusAssignOperation (enumerator_9138.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 190)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & outArgument") ;
      str0.plusAssignOperation (index_9124.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 190)), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_13) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (enumerator_9138.current (HERE).readProperty_mGalgasTypeNameForGrammarAnalysis ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 192)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_9124.getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 192)), inCompiler COMMA_HERE) ;
    }
    }
    }
      enumerator_9138.gotoNextObject () ;
      index_9124.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 183)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
    }
  }
    enumerator_6152.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_Bool (ComparisonKind::equal, constinArgument_start_5F_symbol_5F_name.objectCompare (enumerator_5817.current_lkey (HERE).readProperty_string ())).boolEnum () ;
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
    enumerator_5817.gotoNextObject () ;
  }
  UpEnumerator__5B_NonTerminalToAdd_5D_ enumerator_10646 (constinArgument_added_5F_non_5F_terminal_5F_list) ;
  while (enumerator_10646.hasCurrentObject ()) {
  str0.appendCString ("  public: virtual int32_t select_") ;
  str0.plusAssignOperation (enumerator_10646.current (HERE).readProperty_mSyntaxComponentName ().getter_identifierRepresentation (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 213)), inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_10646.current (HERE).readProperty_mNonTerminalToAddCount ().getter_string (SOURCE_FILE ("galgas-grammar-component-generation.galgas4", 213)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (Lexique_") ;
  str0.plusAssignOperation (constinArgument_lexique_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) ;\n") ;
    enumerator_10646.gotoNextObject () ;
    if (enumerator_10646.hasCurrentObject ()) {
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

GGS_String function_grammarImplementation (const GGS_String & constinArgument_grammar_5F_name,
                                           const GGS_String & constinArgument_cpp_5F_implementation_5F_string,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Grammar ") ;
  str0.plusAssignOperation (constinArgument_grammar_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (": Unicode strings\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_cpp_5F_implementation_5F_string, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksWindowsTarget??buildDirName???libpmPath??
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksWindowsTarget_3F__3F_buildDirName_3F__3F__3F_libpmPath_3F__3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                                                     const GGS_String constinArgument_inBuildDirectoryName,
                                                                                                     const GGS_String constinArgument_inProjectName,
                                                                                                     const GGS__5B_String_5D_ constinArgument_inToolCppFileList,
                                                                                                     const GGS_String constinArgument_inLIBPMpath,
                                                                                                     const GGS__5B_String_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                     const GGS_String constinArgument_inHandCodedSourceDirectory,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1935 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/project-codeblocks-windows"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 31)) ;
  var_dir_1935.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 32)) ;
  GGS_String var_s_2030 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_Bool (true), GGS_String ("Windows"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 33)) ;
  GGS_Bool joker_2352 ; // Joker input parameter
  var_s_2030.method_writeToFileWhenDifferentContents (var_dir_1935.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)).add_operation (GGS_String (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)), joker_2352, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 43)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxI686Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxI_36__38__36_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                                                       const GGS_String constinArgument_inBuildDirectoryName,
                                                                                                       const GGS_String constinArgument_inProjectName,
                                                                                                       const GGS__5B_String_5D_ constinArgument_inToolCppFileList,
                                                                                                       const GGS_String constinArgument_inLIBPMpath,
                                                                                                       const GGS__5B_String_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                       const GGS_String constinArgument_inHandCodedSourceDirectory,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_3049 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/project-codeblocks-linux32"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 55)) ;
  var_dir_3049.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 56)) ;
  GGS_String var_s_3144 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_Bool (false), GGS_String ("Unix"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 57)) ;
  GGS_Bool joker_3464 ; // Joker input parameter
  var_s_3144.method_writeToFileWhenDifferentContents (var_dir_3049.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)).add_operation (GGS_String (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)), joker_3464, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 67)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateGalgasCodeBlocksLinuxX86_64Target??buildDirName?????
//--------------------------------------------------------------------------------------------------

void routine_generateGalgasCodeBlocksLinuxX_38__36__5F__36__34_Target_3F__3F_buildDirName_3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                                                               const GGS_String constinArgument_inBuildDirectoryName,
                                                                                                               const GGS_String constinArgument_inProjectName,
                                                                                                               const GGS__5B_String_5D_ constinArgument_inToolCppFileList,
                                                                                                               const GGS_String constinArgument_inLIBPMpath,
                                                                                                               const GGS__5B_String_5D_ constinArgument_inHandCodedSourceToolFileList,
                                                                                                               const GGS_String constinArgument_inHandCodedSourceDirectory,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_4151 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/project-codeblocks-linux64"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 79)) ;
  var_dir_4151.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 80)) ;
  GGS_String var_s_4246 = function_codeblocks_5F_project (constinArgument_inProjectName, constinArgument_inToolCppFileList, constinArgument_inLIBPMpath, constinArgument_inHandCodedSourceToolFileList, constinArgument_inHandCodedSourceDirectory, GGS_Bool (false), GGS_String ("Unix"), constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 81)) ;
  GGS_Bool joker_4567 ; // Joker input parameter
  var_s_4246.method_writeToFileWhenDifferentContents (var_dir_4151.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)).add_operation (constinArgument_inProjectName, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)).add_operation (GGS_String (".cbp"), inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)), joker_4567, inCompiler COMMA_SOURCE_FILE ("target-generate-windows-codeblock.galgas4", 91)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function codeblocks_project
//--------------------------------------------------------------------------------------------------

GGS_String function_codeblocks_5F_project (const GGS_String & constinArgument_project_5F_name,
                                           const GGS__5B_String_5D_ & constinArgument_tool_5F_cpp_5F_file_5F_list,
                                           const GGS_String & constinArgument_libpm_5F_path,
                                           const GGS__5B_String_5D_ & constinArgument_hand_5F_coded_5F_source_5F_tool_5F_file_5F_list,
                                           const GGS_String & constinArgument_hand_5F_coded_5F_source_5F_tool_5F_directory,
                                           const GGS_Bool & constinArgument_generate_5F_for_5F_windows,
                                           const GGS_String & constinArgument_platform,
                                           const GGS_String & constinArgument_build_5F_dir_5F_name,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("<\?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"yes\" \?>\n<CodeBlocks_project_file>\n <FileVersion major=\"1\" minor=\"6\" />\n <Project>\n  <Option title=\"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n  <Option pch_mode=\"0\" />\n  <Option compiler=\"gcc\" />\n  <Build>\n   <Target title=\"Release\">\n    <Option platforms=\"") ;
  str0.plusAssignOperation (constinArgument_platform, inCompiler COMMA_HERE) ;
  str0.appendCString (";\" />\n    <Option output=\"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_generate_5F_for_5F_windows.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.plusAssignOperation (GGS_String (".exe"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("\" prefix_auto=\"0\" extension_auto=\"0\" />\n    <Option object_output=\"objects\" />\n    <Option type=\"1\" />\n    <Option compiler=\"gcc\" />\n    <Option projectResourceIncludeDirsRelation=\"1\" />\n    <Compiler>\n     <Add option=\"-fomit-frame-pointer\" />\n     <Add option=\"-O2\" />\n     <Add option=\"-Wnon-virtual-dtor\" />\n     <Add option=\"-Winit-self\" />\n     <Add option=\"-Wredundant-decls\" />\n     <Add option=\"-Wundef\" />\n     <Add option=\"-Wmissing-include-dirs\" />\n     <Add option=\"-Weffc++\" />\n     <Add option=\"-std=c++17\" />\n     <Add option=\"-Wshadow\" />\n     <Add option=\"-Wall\" />\n     <Add option=\"-W\" />\n     <Add option=\"-DDO_NOT_GENERATE_CHECKINGS\" />\n     ") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_generate_5F_for_5F_windows.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.plusAssignOperation (GGS_String ("<Add option=\"-D_WIN32_WINNT=0x501\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("    </Compiler>\n   </Target>\n   <Target title=\"Debug\">\n    <Option platforms=\"") ;
  str0.plusAssignOperation (constinArgument_platform, inCompiler COMMA_HERE) ;
  str0.appendCString (";\" />\n    <Option output=\"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("-debug") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_generate_5F_for_5F_windows.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.plusAssignOperation (GGS_String (".exe"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("\" prefix_auto=\"0\" extension_auto=\"0\" />\n    <Option object_output=\"objects_debug\" />\n    <Option deps_output=\".deps_debug\" />\n    <Option type=\"1\" />\n    <Option compiler=\"gcc\" />\n    <Option projectResourceIncludeDirsRelation=\"1\" />\n    <Compiler>\n     <Add option=\"-g\" />\n     <Add option=\"-Wnon-virtual-dtor\" />\n     <Add option=\"-Winit-self\" />\n     <Add option=\"-Wredundant-decls\" />\n     <Add option=\"-Wundef\" />\n     <Add option=\"-Winline\" />\n     <Add option=\"-Wmissing-include-dirs\" />\n     <Add option=\"-Weffc++\" />\n     <Add option=\"-std=c++17\" />\n     <Add option=\"-Wshadow\" />\n     <Add option=\"-Wall\" />\n     <Add option=\"-W\" />\n     ") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_generate_5F_for_5F_windows.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.plusAssignOperation (GGS_String ("<Add option=\"-D_WIN32_WINNT=0x501\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("    </Compiler>\n   </Target>\n  </Build>\n  <VirtualTargets>\n   <Add alias=\"All\" targets=\"Release;Debug;\" />\n  </VirtualTargets>\n  <Compiler>\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/generic-arraies\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities\" />\n   <Add directory=\"../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/user-headers\" />\n   <Add directory=\"../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output\" />\n   <Add directory=\"") ;
  str0.plusAssignOperation (constinArgument_hand_5F_coded_5F_source_5F_tool_5F_directory, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n  </Compiler>\n  <Linker>\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = constinArgument_generate_5F_for_5F_windows.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.plusAssignOperation (GGS_String ("   <Add option=\"-static\" />\n   <Add library=\"Comdlg32\" />\n"), inCompiler COMMA_HERE) ;
    }
  }
  str0.appendCString ("</Linker>\n") ;
  UpEnumerator__5B_String_5D_ enumerator_8252 (constinArgument_tool_5F_cpp_5F_file_5F_list) ;
  while (enumerator_8252.hasCurrentObject ()) {
  str0.appendCString ("  <Unit filename=\"../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/") ;
  str0.plusAssignOperation (enumerator_8252.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n") ;
    enumerator_8252.gotoNextObject () ;
  }
  UpEnumerator__5B_String_5D_ enumerator_8362 (constinArgument_hand_5F_coded_5F_source_5F_tool_5F_file_5F_list) ;
  while (enumerator_8362.hasCurrentObject ()) {
  str0.appendCString ("  <Unit filename=\"../") ;
  str0.plusAssignOperation (enumerator_8362.current (HERE), inCompiler COMMA_HERE) ;
  str0.appendCString ("\" />\n") ;
    enumerator_8362.gotoNextObject () ;
  }
  str0.appendCString ("   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/AbstractCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/BoolCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/UIntCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/StringCommandLineOption.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/analyzeCommandLineOptions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/command_line_interface/F_mainForLIBPM.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-add.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-bit.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-chunk-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-constructors.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-conversions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-divide.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-logic-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-multiply.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-shifts.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-subtract.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigSigned.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-add.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-bit.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-chunk-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-constructors.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-conversions.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-divide-naive.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-divide.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-logic-operations.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-multiply.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-shifts.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-subtract.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/BigUnsigned-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/ChunkSharedArray.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/big-integers/UInt128.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagram.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelationSingleType.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelationConfiguration.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/bdd/BinaryDecisionDiagramRelation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/FileManager.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/AbstractFileHandle.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/TextFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/HTMLFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/files/BinaryFileWrite.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/AbstractOutputStream.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/ColoredConsole.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/streams/ConsoleOut.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/utf32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/String-class-getters.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/String-class.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/HTMLString.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/strings/print.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time/Timer.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/time/DateTime.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/PrologueEpilogue.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/SharedObject.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/U8Data.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/F_DisplayException.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/macroAssert.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/F_GetPrime.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/MF_MemoryControl.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/cpp-allocation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/basic-allocation.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/UInt32Set.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/DirectedGraph.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/md5.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/SHA256.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/utilities/galgas-random.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/execution-mode.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/filewrapper-utilities.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Compiler.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Lexique.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Lexique-parsing.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/LocationInSource.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/SourceTextInString.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/galgas-input-output.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IssueWithFixIt.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/Enumerator_range.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IndexingDictionary.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/IssueDescriptor.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/LexiqueIntrospection.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/AC_GALGAS_reference_class.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/AbstractStrongPtrClass.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/PtrObject.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Application.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_BigInt.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_BinarySet.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Bool.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Char.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Data.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_f64.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_AnyFilewrapper.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Location.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_S32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_S64.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_String.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_String-getters.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_StringSet.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_Timer.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_U8.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_U16.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_U32.cpp\" />\n   <Unit filename=\"") ;
  str0.plusAssignOperation (constinArgument_libpm_5F_path, inCompiler COMMA_HERE) ;
  str0.appendCString ("/galgas/GGS_U64.cpp\" />\n  <Extensions>\n   <code_completion />\n   <envvars />\n   <debugger />\n   <lib_finder disable_auto=\"1\" />\n  </Extensions>\n </Project>\n</CodeBlocks_project_file>\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalAttributeInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalAttributeInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                      const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeEnum var_attributeLexicalType_3126 ;
  const GGS_LexicalAttributeInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_3126, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 54)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_attributeLexicalType_3126.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalAttributeInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_String ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_3126, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 60)).add_operation (GGS_String (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 61)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 63)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 62)).add_operation (GGS_String (" type"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 63)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 60)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalAttributeInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalAttributeInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                       const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalTypeEnum var_attributeLexicalType_3964 ;
  const GGS_LexicalAttributeInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalAttributeMap ().method_searchKey (temp_0.readProperty_mAttributeName (), var_attributeLexicalType_3964, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 74)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_attributeLexicalType_3964.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalAttributeInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mAttributeName ().readProperty_location (), GGS_String ("type error, attribute type is @").add_operation (extensionGetter_lexicalTypeBaseName (var_attributeLexicalType_3964, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 80)).add_operation (GGS_String (" type, but lexical routine prototype requires @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 81)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 83)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 82)).add_operation (GGS_String (" type"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 83)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 80)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCharacterInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                      const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 105)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mCharacter ().readProperty_location (), GGS_String ("type error, a literal character has @Char").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 106)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 108)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 107)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 108)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 106)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCharacterInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                       const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 119)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mCharacter ().readProperty_location (), GGS_String ("type error, a literal character has @Char").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 120)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 122)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 121)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 122)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 120)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalUnsignedInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalUnsignedInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                     const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-formal-argument.galgas4", 145)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalUnsignedInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mUnsigned ().readProperty_location (), GGS_String ("type error, a literal unsigned value has @U32").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 146)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 148)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 147)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 148)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 146)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalUnsignedInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalUnsignedInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                      const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_u_33__32_ (SOURCE_FILE ("lexical-formal-argument.galgas4", 159)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalUnsignedInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mUnsigned ().readProperty_location (), GGS_String ("type error, a literal character has @U32").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 160)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 162)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 161)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 162)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 160)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCurrentCharacterInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCurrentCharacterInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                             const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 184)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalCurrentCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("type error, current character value has @Char").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 185)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 186)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 187)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 185)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalCurrentCharacterInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCurrentCharacterInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_LexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                                              const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_LexicalTypeEnum::class_func_lexicalType_5F_char (SOURCE_FILE ("lexical-formal-argument.galgas4", 198)).objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LexicalCurrentCharacterInputArgumentAST temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("type error, current character value has @Char").add_operation (GGS_String (" type, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 199)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 201)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 200)).add_operation (GGS_String (" type value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 201)), fixItArray2  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 199)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalFunctionInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalFunctionInputArgumentAST::method_checkLexicalRoutineFormalArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                     const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalFunctionFormalArgumentAST_5D_ var_lexicalFormalTypeList_10773 ;
  GGS_LexicalTypeEnum var_returnedLexicalFormalType_10807 ;
  const GGS_LexicalFunctionInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalFunctionMap ().method_searchKey (temp_0.readProperty_mFunctionName (), var_lexicalFormalTypeList_10773, var_returnedLexicalFormalType_10807, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 224)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_returnedLexicalFormalType_10807.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalFunctionInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFunctionName ().readProperty_location (), GGS_String ("type error, the function returns an @").add_operation (extensionGetter_lexicalTypeBaseName (var_returnedLexicalFormalType_10807, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 232)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 231)).add_operation (GGS_String (" value, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 232)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 233)).add_operation (GGS_String (" value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 234)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 231)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_LexicalFunctionInputArgumentAST temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_lexicalFormalTypeList_10773.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 239)).objectCompare (temp_5.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 239)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_LexicalFunctionInputArgumentAST temp_6 = this ;
      const GGS_LexicalFunctionInputArgumentAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mFunctionName ().readProperty_location (), GGS_String ("this lexical function names ").add_operation (temp_7.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 241)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 240)).add_operation (GGS_String (" actual argument(s), but the prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 241)).add_operation (var_lexicalFormalTypeList_10773.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 243)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 243)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 242)).add_operation (GGS_String (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 243)), fixItArray8  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 240)) ;
    }
  }
  const GGS_LexicalFunctionInputArgumentAST temp_9 = this ;
  UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ enumerator_11676 (var_lexicalFormalTypeList_10773) ;
  UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_11714 (temp_9.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_11676.hasCurrentObject () && enumerator_11714.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalFunctionFormalArgument ((cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_11714.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_11676.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 248)) ;
    enumerator_11676.gotoNextObject () ;
    enumerator_11714.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LexicalFunctionInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void cPtr_LexicalFunctionInputArgumentAST::method_checkLexicalFunctionFormalArgument (GGS_LexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                                      const GGS_LexicalTypeEnum constinArgument_inLexicalRoutineFormalArgumentType,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalFunctionFormalArgumentAST_5D_ var_lexicalFormalTypeList_12329 ;
  GGS_LexicalTypeEnum var_returnedLexicalFormalType_12363 ;
  const GGS_LexicalFunctionInputArgumentAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.readProperty_mLexicalFunctionMap ().method_searchKey (temp_0.readProperty_mFunctionName (), var_lexicalFormalTypeList_12329, var_returnedLexicalFormalType_12363, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 260)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_returnedLexicalFormalType_12363.objectCompare (constinArgument_inLexicalRoutineFormalArgumentType)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_LexicalFunctionInputArgumentAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFunctionName ().readProperty_location (), GGS_String ("type error, the function returns an @").add_operation (extensionGetter_lexicalTypeBaseName (var_returnedLexicalFormalType_12363, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 267)).add_operation (GGS_String (" value, but lexical routine prototype requires an @"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 268)).add_operation (extensionGetter_lexicalTypeBaseName (constinArgument_inLexicalRoutineFormalArgumentType, inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 270)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 269)).add_operation (GGS_String (" value"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 270)), fixItArray3  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 267)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_LexicalFunctionInputArgumentAST temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_lexicalFormalTypeList_12329.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 275)).objectCompare (temp_5.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 275)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_LexicalFunctionInputArgumentAST temp_6 = this ;
      const GGS_LexicalFunctionInputArgumentAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mFunctionName ().readProperty_location (), GGS_String ("this lexical function names ").add_operation (temp_7.readProperty_mFunctionActualArgumentList ().getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 277)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 276)).add_operation (GGS_String (" actual argument(s), but the prototype requires "), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 277)).add_operation (var_lexicalFormalTypeList_12329.getter_count (SOURCE_FILE ("lexical-formal-argument.galgas4", 279)).getter_string (SOURCE_FILE ("lexical-formal-argument.galgas4", 279)), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 278)).add_operation (GGS_String (" actual argument(s)"), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 279)), fixItArray8  COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 276)) ;
    }
  }
  const GGS_LexicalFunctionInputArgumentAST temp_9 = this ;
  UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ enumerator_13231 (var_lexicalFormalTypeList_12329) ;
  UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_13269 (temp_9.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_13231.hasCurrentObject () && enumerator_13269.hasCurrentObject ()) {
    callExtensionMethod_checkLexicalFunctionFormalArgument ((cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_13269.current (HERE).ptr (), ioArgument_ioLexiqueAnalysisContext, enumerator_13231.current (HERE).readProperty_mLexicalType (), inCompiler COMMA_SOURCE_FILE ("lexical-formal-argument.galgas4", 284)) ;
    enumerator_13231.gotoNextObject () ;
    enumerator_13269.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalAttributeInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalAttributeInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalAttributeInputArgumentAST temp_0 = this ;
  result = GGS_String ("mLexicalAttribute_").add_operation (temp_0.readProperty_mAttributeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 34)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCharacterInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCharacterInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalCharacterInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mCharacter ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 41)).getter_string (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 41)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalUnsignedInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalUnsignedInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalUnsignedInputArgumentAST temp_0 = this ;
  result = temp_0.readProperty_mUnsigned ().readProperty_bigint ().getter_string (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 47)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalCurrentCharacterInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalCurrentCharacterInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler */* inCompiler */
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("self.previousChar") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalFunctionInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalFunctionInputArgumentAST::getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalFunctionInputArgumentAST temp_0 = this ;
  result = GGS_String ("self.function_").add_operation (temp_0.readProperty_mFunctionName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 60)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 60)) ;
  const GGS_LexicalFunctionInputArgumentAST temp_1 = this ;
  UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ enumerator_2845 (temp_1.readProperty_mFunctionActualArgumentList ()) ;
  while (enumerator_2845.hasCurrentObject ()) {
    result.plusAssignOperation(callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument ((const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST *) enumerator_2845.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 62)) ;
    enumerator_2845.gotoNextObject () ;
    if (enumerator_2845.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 63)) ;
    }
  }
  result.plusAssignOperation(GGS_String (")"), inCompiler  COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 65)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalSendTerminalByDefaultAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalSendTerminalByDefaultAST::getter_generateSwiftCocoaDefaultSendCode (const GGS_String constinArgument_inScannerClassName,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_LexicalSendTerminalByDefaultAST temp_0 = this ;
  result = GGS_String ("tokenCode = ").add_operation (constinArgument_inScannerClassName, inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (GGS_String ("_1_"), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (temp_0.readProperty_mDefaultSentTerminal ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("lexiqueCocoaGeneration.galgas4", 79)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @LexicalErrorByDefaultAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_LexicalErrorByDefaultAST::getter_generateSwiftCocoaDefaultSendCode (const GGS_String /* constinArgument__5F_inScannerClassName */,
                                                                                    Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("scanningOk = false\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine generateMakefileLinux32OnMacOSXTarget??buildDirName?
//--------------------------------------------------------------------------------------------------

void routine_generateMakefileLinux_33__32_OnMacOSXTarget_3F__3F_buildDirName_3F_ (const GGS_String constinArgument_inProjectDirectory,
                                                                                  const GGS_String constinArgument_inBuildDirectoryName,
                                                                                  const GGS_String constinArgument_inProjectName,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_dir_1600 = constinArgument_inProjectDirectory.add_operation (GGS_String ("/makefile-x86linux32-on-macosx"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 27)) ;
  var_dir_1600.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 28)) ;
  GGS_String var_s_31__1698 = function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (constinArgument_inProjectName, constinArgument_inBuildDirectoryName, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 29)) ;
  GGS_Bool joker_1832 ; // Joker input parameter
  var_s_31__1698.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 30)), joker_1832, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 30)) ;
  GGS_String var_s_32__1842 = function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 31)) ;
  GGS_Bool joker_1957 ; // Joker input parameter
  var_s_32__1842.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/build+release.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 32)), joker_1957, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 32)) ;
  GGS_String var_s_33__1967 = function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 33)) ;
  GGS_Bool joker_2074 ; // Joker input parameter
  var_s_33__1967.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/build+lto.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 34)), joker_2074, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 34)) ;
  GGS_String var_s_34__2084 = function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 35)) ;
  GGS_Bool joker_2195 ; // Joker input parameter
  var_s_34__2084.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/build+debug.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 36)), joker_2195, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 36)) ;
  GGS_String var_s_35__2205 = function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 37)) ;
  GGS_Bool joker_2320 ; // Joker input parameter
  var_s_35__2205.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/verbose-build.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 38)), joker_2320, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 38)) ;
  GGS_String var_s_36__2330 = function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 39)) ;
  GGS_Bool joker_2429 ; // Joker input parameter
  var_s_36__2330.method_writeToExecutableFileWhenDifferentContents (var_dir_1600.add_operation (GGS_String ("/clean.py"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 40)), joker_2429, inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 40)) ;
  {
  GGS_String::class_method_deleteFileIfExists (var_dir_1600.add_operation (GGS_String ("/makefile"), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("target-generate-x86-linux32-makefile-on-mac.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function clean_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_clean_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#-----------------------------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#-----------------------------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#-----------------------------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"clean\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#-----------------------------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_x_38__36_linux_33__32__5F_on_5F_mac (const GGS_String & constinArgument_project_5F_name,
                                                                  const GGS_String & constinArgument_build_5F_dir_5F_name,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, json\n\n#---------------------------------------------------------------------------------------------------\n\n#----------------------------------------------------------------- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\nos.chdir (scriptDir)\n#----------------------------------------------------------------- Get goal as first argument\ngoal = \"all\" # Default goal\nif len (sys.argv) > 1 :\n  goal = sys.argv [1]\n#----------------------------------------------------------------- Get max parallel jobs as second argument\nmaxParallelJobs = 0 # 0 means use host processor count\nif len (sys.argv) > 2 :\n  maxParallelJobs = int (sys.argv [2])\n#----------------------------------------------------------------- Get json description dictionary\njsonFilePath = os.path.normpath (scriptDir + \"/../") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("/output/file-list.json\")\nwith open (jsonFilePath) as f:\n  dictionary = json.loads (f.read ())\nLIBPM_DIRECTORY_PATH = dictionary [\"LIBPM_DIRECTORY_PATH\"]\n#----------------------------------------------------------------- Import builder\nsys.path.append (os.path.abspath (LIBPM_DIRECTORY_PATH + \"/python-makefiles\"))\nfrom x86linux_on_macosx_gcc_tools_32 import buildForLinux32OnMacOSX\n#----------------------------------------------------------------- Build\nbuildForLinux32OnMacOSX (dictionary, jsonFilePath, \"") ;
  str0.plusAssignOperation (constinArgument_project_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", \"") ;
  str0.plusAssignOperation (constinArgument_build_5F_dir_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\", goal, maxParallelJobs, maxParallelJobs == 1)\n\n#---------------------------------------------------------------------------------------------------\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_verbose_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_verbose_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"all\", \"1\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_debug_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_debug_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"debug\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_release_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_release_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#---------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#---------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#---------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"release\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#---------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function build_lto_x86linux32_on_mac
//--------------------------------------------------------------------------------------------------

GGS_String function_build_5F_lto_5F_x_38__36_linux_33__32__5F_on_5F_mac (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("#! /usr/bin/python3\n# -*- coding: UTF-8 -*-\n#-----------------------------------------------------------------------------------------------------------------------\n\nimport sys, os, subprocess, atexit\n\n#-----------------------------------------------------------------------------------------------------------------------\n\ndef cleanup():\n  if childProcess.poll () == None :\n    childProcess.kill ()\n\n#-----------------------------------------------------------------------------------------------------------------------\n\n#--- Register a function for killing subprocess\natexit.register (cleanup)\n#--- Get script absolute path\nscriptDir = os.path.dirname (os.path.abspath (sys.argv [0]))\n#---\nchildProcess = subprocess.Popen ([\"python3\", \"build.py\", \"lto\"], cwd=scriptDir)\n#--- Wait for subprocess termination\nif childProcess.poll () == None :\n  childProcess.wait ()\nif childProcess.returncode != 0 :\n  sys.exit (childProcess.returncode)\n\n#-----------------------------------------------------------------------------------------------------------------------\n") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassFuncExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ClassFuncExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ClassFuncExpressionAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_typeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      const GGS_ClassFuncExpressionAST temp_2 = this ;
      GGS_UnifiedTypeMapEntry joker_3604 ; // Joker input parameter
      extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_typeName (), joker_3604, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 85)) ;
      }
    }
  }
  const GGS_ClassFuncExpressionAST temp_3 = this ;
  extensionMethod_enterInSemanticContext (temp_3.readProperty_expressions (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 87)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassFuncExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ClassFuncExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                    GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                    const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                    const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                    GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_returnedType_4626 ;
  GGS_UnifiedTypeMapEntry var_classFuncType_4671 ;
  GGS__5B_SemanticExpressionForGeneration_5D_ var_constructorEffectiveParameterList_4731 ;
  GGS_Bool var_hasCompilerArgument_4782 ;
  GGS__5B_UnifiedTypeMapEntry_5D_ var_requiredTypes_4836 ;
  {
  const GGS_ClassFuncExpressionAST temp_0 = this ;
  const GGS_ClassFuncExpressionAST temp_1 = this ;
  const GGS_ClassFuncExpressionAST temp_2 = this ;
  routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inType, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, temp_0.readProperty_typeName (), temp_1.readProperty_classFuncName (), temp_2.readProperty_expressions (), var_returnedType_4626, var_classFuncType_4671, var_constructorEffectiveParameterList_4731, var_hasCompilerArgument_4782, var_requiredTypes_4836, inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 100)) ;
  }
  const GGS_ClassFuncExpressionAST temp_3 = this ;
  GGS_LocatedString var_typeUsefulnessName_4872 = function_typeNameForUsefulEntitiesGraph (GGS_LocatedString::init_21__21_ (extensionGetter_definition (var_classFuncType_4671, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 117)).readProperty_typeName ().readProperty_string (), temp_3.readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 117)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_4872 COMMA_SOURCE_FILE ("expression-class-func.galgas4", 118)) ;
  }
  const GGS_ClassFuncExpressionAST temp_4 = this ;
  GGS_LocatedString var_returnedTypeUsefulnessName_5092 = function_typeNameForUsefulEntitiesGraph (GGS_LocatedString::init_21__21_ (extensionGetter_definition (var_returnedType_4626, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 119)).readProperty_typeName ().readProperty_string (), temp_4.readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 119)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_returnedTypeUsefulnessName_5092 COMMA_SOURCE_FILE ("expression-class-func.galgas4", 120)) ;
  }
  const GGS_ClassFuncExpressionAST temp_5 = this ;
  const GGS_ClassFuncExpressionAST temp_6 = this ;
  outArgument_outExpression = GGS_ClassFuncExpressionForGeneration::init_21__21__21__21__21__21__21_ (var_returnedType_4626, temp_5.readProperty_classFuncName ().readProperty_location (), var_classFuncType_4671, temp_6.readProperty_classFuncName ().readProperty_string (), var_constructorEffectiveParameterList_4731, var_hasCompilerArgument_4782, var_requiredTypes_4836, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeConstructorInvocation?&??&&???!!!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeConstructorInvocation_3F__26__3F__3F__26__26__3F__3F__3F__21__21__21__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                   const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                   const GGS_LocatedString constinArgument_inTypeName,
                                                                                                   const GGS_LocatedString constinArgument_inConstructorName,
                                                                                                   const GGS__5B_ActualOutputArgumentAST_5D_ constinArgument_inInitializerEffectiveParameterExpressions,
                                                                                                   GGS_UnifiedTypeMapEntry & outArgument_outReturnedType,
                                                                                                   GGS_UnifiedTypeMapEntry & outArgument_outConstructorType,
                                                                                                   GGS__5B_SemanticExpressionForGeneration_5D_ & outArgument_outConstructorEffectiveParameterList,
                                                                                                   GGS_Bool & outArgument_outHasCompilerArgument,
                                                                                                   GGS__5B_UnifiedTypeMapEntry_5D_ & outArgument_outRequiredTypes,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outReturnedType.drop () ; // Release 'out' argument
  outArgument_outConstructorType.drop () ; // Release 'out' argument
  outArgument_outConstructorEffectiveParameterList.drop () ; // Release 'out' argument
  outArgument_outHasCompilerArgument.drop () ; // Release 'out' argument
  outArgument_outRequiredTypes.drop () ; // Release 'out' argument
  outArgument_outConstructorType = constinArgument_inType ;
  outArgument_outRequiredTypes = GGS__5B_UnifiedTypeMapEntry_5D_::init (HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inTypeName.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outConstructorType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 156)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, outArgument_outConstructorType.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-class-func.galgas4", 158)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inTypeName.readProperty_location (), GGS_String ("cannot infer type"), fixItArray2  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 159)) ;
      outArgument_outReturnedType.drop () ; // Release error dropped variable
      outArgument_outConstructorType.drop () ; // Release error dropped variable
      outArgument_outConstructorEffectiveParameterList.drop () ; // Release error dropped variable
      outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GGS_ClassFunctionMap var_classFunctionMap_7158 = extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 164)).readProperty_classFunctionMap () ;
    GGS__5B_FunctionSignatureElement_5D_ var_constructorFormalArgumentTypeList_7277 ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ClassFunctionMap_5F_element var_entry_7351 = var_classFunctionMap_7158.readSubscript__3F_ (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
      if (!var_classFunctionMap_7158.readSubscript__3F_ (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
        test_3 = GalgasBool::boolFalse ;
      }
      if (GalgasBool::boolTrue == test_3) {
        var_constructorFormalArgumentTypeList_7277 = var_entry_7351.readProperty_argumentTypeList () ;
        outArgument_outHasCompilerArgument = var_entry_7351.readProperty_hasCompilerArgument () ;
        outArgument_outReturnedType = var_entry_7351.readProperty_returnedType () ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::equal, var_classFunctionMap_7158.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 172)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_String ("the '@").add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)).add_operation (GGS_String ("' type does not define any constructor"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 174)), fixItArray5  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 173)) ;
          var_constructorFormalArgumentTypeList_7277.drop () ; // Release error dropped variable
          outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
          outArgument_outReturnedType.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GenericArray <FixItDescription> fixItArray6 ;
        appendFixItActions (fixItArray6, EnumFixItKind::fixItReplace, var_classFunctionMap_7158.getter_keyList (SOURCE_FILE ("expression-class-func.galgas4", 182))) ;
        inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_String ("the '@").add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).add_operation (GGS_String ("' type does not define the '"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 179)).add_operation (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 180)).add_operation (GGS_String ("' constructor"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 180)), fixItArray6  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 178)) ;
        var_constructorFormalArgumentTypeList_7277.drop () ; // Release error dropped variable
        outArgument_outHasCompilerArgument.drop () ; // Release error dropped variable
        outArgument_outReturnedType.drop () ; // Release error dropped variable
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inInitializerEffectiveParameterExpressions.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 186)).objectCompare (var_constructorFormalArgumentTypeList_7277.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 186)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (constinArgument_inConstructorName.readProperty_location (), GGS_String ("calling the '").add_operation (constinArgument_inConstructorName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (GGS_String ("' constructor of '@"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (extensionGetter_definition (outArgument_outConstructorType, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 188)).add_operation (GGS_String ("' requires "), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).add_operation (var_constructorFormalArgumentTypeList_7277.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 190)).getter_string (SOURCE_FILE ("expression-class-func.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 189)).add_operation (GGS_String (" parameter(s), while this call has "), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 190)).add_operation (constinArgument_inInitializerEffectiveParameterExpressions.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 191)).getter_string (SOURCE_FILE ("expression-class-func.galgas4", 191)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 190)).add_operation (GGS_String (" parameter(s)"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 191)), fixItArray8  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 187)) ;
      }
    }
    outArgument_outConstructorEffectiveParameterList = GGS__5B_SemanticExpressionForGeneration_5D_::init (HERE) ;
    UpEnumerator__5B_ActualOutputArgumentAST_5D_ enumerator_8768 (constinArgument_inInitializerEffectiveParameterExpressions) ;
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_8833 (var_constructorFormalArgumentTypeList_7277) ;
    while (enumerator_8768.hasCurrentObject () && enumerator_8833.hasCurrentObject ()) {
      outArgument_outRequiredTypes.plusPlusAssignOperation (enumerator_8833.current (HERE).readProperty_mFormalArgumentType ()  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 196)) ;
      GGS_SemanticExpressionForGeneration var_exp_9261 ;
      callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_8768.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, enumerator_8833.current (HERE).readProperty_mFormalArgumentType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_exp_9261, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 197)) ;
      {
      routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (enumerator_8833.current (HERE).readProperty_mFormalArgumentType (), var_exp_9261.readProperty_mResultType (), enumerator_8768.current (HERE).readProperty_mEndOfExpressionLocation (), var_exp_9261, inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 206)) ;
      }
      outArgument_outConstructorEffectiveParameterList.plusPlusAssignOperation (var_exp_9261  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 212)) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = GGS_Bool (ComparisonKind::notEqual, enumerator_8833.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_8768.current (HERE).readProperty_mActualSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          GGS_String temp_10 ;
          const GalgasBool test_11 = GGS_Bool (ComparisonKind::notEqual, enumerator_8833.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            temp_10 = enumerator_8833.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 215)) ;
          }else if (GalgasBool::boolFalse == test_11) {
            temp_10 = GGS_String::makeEmptyString () ;
          }
          GGS_String var_s_9643 = GGS_String ("!").add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 214)) ;
          GenericArray <FixItDescription> fixItArray12 ;
          appendFixItActions (fixItArray12, EnumFixItKind::fixItReplace, var_s_9643) ;
          inCompiler->emitSemanticError (enumerator_8768.current (HERE).readProperty_mActualSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_9643, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 219)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 219)), fixItArray12  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 218)) ;
        }
      }
      enumerator_8768.gotoNextObject () ;
      enumerator_8833.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassFuncExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ClassFuncExpressionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                       GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                       GGS_String & outArgument_outCppExpression,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClassFuncExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_classFuncType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 243)) ;
  const GGS_ClassFuncExpressionForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 244)) ;
  const GGS_ClassFuncExpressionForGeneration temp_2 = this ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_11075 (temp_2.readProperty_requiredTypes ()) ;
  while (enumerator_11075.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_11075.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 246)) ;
    enumerator_11075.gotoNextObject () ;
  }
  GGS__5B_String_5D_ var_parameterList_11156 = GGS__5B_String_5D_::init (HERE) ;
  const GGS_ClassFuncExpressionForGeneration temp_3 = this ;
  UpEnumerator__5B_SemanticExpressionForGeneration_5D_ enumerator_11214 (temp_3.readProperty_mEffectiveParameterList ()) ;
  while (enumerator_11214.hasCurrentObject ()) {
    GGS_String var_parameter_11426 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_11214.current (HERE).ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_parameter_11426, inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 250)) ;
    var_parameterList_11156.plusPlusAssignOperation (var_parameter_11426  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 257)) ;
    enumerator_11214.gotoNextObject () ;
  }
  const GGS_ClassFuncExpressionForGeneration temp_4 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_4.readProperty_classFuncType (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 259)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 259)) ;
  const GGS_ClassFuncExpressionForGeneration temp_5 = this ;
  outArgument_outCppExpression.plusAssignOperation(GGS_String ("::class_func_").add_operation (temp_5.readProperty_classFuncName ().getter_identifierRepresentation (SOURCE_FILE ("expression-class-func.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 260)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 260)) ;
  outArgument_outCppExpression.plusAssignOperation(GGS_String (" ("), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 261)) ;
  UpEnumerator__5B_String_5D_ enumerator_11696 (var_parameterList_11156) ;
  while (enumerator_11696.hasCurrentObject ()) {
    outArgument_outCppExpression.plusAssignOperation(enumerator_11696.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 263)) ;
    enumerator_11696.gotoNextObject () ;
    if (enumerator_11696.hasCurrentObject ()) {
      outArgument_outCppExpression.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 264)) ;
    }
  }
  GGS_Bool var_needsComma_11800 = GGS_Bool (ComparisonKind::greaterThan, var_parameterList_11156.getter_count (SOURCE_FILE ("expression-class-func.galgas4", 266)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ClassFuncExpressionForGeneration temp_7 = this ;
    test_6 = temp_7.readProperty_mHasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_needsComma_11800.boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          outArgument_outCppExpression.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 269)) ;
        }
      }
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-class-func.galgas4", 271)) ;
      }
      outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 272)) ;
      var_needsComma_11800 = GGS_Bool (true) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_needsComma_11800.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_ClassFuncExpressionForGeneration temp_10 = this ;
      outArgument_outCppExpression.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_commaSourceFile (temp_10.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 276)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    const GGS_ClassFuncExpressionForGeneration temp_11 = this ;
    outArgument_outCppExpression.plusAssignOperation(extensionGetter_sourceFile (temp_11.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)), inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 278)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @CollectionValueAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_CollectionValueAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_CollectionValueAST temp_0 = this ;
  UpEnumerator__5B_CollectionValueElementAST_5D_ enumerator_3395 (temp_0.readProperty_mExpressionList ()) ;
  while (enumerator_3395.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) enumerator_3395.current (HERE).readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 84)) ;
    enumerator_3395.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @CollectionValueAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_CollectionValueAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_UnifiedTypeMapEntry constinArgument_inType,
                                                                const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_targetType_4261 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_CollectionValueAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_targetType_4261 = constinArgument_inType ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_CollectionValueAST temp_2 = this ;
    var_targetType_4261 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mTypeName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 102)) ;
  }
  GGS_Bool var_defaultInitializerHasCompilerArgument_4459 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, var_targetType_4261.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("expression-primary-collection-value.galgas4", 106)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_CollectionValueAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTypeName ().readProperty_location (), GGS_String ("Cannot infer type"), fixItArray5  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 107)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
      var_defaultInitializerHasCompilerArgument_4459.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 108)).readProperty_supportArrayLiteral ().operator_not (SOURCE_FILE ("expression-primary-collection-value.galgas4", 108)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_CollectionValueAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_7.readProperty_mEndOfCollectionValue (), GGS_String ("the @").add_operation (extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)).add_operation (GGS_String (" type does not array literal value"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 110)), fixItArray8  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 109)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
        var_defaultInitializerHasCompilerArgument_4459.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GGS_InitializerMap var_initializerMap_4923 = extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 113)).readProperty_initializerMap () ;
      GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_4987 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_InitializerMap_5F_element var_initializer_5053 = var_initializerMap_4923.readSubscript__3F_ (extensionGetter_initializerSignature (var_emptyArgumentList_4987, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 115)), inCompiler COMMA_HERE).unwrappedValue () ;
        if (!var_initializerMap_4923.readSubscript__3F_ (extensionGetter_initializerSignature (var_emptyArgumentList_4987, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 115)), inCompiler COMMA_HERE).isValuated ()) {
          test_9 = GalgasBool::boolFalse ;
        }
        if (GalgasBool::boolTrue == test_9) {
          var_defaultInitializerHasCompilerArgument_4459 = var_initializer_5053.readProperty_hasCompilerArgument () ;
        }
      }
      if (GalgasBool::boolFalse == test_9) {
        const GGS_CollectionValueAST temp_10 = this ;
        const GGS_CollectionValueAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mTypeName ().readProperty_location (), GGS_String ("the @").add_operation (temp_11.readProperty_mTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)).add_operation (GGS_String (" has no @() initializer"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)), fixItArray12  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 118)) ;
        var_defaultInitializerHasCompilerArgument_4459.drop () ; // Release error dropped variable
      }
      GGS_LocatedString var_nameForUsefulness_5581 = function_initializerNameForUsefulEntitiesGraph (extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 125)).readProperty_typeName (), extensionGetter_initializerSignature (var_emptyArgumentList_4987, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 126)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 124)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_nameForUsefulness_5581 COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 128)) ;
      }
      GGS_UnifiedTypeMapEntry var_elementType_5856 = extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 130)).readProperty_typeForEnumeratedElement () ;
      GGS__5B_CollectionValueElementForGeneration_5D_ var_expressionListForGeneration_5927 = GGS__5B_CollectionValueElementForGeneration_5D_::init (HERE) ;
      const GGS_CollectionValueAST temp_13 = this ;
      UpEnumerator__5B_CollectionValueElementAST_5D_ enumerator_6023 (temp_13.readProperty_mExpressionList ()) ;
      while (enumerator_6023.hasCurrentObject ()) {
        GGS_SemanticExpressionForGeneration var_expressionForGeneration_6331 ;
        callExtensionMethod_analyzeSemanticExpression ((cPtr_SemanticExpressionAST *) enumerator_6023.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, var_elementType_5856, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expressionForGeneration_6331, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 133)) ;
        {
        routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (var_elementType_5856, var_expressionForGeneration_6331.readProperty_mResultType (), enumerator_6023.current (HERE).readProperty_location (), var_expressionForGeneration_6331, inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 143)) ;
        }
        var_expressionListForGeneration_5927.plusPlusAssignOperation (GGS_CollectionValueElementForGeneration::init_21__21_ (var_expressionForGeneration_6331, enumerator_6023.current (HERE).readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 149)) ;
        enumerator_6023.gotoNextObject () ;
      }
      const GGS_CollectionValueAST temp_14 = this ;
      outArgument_outExpression = GGS_ExpressionCollectionForGeneration::init_21__21__21__21_ (var_targetType_4261, temp_14.readProperty_mEndOfCollectionValue (), var_expressionListForGeneration_5927, var_defaultInitializerHasCompilerArgument_4459, inCompiler COMMA_HERE) ;
      GGS_LocatedString var_typeUsefulnessName_6968 = function_typeNameForUsefulEntitiesGraph (extensionGetter_definition (var_targetType_4261, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 158)).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 158)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_typeUsefulnessName_6968 COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 159)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ExpressionCollectionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_ExpressionCollectionForGeneration::method_generateExpression (GGS_String & ioArgument_ioGeneratedCode,
                                                                        GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                        GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                        GGS_String & outArgument_outCppExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExpressionCollectionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 188)) ;
  outArgument_outCppExpression = GGS_String ("temp_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("expression-primary-collection-value.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 190)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 191)) ;
  const GGS_ExpressionCollectionForGeneration temp_1 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_").add_operation (extensionGetter_identifierRepresentation (temp_1.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)).add_operation (outArgument_outCppExpression, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 193)) ;
  const GGS_ExpressionCollectionForGeneration temp_2 = this ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String (" = GGS_").add_operation (extensionGetter_identifierRepresentation (temp_2.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 194)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ExpressionCollectionForGeneration temp_4 = this ;
    test_3 = temp_4.readProperty_hasCompilerArgument ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ExpressionCollectionForGeneration temp_5 = this ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::init (").add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)).add_operation (extensionGetter_commaSourceFile (temp_5.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 196)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 197)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_ExpressionCollectionForGeneration temp_6 = this ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("::init (").add_operation (extensionGetter_sourceFile (temp_6.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 199)) ;
  }
  const GGS_ExpressionCollectionForGeneration temp_7 = this ;
  UpEnumerator__5B_CollectionValueElementForGeneration_5D_ enumerator_9031 (temp_7.readProperty_expressionList ()) ;
  while (enumerator_9031.hasCurrentObject ()) {
    GGS_String var_argumentCppName_9230 ;
    callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) enumerator_9031.current (HERE).readProperty_expression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_argumentCppName_9230, inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 203)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outCppExpression.add_operation (GGS_String (".plusPlusAssignOperation ("), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 210)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 210)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(var_argumentCppName_9230.add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 211)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 211)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(extensionGetter_commaSourceFile (enumerator_9031.current (HERE).readProperty_location (), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 212)) ;
    enumerator_9031.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @VarInExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_VarInExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @VarInExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_VarInExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_type_2774 ;
  GGS_String var_sourceVariableCppName_2798 ;
  GGS_String var_nameForCheckingFormalParameterUsing_2839 ;
  {
  const GGS_VarInExpressionAST temp_0 = this ;
  extensionSetter_searchForReadAccess (ioArgument_ioVariableMap, temp_0.readProperty_mVarName (), var_type_2774, var_sourceVariableCppName_2798, var_nameForCheckingFormalParameterUsing_2839, inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 56)) ;
  }
  const GGS_VarInExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_VarInExpressionForGeneration::init_21__21__21__21_ (var_type_2774, temp_1.readProperty_mVarName ().readProperty_location (), var_sourceVariableCppName_2798, var_nameForCheckingFormalParameterUsing_2839, inCompiler COMMA_HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, var_nameForCheckingFormalParameterUsing_2839.objectCompare (function_gCompilerCppName (inCompiler COMMA_HERE))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_VarInExpressionAST temp_3 = this ;
      GGS_LocatedString var_usefulnessName_3191 = function_functionNameForUsefulEntitiesGraph (temp_3.readProperty_mVarName (), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 70)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (constinArgument_inUsefulnessCallerEntityName, var_usefulnessName_3191 COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 71)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @VarInExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_VarInExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                   GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                   GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                   GGS_String & outArgument_outCppExpression,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_VarInExpressionForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mResultType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 94)) ;
  {
  const GGS_VarInExpressionForGeneration temp_1 = this ;
  ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (temp_1.readProperty_mNameForCheckingFormalParameterUsing () COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 95)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_VarInExpressionForGeneration temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mNameForCheckingFormalParameterUsing ().objectCompare (function_gCompilerCppName (inCompiler COMMA_HERE))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_VarInExpressionForGeneration temp_4 = this ;
      ioArgument_ioInclusionSet.plusPlusAssignOperation (GGS_String ("func-").add_operation (temp_4.readProperty_mCppVarName ().getter_fileNameRepresentation (SOURCE_FILE ("expression-primary-var.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 98))  COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 98)) ;
      const GGS_VarInExpressionForGeneration temp_5 = this ;
      outArgument_outCppExpression = GGS_String ("function_").add_operation (temp_5.readProperty_mCppVarName ().getter_identifierRepresentation (SOURCE_FILE ("expression-primary-var.galgas4", 99)), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 99)).add_operation (GGS_String (" (inCompiler COMMA_HERE)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 99)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_VarInExpressionForGeneration temp_6 = this ;
    outArgument_outCppExpression = temp_6.readProperty_mCppVarName () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MultiLineLiteralStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_MultiLineLiteralStringExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MultiLineLiteralStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_MultiLineLiteralStringExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                                 GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                                 const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                                 const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                 GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                 GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                 GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MultiLineLiteralStringExpressionAST temp_0 = this ;
  GGS__5B_String_5D_ var_lines_3054 = temp_0.readProperty_mString ().readProperty_string ().getter_componentsSeparatedByString (GGS_Char (utf32 (10)).getter_string (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 57)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 57)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::lowerThan, var_lines_3054.getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 58)).objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_MultiLineLiteralStringExpressionAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mString ().readProperty_location (), GGS_String ("a multi-line literal string should contain almost 2 lines"), fixItArray3  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 59)) ;
      outArgument_outExpression.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, var_lines_3054.readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_MultiLineLiteralStringExpressionAST temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mString ().readProperty_location (), GGS_String ("no character allowed after the opening \"\"\""), fixItArray6  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 61)) ;
        outArgument_outExpression.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_Bool (ComparisonKind::notEqual, var_lines_3054.getter_last (inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 62)).getter_trimmingSpaces (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 62)).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_MultiLineLiteralStringExpressionAST temp_8 = this ;
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (temp_8.readProperty_mString ().readProperty_location (), GGS_String ("last line of a multi-line literal string should contain only spaces"), fixItArray9  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 63)) ;
          outArgument_outExpression.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GGS_U_33__32_ var_lastLineCount_3561 = var_lines_3054.getter_last (inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 65)).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 65)) ;
        GGS_String var_requiredPrefix_3604 = GGS_String::init_21_repeating_21_count (GGS_String (" "), var_lastLineCount_3561 COMMA_HERE) ;
        const GGS_MultiLineLiteralStringExpressionAST temp_10 = this ;
        GGS_Location var_lineLocation_3679 = temp_10.readProperty_mString ().readProperty_location ().getter_advancing (var_lines_3054.readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)).add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 67)) ;
        GGS__5B_String_5D_ temp_11 = GGS__5B_String_5D_::init (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 68)) ;
        GGS__5B_String_5D_ var_resultingLineArray_3783 = temp_11 ;
        UpEnumerator__5B_String_5D_ enumerator_3875 (var_lines_3054.getter_removingLast (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 69)).getter_removingFirst (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 69))) ;
        while (enumerator_3875.hasCurrentObject ()) {
          var_resultingLineArray_3783.plusPlusAssignOperation (enumerator_3875.current (HERE).getter_removingFirst (var_lastLineCount_3561, inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 70))  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 70)) ;
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = enumerator_3875.current (HERE).getter_hasPrefix (var_requiredPrefix_3604 COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 71)).operator_not (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 71)).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GGS_Location var_errorLocation_4012 = var_lineLocation_3679.getter_setting (enumerator_3875.current (HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 72)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 72)) ;
              GenericArray <FixItDescription> fixItArray13 ;
              inCompiler->emitSemanticError (var_errorLocation_4012, GGS_String ("this line should begin with ").add_operation (var_lastLineCount_3561.getter_string (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)).add_operation (GGS_String (" spaces"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)), fixItArray13  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 73)) ;
            }
          }
          var_lineLocation_3679 = var_lineLocation_3679.getter_advancing (enumerator_3875.current (HERE).getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)) COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 75)) ;
          enumerator_3875.gotoNextObject () ;
        }
        const GGS_MultiLineLiteralStringExpressionAST temp_14 = this ;
        outArgument_outExpression = GGS_MultiLineLiteralStringExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_14.readProperty_mString ().readProperty_location (), var_resultingLineArray_3783, inCompiler COMMA_HERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MultiLineLiteralStringExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_MultiLineLiteralStringExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                                    GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                                    GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                    GGS_String & outArgument_outCppExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_MultiLineLiteralStringExpressionForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mStringArray ().getter_count (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 103)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCppExpression = GGS_String ("GGS_String::makeEmptyString ()") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_s_5485 = GGS_String::makeEmptyString () ;
    const GGS_MultiLineLiteralStringExpressionForGeneration temp_2 = this ;
    UpEnumerator__5B_String_5D_ enumerator_5514 (temp_2.readProperty_mStringArray ()) ;
    while (enumerator_5514.hasCurrentObject ()) {
      var_s_5485.plusAssignOperation(enumerator_5514.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 108)) ;
      enumerator_5514.gotoNextObject () ;
      if (enumerator_5514.hasCurrentObject ()) {
        var_s_5485.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 109)) ;
      }
    }
    outArgument_outCppExpression = GGS_String ("GGS_String (").add_operation (var_s_5485.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 111)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralCharExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralCharExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralCharExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralCharExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                      GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                      const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                      const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                      GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                      GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                      GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralCharExpressionAST temp_0 = this ;
  const GGS_LiteralCharExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_LiteralCharExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mCharType (), temp_0.readProperty_mCharacter ().readProperty_location (), temp_1.readProperty_mCharacter ().readProperty_char (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralCharExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralCharExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                         GGS_String & outArgument_outCppExpression,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralCharExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_Char (utf32 (").add_operation (temp_0.readProperty_mCharacter ().getter_u_33__32_ (SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)).getter_string (SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)).add_operation (GGS_String ("))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 85)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralBigIntExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralBigIntExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralBigIntExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralBigIntExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralBigIntExpressionAST temp_0 = this ;
  const GGS_LiteralBigIntExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_LiteralBigIntExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mBigIntType (), temp_0.readProperty_mValue ().readProperty_location (), temp_1.readProperty_mValue ().readProperty_bigint (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralU32ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_33__32_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralU_33__32_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_U_33__32_ (uint32_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)).add_operation (GGS_String ("U))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 80)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralU64ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_36__34_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralU_36__34_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_U_36__34_ (uint64_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)).add_operation (GGS_String ("ULL))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 99)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralU8ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_38_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                          GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                          GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                          GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                          GGS_String & outArgument_outCppExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralU_38_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_U_38_ (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralU16ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralU_31__36_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralU_31__36_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_u_31__36_ (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 137)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralS32ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralS_33__32_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralS_33__32_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_S_33__32_ (int32_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)).add_operation (GGS_String ("L))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 156)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralS64ExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralS_36__34_ExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                              GGS_String & outArgument_outCppExpression,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_LiteralS_36__34_ExpressionForGeneration temp_0 = this ;
  outArgument_outCppExpression = GGS_String ("GGS_S_36__34_ (int64_t (").add_operation (temp_0.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)).add_operation (GGS_String ("LL))"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 175)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralBigIntExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralBigIntExpressionForGeneration::method_generateExpression (GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                           GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioTemporaryVariableIndex */,
                                                                           GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                           GGS_String & outArgument_outCppExpression,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_LiteralBigIntExpressionForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_1.readProperty_mValue ().objectCompare (GGS_BigInt::bigintFromU64 (0UL))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_LiteralBigIntExpressionForGeneration temp_2 = this ;
      test_0 = GGS_Bool (ComparisonKind::lowerOrEqual, temp_2.readProperty_mValue ().objectCompare (GGS_U_36__34_::class_func_max (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 194)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 194)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        const GGS_LiteralBigIntExpressionForGeneration temp_3 = this ;
        outArgument_outCppExpression = GGS_String ("GGS_BigInt::bigintFromU64 (").add_operation (temp_3.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)).add_operation (GGS_String ("UL)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 195)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_LiteralBigIntExpressionForGeneration temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mValue ().objectCompare (GGS_S_36__34_::class_func_min (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 196)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 196)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        outArgument_outCppExpression = GGS_String ("GGS_BigInt::bigintS64Min ()") ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_LiteralBigIntExpressionForGeneration temp_7 = this ;
        test_6 = GGS_Bool (ComparisonKind::greaterThan, temp_7.readProperty_mValue ().objectCompare (GGS_S_36__34_::class_func_min (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_LiteralBigIntExpressionForGeneration temp_8 = this ;
          test_6 = GGS_Bool (ComparisonKind::lowerOrEqual, temp_8.readProperty_mValue ().objectCompare (GGS_S_36__34_::class_func_max (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)).getter_bigint (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 198)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            const GGS_LiteralBigIntExpressionForGeneration temp_9 = this ;
            outArgument_outCppExpression = GGS_String ("GGS_BigInt::bigintFromS64 (").add_operation (temp_9.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)).add_operation (GGS_String ("L)"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 199)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        const GGS_LiteralBigIntExpressionForGeneration temp_10 = this ;
        outArgument_outCppExpression = GGS_String ("GGS_BigInt (\"").add_operation (temp_10.readProperty_mValue ().getter_string (SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)).add_operation (GGS_String ("\", "), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 201)) ;
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 202)) ;
        }
        outArgument_outCppExpression.plusAssignOperation(function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 203)) ;
        const GGS_LiteralBigIntExpressionForGeneration temp_11 = this ;
        outArgument_outCppExpression.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_commaSourceFile (temp_11.readProperty_mLocation (), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 204)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralStringExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralStringExpressionAST::method_enterExpressionInSemanticContext (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @LiteralStringExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void cPtr_LiteralStringExpressionAST::method_analyzeSemanticExpression (const GGS_LocatedString /* constinArgument__5F_inUsefulnessCallerEntityName */,
                                                                        GGS_UsefulEntitiesGraph & /* ioArgument__5F_ioUsefulEntitiesGraph */,
                                                                        const GGS_UnifiedTypeMapEntry /* constinArgument__5F_inType */,
                                                                        const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                        GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                        GGS_SemanticExpressionForGeneration & outArgument_outExpression,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_s_3158 = GGS_String::makeEmptyString () ;
  const GGS_LiteralStringExpressionAST temp_0 = this ;
  UpEnumerator__5B_String_5D_ enumerator_3194 (temp_0.readProperty_mStringSequence ()) ;
  while (enumerator_3194.hasCurrentObject ()) {
    var_s_3158.plusAssignOperation(enumerator_3194.current (HERE), inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 72)) ;
    enumerator_3194.gotoNextObject () ;
  }
  const GGS_LiteralStringExpressionAST temp_1 = this ;
  outArgument_outExpression = GGS_LiteralStringExpressionForGeneration::init_21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), temp_1.readProperty_mLocation (), var_s_3158, inCompiler COMMA_HERE) ;
}

