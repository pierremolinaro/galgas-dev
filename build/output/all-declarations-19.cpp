#include "all-declarations-19.h"
//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionSetDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetDeclarationAST temp_0 = this ;
  const GGS_optionSetDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3454 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), temp_1.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3454, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 82)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@optionSetDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_optionSetDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_optionSetDeclarationAST temp_0 = this ;
  result = GGS_string ("optionset @").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 88)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionSetDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                             const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset var_slotNameSet_4498 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  const GGS_optionSetDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_4541 (temp_0.readProperty_mFlagList ()) ;
  while (enumerator_4541.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_slotNameSet_4498.getter_contains (enumerator_4541.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 104)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_4541.current (HERE).readProperty_location (), GGS_string ("duplicated slot name"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 105)) ;
      }
    }
    var_slotNameSet_4498.plusPlusAssignOperation (enumerator_4541.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 107)) ;
    enumerator_4541.gotoNextObject () ;
  }
  GGS_unifiedTypeMapEntry var_optionSetType_4777 ;
  {
  const GGS_optionSetDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mOptionSetTypeName (), var_optionSetType_4777, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 110)) ;
  }
  GGS_getterMap var_getterMap_4869 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4869, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 112)) ;
  }
  {
  const GGS_optionSetDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4869, ioArgument_ioTypeMap, GGS_string ("contains"), GGS_string::makeEmptyString (), temp_4.readProperty_mOptionSetTypeName ().readProperty_string (), GGS_string ("inOperand"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 113)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_5200 = GGS_classFunctionMap::init (inCompiler COMMA_HERE) ;
  const GGS_optionSetDeclarationAST temp_5 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_5248 (temp_5.readProperty_mFlagList ()) ;
  while (enumerator_5248.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_classFunctionMap_5200.getter_contains (enumerator_5248.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 126)).operator_not (SOURCE_FILE ("declaration-type-optionset.galgas4", 126)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        {
        var_classFunctionMap_5200.setter_insertKey (enumerator_5248.current (HERE), GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE), GGS_bool (false), var_optionSetType_4777, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 127)) ;
        }
      }
    }
    enumerator_5248.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_5580 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_5637 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_7 = this ;
  var_initializerMap_5580.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_5637, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 139)), temp_7.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_5637, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 138)) ;
  }
  GGS_setterMap var_setterMap_5839 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_5882 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mOptionSetTypeName (), GGS_bool (false), var_initializerMap_5580, var_getterMap_4869, var_setterMap_5839, var_instanceMethodMap_5882, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 145)) ;
  }
  GGS_typeFeatures var_features_6363 = GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 161)).operator_or (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 161)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 161)).operator_or (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 161)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 161)).operator_or (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 162)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 161)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterUtilityMethod (SOURCE_FILE ("declaration-type-optionset.galgas4", 163)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 162)).operator_or (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 163)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 163)).operator_or (GGS_typeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 164)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 163)).operator_or (GGS_typeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 165)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 164)).operator_or (GGS_typeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 166)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 165)).operator_or (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 167)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 166)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isEquatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_features_6363.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optionset.galgas4", 169)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 169)) ;
    }
  }
  {
  const GGS_optionSetDeclarationAST temp_11 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_11.readProperty_mOptionSetTypeName (), var_features_6363, GGS_bool (true), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 171)) ;
  }
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_7051 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_12.readProperty_mOptionSetTypeName (), temp_13.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 184)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 185)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_5580, var_classFunctionMap_5200, var_getterMap_4869, var_setterMap_5839, var_instanceMethodMap_5882, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 196)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_6363, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 202)), GGS_string ("optionset-").add_operation (temp_14.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 203)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 203)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 204)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7051.readProperty_typeName (), var_typeDefinition_7051, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 206)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionSetDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_optionSetDeclarationAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterThan, temp_1.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 219)).objectCompare (GGS_u_33__32_ (uint32_t (64U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_optionSetDeclarationAST temp_2 = this ;
      GGS_location var_s_8797 = temp_2.readProperty_mFlagList ().readSubscript__3F_ (GGS_u_33__32_ (uint32_t (64U)), inCompiler COMMA_HERE).readProperty_location () ;
      const GGS_optionSetDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (var_s_8797, GGS_string ("max flags count is 64 (here: ").add_operation (temp_3.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 221)).getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 221)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 221)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_5 = this ;
  GGS_lstring var_optionSetNameForUsefulness_8944 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 224)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_optionSetNameForUsefulness_8944, var_optionSetNameForUsefulness_8944, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 225)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_optionSetDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_optionSetNameForUsefulness_8944  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 227)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_8 = this ;
  GGS_lstring var_initializerNameForUsefulness_9299 = function_initializerNameForUsefulEntitiesGraph (temp_8.readProperty_mOptionSetTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 232)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 230)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9299, var_initializerNameForUsefulness_9299, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 234)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9299  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 236)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_11 = this ;
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionSetTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("optionset ").add_operation (temp_11.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 240)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_12.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 241)), temp_13.readProperty_mFlagList (), temp_14.readProperty_isEquatable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionSetTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_string & outArgument_outHeader,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_10628 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 263)) ;
  outArgument_outHeader = function_optionSetTypeHeader_31_ (var_selfTypeDefinition_10628.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_10628.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 264)) ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_10628.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_10628.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 270)), var_selfTypeDefinition_10628.readProperty_isConcrete (), var_selfTypeDefinition_10628.readProperty_initializerMap (), var_selfTypeDefinition_10628.readProperty_classFunctionMap (), var_selfTypeDefinition_10628.readProperty_getterMap (), var_selfTypeDefinition_10628.readProperty_setterMap (), var_selfTypeDefinition_10628.readProperty_instanceMethodMap (), var_selfTypeDefinition_10628.readProperty_classMethodMap (), var_selfTypeDefinition_10628.readProperty_readSubscriptMap (), var_selfTypeDefinition_10628.readProperty_writeSubscriptMap (), var_selfTypeDefinition_10628.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_10628.readProperty_features (), var_selfTypeDefinition_10628.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_10628.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 268)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 268)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionSetTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                           GGS_stringset & ioArgument_ioInclusionSet,
                                                                           GGS_string & outArgument_outImplementation,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 292)) ;
  const GGS_optionSetTypeForGeneration temp_1 = this ;
  const GGS_optionSetTypeForGeneration temp_2 = this ;
  const GGS_optionSetTypeForGeneration temp_3 = this ;
  const GGS_optionSetTypeForGeneration temp_4 = this ;
  const GGS_optionSetTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_optionSetTypeSpecificImplementation (extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 294)).readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 295)), temp_3.readProperty_mFlagList (), GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)).left_shift_operation (temp_4.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)).subtract_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 297)), temp_5.readProperty_equatable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 293)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'optionSetTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_optionSetTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                             const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: optionset @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 312)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public AC_GALGAS_root {\n//--------------------------------- Properties\n  private: uint64_t mFlags ;\n  private: bool mIsValid ;\n\n//--------------------------------- Accessors\n  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;\n  public: VIRTUAL_IN_DEBUG void drop (void) override { mIsValid = false ; }\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Private constructor\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'optionSetTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_optionSetTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                         const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                         const GGS__5B_lstring_5D_ & constinArgument_SLOT_5F_LIST,
                                                         const GGS_bigint & constinArgument_FULL_5F_SET,
                                                         const GGS_bool & constinArgument_EQUATABLE,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nAC_GALGAS_root (),\nmFlags (0),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) :\nAC_GALGAS_root (),\nmFlags (inFlags),\nmIsValid (true) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (0) ;\n}\n\n") ;
  UpEnumerator__5B_lstring_5D_ enumerator_14587 (constinArgument_SLOT_5F_LIST) ;
  GGS_u_33__32_ index_14582 (uint32_t (0)) ;
  while (enumerator_14587.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_14587.current_entry (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 366)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_14582.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 367)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n\n") ;
    enumerator_14587.gotoNextObject () ;
    index_14582.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 363)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_EQUATABLE.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n   ComparisonResult result = ComparisonResult::invalid ;\n   if (mIsValid && inOperand.mIsValid) {\n     result = ComparisonResult::operandEqual ;\n     if (mFlags < inOperand.mFlags) {\n       result = ComparisonResult::firstOperandLowerThanSecond ;\n     }else if (mFlags > inOperand.mFlags) {\n       result = ComparisonResult::firstOperandGreaterThanSecond ;\n     }\n   }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return mIsValid ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = GGS_bool ((mFlags & inOperand.mFlags) != 0) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::andAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::orAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags |= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::xorAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags ^= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::minusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= ~ inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_or (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags | inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_and (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_xor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags ^ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subtract_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & ~ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_tilde (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (") ;
  str0.plusAssignOperation (constinArgument_FULL_5F_SET.getter_hexString (SOURCE_FILE ("declaration-type-optionset.galgas4", 495)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ^ mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("String & ioString,\n                              ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t /* inIndentation */) const {\n  ioString.appendCString (\"<optionset @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (":\") ;\n  if (! isValid ()) {\n    ioString.appendCString (\" not built\") ;\n  }else{\n") ;
  UpEnumerator__5B_lstring_5D_ enumerator_20296 (constinArgument_SLOT_5F_LIST) ;
  GGS_u_33__32_ index_20291 (uint32_t (0)) ;
  while (enumerator_20296.hasCurrentObject ()) {
  str0.appendCString ("    if ((mFlags & (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_20291.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 510)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) != 0) {\n") ;
  str0.appendCString ("      ioString.appendCString (\" ") ;
  str0.plusAssignOperation (enumerator_20296.current_entry (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n") ;
  str0.appendCString ("    }\n") ;
    enumerator_20296.gotoNextObject () ;
    index_20291.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 509)) ;
  }
  str0.appendCString ("  }\n  ioString.appendCString (\">\") ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@graphDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_graphDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_graphDeclarationAST temp_0 = this ;
  result = GGS_string ("graph @").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 96)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@graphDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationAST temp_0 = this ;
  const GGS_graphDeclarationAST temp_1 = this ;
  GGS_lstring var_key_4779 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 109)), temp_1.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4779, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 110)) ;
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  const GGS_graphDeclarationAST temp_4 = this ;
  GGS_lstring var_arrayTypeKey_4916 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 111)), temp_4.readProperty_mAssociatedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4779, var_arrayTypeKey_4916 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 112)) ;
  }
  GGS_lstring var_lstringArrayTypeName_5102 = function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 113)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 113)) ;
  GGS_lstring var_lstringArrayTypeKey_5172 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (var_lstringArrayTypeName_5102.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 114)), var_lstringArrayTypeName_5102.readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4779, var_lstringArrayTypeKey_5172 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 115)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@graphDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_stringTypeEntry_6159 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("string"), var_stringTypeEntry_6159, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 128)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeEntry_6277 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("lstring"), var_lstringTypeEntry_6277, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 130)) ;
  }
  {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry joker_6368 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), joker_6368, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 132)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedArrayType_6492 ;
  {
  const GGS_graphDeclarationAST temp_1 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_1.readProperty_mAssociatedArrayTypeName (), var_associatedArrayType_6492, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 134)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedElementType_6637 ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mAssociatedElementTypeName (), var_associatedElementType_6637, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 136)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_6793 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 138)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 138)).readProperty_string (), var_lstringArrayTypeEntry_6793, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 138)) ;
  }
  GGS_getterMap var_getterMap_6885 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6885, inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 140)) ;
  }
  GGS_setterMap var_setterMap_6916 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_6959 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 146)), var_associatedArrayType_6492, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 148)), GGS_string ("outSortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 145)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 152)), var_lstringArrayTypeEntry_6793, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 154)), GGS_string ("outSortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 151)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 158)), var_associatedArrayType_6492, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 160)), GGS_string ("outUnsortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 157)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 164)), var_lstringArrayTypeEntry_6793, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 166)), GGS_string ("outUnsortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 163)) ;
  {
  var_instanceMethodMap_6959.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("topologicalSort"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 170)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 171)), var_formalParameterList_7054, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 173)), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 175)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 169)) ;
  }
  {
  var_instanceMethodMap_6959.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("depthFirstTopologicalSort"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 179)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 180)), var_formalParameterList_7054, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 182)), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 184)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 178)) ;
  }
  var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 190)), var_associatedArrayType_6492, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 192)), GGS_string ("outInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 189)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 196)), var_lstringArrayTypeEntry_6793, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 198)), GGS_string ("outLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 195)) ;
  {
  var_instanceMethodMap_6959.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("circularities"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 202)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 203)), var_formalParameterList_7054, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 205)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 207)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 201)) ;
  }
  {
  var_instanceMethodMap_6959.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("nodesWithNoSuccessor"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 211)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 212)), var_formalParameterList_7054, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 214)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 216)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 210)) ;
  }
  {
  var_instanceMethodMap_6959.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("nodesWithNoPredecessor"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 220)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 221)), var_formalParameterList_7054, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 223)), GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 225)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 219)) ;
  }
  {
  const GGS_graphDeclarationAST temp_3 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("nodeList"), temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 229)) ;
  }
  {
  const GGS_graphDeclarationAST temp_4 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("reversedGraph"), temp_4.readProperty_mGraphTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 237)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("undefinedNodeCount"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 245)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("undefinedNodeKeyList"), GGS_string ("[string]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 253)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("undefinedNodeReferenceList"), GGS_string ("[lstring]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 261)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("graphviz"), GGS_string ("string"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 269)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("isNodeDefined"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 277)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("locationForKey"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("location"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 287)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("keyList"), GGS_string ("[string]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 297)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("lkeyList"), GGS_string ("[lstring]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 305)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("edges"), GGS_string ("[stringString]"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 313)) ;
  }
  {
  const GGS_graphDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("subgraphFromNodes"), GGS_string::makeEmptyString (), GGS_string ("[lstring]"), GGS_string ("inStartNodeLStringList"), GGS_string::makeEmptyString (), GGS_string ("stringset"), GGS_string ("inNodesToExclude"), temp_5.readProperty_mGraphTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 321)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_6885, ioArgument_ioTypeMap, GGS_string ("accessibleNodesFrom"), GGS_string::makeEmptyString (), GGS_string ("[lstring]"), GGS_string ("inStartNodeStringList"), GGS_string::makeEmptyString (), GGS_string ("stringset"), GGS_string ("inNodesToExclude"), GGS_string ("[lstring]"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 335)) ;
  }
  var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 347)), var_lstringTypeEntry_6277, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 349)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 346)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 353)), var_associatedElementType_6637, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 355)), GGS_string ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 352)) ;
  const GGS_graphDeclarationAST temp_6 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_13222 (temp_6.readProperty_mInsertModifierList ()) ;
  while (enumerator_13222.hasCurrentObject ()) {
    {
    var_setterMap_6916.setter_insertOrReplace (enumerator_13222.current (HERE).readProperty_mInsertModifierName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 361)), var_formalParameterList_7054, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 364)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 359)) ;
    }
    enumerator_13222.gotoNextObject () ;
  }
  {
  var_setterMap_6916.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("removeEdgesToDominators"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 370)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 371)), GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE), GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 374)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 369)) ;
  }
  var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 379)), var_stringTypeEntry_6159, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 379)), GGS_string ("inNodeName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 379)) ;
  {
  var_setterMap_6916.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("removeEdgesToNode"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 381)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 382)), var_formalParameterList_7054, GGS_bool (true), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 385)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 380)) ;
  }
  var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("from").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 390)), var_lstringTypeEntry_6277, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 390)), GGS_string ("inSourceNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 390)) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("to").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 391)), var_lstringTypeEntry_6277, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 391)), GGS_string ("inTargetNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 391)) ;
  {
  var_setterMap_6916.setter_insertKey (GGS_string ("addEdge").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 393)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 394)), var_formalParameterList_7054, GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 397)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 392)) ;
  }
  var_formalParameterList_7054 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_formalParameterList_7054.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 403)), var_lstringTypeEntry_6277, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 405)), GGS_string ("inNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 402)) ;
  {
  var_setterMap_6916.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("noteNode"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 408)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 409)), var_formalParameterList_7054, GGS_bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 412)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 407)) ;
  }
  GGS_initializerMap var_initializerMap_15091 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_constructorPropertyTypeList_15148 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  {
  const GGS_graphDeclarationAST temp_7 = this ;
  var_initializerMap_15091.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_15148, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 419)), temp_7.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_15148, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 418)) ;
  }
  {
  const GGS_graphDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mGraphTypeName (), GGS_bool (false), var_initializerMap_15091, var_getterMap_6885, var_setterMap_6916, var_instanceMethodMap_6959, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 423)) ;
  }
  GGS_typeFeatures var_features_15792 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-graph.galgas4", 438)) ;
  {
  const GGS_graphDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_mGraphTypeName (), var_features_15792, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 439)) ;
  }
  const GGS_graphDeclarationAST temp_10 = this ;
  const GGS_graphDeclarationAST temp_11 = this ;
  const GGS_graphDeclarationAST temp_12 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_16072 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_10.readProperty_mGraphTypeName (), temp_11.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 452)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 453)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_15091, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_6885, var_setterMap_6916, var_instanceMethodMap_6959, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 464)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_15792, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 470)), GGS_string ("graph-").add_operation (temp_12.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 471)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 471)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 472)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_16072.readProperty_typeName (), var_typeDefinition_16072, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 474)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@graphDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_17747 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 487)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_17747, var_nameForUsefulness_17747, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 488)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_graphDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_17747  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 490)) ;
    }
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  GGS_lstring var_associatedTypeNameForUsefulness_17995 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 492)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_17747, var_associatedTypeNameForUsefulness_17995 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 493)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_graphDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_associatedTypeNameForUsefulness_17995  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 495)) ;
    }
  }
  const GGS_graphDeclarationAST temp_6 = this ;
  GGS_lstring var_initializerNameForUsefulness_18374 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_mGraphTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 500)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 498)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_18374, var_initializerNameForUsefulness_18374, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 502)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_graphDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_18374  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 504)) ;
    }
  }
  const GGS_graphDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_graphTypeEntry_18751 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 507)) ;
  const GGS_graphDeclarationAST temp_10 = this ;
  GGS_unifiedTypeMapEntry var_associatedArrayType_18828 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 508)) ;
  const GGS_graphDeclarationAST temp_11 = this ;
  GGS_unifiedTypeMapEntry var_associatedListElementTypeEntry_18920 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mAssociatedElementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 509)) ;
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_19025 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 510)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 510)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 510)) ;
  GGS_unifiedTypeMapEntry var_stringArrayTypeEntry_19128 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_string ("string").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 511)) ;
  GGS_stringset temp_12 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 513)) ;
  temp_12.plusPlusAssignOperation (GGS_string ("noteNode")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 513)) ;
  temp_12.plusPlusAssignOperation (GGS_string ("addArc")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 513)) ;
  GGS_stringset var_reservedModifierNames_19271 = temp_12 ;
  const GGS_graphDeclarationAST temp_13 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_19347 (temp_13.readProperty_mInsertModifierList ()) ;
  while (enumerator_19347.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_reservedModifierNames_19271.getter_contains (enumerator_19347.current (HERE).readProperty_mInsertModifierName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 515)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_19347.current (HERE).readProperty_mInsertModifierName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_19347.current (HERE).readProperty_mInsertModifierName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 517)).add_operation (GGS_string ("' mutating proc name is reserved for a graph type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 517)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 516)) ;
      }
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_19347.current (HERE).readProperty_mInsertErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 519)) ;
    }
    enumerator_19347.gotoNextObject () ;
  }
  const GGS_graphDeclarationAST temp_16 = this ;
  const GGS_graphDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_graphDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_string ("graph ").add_operation (temp_16.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 523)), var_graphTypeEntry_18751, var_associatedArrayType_18828, var_associatedListElementTypeEntry_18920, var_lstringArrayTypeEntry_19025, var_stringArrayTypeEntry_19128, temp_17.readProperty_mInsertModifierList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@graphDeclarationForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                       GGS_string & outArgument_outHeader,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_20947 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 552)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 553)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_2.readProperty_mLStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 554)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_3.readProperty_mStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 555)) ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_graphTypeHeader_31_ (var_selfTypeDefinition_20947.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 558)), temp_5.readProperty_mAssociatedArrayTypeEntry (), temp_6.readProperty_mAssociatedElementTypeEntry (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 556)) ;
  const GGS_graphDeclarationForGeneration temp_9 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_20947.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 566)), var_selfTypeDefinition_20947.readProperty_isConcrete (), var_selfTypeDefinition_20947.readProperty_initializerMap (), var_selfTypeDefinition_20947.readProperty_classFunctionMap (), var_selfTypeDefinition_20947.readProperty_getterMap (), var_selfTypeDefinition_20947.readProperty_setterMap (), var_selfTypeDefinition_20947.readProperty_instanceMethodMap (), var_selfTypeDefinition_20947.readProperty_classMethodMap (), var_selfTypeDefinition_20947.readProperty_readSubscriptMap (), var_selfTypeDefinition_20947.readProperty_writeSubscriptMap (), var_selfTypeDefinition_20947.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_20947.readProperty_features (), var_selfTypeDefinition_20947.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_20947.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 564)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 564)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@graphDeclarationForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_string & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 588)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 589)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mAssociatedElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 590)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outImplementation = function_graphTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 592)), temp_4.readProperty_mAssociatedArrayTypeEntry (), temp_5.readProperty_mAssociatedElementTypeEntry (), temp_6.readProperty_mInsertModifierList (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 591)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'graphTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_graphTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                         const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                         const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_LSTRING_5F_ARRAY_5F_TYPE,
                                         const GGS_unifiedTypeMapEntry & constinArgument_STRING_5F_ARRAY_5F_TYPE,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 615)).add_operation (GGS_string (" graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 615)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public AC_GALGAS_root {\n//--- Private Data member\n  private: class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSharedGraph ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Virtual destructor\n  public: virtual ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- count\n  public: uint32_t count (void) const ;\n\n//--- isValid\n  public: inline bool isValid (void) const override {\n    return mSharedGraph != nullptr ;\n  }\n\n//--- drop\n  public: void drop (void) override ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Create a new list\n  protected: void makeNewEmptyGraph (LOCATION_ARGS) ;\n\n//--------------------------------- Getters\n  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;\n\n  public: class GGS_bool getter_isNodeDefined (const GGS_string & inKey COMMA_LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 651)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_keyList (LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 653)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_lkeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_u_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;\n\n  public: class GGS__5B_string_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_location getter_locationForKey (const GGS_string & inKey,\n                                                    Compiler * inCompiler\n                                                    COMMA_LOCATION_ARGS) const ;\n\n  public: GGS_string getter_graphviz (UNUSED_LOCATION_ARGS) const ;\n\n  public: GGS__5B_stringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;\n\n//--------------------------------- Setters\n  public: void setter_addEdge (const class GGS_lstring & inSourceNodeKey,\n                               const class GGS_lstring & inTargetNodeKey\n                               COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToNode (const GGS_string & inNodeName,\n                                         Compiler * inCompiler\n                                         COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;\n\n//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const ;\n\n//--- Description\n  public: void description (String & ioString,\n                            const int32_t inIndentation) const override ;\n\n//--- Internal methods for handling graph\n  protected: void reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                          COMMA_LOCATION_ARGS) ;\n\n  protected: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 690)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const class GGS_stringset & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const ;\n\n\n  protected: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 696)), inCompiler COMMA_HERE) ;
  str0.appendCString (" graph (void) const ;\n\n  private: void insulateGraph (LOCATION_ARGS) ;\n\n  protected: void internalAddNode (const GGS_lstring & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 702)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) ;\n\n  public: void setter_noteNode (const GGS_lstring & inKey\n                                COMMA_LOCATION_ARGS) ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 709)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;\n\n  protected: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 711)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 712)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 713)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 714)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                           Compiler * inCompiler\n                                           COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 718)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 719)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                             COMMA_UNUSED_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 722)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 723)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                  COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 726)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 727)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                COMMA_LOCATION_ARGS) const ;\n\n\n  protected: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 731)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 732)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 733)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 734)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const ;\n\n  friend class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'graphTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_graphTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE,
                                                     const GGS__5B_graphInsertModifier_5D_ & constinArgument_INSERT_5F_MODIFIER_5F_LIST,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_LSTRING_5F_ARRAY_5F_TYPE,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_STRING_5F_ARRAY_5F_TYPE,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("'@").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 754)).add_operation (GGS_string ("' graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 754)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mInfPtr ;\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSupPtr ;\n  public: int32_t mBalance ;\n  public: const String mKey ;\n  public: const uint32_t mNodeID ;\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 763)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mElement ;\n  public: GGS_location mDefinitionLocation ;\n  public: GenericUniqueArray <GGS_location> mReferenceLocationArray ;\n  public: bool mIsDefined ;\n\n//--- Constructors\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                        const uint32_t inNodeID) ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) ;\n\n  public: void accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 774)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n//--- Destructor\n  public: ~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- No copy\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mInfPtr) ;\n  macroMyDelete (mSupPtr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nclass SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public SharedObject {\n//--------------------------------- Attributes\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mRoot ;\n  public: inline const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * root (void) const { return mRoot ; }\n  private: DirectedGraph mDirectedGraph ;\n  private: GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> mNodeArray ;\n\n//--- Constructor\n  public: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) ;\n\n//--- Destructor\n  public: virtual ~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Count\n  public: inline uint32_t allNodeCount (void) const { return (uint32_t) mNodeArray.count () ; }\n\n//--- isNodeDefined\n  public: bool isNodeDefined (const String & inKey) const ;\n\n//--- locationForKey\n  public: GGS_location locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const ;\n\n//--- Internal methods\n  public: void description (String & ioString,\n                            const int32_t inIndentation) const ;\n\n  public: void copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: void copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: int32_t graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findOrAddNodeForKey (const String & inKey) ;\n\n  protected: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                          const String & inKey,\n                                          bool & ioExtension) ;\n\n  public: void internalAddNode (const GGS_lstring & inKey,\n                                const char * inErrorMessage,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 835)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) ;\n\n  public: void addEdge (const String & inSourceNodeKey,\n                        const GGS_location & inSourceNodeLocation,\n                        const String & inTargetNodeKey,\n                        const GGS_location & inTargetNodeLocation) ;\n\n  public: void removeEdgesToDominators (LOCATION_ARGS) ;\n\n  public: void removeEdgesToNode (const String & inNodeName,\n                                  Compiler * inCompiler\n                                  COMMA_LOCATION_ARGS) ;\n\n  public: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 850)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 851)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 852)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n\n  public: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 856)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                          GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 857)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 859)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 860)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 862)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 863)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 865)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 866)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 867)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 868)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n  public: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                         const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                         const GGS_stringset & inNodesToExclude,\n                         Compiler * inCompiler\n                         COMMA_LOCATION_ARGS) const ;\n\n  public: void graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 876)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 878)), inCompiler COMMA_HERE) ;
  str0.appendCString (" keyList (void) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 880)), inCompiler COMMA_HERE) ;
  str0.appendCString (" lkeyList (void) const ;\n\n  public: String getter_graphviz (void) const ;\n\n  public: void edges (GGS__5B_stringString_5D_ & ioList) const ;\n\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    public: void checkGraph (LOCATION_ARGS) const ;\n  #endif\n\n//--- No copy\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) :\nSharedObject (THERE),\nmRoot (nullptr),\nmDirectedGraph (),\nmNodeArray () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mRoot) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Copy\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (inNode->mBalance),\nmKey (inNode->mKey),\nmNodeID (inNode->mNodeID),\nmElement (inNode->mElement),\nmDefinitionLocation (inNode->mDefinitionLocation),\nmReferenceLocationArray (),\nmIsDefined (inNode->mIsDefined) {\n  mReferenceLocationArray.setCapacity (inNode->mReferenceLocationArray.count ()) ;\n  for (int32_t i=0 ; i<inNode->mReferenceLocationArray.count () ; i++) {\n    mReferenceLocationArray.appendObject (inNode->mReferenceLocationArray (i COMMA_HERE)) ;\n  }\n  if (nullptr != inNode->mInfPtr) {\n    macroMyNew (mInfPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mInfPtr)) ;\n  }\n  if (nullptr != inNode->mSupPtr) {\n    macroMyNew (mSupPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mSupPtr)) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildNodeArray (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                            GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> & ioNodeArray) {\n  if (nullptr != inNode) {\n    macroAssert (ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) == nullptr, \"ioNodeArray (%lld COMMA_HERE) != nullptr\", inNode->mNodeID, 0) ;\n    ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) = inNode ;\n    buildNodeArray (inNode->mInfPtr, ioNodeArray) ;\n    buildNodeArray (inNode->mSupPtr, ioNodeArray) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (String & ioString,\n                                const int32_t /* inIndentation */) const {\n  ioString.appendCString (\" (\") ;\n  ioString.appendUnsigned (mDirectedGraph.nodeCount ()) ;\n  ioString.appendCString (\" node\") ;\n  ioString.appendCString ((mDirectedGraph.nodeCount () > 1) ? \"s\" : \"\") ;\n  ioString.appendCString (\", \") ;\n  ioString.appendUnsigned (mDirectedGraph.edgeCount ()) ;\n  ioString.appendCString (\" edge\") ;\n  ioString.appendCString ((mDirectedGraph.edgeCount () > 1) ? \"s\" : \"\") ;\n  ioString.appendCString (\")\") ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  void SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::checkGraph (LOCATION_ARGS) const {\n    GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> nodeArray (mNodeArray.count () COMMA_HERE) ;\n    nodeArray.appendObjects (mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, nodeArray) ;\n    macroAssertThere (nodeArray.count() == mNodeArray.count (), \"nodeArray.count() == %lld != mNodeArray.count () %lld\", nodeArray.count(), mNodeArray.count ()) ;\n    for (int32_t i=0 ; i<nodeArray.count() ; i++) {\n      macroAssertThere (nodeArray (i COMMA_HERE) == mNodeArray (i COMMA_HERE), \"nodeArray.(%lld) != mNodeArray.(%lld)\", i, i) ;\n      macroAssertThere (mDirectedGraph.isNodeDefined ((uint32_t) i), \"! mDirectedGraph.isNodeDefined (i) : %lld != 0\", i, 0) ;\n    }\n  }\n#endif\n\n//--------------------------------------------------------------------------------------------------\n//    GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nAC_GALGAS_root (),\nmSharedGraph (nullptr) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nAC_GALGAS_root (),\nmSharedGraph (nullptr) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::makeNewEmptyGraph (LOCATION_ARGS) {\n  macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (String & ioString,\n                                          const int32_t inIndentation) const {\n  ioString.appendCString (\"<graph @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n  if (isValid ()) {\n    mSharedGraph->description (ioString, inIndentation) ;\n  }else{\n    ioString.appendCString (\" not built\") ;\n  }\n  ioString.appendCString (\">\") ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nuint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count () const {\n  uint32_t result = 0 ;\n  if (isValid ()) {\n    result = mSharedGraph->allNodeCount () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  return GGS_u_33__32_ (count ()) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::insulateGraph (LOCATION_ARGS) {\n  if ((mSharedGraph != nullptr) && !mSharedGraph->isUniquelyReferenced ()) {\n    SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = nullptr ;\n    macroMyNew (p, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    p->copyFrom (mSharedGraph) ;\n    macroAssignSharedObject (mSharedGraph, p) ;\n    macroDetachSharedObject (p) ;\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_hasKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_isNodeDefined (const GGS_string & inKey\n                                                   COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->isNodeDefined (inKey.stringValue ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isNodeDefined (const String & inKey) const {\n  bool result = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !result ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    result = p->mIsDefined && (p->mKey == inKey) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_locationForKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (const GGS_string & inKey,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->locationForKey (inKey.stringValue (), inCompiler COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  bool found = false ;\n  bool ok = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !found ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    found = p->mKey == inKey ;\n    if (found && p->mIsDefined) {\n      ok = true ;\n      result = p->mDefinitionLocation ;\n    }\n  }\n  if (!ok) {\n    inCompiler->emitSemanticError (\n      GGS_location (),\n      String (\"graph locationForKey: node '\") + inKey + String (\"' is undefined\"),\n      GenericArray <FixItDescription> ()\n      COMMA_THERE\n    ) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_keyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1164)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::keyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1165)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1165)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    result.plusPlusAssignOperation (mNodeArray (i COMMA_HERE)->mKey COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1174)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_STRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1175)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->keyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_lkeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1190)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::lkeyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1191)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1191)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    GGS_location loc = p->mDefinitionLocation ;\n    if (! loc.isValid ()) {\n      loc = GGS_location::class_func_nowhere (HERE) ;\n    }\n    result.plusPlusAssignOperation (GGS_lstring (p->mKey, loc) COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1205)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_lkeyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1206)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->lkeyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalFindNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findNode (const String & inKey,\n                                   const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) {\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * result = nullptr ;\n  while ((nullptr != inNode) && (result == nullptr)) {\n    const int32_t r = inKey.compare (inNode->mKey) ;\n    if (r < 0) {\n      inNode = inNode->mInfPtr ;\n    }else if (r > 0) {\n      inNode = inNode->mSupPtr ;\n    }else{\n      result = inNode ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1245)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  outNodeList.plusPlusAssignOperation (mElement COMMA_HERE) ;\n  if (mInfPtr != nullptr) {\n    mInfPtr->accumulateNodes (outNodeList) ;\n  }\n  if (mSupPtr != nullptr) {\n    mSupPtr->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1257)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  if (mRoot != nullptr) {\n    mRoot->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1265)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1266)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    mSharedGraph->graph (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark subGraph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1282)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const GGS_stringset & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const {\n//--- Build start node set\n  UInt32Set startNodeSet ;\n  UpEnumerator_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1288)), inCompiler COMMA_HERE) ;
  str0.appendCString (" enumerator1 (inStartNodes) ;\n  while (enumerator1.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator1.current (THERE).mProperty_string.stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator1.current (THERE).mProperty_string.stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot start from it\") ;\n      inCompiler->emitSemanticError (\n        enumerator1.current (THERE).mProperty_location,\n        message,\n        GenericArray <FixItDescription> ()\n        COMMA_THERE\n      ) ;\n    }else{\n      startNodeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator1.gotoNextObject () ;\n  }\n//--- Build node to exclude set\n  UInt32Set nodesToExcludeSet ;\n  UpEnumerator_stringset enumerator2 (inNodesToExclude) ;\n  while (enumerator2.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator2.current_key (THERE).stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator2.current_key (THERE).stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot be excluded\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      nodesToExcludeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator2.gotoNextObject () ;\n  }\n//--- Build sub graph\n  const DirectedGraph theSubGraph = mDirectedGraph.subGraphFromNodes (\n    startNodeSet,\n    nodesToExcludeSet\n  ) ;\n//--- Enter nodes\n  GenericUniqueArray <uint32_t> nodeArray ; theSubGraph.getNodeValueArray (nodeArray) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_string = nodePtr->mKey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    outResultingGraph.internalAddNode (\n      lkey,\n      \"subgraphFromNodes Internal error\",\n      nodePtr->mElement,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n//--- Enter edges\n  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;\n    GGS_lstring source ;\n    source.mProperty_string = sourceNodePtr->mKey ;\n    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;\n    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;\n    GGS_lstring target ;\n    target.mProperty_string = targetNodePtr->mKey ;\n    target.mProperty_location = targetNodePtr->mDefinitionLocation ;\n    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1362)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                                const GGS_stringset & inNodesToExclude,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) const {\n  if (isValid () && inStartNodes.isValid () && inNodesToExclude.isValid ()) {\n    outResultingGraph.makeNewEmptyGraph (THERE) ;\n    mSharedGraph->subGraph (\n      outResultingGraph,\n      inStartNodes,\n      inNodesToExclude,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Reversed Graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph.reversedGraph () ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                              COMMA_LOCATION_ARGS) {\n  macroDetachSharedObject (mSharedGraph) ;\n  if (inGraph.isValid ()) {\n    macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    mSharedGraph->copyReversedGraphFrom (inGraph.mSharedGraph) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Object Compare\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const {\n  const int32_t r = int32_t (allNodeCount ()) - int32_t (inOperand->allNodeCount ()) ;\n  return r ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    const int32_t r = mSharedGraph->graphCompare (inOperand.mSharedGraph) ;\n    if (r < 0) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (r > 0) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Node Insertion\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateLeft (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mSupPtr ;\n  ioRootPtr->mSupPtr = b->mInfPtr ;\n  b->mInfPtr = ioRootPtr;\n\n  if (b->mBalance >= 0) {\n    ioRootPtr->mBalance += 1 ;\n  }else{\n    ioRootPtr->mBalance += 1 - b->mBalance ;\n  }\n\n  if (ioRootPtr->mBalance > 0) {\n    b->mBalance += ioRootPtr->mBalance + 1 ;\n  }else{\n    b->mBalance += 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateRight (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mInfPtr ;\n  ioRootPtr->mInfPtr = b->mSupPtr ;\n  b->mSupPtr = ioRootPtr ;\n\n  if (b->mBalance > 0) {\n    ioRootPtr->mBalance += -b->mBalance - 1 ;\n  }else{\n    ioRootPtr->mBalance -= 1 ;\n  }\n  if (ioRootPtr->mBalance >= 0) {\n    b->mBalance -= 1 ;\n  }else{\n    b->mBalance += ioRootPtr->mBalance - 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                                            const uint32_t inNodeID) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (0),\nmKey (inKey),\nmNodeID (inNodeID),\nmElement (),\nmDefinitionLocation (),\nmReferenceLocationArray (),\nmIsDefined (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                         const String & inKey,\n                                         bool & ioExtension) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * matchingEntry = nullptr ;\n  if (ioRootPtr == nullptr) {\n    macroMyNew (ioRootPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inKey, (uint32_t) mNodeArray.count ())) ;\n    mDirectedGraph.addNode ((uint32_t) mNodeArray.count ()) ;\n    mNodeArray.appendObject (ioRootPtr) ;\n    ioExtension = true ;\n    matchingEntry = ioRootPtr ;\n  }else{\n    macroValidPointer (ioRootPtr) ;\n    const int32_t comparaison = ioRootPtr->mKey.compare (inKey) ;\n    if (comparaison > 0) {\n      matchingEntry = internalInsert (ioRootPtr->mInfPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance += 1 ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false;\n        }else if (ioRootPtr->mBalance == 2) {\n          if (ioRootPtr->mInfPtr->mBalance == -1) {\n            rotateLeft (ioRootPtr->mInfPtr) ;\n          }\n          rotateRight (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else if (comparaison < 0) {\n      matchingEntry = internalInsert (ioRootPtr->mSupPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance-- ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false ;\n        }else if (ioRootPtr->mBalance == -2) {\n          if (ioRootPtr->mSupPtr->mBalance == 1) {\n            rotateRight (ioRootPtr->mSupPtr) ;\n          }\n          rotateLeft (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else{ // Entry already exists\n      matchingEntry = ioRootPtr ;\n      ioExtension = false ;\n    }\n  }\n  return matchingEntry ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalAddNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findOrAddNodeForKey (const String & inKey) {\n  bool extension = false ; // Unused here\n  return internalInsert (mRoot, inKey, extension) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lstring & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1570)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;\n  if (!node->mIsDefined) { // Node exists, but is undefined\n    node->mElement = inElement ;\n    node->mDefinitionLocation = inKey.mProperty_location ;\n    node->mIsDefined = true ;\n  }else{ // Error : node redefinition\n    GGS_lstring existingKey ;\n    existingKey.mProperty_location = node->mDefinitionLocation ;\n    existingKey.mProperty_string = GGS_string (node->mKey) ;\n    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lstring & inKey,\n                                       const char * inErrorMessage,\n                                       const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1590)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                       Compiler * inCompiler\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid () && inElement.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark modifier noteNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_noteNode (const GGS_lstring & inKey\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = (nullptr == mSharedGraph)\n      ? nullptr\n      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())\n    ;\n    if (nullptr != node) {\n      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier addEdge\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::addEdge (const String & inSourceNodeKey,\n                           const GGS_location & inSourceNodeLocation,\n                           const String & inTargetNodeKey,\n                           const GGS_location & inTargetNodeLocation) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;\n  macroValidPointer (sourceNode) ;\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;\n  macroValidPointer (targetNode) ;\n  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;\n  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;\n  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_addEdge (const GGS_lstring & inSourceNodeKey,\n                                      const GGS_lstring & inTargetNodeKey\n                                      COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),\n                             inSourceNodeKey.mProperty_location,\n                             inTargetNodeKey.mProperty_string.stringValue (),\n                             inTargetNodeKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output graphviz text\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (void) const {\n  GenericUniqueArray <String> nodeNameArray ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    nodeNameArray.appendObject (mNodeArray (i COMMA_HERE)->mKey) ;\n  }\n  return mDirectedGraph.graphvizString (nodeNameArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (UNUSED_LOCATION_ARGS) const {\n  GGS_string result ;\n  if (isValid ()) {\n    result = GGS_string (mSharedGraph->getter_graphviz ()) ;\n  }\n  return result ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output arc list\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::edges (GGS__5B_stringString_5D_ & ioList) const {\n  GenericUniqueArray <GraphEdge> edgeArray ; mDirectedGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const GraphEdge edge = edgeArray (i COMMA_HERE) ;\n    const GGS_stringString v = GGS_stringString (\n      mNodeArray ((int32_t) edge.mSource COMMA_HERE)->mKey,\n      mNodeArray ((int32_t) edge.mTarget COMMA_HERE)->mKey\n    ) ;\n    ioList.plusPlusAssignOperation (v COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_stringString_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_edges (LOCATION_ARGS) const {\n  GGS__5B_stringString_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_stringString_5D_::init (nullptr COMMA_THERE) ;\n    mSharedGraph->edges (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeCount\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void countUndefinedNodeCount (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, uint32_t & ioCount) {\n  if (nullptr != inNode) {\n    countUndefinedNodeCount (inNode->mInfPtr, ioCount) ;\n    if (! inNode->mIsDefined) {\n      ioCount += 1 ;\n    }\n    countUndefinedNodeCount (inNode->mSupPtr, ioCount) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeCount (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    result = GGS_u_33__32_ (undefinedNodeCount) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeKeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeKeyList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, GGS__5B_string_5D_ & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeKeyList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      ioResult.plusPlusAssignOperation (GGS_string (inNode->mKey) COMMA_HERE) ;\n    }\n    buildUndefinedNodeKeyList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_string_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeKeyList (LOCATION_ARGS) const {\n  GGS__5B_string_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_string_5D_::init (nullptr COMMA_THERE) ;\n    buildUndefinedNodeKeyList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Find circularities\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1798)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1799)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesInvolvedInCircularities (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1803)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1817)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                 GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1818)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                 COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalFindCircularities (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no predecessor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1834)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1835)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoPredecessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1839)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                      GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1854)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                      COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoPredecessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no successor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1870)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoSuccessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1875)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1889)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                    GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1890)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                    COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoSuccessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Breath First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1906)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1907)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1908)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1909)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.topologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1915)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1927)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1941)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1942)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1943)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1944)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                               Compiler * inCompiler\n                                               COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Depth First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1976)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1977)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1978)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1979)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.depthFirstTopologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1985)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1997)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lstring lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_string (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2011)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2012)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2013)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2014)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                         Compiler * inCompiler\n                                                         COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalDepthFirstTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeReferenceList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeReferenceList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2047)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      GGS_lstring lkey ;\n      lkey.mProperty_string = GGS_string (inNode->mKey) ;\n      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {\n        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;\n        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;\n      }\n    }\n    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2064)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeReferenceList (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2065)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2067)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (nullptr COMMA_THERE) ;\n    buildUndefinedNodeReferenceList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToNode (const GGS_string & inNodeName,\n                                                Compiler * inCompiler\n                                                COMMA_LOCATION_ARGS) {\n  if (isValid () && inNodeName.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToNode (inNodeName.stringValue (), inCompiler COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToNode (const String & inNodeName,\n                                     Compiler * inCompiler\n                                     COMMA_LOCATION_ARGS) {\n//--- Find node\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findNode (inNodeName, mRoot) ;\n  if (nullptr == node) {\n    String s (\"graph removeEdgesToNode: node '\") ;\n    s.appendString (inNodeName) ;\n    s.appendCString (\"' does not exist\") ;\n    inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n  }else{\n    const uint32_t nodeIndex = node->mNodeID ;\n    mDirectedGraph.removeEdgesToNode (nodeIndex COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToDominators\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToDominators (LOCATION_ARGS) {\n  if (isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToDominators (THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToDominators (LOCATION_ARGS) {\n//--- Find start nodes\n  GenericUniqueArray <uint32_t> startNodes ; mDirectedGraph.getNodesWithNoPredecessor (startNodes) ;\n//--- Add a dummy start node for handling case where there several start nodes\n  const uint32_t dummyNodeIndex = mDirectedGraph.unusedNodeIndex () ;\n//--- Add edges from dummy node to start nodes\n  for (int32_t i=0 ; i<startNodes.count () ; i++) {\n    mDirectedGraph.addEdge (dummyNodeIndex, startNodes (i COMMA_HERE)) ;\n  }\n//--- Remove edge to dominator\n  mDirectedGraph.removeEdgesToDominator (THERE) ;\n//--- Remove dummy node\n  mDirectedGraph.removeNode (dummyNodeIndex) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.makeNewEmptyGraph (THERE) ;\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_90255 (constinArgument_INSERT_5F_MODIFIER_5F_LIST) ;
  while (enumerator_90255.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_90255.current_entry (HERE).readProperty_mInsertModifierName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 2157)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inKey") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ELEMENT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2158)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_90255.current_entry (HERE).readProperty_mInsertErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-graph.galgas4", 2161)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;\n}\n") ;
    enumerator_90255.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_topologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2169)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2170)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2171)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2172)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2175)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2176)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2178)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2179)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_depthFirstTopologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2184)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2185)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2186)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2187)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2190)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2191)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalDepthFirstTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2193)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2194)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_reversedGraph (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.reversedGraphFromGraph (*this COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_circularities (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2208)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2209)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2211)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalFindCircularities (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2213)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoSuccessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2218)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2219)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2221)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoSuccessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2223)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoPredecessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2228)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2229)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2231)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoPredecessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2233)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_subgraphFromNodes (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2238)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_stringset & inKeysToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  subGraph (result, inStartKeyList, inKeysToExclude, inCompiler COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2249)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_nodeList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ASSOCIATED_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2250)), inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingList ;\n  if (isValid ()) {\n    resultingList = graph () ;\n  }\n  return resultingList ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2259)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_accessibleNodesFrom (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2259)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_stringset & inNodesToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_LSTRING_5F_ARRAY_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2263)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingGraph ;\n  subGraph (resultingGraph,\n            inStartKeyList,\n            inNodesToExclude,\n            inCompiler\n            COMMA_THERE) ;\n  if (resultingGraph.isValid ()) {\n    result = resultingGraph.getter_lkeyList (THERE) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@optionalTypeDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_optionalTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  result = GGS_string ("optional @").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 28)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                      GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                      GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_selfKey_2302 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 41)), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_selfKey_2302, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 42)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_lstring var_unwrappedKey_2451 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_unwrappedTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 43)), temp_4.readProperty_unwrappedTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_selfKey_2302, var_unwrappedKey_2451 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 44)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_getterMap var_getterMap_3336 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3336, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 58)) ;
  }
  GGS_unifiedTypeMapEntry var_boolTypeEntry_3414 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_string ("bool").getter_nowhere (SOURCE_FILE ("declaration-type-optional.galgas4", 60)), var_boolTypeEntry_3414, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 60)) ;
  }
  GGS_propertyMap var_propertyMap_3450 = GGS_propertyMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  var_propertyMap_3450.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("isSome"), temp_0.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 64)), GGS_bool (true), var_boolTypeEntry_3414, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 62)) ;
  }
  {
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  var_propertyMap_3450.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("isNil"), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 70)), GGS_bool (true), var_boolTypeEntry_3414, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 68)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_3777 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  GGS_setterMap var_setterMap_3820 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_initializerMap var_initializerMap_3860 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_optionalTypeName (), GGS_bool (false), var_initializerMap_3860, var_getterMap_3336, var_setterMap_3820, var_instanceMethodMap_3777, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 78)) ;
  }
  GGS_unifiedTypeMapEntry var_unwrappedType_4395 ;
  {
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_unwrappedTypeName (), var_unwrappedType_4395, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 94)) ;
  }
  GGS_typeFeatures var_features_4435 = GGS_typeFeatures::init (inCompiler COMMA_HERE) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_unwrappedType_4395, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 97)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 97)).operator_or (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-optional.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 97)).operator_or (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-optional.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 97)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 97)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_features_4435.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 98)) ;
    }
  }
  {
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_optionalTypeName (), var_features_4435, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 100)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  const GGS_optionalTypeDeclarationAST temp_7 = this ;
  const GGS_optionalTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_4828 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_optionalTypeName (), temp_7.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 113)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 114)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_propertyMap_3450, GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_3860, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_3336, var_setterMap_3820, var_instanceMethodMap_3777, GGS_classMethodMap::init (inCompiler COMMA_HERE), var_unwrappedType_4395, GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_4435, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 131)), GGS_string ("optional-").add_operation (temp_8.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 132)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 132)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 133)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_4828.readProperty_typeName (), var_typeDefinition_4828, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 135)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeDeclarationAST addAssociatedElement'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_6569 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 154)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_6569, var_nameForUsefulness_6569, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 155)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_unwrappedTypeNameForUsefulness_6727 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 156)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_6569, var_unwrappedTypeNameForUsefulness_6727 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 157)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isUsefull ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_6569  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 159)) ;
    }
  }
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_unifiedTypeMapEntry var_optionalType_7020 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_4.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 162)) ;
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  GGS_unifiedTypeMapEntry var_unwrappedType_7097 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 163)) ;
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionalTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("optional type ").add_operation (temp_6.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 165)), var_optionalType_7020, var_unwrappedType_7097, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 168)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 164)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                   GGS_string & outArgument_outHeader,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 188)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_8216 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 189)) ;
  const GGS_optionalTypeForGeneration temp_2 = this ;
  const GGS_optionalTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_optionalTypeHeader_31_ (var_selfTypeDefinition_8216.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 192)), extensionGetter_identifierRepresentation (temp_3.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 193)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 190)) ;
  const GGS_optionalTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_8216.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 197)), var_selfTypeDefinition_8216.readProperty_isConcrete (), var_selfTypeDefinition_8216.readProperty_initializerMap (), var_selfTypeDefinition_8216.readProperty_classFunctionMap (), var_selfTypeDefinition_8216.readProperty_getterMap (), var_selfTypeDefinition_8216.readProperty_setterMap (), var_selfTypeDefinition_8216.readProperty_instanceMethodMap (), var_selfTypeDefinition_8216.readProperty_classMethodMap (), var_selfTypeDefinition_8216.readProperty_readSubscriptMap (), var_selfTypeDefinition_8216.readProperty_writeSubscriptMap (), var_selfTypeDefinition_8216.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_8216.readProperty_features (), var_selfTypeDefinition_8216.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_8216.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 195)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 195)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@optionalTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                          GGS_stringset & ioArgument_ioInclusionSet,
                                                                          GGS_string & outArgument_outImplementation,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 219)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 220)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_weakType ().getter_isNull (SOURCE_FILE ("declaration-type-optional.galgas4", 221)).operator_not (SOURCE_FILE ("declaration-type-optional.galgas4", 221)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_optionalTypeForGeneration temp_4 = this ;
      extensionMethod_addHeaderFileName (temp_4.readProperty_weakType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 222)) ;
    }
  }
  const GGS_optionalTypeForGeneration temp_5 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_9738 = extensionGetter_definition (temp_5.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 224)) ;
  const GGS_optionalTypeForGeneration temp_6 = this ;
  const GGS_optionalTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_optionalTypeSpecificImplementation (var_selfTypeDefinition_9738.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 227)), extensionGetter_identifierRepresentation (temp_7.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 228)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_9738.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 229)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 225)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'optionalTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_optionalTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                            const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                            const GGS_string & constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: ").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 244)).add_operation (GGS_string (" optional"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 244)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public AC_GALGAS_root {\n//--------------------------------- Private property\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" mValue ;\n  private: OptionalState mState ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Constructor from unwrapped type\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- nil initializer\n  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" init_nil (void) ;\n\n  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }\n\n  public: bool isValuated (void) const ;\n  public: inline GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" unwrappedValue (void) const {\n    return mValue ;\n  }\n\n//--------------------------------- GALGAS read only properties\n  public: inline GGS_bool readProperty_isNil (void) const {\n    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;\n  }\n\n  public: inline GGS_bool readProperty_isSome (void) const {\n    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;\n  }\n\n  \n//--- Methods that every type should implement\n  public: virtual bool isValid (void) const override ;\n  \n  public: virtual void drop (void) override ;\n\n  public: virtual void description (String & ioString,\n                                    const int32_t inIndentation) const override ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'optionalTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_optionalTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                        const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                        const GGS_string & constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER,
                                                        const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Optional @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 297)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nAC_GALGAS_root (),\nmValue (),\nmState (OptionalState::invalid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nAC_GALGAS_root (),\nmValue (inSource),\nmState (OptionalState::valuated) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil (void) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mState = OptionalState::isNil ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  bool result = false ;\n  switch (mState) {\n  case OptionalState::invalid :\n    break ;\n  case OptionalState::isNil :\n    result = true ;\n    break ;\n  case OptionalState::valuated :\n    result = mValue.isValid () ;\n    break ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValuated (void) const {\n  return (mState == OptionalState::valuated) && mValue.isValid () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mState = OptionalState::invalid ;\n  mValue = GGS_") ;
  str0.plusAssignOperation (constinArgument_UNWRAPPED_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" () ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mState < inOperand.mState) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mState > inOperand.mState) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else if (mState == OptionalState::valuated) {\n      result = mValue.objectCompare (inOperand.mValue) ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("String & ioString,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inIndentation) const {\n  ioString.appendCString (\"<optional @\") ;\n  ioString.appendString (staticTypeDescriptor ()->mGalgasTypeName) ;\n  ioString.appendCString (\": \") ;\n  switch (mState) {\n  case OptionalState::invalid :\n    ioString.appendCString (\"invalid\") ;\n    break ;\n  case OptionalState::isNil :\n    ioString.appendCString (\"nil\") ;\n    break ;\n  case OptionalState::valuated :\n    mValue.description (ioString, inIndentation) ;\n    break ;\n  }\n  ioString.appendCString (\">\") ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeEmbeddedTypeLName'
//
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeEmbeddedTypeLName (const GGS_lstring & constinArgument_inOuterTypeName,
                                            const GGS_lstring & constinArgument_inInnerTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (function_makeEmbeddedTypeName (constinArgument_inOuterTypeName.readProperty_string (), constinArgument_inInnerTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 24)), constinArgument_inOuterTypeName.readProperty_location ().getter_union (constinArgument_inInnerTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 25)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeEmbeddedTypeName'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_makeEmbeddedTypeName (const GGS_string & constinArgument_inOuterTypeName,
                                          const GGS_string & constinArgument_inInnerTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = constinArgument_inOuterTypeName.add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 32)).add_operation (constinArgument_inInnerTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 32)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeOptionalTypeName'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_makeOptionalTypeName (const GGS_string & constinArgument_inTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = constinArgument_inTypeName.add_operation (GGS_string ("\?"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 40)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeOptionalTypeLName'
//
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeOptionalTypeLName (const GGS_lstring & constinArgument_inTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = constinArgument_inTypeName ;
  result.mProperty_string.plusAssignOperation(GGS_string ("\?"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 47)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeEmbeddedElementTypeName'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_makeEmbeddedElementTypeName (const GGS_string & constinArgument_inTypeName,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  result = function_makeEmbeddedTypeName (constinArgument_inTypeName, GGS_string ("element"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 55)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'makeEmbeddedElementTypeLName'
//
//--------------------------------------------------------------------------------------------------

GGS_lstring function_makeEmbeddedElementTypeLName (const GGS_lstring & constinArgument_inTypeName,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring result ; // Returned variable
  result = GGS_lstring::init_21__21_ (function_makeEmbeddedElementTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 61)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@mapDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_mapDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_mapDeclarationAST temp_0 = this ;
  result = GGS_string ("map @").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 193)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapDeclarationAST addAssociatedElement'
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_propertyInCollectionAST_5D_ var_structAttributeList_7543 = GGS__5B_propertyInCollectionAST_5D_::init (inCompiler COMMA_HERE) ;
  var_structAttributeList_7543.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-map.galgas4", 201)), GGS_string ("lstring").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 202)), GGS_string ("lkey").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 203)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 204)), GGS_bool (false), GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 206)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 200)) ;
  const GGS_mapDeclarationAST temp_0 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_7837 (temp_0.readProperty_mPropertyList ()) ;
  while (enumerator_7837.hasCurrentObject ()) {
    var_structAttributeList_7543.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-type-map.galgas4", 210)), enumerator_7837.current (HERE).readProperty_typeName (), enumerator_7837.current (HERE).readProperty_name (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 213)), enumerator_7837.current (HERE).readProperty_hasSelector (), enumerator_7837.current (HERE).readProperty_initialization (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 209)) ;
    enumerator_7837.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_elementTypeName_8134 = function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 218)) ;
  const GGS_mapDeclarationAST temp_2 = this ;
  const GGS_mapDeclarationAST temp_3 = this ;
  GGS_structComparison temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_equatable ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_structComparison::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_structComparison::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (temp_2.readProperty_isPredefined (), var_elementTypeName_8134, var_structAttributeList_7543, GGS_string::makeEmptyString (), temp_4, GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 219)) ;
  {
  GGS_lstring joker_8568 ; // Joker input parameter
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_8568, var_elementTypeName_8134, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 228)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                             GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                             GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                             GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                             GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                             GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                             GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapDeclarationAST temp_0 = this ;
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_key_9317 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 241)), temp_1.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_mapDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_9317, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 242)) ;
  }
  const GGS_mapDeclarationAST temp_3 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9467 (temp_3.readProperty_mPropertyList ()) ;
  while (enumerator_9467.hasCurrentObject ()) {
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_9467.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 244)), enumerator_9467.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 244)) ;
    }
    enumerator_9467.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                       const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                       const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                       const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                       const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_stringTypeIndex_10322 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("string"), var_stringTypeIndex_10322, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 259)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeIndex_10419 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("lstring"), var_lstringTypeIndex_10419, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 261)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ temp_0 = GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 263)) ;
  temp_0.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_lstringTypeIndex_10419, GGS_string ("lkey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 263)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_10502 = temp_0 ;
  GGS_classFunctionMap var_classFunctionMap_10590 = GGS_classFunctionMap::init (inCompiler COMMA_HERE) ;
  GGS_getterMap var_getterMap_10674 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10674, inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 266)) ;
  }
  GGS_setterMap var_setterMap_10704 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_10747 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_mapDeclarationAST temp_1 = this ;
  const GGS_mapDeclarationAST temp_2 = this ;
  routine_enterClassFunctionWithArgument_26__26__3F_name_3F_argTypeName_3F_argName_3F_resultTypeName_3F_hasLexiqueArg (var_classFunctionMap_10590, ioArgument_ioTypeMap, GGS_string ("mapWithMapToOverride"), temp_1.readProperty_mMapTypeName ().readProperty_string (), GGS_string ("inMap"), temp_2.readProperty_mMapTypeName ().readProperty_string (), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 270)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("levels"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 280)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("hasKeyAtLevel"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("u32"), GGS_string ("inLevel"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 287)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("keySet"), GGS_string ("stringset"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 298)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("keyList"), GGS_string ("[lstring]"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 305)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("contains"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("bool"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 312)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("locationForKey"), GGS_string ("string"), GGS_string ("inKey"), GGS_string ("location"), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 321)) ;
  }
  {
  const GGS_mapDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("overriddenMap"), temp_3.readProperty_mMapTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 330)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_10674, ioArgument_ioTypeMap, GGS_string ("count"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 337)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_insertMethodFormalArgumentList_12746 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_typedProperty_5D_ var_typedPropertyList_12825 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_optionalMethodSignatureElement_5D_ var_optionalMethodSignature_12907 = GGS__5B_optionalMethodSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_optionalMethodSignature_12907.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_bool (true), GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 350)), var_stringTypeIndex_10322, GGS_string ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 348)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeListForAddAssignWithFieldExpressionList_13076 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_argumentTypeListForAddAssignWithFieldExpressionList_13076.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 355)), var_lstringTypeIndex_10419, GGS_string ("lkey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 354)) ;
  var_insertMethodFormalArgumentList_12746.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 360)), var_lstringTypeIndex_10419, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 362)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 359)) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_removeMethodFormalArgumentList_13464 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  var_removeMethodFormalArgumentList_13464.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 366)), var_lstringTypeIndex_10419, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 368)), GGS_string ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 365)) ;
  GGS__5B_unifiedTypeMapEntry_5D_ var_typesToIncludeInHeaderCompilation_13688 = GGS__5B_unifiedTypeMapEntry_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_mapDeclarationAST temp_4 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_13753 (temp_4.readProperty_mPropertyList ()) ;
  while (enumerator_13753.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = enumerator_13753.current (HERE).readProperty_initialization ().getter_isSome (SOURCE_FILE ("declaration-type-map.galgas4", 372)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (enumerator_13753.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("property initialization is not handled for a map"), fixItArray6  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 373)) ;
      }
    }
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_13959 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13753.current (HERE).readProperty_typeName (), var_attributeTypeIndex_13959, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 375)) ;
    }
    var_argumentTypeListForAddAssignWithFieldExpressionList_13076.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 376)), var_attributeTypeIndex_13959, enumerator_13753.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 376)) ;
    var_typedPropertyList_12825.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_13959, enumerator_13753.current (HERE).readProperty_name (), enumerator_13753.current (HERE).readProperty_initialization (), GGS_bool (true), enumerator_13753.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 377)) ;
    var_typesToIncludeInHeaderCompilation_13688.plusPlusAssignOperation (var_attributeTypeIndex_13959  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 378)) ;
    var_enumerationDescriptor_10502.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_attributeTypeIndex_13959, enumerator_13753.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 379)) ;
    GGS_lstring temp_7 ;
    const GalgasBool test_8 = enumerator_13753.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      temp_7 = enumerator_13753.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_8) {
      temp_7 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 381)) ;
    }
    var_insertMethodFormalArgumentList_12746.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_7, var_attributeTypeIndex_13959, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 383)), enumerator_13753.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 380)) ;
    GGS_lstring temp_9 ;
    const GalgasBool test_10 = enumerator_13753.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      temp_9 = enumerator_13753.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_10) {
      temp_9 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 387)) ;
    }
    var_removeMethodFormalArgumentList_13464.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_9, var_attributeTypeIndex_13959, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-map.galgas4", 389)), enumerator_13753.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 386)) ;
    GGS_lstring temp_11 ;
    const GalgasBool test_12 = enumerator_13753.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      temp_11 = enumerator_13753.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_12) {
      temp_11 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 394)) ;
    }
    var_optionalMethodSignature_12907.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_bool (false), temp_11, var_attributeTypeIndex_13959, enumerator_13753.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 392)) ;
    enumerator_13753.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_13 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_15055 (temp_13.readProperty_mInsertSetterList ()) ;
  while (enumerator_15055.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_setterMap_10704.getter_contains (enumerator_15055.current (HERE).readProperty_mInsertMethodName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 401)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_15055.current (HERE).readProperty_mInsertMethodName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_15055.current (HERE).readProperty_mInsertMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)).add_operation (GGS_string ("' insert proc is already declared"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 402)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      {
      var_setterMap_10704.setter_insertOrReplace (enumerator_15055.current (HERE).readProperty_mInsertMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 406)), var_insertMethodFormalArgumentList_12746, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 409)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 404)) ;
      }
    }
    enumerator_15055.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_16 = this ;
  GGS_lstring var_elementTypeName_15546 = function_makeEmbeddedElementTypeLName (temp_16.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 415)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_15695 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_elementTypeName_15546, var_elementTypeEntry_15695, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 416)) ;
  }
  const GGS_mapDeclarationAST temp_17 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_15771 (temp_17.readProperty_mReplaceSetterList ()) ;
  while (enumerator_15771.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ temp_18 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 423)) ;
    temp_18.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("with").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 423)), var_elementTypeEntry_15695, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 423)), GGS_string ("inEntry"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 423)) ;
    GGS__5B_formalParameterSignatureElement_5D_ var_replaceSetterFormalArgumentList_15838 = temp_18 ;
    {
    var_setterMap_10704.setter_insertOrReplace (enumerator_15771.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 427)), var_replaceSetterFormalArgumentList_15838, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 430)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 425)) ;
    }
    enumerator_15771.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_19 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_16192 (temp_19.readProperty_mRemoveSetterList ()) ;
  while (enumerator_16192.hasCurrentObject ()) {
    GalgasBool test_20 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_20) {
      test_20 = var_setterMap_10704.getter_contains (enumerator_16192.current (HERE).readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 436)).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        GenericArray <FixItDescription> fixItArray21 ;
        inCompiler->emitSemanticError (enumerator_16192.current (HERE).readProperty_mName ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_16192.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 438)).add_operation (GGS_string ("' proc is already declared as an insert mutating proc or a remove mutating proc"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 438)), fixItArray21  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 437)) ;
      }
    }
    if (GalgasBool::boolFalse == test_20) {
      {
      var_setterMap_10704.setter_insertOrReplace (enumerator_16192.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 443)), var_removeMethodFormalArgumentList_13464, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 446)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 441)) ;
      }
    }
    enumerator_16192.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_22 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_16745 (temp_22.readProperty_mSearchMethodList ()) ;
  while (enumerator_16745.hasCurrentObject ()) {
    {
    var_instanceMethodMap_10747.setter_insertKey (enumerator_16745.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 455)), var_removeMethodFormalArgumentList_13464, enumerator_16745.current (HERE).readProperty_mName ().readProperty_location (), GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 459)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 453)) ;
    }
    enumerator_16745.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_17079 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_17079.hasCurrentObject ()) {
    GGS_lstring var_accessorName_17106 = GGS_lstring::init_21__21_ (enumerator_17079.current (HERE).readProperty_name ().readProperty_string ().add_operation (GGS_string ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 465)), enumerator_17079.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_17241 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_17079.current (HERE).readProperty_typeName (), var_attributeTypeIndex_17241, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 466)) ;
    }
    {
    GGS__5B_functionSignatureElement_5D_ temp_24 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 470)) ;
    temp_24.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 470)), var_stringTypeIndex_10322, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 470)) ;
    var_getterMap_10674.setter_insertOrReplace (var_accessorName_17106, GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 469)), temp_24, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 471)), GGS_bool (true), var_attributeTypeIndex_17241, GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 474)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 467)) ;
    }
    enumerator_17079.gotoNextObject () ;
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    const GGS_mapDeclarationAST temp_26 = this ;
    test_25 = GGS_bool (ComparisonKind::greaterOrEqual, temp_26.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 479)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_mapDeclarationAST temp_27 = this ;
      GGS_location var_insertOrReplaceLocation_17707 = temp_27.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 480)) ;
      {
      var_setterMap_10704.setter_insertOrReplace (GGS_lstring::init_21__21_ (GGS_string ("insertOrReplace"), var_insertOrReplaceLocation_17707, inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 483)), var_insertMethodFormalArgumentList_12746, GGS_bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 486)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 481)) ;
      }
    }
  }
  const GGS_mapDeclarationAST temp_28 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_18124 (temp_28.readProperty_mPropertyList ()) ;
  while (enumerator_18124.hasCurrentObject ()) {
    GGS_lstring var_accessorName_18151 = GGS_lstring::init_21__21_ (GGS_string ("set").add_operation (enumerator_18124.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 493)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 493)).add_operation (GGS_string ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 493)), enumerator_18124.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_18382 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_18124.current (HERE).readProperty_typeName (), var_attributeTypeIndex_18382, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 496)) ;
    }
    GGS__5B_formalParameterSignatureElement_5D_ var_accessorFormalArgumentList_18454 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    var_accessorFormalArgumentList_18454.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 501)), var_attributeTypeIndex_18382, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 501)), enumerator_18124.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 501)) ;
    var_accessorFormalArgumentList_18454.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 502)), var_stringTypeIndex_10322, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 502)), GGS_string ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 502)) ;
    {
    var_setterMap_10704.setter_insertOrReplace (var_accessorName_18151, GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 505)), var_accessorFormalArgumentList_18454, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 508)), GGS_string::makeEmptyString () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 503)) ;
    }
    enumerator_18124.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_18987 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_19044 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  {
  const GGS_mapDeclarationAST temp_29 = this ;
  var_initializerMap_18987.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_19044, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 516)), temp_29.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_19044, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 515)) ;
  }
  GGS_typeFeatures var_features_19223 = GGS_typeFeatures::class_func_plusEqualOperatorWithFieldListNeedsCompilerArg (SOURCE_FILE ("declaration-type-map.galgas4", 520)).operator_or (GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-map.galgas4", 521)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 520)) ;
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    const GGS_mapDeclarationAST temp_31 = this ;
    test_30 = temp_31.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
      var_features_19223.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 523)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 523)) ;
    }
  }
  {
  const GGS_mapDeclarationAST temp_32 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_32.readProperty_mMapTypeName (), var_features_19223, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 525)) ;
  }
  {
  const GGS_mapDeclarationAST temp_33 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_33.readProperty_mMapTypeName (), GGS_bool (false), var_initializerMap_18987, var_getterMap_10674, var_setterMap_10704, var_instanceMethodMap_10747, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 533)) ;
  }
  GGS_lstring var_optionalElementTypeName_20080 = function_makeOptionalTypeLName (var_elementTypeName_15546, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 549)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_20251 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_20080, var_optionalElementTypeEntry_20251, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 550)) ;
  }
  GGS_readSubscriptMap var_readSubcriptMap_20331 = GGS_readSubscriptMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_34 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 556)) ;
  temp_34.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 556)), var_stringTypeIndex_10322, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 556)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_20389 = temp_34 ;
  {
  var_readSubcriptMap_20331.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (var_argumentTypeList_20389, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 558)), GGS_location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 558)), inCompiler COMMA_HERE), var_argumentTypeList_20389, var_optionalElementTypeEntry_20251, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 557)) ;
  }
  const GGS_mapDeclarationAST temp_35 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_20636 (temp_35.readProperty_mSearchSubcriptList ()) ;
  while (enumerator_20636.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ temp_36 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 563)) ;
    temp_36.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_20636.current (HERE).readProperty_mName (), var_lstringTypeIndex_10419, GGS_string ("inKey"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 563)) ;
    GGS__5B_functionSignatureElement_5D_ var_subcriptArgumentTypeList_20698 = temp_36 ;
    {
    var_readSubcriptMap_20331.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_subcriptSignature (var_subcriptArgumentTypeList_20698, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 565)), GGS_location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 565)), inCompiler COMMA_HERE), var_subcriptArgumentTypeList_20698, var_elementTypeEntry_15695, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 564)) ;
    }
    enumerator_20636.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_37 = this ;
  const GGS_mapDeclarationAST temp_38 = this ;
  const GGS_mapDeclarationAST temp_39 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_20994 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_37.readProperty_mMapTypeName (), temp_38.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 576)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 577)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), var_typedPropertyList_12825, var_initializerMap_18987, var_classFunctionMap_10590, var_getterMap_10674, var_setterMap_10704, var_instanceMethodMap_10747, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 588)), var_readSubcriptMap_20331, GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), var_enumerationDescriptor_10502, var_features_19223, GGS_bool (false), var_elementTypeEntry_15695, GGS_string ("map-").add_operation (temp_39.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 595)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 595)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 596)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_20994.readProperty_typeName (), var_typeDefinition_20994, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 598)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                      GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                      const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                      const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                      const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                      GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_22588 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 613)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_22588, var_nameForUsefulness_22588, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 614)) ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lstring var_elementTypeNameForUsefulness_22742 = function_typeNameForUsefulEntitiesGraph (function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 616)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 615)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_22588, var_elementTypeNameForUsefulness_22742 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 618)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_mapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_22588  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 620)) ;
    }
  }
  const GGS_mapDeclarationAST temp_4 = this ;
  GGS_lstring var_initializerNameForUsefulness_23131 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mMapTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 625)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 623)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_23131, var_initializerNameForUsefulness_23131, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 627)) ;
  }
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_23131, var_nameForUsefulness_22588 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 628)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_mapDeclarationAST temp_6 = this ;
    test_5 = temp_6.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_23131  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 630)) ;
    }
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_23637 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS_propertyIndexMap var_attributeMap_23688 = GGS_propertyIndexMap::init (inCompiler COMMA_HERE) ;
  const GGS_mapDeclarationAST temp_7 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_23732 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_23732.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_23759 = function_typeNameForUsefulEntitiesGraph (enumerator_23732.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 636)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_22588, var_propertyTypeNameForUsefulness_23759 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 637)) ;
    }
    GGS_unifiedTypeMapEntry var_t_23974 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_23732.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 638)) ;
    GGS_bool var_hasSelector_24038 = GGS_bool (false) ;
    var_typedAttributeList_23637.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_23974, enumerator_23732.current (HERE).readProperty_name (), enumerator_23732.current (HERE).readProperty_initialization (), GGS_bool (true), var_hasSelector_24038, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 640)) ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = function_kForbiddenKeysForMap (inCompiler COMMA_HERE).getter_contains (enumerator_23732.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 646)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GGS_string var_m_24305 = GGS_string ("a property cannot be named:") ;
        UpEnumerator_stringset enumerator_24356 (function_kForbiddenKeysForMap (inCompiler COMMA_HERE)) ;
        while (enumerator_24356.hasCurrentObject ()) {
          var_m_24305.plusAssignOperation(GGS_string (" ").add_operation (enumerator_24356.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 649)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 649)) ;
          enumerator_24356.gotoNextObject () ;
        }
        var_m_24305.plusAssignOperation(GGS_string ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 651)) ;
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_23732.current (HERE).readProperty_name ().readProperty_location (), var_m_24305, fixItArray9  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 652)) ;
      }
    }
    {
    var_attributeMap_23688.setter_insertKey (enumerator_23732.current (HERE).readProperty_name (), var_t_23974, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 654)) ;
    }
    enumerator_23732.gotoNextObject () ;
  }
  GGS_insertMethodMap var_insertMethodMap_24611 = GGS_insertMethodMap::init (inCompiler COMMA_HERE) ;
  const GGS_mapDeclarationAST temp_10 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_24662 (temp_10.readProperty_mInsertSetterList ()) ;
  while (enumerator_24662.hasCurrentObject ()) {
    {
    var_insertMethodMap_24611.setter_insertKey (enumerator_24662.current (HERE).readProperty_mInsertMethodName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 659)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_24662.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 660)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_24662.current (HERE).readProperty_mShadowErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 661)) ;
    }
    enumerator_24662.gotoNextObject () ;
  }
  GGS_searchMethodMap var_searchMethodMap_24944 = GGS_searchMethodMap::init (inCompiler COMMA_HERE) ;
  const GGS_mapDeclarationAST temp_11 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_24995 (temp_11.readProperty_mSearchMethodList ()) ;
  while (enumerator_24995.hasCurrentObject ()) {
    {
    var_searchMethodMap_24944.setter_insertKey (enumerator_24995.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 666)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_24995.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 667)) ;
    }
    enumerator_24995.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_12 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_25198 (temp_12.readProperty_mRemoveSetterList ()) ;
  while (enumerator_25198.hasCurrentObject ()) {
    {
    var_insertMethodMap_24611.setter_insertKey (enumerator_25198.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 671)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_25198.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 672)) ;
    }
    enumerator_25198.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_13 = this ;
  UpEnumerator__5B_location_5D_ enumerator_25470 (temp_13.readProperty_mInsertOrReplaceDeclarationListAST ()) ;
  GGS_u_33__32_ index_25423 (uint32_t (0)) ;
  while (enumerator_25470.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::greaterThan, index_25423.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticWarning (enumerator_25470.current (HERE), GGS_string ("the 'insertOrReplace' mutating proc is already declared"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 677)) ;
      }
    }
    enumerator_25470.gotoNextObject () ;
    index_25423.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 675)) ;
  }
  const GGS_mapDeclarationAST temp_16 = this ;
  GGS_bool var_hasInsertOrReplaceModifier_25677 = GGS_bool (ComparisonKind::greaterThan, temp_16.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 680)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = var_hasInsertOrReplaceModifier_25677.operator_and (var_insertMethodMap_24611.getter_contains (GGS_string ("insertOrReplace") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 681)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 681)).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_mapDeclarationAST temp_18 = this ;
      GGS_location var_insertOrReplaceDeclarationLocation_25852 = temp_18.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 682)) ;
      GenericArray <FixItDescription> fixItArray19 ;
      inCompiler->emitSemanticError (var_insertOrReplaceDeclarationLocation_25852, GGS_string ("the insertOrReplace' mutating proc cannot be declared : an insert mutating proc or a remove mutating proc has been declared with this name"), fixItArray19  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 683)) ;
    }
  }
  const GGS_mapDeclarationAST temp_20 = this ;
  GGS_lstring var_elementTypeName_26183 = function_makeEmbeddedElementTypeLName (temp_20.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 687)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_26258 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_elementTypeName_26183, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 688)) ;
  GGS_lstring var_optionalElementTypeName_26333 = function_makeOptionalTypeLName (var_elementTypeName_26183, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 689)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_26422 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_26333, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 690)) ;
  const GGS_mapDeclarationAST temp_21 = this ;
  const GGS_mapDeclarationAST temp_22 = this ;
  const GGS_mapDeclarationAST temp_23 = this ;
  const GGS_mapDeclarationAST temp_24 = this ;
  const GGS_mapDeclarationAST temp_25 = this ;
  const GGS_mapDeclarationAST temp_26 = this ;
  const GGS_mapDeclarationAST temp_27 = this ;
  const GGS_mapDeclarationAST temp_28 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_mapTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21_ (GGS_string ("map ").add_operation (temp_21.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 693)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_22.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 694)), var_elementTypeEntry_26258, temp_23.readProperty_mMapTypeName (), var_typedAttributeList_23637, temp_24.readProperty_mInsertSetterList (), temp_25.readProperty_mSearchMethodList (), temp_26.readProperty_mSearchSubcriptList (), temp_27.readProperty_mRemoveSetterList (), temp_28.readProperty_mReplaceSetterList (), var_hasInsertOrReplaceModifier_25677, var_optionalElementTypeEntry_26422, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 692)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Routine 'check_K_escapeCharacters?'
//
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const GGS_lstring constinArgument_inString,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_string_5D_ enumerator_27394 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_string ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 715))) ;
  while (enumerator_27394.hasCurrentObject ()) {
    GGS__5B_string_5D_ var_explodedArray_27417 = enumerator_27394.current (HERE).getter_componentsSeparatedByString (GGS_string ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 716)) ;
    {
    GGS_string joker_27511 ; // Joker input parameter
    var_explodedArray_27417.setter_removeFirst (joker_27511, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 717)) ;
    }
    UpEnumerator__5B_string_5D_ enumerator_27532 (var_explodedArray_27417) ;
    while (enumerator_27532.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_bool (ComparisonKind::greaterThan, enumerator_27532.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 719)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_char var_c_27597 = enumerator_27532.current (HERE).getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 720)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_bool (ComparisonKind::notEqual, var_c_27597.objectCompare (GGS_char (utf32 (75)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_string ("only '%K' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 722)) ;
            }
          }
        }
      }
      enumerator_27532.gotoNextObject () ;
    }
    enumerator_27394.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Routine 'check_K_L_escapeCharacters?'
//
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const GGS_lstring constinArgument_inString,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_string_5D_ enumerator_28071 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_string ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 732))) ;
  while (enumerator_28071.hasCurrentObject ()) {
    GGS__5B_string_5D_ var_explodedArray_28094 = enumerator_28071.current (HERE).getter_componentsSeparatedByString (GGS_string ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 733)) ;
    {
    GGS_string joker_28188 ; // Joker input parameter
    var_explodedArray_28094.setter_removeFirst (joker_28188, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 734)) ;
    }
    UpEnumerator__5B_string_5D_ enumerator_28209 (var_explodedArray_28094) ;
    while (enumerator_28209.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_bool (ComparisonKind::greaterThan, enumerator_28209.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 736)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_char var_c_28274 = enumerator_28209.current (HERE).getter_characterAtIndex (GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 737)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_bool (ComparisonKind::notEqual, var_c_28274.objectCompare (GGS_char (utf32 (75)))).operator_and (GGS_bool (ComparisonKind::notEqual, var_c_28274.objectCompare (GGS_char (utf32 (76)))) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 738)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_string ("only '%K', '%L' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 739)) ;
            }
          }
        }
      }
      enumerator_28209.gotoNextObject () ;
    }
    enumerator_28071.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Once function 'kForbiddenKeysForMap'
//
//--------------------------------------------------------------------------------------------------

static GGS_stringset onceFunction_kForbiddenKeysForMap (Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  GGS_stringset temp_0 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 748)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("lkey")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 748)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("description")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 748)) ;
  temp_0.plusPlusAssignOperation (GGS_string ("object")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 748)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_kForbiddenKeysForMap = false ;
static GGS_stringset gOnceFunctionResult_kForbiddenKeysForMap ;

//--------------------------------------------------------------------------------------------------

GGS_stringset function_kForbiddenKeysForMap (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_kForbiddenKeysForMap) {
    gOnceFunctionResult_kForbiddenKeysForMap = onceFunction_kForbiddenKeysForMap (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_kForbiddenKeysForMap = true ;
  }
  return gOnceFunctionResult_kForbiddenKeysForMap ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_kForbiddenKeysForMap (void) {
  gOnceFunctionResult_kForbiddenKeysForMap.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_kForbiddenKeysForMap (nullptr,
                                                                releaseOnceFunctionResult_kForbiddenKeysForMap) ;

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                              GGS_string & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_29700 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 770)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_mapTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 772)), var_selfTypeDefinition_29700.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_29700.readProperty_typeForEnumeratedElement (), extensionGetter_identifierRepresentation (temp_2.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 775)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_29700.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 776)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 771)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_29700.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 780)), var_selfTypeDefinition_29700.readProperty_isConcrete (), var_selfTypeDefinition_29700.readProperty_initializerMap (), var_selfTypeDefinition_29700.readProperty_classFunctionMap (), var_selfTypeDefinition_29700.readProperty_getterMap (), var_selfTypeDefinition_29700.readProperty_setterMap (), var_selfTypeDefinition_29700.readProperty_instanceMethodMap (), var_selfTypeDefinition_29700.readProperty_classMethodMap (), var_selfTypeDefinition_29700.readProperty_readSubscriptMap (), var_selfTypeDefinition_29700.readProperty_writeSubscriptMap (), var_selfTypeDefinition_29700.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_29700.readProperty_features (), var_selfTypeDefinition_29700.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_29700.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 778)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 778)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@mapTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                     GGS_stringset & ioArgument_ioInclusionSet,
                                                                     GGS_string & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 802)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mOptionalElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 803)) ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 804)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_31322 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 805)) ;
  const GGS_mapTypeForGeneration temp_4 = this ;
  const GGS_mapTypeForGeneration temp_5 = this ;
  const GGS_mapTypeForGeneration temp_6 = this ;
  const GGS_mapTypeForGeneration temp_7 = this ;
  const GGS_mapTypeForGeneration temp_8 = this ;
  const GGS_mapTypeForGeneration temp_9 = this ;
  const GGS_mapTypeForGeneration temp_10 = this ;
  const GGS_mapTypeForGeneration temp_11 = this ;
  const GGS_mapTypeForGeneration temp_12 = this ;
  outArgument_outImplementation = function_mapTypeSpecificImplementation (var_selfTypeDefinition_31322.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 807)), temp_4.readProperty_mTypedAttributeList (), extensionGetter_identifierRepresentation (temp_5.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 809)), temp_6.readProperty_mInsertSetterList (), extensionGetter_identifierRepresentation (temp_7.readProperty_mOptionalElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 811)), temp_8.readProperty_mSearchMethodList (), temp_9.readProperty_mSearchSubcriptList (), temp_10.readProperty_mRemoveSetterList (), temp_11.readProperty_mReplaceSetterList (), temp_12.readProperty_mHasInsertOrReplaceModifier (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_31322.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 817)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 806)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'mapTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_mapTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                       const GGS__5B_enumerationDescriptor_5D_ & constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST,
                                       const GGS_unifiedTypeMapEntry & constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE,
                                       const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                       const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 834)).add_operation (GGS_string (" map"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 834)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\ntemplate <typename INFO> class GenericMapRoot ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) ;\n\n  public: ~ DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: inline void gotoNextObject (void) { mIndex -= 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_33366 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_33366.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33366.current_entry (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_33366.current_entry (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n\n") ;
    enumerator_33366.gotoNextObject () ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE.getter_isNull (SOURCE_FILE ("declaration-type-map.galgas4", 855)).operator_not (SOURCE_FILE ("declaration-type-map.galgas4", 855)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 856)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap)  ;\n\n  public: ~ UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }\n\n  public: inline void gotoNextObject (void) { mIndex += 1 ; }\n\n  public: inline void rewind (void) { mIndex = 0 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_34639 (constinArgument_ENUMERATION_5F_DESCRIPTOR_5F_LIST) ;
  while (enumerator_34639.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34639.current_entry (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 881)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_34639.current_entry (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 881)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n") ;
    enumerator_34639.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE.getter_isNull (SOURCE_FILE ("declaration-type-map.galgas4", 883)).operator_not (SOURCE_FILE ("declaration-type-map.galgas4", 883)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_ENUMERATED_5F_OBJECT_5F_TYPE, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 884)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public AC_GALGAS_root {\n\n//--- Private property\n  private: OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mSharedRoot ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Virtual destructor\n  public: virtual ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Build\n  protected: void build (LOCATION_ARGS) ;\n\n//--- isValid\n  public: bool isValid (void) const override ;\n\n//--- Drop\n  public: void drop (void) override ;\n\n//--- Description\n  public: virtual void description (String & ioString,\n                                    const int32_t inIndentation) const override ;\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Compare\n  public: ComparisonResult objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  str0.appendCString ("\n\n//--- performInsert\n  protected: void performInsert (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) ;\n\n//--- infoForKey\n  protected: const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> infoForKey (const String & inKey) const ;\n\n//--- Count\n  public: int32_t count (void) const ;\n\n//--- sortedInfoArray\n  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> sortedInfoArray (void) const ;\n\n//--- findNearestKey\n  protected: void findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'mapTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_mapTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_typedProperty_5D_ & constinArgument_PROPERTY_5F_LIST,
                                                   const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_insertSetterAST_5D_ & constinArgument_INSERT_5F_SETTER_5F_LIST,
                                                   const GGS_string & constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_SEARCH_5F_METHOD_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_SEARCH_5F_SUBCRIPT_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_REMOVE_5F_SETTER_5F_LIST,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_REPLACE_5F_SETTER_5F_LIST,
                                                   const GGS_bool & constinArgument_HAS_5F_INSERT_5F_OR_5F_REPLACE,
                                                   const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//  Map type @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#include \"GenericMapRoot.h\"\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedRoot () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedRoot (inSource.mSharedRoot) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  mSharedRoot = inSource.mSharedRoot ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.build (THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_bool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_hasKeyAtLevel (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ & inLevel\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_bool (mSharedRoot->hasKey (inKey.stringValue (), inLevel.u32 ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (mSharedRoot->count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_levels (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (mSharedRoot->levels ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_location GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_location result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      String message = \"'locationForKey' map reader run-time error: the '\" ;\n      message.appendString (inKey.stringValue ()) ;\n      message.appendCString (\"' does not exist in map\") ;\n      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_lkey.mProperty_location ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_lstring_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS__5B_lstring_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_lstring_5D_::init (inCompiler COMMA_THERE) ;\n    mSharedRoot->populateKeyList (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return mSharedRoot.isNotNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void)  {\n  mSharedRoot.setToNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::build (LOCATION_ARGS) {\n  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>::make (THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::performInsert (const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.mProperty_lkey.isValid ()) {\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> existingNode ;\n    const bool allowReplacing = false ;\n    mSharedRoot.insulate (THERE) ;\n    mSharedRoot->insertOrReplaceInfo (\n      inElement,\n      allowReplacing,\n      existingNode\n      COMMA_THERE\n    ) ;\n    const GGS_lstring lkey = inElement.mProperty_lkey ;\n    if (existingNode.isNotNil ()) {\n      const GGS_location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;\n      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {\n      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;\n      if (existingInfo.isNotNil ()) {\n        const GGS_location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;\n        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n      }\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nconst SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::infoForKey (const String & inKey) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->infoForKey (inKey) ;\n  }else{\n    return SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count (void) const  {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->count () ;\n  }else{\n    return 0 ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::sortedInfoArray (void) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->sortedInfoArray () ;\n  }else{\n    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_stringset GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keySet (Compiler * inCompiler\n                                                       COMMA_LOCATION_ARGS) const {\n  GGS_stringset result ;\n  if (isValid ()) {\n    result = GGS_stringset::init (inCompiler COMMA_THERE) ;\n    mSharedRoot->populateKeySet (result, inCompiler) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const {\n  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (const class GGS_string & inKey,\n                      Compiler * /* inCompiler */\n                      COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_OPTIONAL_5F_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil () ;\n    }else{\n      GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" element ;\n      element.mProperty_lkey = info->mProperty_lkey ;\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_47558 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_47558.hasCurrentObject ()) {
  str0.appendCString ("      element.mProperty_") ;
  str0.plusAssignOperation (enumerator_47558.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1194)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_47558.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1194)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_47558.gotoNextObject () ;
  }
  str0.appendCString ("      result = element ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_47817 (constinArgument_SEARCH_5F_SUBCRIPT_5F_LIST) ;
  while (enumerator_47817.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_") ;
  str0.plusAssignOperation (enumerator_47817.current_entry (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1205)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_lstring & inLKey,\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNotNil ()) {\n      result = info.value () ;\n    }else{\n      const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_47817.current_entry (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1215)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
    enumerator_47817.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_mapWithMapToOverride (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMapToOverride\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (inMapToOverride.isValid ()) {\n    result.mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">>::make (inMapToOverride.mSharedRoot COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_overriddenMap (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result.mSharedRoot = mSharedRoot->overriddenRoot () ;\n    if (result.mSharedRoot.isNil ()) {\n      inCompiler->onTheFlySemanticError (\"getter 'overriddenMap': no overriden map\" COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_49916 (constinArgument_INSERT_5F_SETTER_5F_LIST) ;
  while (enumerator_49916.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_49916.current_entry (HERE).readProperty_mInsertMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_50184 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_50179 (uint32_t (0)) ;
  while (enumerator_50184.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_50184.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1256)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_50179.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1256)), inCompiler COMMA_HERE) ;
    enumerator_50184.gotoNextObject () ;
    index_50179.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1255)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n  ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" element (inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_50443 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_50438 (uint32_t (0)) ;
  while (enumerator_50443.hasCurrentObject ()) {
  str0.appendCString (", inArgument") ;
  str0.plusAssignOperation (index_50438.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1261)), inCompiler COMMA_HERE) ;
    enumerator_50443.gotoNextObject () ;
    index_50438.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1261)) ;
  }
  str0.appendCString (") ;\n  const char * kInsertErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_49916.current_entry (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1262)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, enumerator_49916.current_entry (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 1264)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  const char * kShadowErrorMessage = nullptr ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("  const char * kShadowErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_49916.current_entry (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1267)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  }
  str0.appendCString ("  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;\n}\n\n") ;
    enumerator_49916.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_50965 (constinArgument_SEARCH_5F_METHOD_5F_LIST) ;
  while (enumerator_50965.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_") ;
  str0.plusAssignOperation (enumerator_50965.current_entry (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1277)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51223 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_51218 (uint32_t (0)) ;
  while (enumerator_51223.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_51223.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1279)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_51218.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1279)), inCompiler COMMA_HERE) ;
    enumerator_51223.gotoNextObject () ;
    index_51218.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1278)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    info = infoForKey (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      const char * kSearchErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_50965.current_entry (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1290)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_52036 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_52031 (uint32_t (0)) ;
  while (enumerator_52036.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_52031.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1296)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_52036.gotoNextObject () ;
    index_52031.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1295)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_52140 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_52135 (uint32_t (0)) ;
  while (enumerator_52140.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_52135.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1300)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_52140.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1300)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_52140.gotoNextObject () ;
    index_52135.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1299)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_50965.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_52315 (constinArgument_REMOVE_5F_SETTER_5F_LIST) ;
  while (enumerator_52315.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("void GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_52315.current_entry (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1309)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lstring inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_52584 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_52579 (uint32_t (0)) ;
  while (enumerator_52584.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52584.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1311)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_52579.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1311)), inCompiler COMMA_HERE) ;
    enumerator_52584.gotoNextObject () ;
    index_52579.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1310)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const char * kRemoveErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_52315.current_entry (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1317)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inLKey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (THERE) ;\n    info = mSharedRoot->removeAndReturnRemovedInfo (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kRemoveErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53455 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_53450 (uint32_t (0)) ;
  while (enumerator_53455.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53450.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1329)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_53455.gotoNextObject () ;
    index_53450.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1328)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53559 (constinArgument_PROPERTY_5F_LIST) ;
  GGS_u_33__32_ index_53554 (uint32_t (0)) ;
  while (enumerator_53559.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53554.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_53559.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_53559.gotoNextObject () ;
    index_53554.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1332)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_52315.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_53735 (constinArgument_REPLACE_5F_SETTER_5F_LIST) ;
  while (enumerator_53735.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_53735.current_entry (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1344)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.isValid ()) {\n    const char * kReplaceErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_53735.current_entry (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1348)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (\n        inElement.mProperty_lkey,\n        nearestKeyArray,\n        kReplaceErrorMessage\n        COMMA_THERE\n      ) ;\n    }else{\n      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">::make (inElement COMMA_THERE) ;\n    }\n  }\n}\n") ;
    enumerator_53735.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_HAS_5F_INSERT_5F_OR_5F_REPLACE.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
    str0.appendCString ("void GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setter_insertOrReplace (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("GGS_lstring inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_55151 (constinArgument_PROPERTY_5F_LIST) ;
    GGS_u_33__32_ index_55146 (uint32_t (0)) ;
    while (enumerator_55151.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_55151.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1373)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_55146.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1373)), inCompiler COMMA_HERE) ;
      enumerator_55151.gotoNextObject () ;
      index_55146.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1372)) ;
    }
    str0.appendCString ("\n ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" element (inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_55387 (constinArgument_PROPERTY_5F_LIST) ;
    GGS_u_33__32_ index_55382 (uint32_t (0)) ;
    while (enumerator_55387.hasCurrentObject ()) {
    str0.appendCString (", inArgument") ;
    str0.plusAssignOperation (index_55382.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1377)), inCompiler COMMA_HERE) ;
      enumerator_55387.gotoNextObject () ;
      index_55382.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1377)) ;
    }
    str0.appendCString (") ;\n  OptionalSharedRef <GenericMapNode <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> unusedExistingNode ;\n  const bool allowReplacing = true ;\n  mSharedRoot.insulate (THERE) ;\n  mSharedRoot->insertOrReplaceInfo (element, allowReplacing, unusedExistingNode COMMA_THERE) ;\n}\n\n") ;
    }
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_55727 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_55727.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_55727.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1390)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_") ;
  str0.plusAssignOperation (enumerator_55727.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1390)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_string & inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_55727.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1393)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNil ()) {\n      String message = \"cannot read property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_55727.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1403)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    }\n  }\n  return result ;\n}\n") ;
    enumerator_55727.gotoNextObject () ;
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_56752 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_56752.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_set") ;
  str0.plusAssignOperation (enumerator_56752.current_entry (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 1413)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1413)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56752.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1413)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_string inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      String message = \"cannot write property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      node->mSharedInfo->mProperty_") ;
  str0.plusAssignOperation (enumerator_56752.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1427)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n    }\n  }\n}\n") ;
    enumerator_56752.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nstatic void GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_internalDescription (const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> & inArray,\n                                                        String & ioString,\n                                                        const int32_t inIndentation) {\n  const int32_t n = inArray.count () ;\n  ioString.appendString (\" (\") ;\n  ioString.appendSigned (n) ;\n  ioString.appendString (\" object\") ;\n  if (n > 1) {\n    ioString.appendString (\"s\") ;\n  }\n  ioString.appendString (\"):\") ;\n  for (int32_t i = 0 ; i < n ; i++) {\n    ioString.appendNewLine () ;\n    ioString.appendStringMultiple (\"| \", inIndentation) ;\n    ioString.appendString (\"|-at \") ;\n    ioString.appendSigned (i) ;\n    ioString.appendString (\": key '\") ;\n    ioString.appendString (inArray (i COMMA_HERE)->mProperty_lkey.mProperty_string.stringValue ()) ;\n    ioString.appendString (\"'\") ;\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_58825 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_58825.hasCurrentObject ()) {
  str0.appendCString ("    ioString.appendNewLine () ;\n    ioString.appendStringMultiple (\"| \", inIndentation + 2) ;\n    ioString.appendString (\"") ;
  str0.plusAssignOperation (enumerator_58825.current_entry (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString (":\") ;\n    inArray (i COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_58825.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1460)), inCompiler COMMA_HERE) ;
  str0.appendCString (".description (ioString, inIndentation + 1) ;\n") ;
    enumerator_58825.gotoNextObject () ;
  }
  str0.appendCString ("  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (String & ioString,\n                                          const int32_t inIndentation) const {\n  ioString.appendCString (\"<map @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n  if (isValid ()) {\n    const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> array = sortedInfoArray () ;\n    GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_internalDescription (array, ioString, inIndentation) ;\n    OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (">> subRoot = mSharedRoot->overriddenRoot () ;\n    uint32_t idx = 0 ;\n    while (subRoot.isNotNil ()) {\n     idx += 1 ;\n     ioString.appendNewLine () ;\n     ioString.appendStringMultiple (\"| \", inIndentation + 1) ;\n     ioString.appendString (\" override #\") ;\n     ioString.appendUnsigned (idx) ;\n     const auto subRootArray = subRoot->sortedInfoArray () ;\n     GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_internalDescription (subRootArray, ioString, inIndentation) ;\n     subRoot = subRoot->overriddenRoot () ;\n    }\n  }else{\n    ioString.appendCString (\" not built\") ;\n  }\n  ioString.appendCString (\">\") ;\n}\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> left = sortedInfoArray () ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (">> right = inOperand.sortedInfoArray () ;\n      for (int32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        result = left (i COMMA_HERE).value ().objectCompare (right (i COMMA_HERE).value ()) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n  mIndex = mInfoArray.count () - 1 ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lstring DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_62449 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_62449.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_62449.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1539)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_62449.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1539)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_62449.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1540)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_62449.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lstring UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_63806 (constinArgument_PROPERTY_5F_LIST) ;
  while (enumerator_63806.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_63806.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1570)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_63806.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1570)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_63806.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1571)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_63806.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@filewrapperDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_filewrapperDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  result = GGS_string ("file wrapper @").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 171)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@filewrapperDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                     GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                     GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                     GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                     GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                     GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                     GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  GGS_lstring var_key_7708 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 184)), temp_1.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_7708, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 185)) ;
  }
  const GGS_filewrapperDeclarationAST temp_3 = this ;
  UpEnumerator__5B_filewrapperTemplateAST_5D_ enumerator_7863 (temp_3.readProperty_mFilewrapperTemplateListEX ()) ;
  while (enumerator_7863.hasCurrentObject ()) {
    UpEnumerator__5B_formalTemplateInputParameterAST_5D_ enumerator_7919 (enumerator_7863.current (HERE).readProperty_mFilewrapperTemplateFormalInputParameters ()) ;
    while (enumerator_7919.hasCurrentObject ()) {
      GGS_lstring var_argKey_7976 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_7919.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 188)), enumerator_7919.current (HERE).readProperty_mFormalArgumentTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
      {
      ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (var_argKey_7976 COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 189)) ;
      }
      enumerator_7919.gotoNextObject () ;
    }
    enumerator_7863.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@filewrapperDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                               const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                               const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                               const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                               const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_wrapperExtensionMap var_textExtensionMap_9034 = GGS_wrapperExtensionMap::init (inCompiler COMMA_HERE) ;
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_9079 (temp_0.readProperty_mFilewrapperTextFileExtensionList ()) ;
  while (enumerator_9079.hasCurrentObject ()) {
    {
    var_textExtensionMap_9034.setter_insertKey (enumerator_9079.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 206)) ;
    }
    enumerator_9079.gotoNextObject () ;
  }
  GGS_wrapperExtensionMap var_binaryFileExtensionMap_9236 = GGS_wrapperExtensionMap::init (inCompiler COMMA_HERE) ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_9287 (temp_1.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
  while (enumerator_9287.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_textExtensionMap_9034.getter_contains (enumerator_9287.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 211)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_9287.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_9287.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 212)).add_operation (GGS_string ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 212)), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 212)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      {
      var_binaryFileExtensionMap_9236.setter_insertKey (enumerator_9287.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 214)) ;
      }
    }
    enumerator_9287.gotoNextObject () ;
  }
  GGS_wrapperFileMap var_regularRootFileMap_9603 ;
  GGS_wrapperDirectoryMap var_wrapperDirectoryMap_9651 ;
  const GGS_filewrapperDeclarationAST temp_4 = this ;
  const GGS_filewrapperDeclarationAST temp_5 = this ;
  GGS_string var_absoluteSourcePath_9679 = temp_4.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 220)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 220)).add_operation (temp_5.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 220)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_absoluteSourcePath_9679.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 221)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 221)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_filewrapperDeclarationAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_9679, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 222)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 222)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 222)) ;
      var_regularRootFileMap_9603.drop () ; // Release error dropped variable
      var_wrapperDirectoryMap_9651.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GGS_u_33__32_ var_wrapperFileIndex_10040 = GGS_u_33__32_ (uint32_t (0U)) ;
    GGS_u_33__32_ var_wrapperDirectoryIndex_10076 = GGS_u_33__32_ (uint32_t (0U)) ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_9679, GGS_string ("/"), var_textExtensionMap_9034, var_binaryFileExtensionMap_9236, var_regularRootFileMap_9603, var_wrapperDirectoryMap_9651, var_wrapperFileIndex_10040, var_wrapperDirectoryIndex_10076, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 228)) ;
    }
  }
  {
  const GGS_filewrapperDeclarationAST temp_9 = this ;
  const GGS_filewrapperDeclarationAST temp_10 = this ;
  const GGS_filewrapperDeclarationAST temp_11 = this ;
  const GGS_filewrapperDeclarationAST temp_12 = this ;
  ioArgument_ioSemanticContext.mProperty_mFilewrapperMap.setter_insertKey (temp_9.readProperty_mFilewrapperName (), temp_10.readProperty_mFilewrapperPath (), temp_11.readProperty_mFilewrapperTextFileExtensionList (), var_regularRootFileMap_9603, var_wrapperDirectoryMap_9651, temp_12.readProperty_mIsInternal (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 240)) ;
  }
  GGS_getterMap var_getterMap_10709 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10709, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 249)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_10813 = GGS_classFunctionMap::init (inCompiler COMMA_HERE) ;
  GGS_unifiedTypeMapEntry var_filewrapperType_10893 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("filewrapper"), var_filewrapperType_10893, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)) ;
  }
  {
  const GGS_filewrapperDeclarationAST temp_13 = this ;
  GGS__5B_functionSignatureElement_5D_ temp_14 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)) ;
  var_classFunctionMap_10813.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("contents"), temp_13.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE), temp_14, GGS_bool (false), var_filewrapperType_10893, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 253)) ;
  }
  GGS_unifiedTypeMapEntry var_stringType_11199 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("string"), var_stringType_11199, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 260)) ;
  }
  const GGS_filewrapperDeclarationAST temp_15 = this ;
  UpEnumerator__5B_filewrapperTemplateAST_5D_ enumerator_11237 (temp_15.readProperty_mFilewrapperTemplateListEX ()) ;
  while (enumerator_11237.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ var_formalArgumentList_11277 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalTemplateInputParameterAST_5D_ enumerator_11372 (enumerator_11237.current (HERE).readProperty_mFilewrapperTemplateFormalInputParameters ()) ;
    while (enumerator_11372.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_typeIndex_11498 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11372.current (HERE).readProperty_mFormalArgumentTypeName (), var_typeIndex_11498, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 264)) ;
      }
      var_formalArgumentList_11277.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11372.current (HERE).readProperty_mFormalTemplateSelector (), var_typeIndex_11498, enumerator_11372.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 265)) ;
      enumerator_11372.gotoNextObject () ;
    }
    {
    var_classFunctionMap_10813.setter_insertKey (enumerator_11237.current (HERE).readProperty_mFilewrapperTemplateName (), var_formalArgumentList_11277, GGS_bool (true), var_stringType_11199, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 272)) ;
    }
    enumerator_11237.gotoNextObject () ;
  }
  GGS_setterMap var_setterMap_11972 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_12015 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  GGS_initializerMap var_initializerMap_12063 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_16 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_16.readProperty_mFilewrapperName (), GGS_bool (false), var_initializerMap_12063, var_getterMap_10709, var_setterMap_11972, var_instanceMethodMap_12015, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 283)) ;
  }
  GGS_typeFeatures var_features_12521 = GGS_typeFeatures::class_func_generateDescriptionGetterUtilityMethod (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 298)) ;
  const GGS_filewrapperDeclarationAST temp_17 = this ;
  GGS__5B_typedProperty_5D_ temp_18 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 308)) ;
  GGS__5B_typedProperty_5D_ temp_19 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 310)) ;
  const GGS_filewrapperDeclarationAST temp_20 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_12619 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_17.readProperty_mFilewrapperName (), GGS_bool (false), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 305)), GGS_typeKindEnum::class_func_packageType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 306)), GGS_bool (false), temp_18, GGS_propertyMap::init (inCompiler COMMA_HERE), temp_19, GGS_initializerMap::init (inCompiler COMMA_HERE), var_classFunctionMap_10813, var_getterMap_10709, var_setterMap_11972, var_instanceMethodMap_12015, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 317)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_12521, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 323)), GGS_string ("filewrapper-").add_operation (temp_20.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 324)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 324)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 325)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_12619.readProperty_typeName (), var_typeDefinition_12619, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 327)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@filewrapperDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                              const GGS_semanticContext constinArgument_inSemanticContext,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                              GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  GGS_lstring var_filewrapperNameForUsefulness_14293 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 340)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_filewrapperNameForUsefulness_14293, var_filewrapperNameForUsefulness_14293, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 341)) ;
  }
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  GGS_string var_absoluteSourcePath_14512 = temp_1.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 343)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 343)).add_operation (temp_2.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 343)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_absoluteSourcePath_14512.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 344)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 344)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_filewrapperDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_14512, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 345)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 345)), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 345)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS_wrapperExtensionMap var_textExtensionMap_14851 = GGS_wrapperExtensionMap::init (inCompiler COMMA_HERE) ;
    const GGS_filewrapperDeclarationAST temp_6 = this ;
    UpEnumerator__5B_lstring_5D_ enumerator_14898 (temp_6.readProperty_mFilewrapperTextFileExtensionList ()) ;
    while (enumerator_14898.hasCurrentObject ()) {
      {
      var_textExtensionMap_14851.setter_insertKey (enumerator_14898.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 350)) ;
      }
      enumerator_14898.gotoNextObject () ;
    }
    GGS_wrapperExtensionMap var_binaryFileExtensionMap_15063 = GGS_wrapperExtensionMap::init (inCompiler COMMA_HERE) ;
    const GGS_filewrapperDeclarationAST temp_7 = this ;
    UpEnumerator__5B_lstring_5D_ enumerator_15116 (temp_7.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
    while (enumerator_15116.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_textExtensionMap_14851.getter_contains (enumerator_15116.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 355)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (enumerator_15116.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_15116.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 356)).add_operation (GGS_string ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 356)), fixItArray9  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 356)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        {
        var_binaryFileExtensionMap_15063.setter_insertKey (enumerator_15116.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 358)) ;
        }
      }
      enumerator_15116.gotoNextObject () ;
    }
    GGS_wrapperFileMap var_regularRootFileMap_15448 ;
    GGS_wrapperDirectoryMap var_wrapperDirectoryMap_15498 ;
    const GGS_filewrapperDeclarationAST temp_10 = this ;
    const GGS_filewrapperDeclarationAST temp_11 = this ;
    GGS_string var_absoluteSourcePath_15528 = temp_10.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 364)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 364)).add_operation (temp_11.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 364)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_absoluteSourcePath_15528.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 365)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 365)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_filewrapperDeclarationAST temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mFilewrapperPath ().readProperty_location (), GGS_string ("The '").add_operation (var_absoluteSourcePath_15528, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)).add_operation (GGS_string ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)), fixItArray14  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)) ;
        var_regularRootFileMap_15448.drop () ; // Release error dropped variable
        var_wrapperDirectoryMap_15498.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GGS_u_33__32_ var_wrapperFileIndex_15901 = GGS_u_33__32_ (uint32_t (0U)) ;
      GGS_u_33__32_ var_wrapperDirectoryIndex_15939 = GGS_u_33__32_ (uint32_t (0U)) ;
      {
      routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_15528, GGS_string ("/"), var_textExtensionMap_14851, var_binaryFileExtensionMap_15063, var_regularRootFileMap_15448, var_wrapperDirectoryMap_15498, var_wrapperFileIndex_15901, var_wrapperDirectoryIndex_15939, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 372)) ;
      }
    }
    GGS__5B_filewrapperTemplateForGeneration_5D_ temp_15 = GGS__5B_filewrapperTemplateForGeneration_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 384)) ;
    GGS__5B_filewrapperTemplateForGeneration_5D_ var_filewrapperTemplateListForGeneration_16372 = temp_15 ;
    const GGS_filewrapperDeclarationAST temp_16 = this ;
    UpEnumerator__5B_filewrapperTemplateAST_5D_ enumerator_16452 (temp_16.readProperty_mFilewrapperTemplateListEX ()) ;
    while (enumerator_16452.hasCurrentObject ()) {
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        test_17 = GGS_bool (ComparisonKind::equal, enumerator_16452.current (HERE).readProperty_mFilewrapperTemplatePath ().readProperty_string ().getter_firstCharacterOrNul (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 386)).objectCompare (GGS_char (utf32 (47)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (enumerator_16452.current (HERE).readProperty_mFilewrapperTemplatePath ().readProperty_location (), GGS_string ("the path should not begin with a '/'; it is relative to filewrapper path '").add_operation (var_absoluteSourcePath_15528, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 388)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 388)), fixItArray18  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 387)) ;
        }
      }
      GGS_string var_absoluteTemplatePath_16779 = var_absoluteSourcePath_15528.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 390)).add_operation (enumerator_16452.current (HERE).readProperty_mFilewrapperTemplatePath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 390)) ;
      GGS__5B_templateInstructionAST_5F_EX_5D_ var_resultingInstructionList_16968 ;
      var_resultingInstructionList_16968.drop () ;
      cGrammar_templateGrammar::_performSourceFileParsing_ (inCompiler, GGS_lstring::init_21__21_ (var_absoluteTemplatePath_16779, enumerator_16452.current (HERE).readProperty_mFilewrapperTemplatePath ().readProperty_location (), inCompiler COMMA_HERE), var_resultingInstructionList_16968  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 392)) ;
      GGS_templateVariableMap var_templateVariableMap_17168 = GGS_templateVariableMap::init (inCompiler COMMA_HERE) ;
      GGS__5B_formalInputParameterForGeneration_5D_ var_filewrapperTemplateFormalInputParameters_17243 = GGS__5B_formalInputParameterForGeneration_5D_::init (inCompiler COMMA_HERE) ;
      UpEnumerator__5B_formalTemplateInputParameterAST_5D_ enumerator_17332 (enumerator_16452.current (HERE).readProperty_mFilewrapperTemplateFormalInputParameters ()) ;
      while (enumerator_17332.hasCurrentObject ()) {
        GGS_unifiedTypeMapEntry var_type_17391 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_17332.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 398)) ;
        GGS_string var_cppVarName_17483 = GGS_string ("in_").add_operation (enumerator_17332.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 399)) ;
        {
        var_templateVariableMap_17168.setter_insertKey (enumerator_17332.current (HERE).readProperty_mFormalArgumentName (), var_type_17391, var_cppVarName_17483, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 400)) ;
        }
        var_filewrapperTemplateFormalInputParameters_17243.plusPlusAssignOperation (GGS_formalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_17332.current (HERE).readProperty_mFormalTemplateSelector (), var_type_17391, var_cppVarName_17483, enumerator_17332.current (HERE).readProperty_mFormalArgumentName (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 401)) ;
        enumerator_17332.gotoNextObject () ;
      }
      GGS__5B_templateInstructionForGeneration_5D_ var_templateInstructionListForGeneration_17846 = GGS__5B_templateInstructionForGeneration_5D_::init (inCompiler COMMA_HERE) ;
      GGS_templateAnalysisContext var_templateAnalysisContext_17936 = GGS_templateAnalysisContext::init_21__21__21_ (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, var_templateVariableMap_17168, inCompiler COMMA_HERE) ;
      {
      routine_templateInstructionListAnalysis_5F_EX_3F__26__3F__26__3F__26_ (var_filewrapperNameForUsefulness_14293, ioArgument_ioUsefulEntitiesGraph, var_templateAnalysisContext_17936, ioArgument_ioTypeMap, var_resultingInstructionList_16968, var_templateInstructionListForGeneration_17846, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 410)) ;
      }
      var_filewrapperTemplateListForGeneration_16372.plusPlusAssignOperation (GGS_filewrapperTemplateForGeneration::init_21__21__21_ (enumerator_16452.current (HERE).readProperty_mFilewrapperTemplateName ().readProperty_string (), var_filewrapperTemplateFormalInputParameters_17243, var_templateInstructionListForGeneration_17846, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 419)) ;
      enumerator_16452.gotoNextObject () ;
    }
    const GGS_filewrapperDeclarationAST temp_19 = this ;
    const GGS_filewrapperDeclarationAST temp_20 = this ;
    ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_filewrapperTypeForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_string ("filewrapper ").add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 427)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_20.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 428)), var_filewrapperTemplateListForGeneration_16372, var_regularRootFileMap_15448, var_wrapperDirectoryMap_15498, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 426)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@filewrapperTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_string & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_19798 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 453)) ;
  GGS__5B_string_5D_ var_regularFileIndexStringList_19858 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_regularBinaryContentIndexStringList_19908 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_regularTextContentIndexStringList_19967 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_string_5D_ var_directoryIndexStringList_20024 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  {
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (temp_1.readProperty_regularRootFileMap (), temp_2.readProperty_wrapperDirectoryMap (), var_regularFileIndexStringList_19858, var_directoryIndexStringList_20024, var_regularTextContentIndexStringList_19967, var_regularBinaryContentIndexStringList_19908, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)) ;
  }
  GGS__5B_string_5D_ var_FILE_5F_INDEX_5F_STRING_5F_LIST_20335 = var_regularFileIndexStringList_19858 ;
  GGS__5B_string_5D_ var_DIRECTORY_5F_INDEX_5F_STRING_5F_LIST_20395 = var_directoryIndexStringList_20024 ;
  GGS__5B_string_5D_ var_TEXT_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_20458 = var_regularTextContentIndexStringList_19967 ;
  GGS__5B_string_5D_ var_BINARY_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_20533 = var_regularBinaryContentIndexStringList_19908 ;
  GGS_string var_FILEWRAPPER_5F_NAME_20612 = var_selfTypeDefinition_19798.readProperty_typeName ().readProperty_string () ;
  GGS_string str3 ("\n//--------------------------------------------------------------------------------------------------\n// Filewrapper ") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612, inCompiler COMMA_HERE) ;
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_20942 (var_TEXT_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_20458) ;
  while (enumerator_20942.hasCurrentObject ()) {
  str3.appendCString ("extern const char * gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_20942.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 477)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_20942.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_21205 (var_BINARY_5F_CONTENT_5F_INDEX_5F_STRING_5F_LIST_20533) ;
  while (enumerator_21205.hasCurrentObject ()) {
  str3.appendCString ("extern const uint8_t gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_21205.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)), inCompiler COMMA_HERE) ;
  str3.appendCString (" [] ;\n") ;
    enumerator_21205.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_21474 (var_FILE_5F_INDEX_5F_STRING_5F_LIST_20335) ;
  while (enumerator_21474.hasCurrentObject ()) {
  str3.appendCString ("extern const RegularFileWrapper gWrapperFile_") ;
  str3.plusAssignOperation (enumerator_21474.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_21474.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_string_5D_ enumerator_21734 (var_DIRECTORY_5F_INDEX_5F_STRING_5F_LIST_20395) ;
  while (enumerator_21734.hasCurrentObject ()) {
  str3.appendCString ("extern const DirectoryWrapper gWrapperDirectory_") ;
  str3.plusAssignOperation (enumerator_21734.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_21734.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str3.plusAssignOperation (var_FILEWRAPPER_5F_NAME_20612.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 496)), inCompiler COMMA_HERE) ;
  str3.appendCString (" final {\n") ;
  outArgument_outHeader = str3 ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForPackage (var_selfTypeDefinition_19798.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19798.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)), var_selfTypeDefinition_19798.readProperty_classFunctionMap (), var_selfTypeDefinition_19798.readProperty_classMethodMap (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 498)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 498)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@filewrapperTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_stringset & ioArgument_ioInclusionSet,
                                                                             GGS_string & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 511)) ;
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  GGS_string var_FILEWRAPPER_5F_NAME_22728 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 512)).readProperty_typeName ().readProperty_string () ;
  GGS_string var_TYPE_5F_IDENTIFIER_22802 = var_FILEWRAPPER_5F_NAME_22728.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 513)) ;
  outArgument_outImplementation = GGS_string::makeEmptyString () ;
  GGS_string var_filewrapperImplementation_22928 = GGS_string::makeEmptyString () ;
  {
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  const GGS_filewrapperTypeForGeneration temp_3 = this ;
  routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (var_FILEWRAPPER_5F_NAME_22728, GGS_string::makeEmptyString (), GGS_u_33__32_ (uint32_t (0U)), temp_2.readProperty_regularRootFileMap (), temp_3.readProperty_wrapperDirectoryMap (), var_filewrapperImplementation_22928, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 517)) ;
  }
  GGS_string str4 ("\n//--------------------------------------------------------------------------------------------------\n//   Filewrapper ") ;
  str4.plusAssignOperation (var_FILEWRAPPER_5F_NAME_22728, inCompiler COMMA_HERE) ;
  str4.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str4.plusAssignOperation (var_filewrapperImplementation_22928, inCompiler COMMA_HERE) ;
  str4.appendCString ("\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_filewrapper GGS_") ;
  str4.plusAssignOperation (var_TYPE_5F_IDENTIFIER_22802, inCompiler COMMA_HERE) ;
  str4.appendCString ("::class_func_contents (UNUSED_LOCATION_ARGS) {\n  return GGS_filewrapper (gWrapperDirectory_0_") ;
  str4.plusAssignOperation (var_TYPE_5F_IDENTIFIER_22802, inCompiler COMMA_HERE) ;
  str4.appendCString (") ;\n}\n") ;
  outArgument_outImplementation.plusAssignOperation(str4, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 525)) ;
  const GGS_filewrapperTypeForGeneration temp_5 = this ;
  UpEnumerator__5B_filewrapperTemplateForGeneration_5D_ enumerator_23767 (temp_5.readProperty_filewrapperTemplateListForGeneration ()) ;
  while (enumerator_23767.hasCurrentObject ()) {
    GGS_string var_generatedCodeForInstructionList_23877 = GGS_string::makeEmptyString () ;
    GGS_u_33__32_ var_temporaryVariableIndex_23929 = GGS_u_33__32_ (uint32_t (0U)) ;
    GGS_stringset var_unusedVariableCppNameSet_23977 = GGS_stringset::init (inCompiler COMMA_HERE) ;
    var_unusedVariableCppNameSet_23977.plusPlusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)) ;
    UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_24099 (enumerator_23767.current (HERE).readProperty_mFilewrapperTemplateFormalInputParameters ()) ;
    while (enumerator_24099.hasCurrentObject ()) {
      var_unusedVariableCppNameSet_23977.plusPlusAssignOperation (enumerator_24099.current (HERE).readProperty_mFormalArgumentCppName ()  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)) ;
      enumerator_24099.gotoNextObject () ;
    }
    GGS_bool var_useColumnMarker_24236 = GGS_bool (false) ;
    {
    routine_templateCodeGenerationForListInstructionEx_3F__26__26__26__26__26_ (enumerator_23767.current (HERE).readProperty_mTemplateInstructionListForGeneration (), var_generatedCodeForInstructionList_23877, ioArgument_ioInclusionSet, var_temporaryVariableIndex_23929, var_unusedVariableCppNameSet_23977, var_useColumnMarker_24236, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)) ;
    }
    GGS_string var_TEMPLATE_5F_NAME_24570 = enumerator_23767.current (HERE).readProperty_mFilewrapperTemplateName () ;
    GGS__5B_formalInputParameterForGeneration_5D_ var_FORMAL_5F_ARGUMENT_5F_LIST_24641 = enumerator_23767.current (HERE).readProperty_mFilewrapperTemplateFormalInputParameters () ;
    GGS_stringset var_UNUSED_5F_VAR_5F_SET_24736 = var_unusedVariableCppNameSet_23977 ;
    GGS_bool var_USES_5F_COLUMN_5F_MARKER_24788 = var_useColumnMarker_24236 ;
    GGS_string var_GENERATED_5F_INSTRUCTION_5F_STRING_24835 = var_generatedCodeForInstructionList_23877 ;
    uint32_t column6 = 0 ; 
    GGS_string str6 ("\n//--------------------------------------------------------------------------------------------------\n//Filewrapper @") ;
    str6.plusAssignOperation (var_FILEWRAPPER_5F_NAME_22728, inCompiler COMMA_HERE) ;
    str6.appendCString (", template ") ;
    str6.plusAssignOperation (var_TEMPLATE_5F_NAME_24570, inCompiler COMMA_HERE) ;
    str6.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_string GGS_") ;
    str6.plusAssignOperation (var_FILEWRAPPER_5F_NAME_22728.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 568)), inCompiler COMMA_HERE) ;
    str6.appendCString ("::class_func_") ;
    str6.plusAssignOperation (var_TEMPLATE_5F_NAME_24570.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 568)), inCompiler COMMA_HERE) ;
    str6.appendCString (" (") ;
    column6 = str6.currentColumn () ;
    UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_25341 (var_FORMAL_5F_ARGUMENT_5F_LIST_24641) ;
    while (enumerator_25341.hasCurrentObject ()) {
    str6.appendCString ("const GGS_") ;
    str6.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_25341.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 570)), inCompiler COMMA_HERE) ;
    str6.appendCString (" & ") ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = var_UNUSED_5F_VAR_5F_SET_24736.getter_contains (enumerator_25341.current (HERE).readProperty_mFormalArgumentCppName () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 571)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
      str6.appendCString ("/* ") ;
      str6.plusAssignOperation (enumerator_25341.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_HERE) ;
      str6.appendCString (" */") ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
    str6.plusAssignOperation (enumerator_25341.current (HERE).readProperty_mFormalArgumentCppName (), inCompiler COMMA_HERE) ;
    }
    str6.appendCString (",\n") ;
    str6.appendSpacesUntilColumn (column6) ;
      enumerator_25341.gotoNextObject () ;
    }
    str6.appendCString ("Compiler * ") ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_UNUSED_5F_VAR_5F_SET_24736.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 579)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str6.appendCString ("/* ") ;
      str6.plusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
      str6.appendCString (" */") ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    str6.plusAssignOperation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    }
    str6.appendCString ("\n  ") ;
    str6.appendSpacesUntilColumn (column6) ;
    str6.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  String result ;\n") ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_USES_5F_COLUMN_5F_MARKER_24788.boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
      str6.appendCString ("  uint32_t columnMarker = 0 ;\n") ;
      }
    }
    if (GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).isValid ()) {
      str6.incIndentation (int32_t (GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).u32 ())) ;
    }
    str6.plusAssignOperation (var_GENERATED_5F_INSTRUCTION_5F_STRING_24835, inCompiler COMMA_HERE) ;
    if (GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).isValid ()) {
      str6.incIndentation (- int32_t (GGS_bigint ("2", inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)).u32 ())) ;
    }
    str6.appendCString ("  return GGS_string (result) ;\n}\n") ;
    outArgument_outImplementation.plusAssignOperation(str6, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 563)) ;
    enumerator_23767.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//Routine 'generateWrapperContents?????&'
//
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const GGS_string constinArgument_inFilewrapperName,
                                                              const GGS_string constinArgument_inFilewrapperDirectory,
                                                              const GGS_u_33__32_ constinArgument_inFilewrapperDirectoryIndex,
                                                              const GGS_wrapperFileMap constinArgument_inFilewrapperRegularFileMap,
                                                              const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                              GGS_string & ioArgument_ioImplementation,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_wrapperFileMap enumerator_27600 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_27600.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_27600.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_contents_27688 = GGS_string::class_func_stringWithContentsOfFile (enumerator_27600.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 633)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 634)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 634)).add_operation (enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 634)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 634)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 634)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("const char * gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 635)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 636)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 636)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 637)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 638)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 638)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" = "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 639)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::greaterThan, var_contents_27688.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 640)).objectCompare (GGS_u_33__32_ (uint32_t (100U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS__5B_string_5D_ var_components_28202 = var_contents_27688.getter_componentsSeparatedByString (GGS_string ("\n") COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 641)) ;
            GGS_string var_lastLine_28297 ;
            {
            var_components_28202.setter_removeLast (var_lastLine_28297, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 642)) ;
            }
            UpEnumerator__5B_string_5D_ enumerator_28328 (var_components_28202) ;
            const bool bool_2 = true ;
            if (enumerator_28328.hasCurrentObject () && bool_2) {
              ioArgument_ioImplementation.plusAssignOperation(GGS_string ("\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 645)) ;
              while (enumerator_28328.hasCurrentObject () && bool_2) {
                GGS_string var_s_28416 = enumerator_28328.current (HERE).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 647)) ;
                ioArgument_ioImplementation.plusAssignOperation(var_s_28416.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 648)).add_operation (GGS_string ("\n  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 648)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 648)) ;
                enumerator_28328.gotoNextObject () ;
              }
            }
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::greaterThan, var_lastLine_28297.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 650)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                ioArgument_ioImplementation.plusAssignOperation(var_lastLine_28297.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 651)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          ioArgument_ioImplementation.plusAssignOperation(var_contents_27688.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 654)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 654)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" ;\n\nconst RegularFileWrapper gWrapperFile_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 656)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 657)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 657)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 658)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 659)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 659)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (" (\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 660)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 661)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 661)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (",\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 662)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 663)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 663)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 663)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (",\n  true, // Text file\n "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 664)) ;
        ioArgument_ioImplementation.plusAssignOperation(var_contents_27688.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 665)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 665)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 665)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string (", // Text length\n  gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 666)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 667)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 667)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 668)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 669)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 669)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_string ("\n) ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 670)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_data var_contents_29677 = GGS_data::class_func_dataWithContentsOfFile (enumerator_27600.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 672)) ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)).add_operation (enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)).add_operation (GGS_string ("const uint8_t gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)).add_operation (enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 675)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 674)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 675)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 675)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)).add_operation (var_contents_29677.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)).add_operation (GGS_string ("] = {"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)).add_operation (var_contents_29677.getter_cStringRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 677)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 676)).add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 677)).add_operation (GGS_string ("const RegularFileWrapper gWrapperFile_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 677)).add_operation (enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 678)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 678)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 678)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 679)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 678)).add_operation (GGS_string (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 679)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 679)).add_operation (enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 680)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 680)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 680)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 680)).add_operation (enumerator_27600.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 681)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 681)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 681)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 681)).add_operation (GGS_string ("  false, // binary file\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 681)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 682)).add_operation (var_contents_29677.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 683)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 683)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 683)).add_operation (GGS_string (", // Length\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 683)).add_operation (GGS_string ("  (const char *) gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 683)).add_operation (enumerator_27600.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)).add_operation (GGS_string (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 684)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 673)) ;
    }
    enumerator_27600.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_30820 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_30820.hasCurrentObject ()) {
    {
    routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (constinArgument_inFilewrapperName, enumerator_30820.current (HERE).readProperty_lkey ().readProperty_string (), enumerator_30820.current (HERE).readProperty_mWrapperDirectoryIndex (), enumerator_30820.current (HERE).readProperty_mRegularFileMap (), enumerator_30820.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioImplementation, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 690)) ;
    }
    enumerator_30820.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- All files of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 700)).add_operation (GGS_string ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 700)).add_operation (GGS_string ("static const RegularFileWrapper * gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 700)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 702)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 701)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 702)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 702)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 702)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 702)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 703)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 703)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 703)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 703)).add_operation (GGS_string ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 703)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 700)) ;
  UpEnumerator_wrapperFileMap enumerator_31494 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_31494.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  & gWrapperFile_").add_operation (enumerator_31494.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 705)) ;
    enumerator_31494.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  nullptr\n").add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 707)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 707)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- All sub-directories of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 710)).add_operation (GGS_string ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 710)).add_operation (GGS_string ("static const DirectoryWrapper * gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 710)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 712)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 711)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 712)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 712)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 712)).add_operation (GGS_string (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 712)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 713)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 713)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 713)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 713)).add_operation (GGS_string ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 713)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 710)) ;
  UpEnumerator_wrapperDirectoryMap enumerator_32110 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_32110.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  & gWrapperDirectory_").add_operation (enumerator_32110.current (HERE).readProperty_mWrapperDirectoryIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 715)) ;
    enumerator_32110.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("  nullptr\n").add_operation (GGS_string ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 717)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 717)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_string ("//--- Directory '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 720)).add_operation (GGS_string ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 720)).add_operation (GGS_string ("const DirectoryWrapper gWrapperDirectory_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 720)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 721)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 721)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 721)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 722)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 721)).add_operation (GGS_string (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 722)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 722)).add_operation (constinArgument_inFilewrapperDirectory.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 723)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 723)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 723)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 723)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 724)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 724)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 724)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 724)).add_operation (GGS_string ("  gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 724)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)).add_operation (GGS_string ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 725)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 726)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 726)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 726)).add_operation (GGS_string (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 726)).add_operation (GGS_string ("  gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 726)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)).add_operation (GGS_string (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 727)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 720)) ;
}


//--------------------------------------------------------------------------------------------------
//
//Routine 'recursivelyEnumerateDirectories????!!&&'
//
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const GGS_string constinArgument_inAbsoluteSourcePath,
                                                                              const GGS_string constinArgument_inPathInWrapper,
                                                                              const GGS_wrapperExtensionMap constinArgument_inTextFileExtensionMap,
                                                                              const GGS_wrapperExtensionMap constinArgument_inBinaryFileExtensionMap,
                                                                              GGS_wrapperFileMap & outArgument_outWrapperFileMap,
                                                                              GGS_wrapperDirectoryMap & outArgument_outWrapperDirectoryMap,
                                                                              GGS_u_33__32_ & ioArgument_ioWrapperFileIndex,
                                                                              GGS_u_33__32_ & ioArgument_ioWrapperDirectoryIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outWrapperFileMap.drop () ; // Release 'out' argument
  outArgument_outWrapperDirectoryMap.drop () ; // Release 'out' argument
  GGS_u_33__32_ var_currentDirectoryIndex_33850 = ioArgument_ioWrapperDirectoryIndex ;
  ioArgument_ioWrapperDirectoryIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 742)) ;
  GGS__5B_string_5D_ var_files_33976 = constinArgument_inAbsoluteSourcePath.getter_regularFiles (GGS_bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 744)) ;
  outArgument_outWrapperFileMap = GGS_wrapperFileMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_34067 (var_files_33976) ;
  while (enumerator_34067.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inTextFileExtensionMap.getter_contains (enumerator_34067.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 747)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 747)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_absoluteFilePath_34160 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 748)).add_operation (enumerator_34067.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 748)) ;
        {
        outArgument_outWrapperFileMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_34067.current (HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 750)), inCompiler COMMA_HERE), var_absoluteFilePath_34160, GGS_bool (true), var_currentDirectoryIndex_33850, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 749)) ;
        }
        ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 756)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inBinaryFileExtensionMap.getter_contains (enumerator_34067.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 757)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 757)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_string var_absoluteFilePath_34531 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 758)).add_operation (enumerator_34067.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 758)) ;
          {
          outArgument_outWrapperFileMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_34067.current (HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 760)), inCompiler COMMA_HERE), var_absoluteFilePath_34531, GGS_bool (false), var_currentDirectoryIndex_33850, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 759)) ;
          }
          ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 766)) ;
        }
      }
    }
    enumerator_34067.gotoNextObject () ;
  }
  GGS__5B_string_5D_ var_directories_34883 = constinArgument_inAbsoluteSourcePath.getter_directories (GGS_bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 770)) ;
  outArgument_outWrapperDirectoryMap = GGS_wrapperDirectoryMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_string_5D_ enumerator_34984 (var_directories_34883) ;
  while (enumerator_34984.hasCurrentObject ()) {
    GGS_u_33__32_ var_theDirectoryIndex_35012 = ioArgument_ioWrapperDirectoryIndex ;
    GGS_wrapperFileMap var_internalWrapperFileMap_35246 ;
    GGS_wrapperDirectoryMap var_internalWrapperDirectoryMap_35281 ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (constinArgument_inAbsoluteSourcePath.add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 775)).add_operation (enumerator_34984.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 775)), constinArgument_inPathInWrapper.add_operation (enumerator_34984.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 776)).add_operation (GGS_string ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 776)), constinArgument_inTextFileExtensionMap, constinArgument_inBinaryFileExtensionMap, var_internalWrapperFileMap_35246, var_internalWrapperDirectoryMap_35281, ioArgument_ioWrapperFileIndex, ioArgument_ioWrapperDirectoryIndex, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 774)) ;
    }
    {
    outArgument_outWrapperDirectoryMap.setter_insertKey (enumerator_34984.current (HERE).getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 785)), var_internalWrapperFileMap_35246, var_internalWrapperDirectoryMap_35281, var_theDirectoryIndex_35012, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 784)) ;
    }
    enumerator_34984.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Routine 'recursivlyEnumerateRegularFile??&&&&'
//
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const GGS_wrapperFileMap constinArgument_inFilewrapperFileMap,
                                                                     const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularFileIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioDirectoryIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularTextContentIndexStringList,
                                                                     GGS__5B_string_5D_ & ioArgument_ioRegularBinaryContentIndexStringList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioDirectoryIndexStringList.plusPlusAssignOperation (ioArgument_ioDirectoryIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 801)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 801))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 801)) ;
  UpEnumerator_wrapperFileMap enumerator_36287 (constinArgument_inFilewrapperFileMap) ;
  while (enumerator_36287.hasCurrentObject ()) {
    ioArgument_ioRegularFileIndexStringList.plusPlusAssignOperation (ioArgument_ioRegularFileIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 803)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 803))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 803)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_36287.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioRegularTextContentIndexStringList.plusPlusAssignOperation (enumerator_36287.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 805))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 805)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      ioArgument_ioRegularBinaryContentIndexStringList.plusPlusAssignOperation (enumerator_36287.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 807))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 807)) ;
    }
    enumerator_36287.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_36659 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_36659.hasCurrentObject ()) {
    {
    routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (enumerator_36659.current (HERE).readProperty_mRegularFileMap (), enumerator_36659.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioRegularFileIndexStringList, ioArgument_ioDirectoryIndexStringList, ioArgument_ioRegularTextContentIndexStringList, ioArgument_ioRegularBinaryContentIndexStringList, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 811)) ;
    }
    enumerator_36659.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Routine 'templateInstructionListAnalysis_EX?&?&?&'
//
//--------------------------------------------------------------------------------------------------

void routine_templateInstructionListAnalysis_5F_EX_3F__26__3F__26__3F__26_ (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                            GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                            const GGS_templateAnalysisContext constinArgument_inAnalysisContext,
                                                                            GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                            const GGS__5B_templateInstructionAST_5F_EX_5D_ constinArgument_inInstructionList,
                                                                            GGS__5B_templateInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_templateInstructionAST_5F_EX_5D_ enumerator_37637 (constinArgument_inInstructionList) ;
  while (enumerator_37637.hasCurrentObject ()) {
    callExtensionMethod_templateInstructionAnalysis ((cPtr_templateInstructionAST_5F_EX *) enumerator_37637.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioInstructionList, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 831)) ;
    enumerator_37637.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@sortedArrayTypeDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_sortedArrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  result = GGS_string ("sorted array [@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)).add_operation (GGS_string ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_key_3355 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), temp_1.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3355, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 84)) ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  GGS_lstring var_elementKey_3502 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 85)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_5.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 86)), temp_6.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 86)) ;
  }
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3355, var_elementKey_3502 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 87)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                   const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                   const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                   const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                   const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_uintType_4479 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_string ("u32"), var_uintType_4479, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)) ;
  }
  GGS_unifiedTypeMapEntry var_elementType_4564 ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_4564, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 103)) ;
  }
  GGS_getterMap var_getterMap_4654 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4654, inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 105)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4654, ioArgument_ioTypeMap, GGS_string ("count"), GGS_string ("u32"), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 106)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4654, ioArgument_ioTypeMap, GGS_string ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 113)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4654, ioArgument_ioTypeMap, GGS_string ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 120)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4654, ioArgument_ioTypeMap, GGS_string ("removingFirst"), GGS_string::makeEmptyString (), GGS_string ("u32"), GGS_string ("inIndex"), temp_3.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 127)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4654, ioArgument_ioTypeMap, GGS_string ("sublist"), GGS_string ("from"), GGS_string ("u32"), GGS_string ("inStartIndex"), GGS_string ("count"), GGS_string ("u32"), GGS_string ("inCount"), temp_4.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 135)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_5910 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  GGS_setterMap var_setterMap_6006 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_5 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 151)) ;
  var_setterMap_6006.setter_insertKey (GGS_string ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 149)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 150)), temp_5, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 153)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 148)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_6 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 159)) ;
  temp_6.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 159)), var_elementType_4564, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 159)), GGS_string ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 159)) ;
  var_setterMap_6006.setter_insertKey (GGS_string ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 157)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 158)), temp_6, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 161)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 156)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_7 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 167)) ;
  temp_7.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 167)), var_elementType_4564, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 167)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 167)) ;
  var_setterMap_6006.setter_insertKey (GGS_string ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 166)), temp_7, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 169)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 164)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_8 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)) ;
  temp_8.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)), var_elementType_4564, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)) ;
  var_setterMap_6006.setter_insertKey (GGS_string ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 174)), temp_8, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 177)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_9 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 183)), var_elementType_4564, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 183)), GGS_string ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 183)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_string ("at").getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)), var_uintType_4479, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)), GGS_string ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)) ;
  var_setterMap_6006.setter_insertKey (GGS_string ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 181)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 182)), temp_9, GGS_bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  }
  GGS_initializerMap var_initializerMap_7026 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_7083 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_10 = this ;
  var_initializerMap_7026.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7083, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)), temp_10.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7083, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 193)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7293 = GGS_readSubscriptMap::init (inCompiler COMMA_HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_11 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 199)) ;
  temp_11.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 199)), var_uintType_4479, GGS_string ("inIndex"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 199)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_7352 = temp_11 ;
  {
  var_readSubscriptMap_7293.setter_insertKey (extensionGetter_subcriptSignature (var_argumentTypeList_7352, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 201)).getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 201)), var_argumentTypeList_7352, var_elementType_4564, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 200)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_12 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_12.readProperty_sortedArrayTypeName (), GGS_bool (false), var_initializerMap_7026, var_getterMap_4654, var_setterMap_6006, var_instanceMethodMap_5910, GGS_bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 206)) ;
  }
  GGS_typeFeatures var_features_8027 = GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 222)).operator_or (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 222)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 222)) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_13.readProperty_sortedArrayTypeName (), var_features_8027, GGS_bool (true), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 223)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_8360 = GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE) ;
  var_enumerationDescriptor_8360.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_elementType_4564, GGS_string ("entry"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 232)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_14 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_15 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_16 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_8476 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_14.readProperty_sortedArrayTypeName (), temp_15.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 239)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 240)), GGS_bool (true), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_7026, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_4654, var_setterMap_6006, var_instanceMethodMap_5910, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 251)), var_readSubscriptMap_7293, GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), var_enumerationDescriptor_8360, var_features_8027, GGS_bool (false), var_elementType_4564, GGS_string ("array-").add_operation (temp_16.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 258)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 258)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 259)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8476.readProperty_typeName (), var_typeDefinition_8476, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 261)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeDeclarationAST addAssociatedElement'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_10385 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 279)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10385, var_nameForUsefulness_10385, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 280)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10385  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 282)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  GGS_lstring var_elementTypeNameForUsefulness_10637 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 284)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10385, var_elementTypeNameForUsefulness_10637 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 285)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_10637  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 287)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  GGS_lstring var_initializerNameForUsefulness_10997 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_sortedArrayTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 290)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10997, var_initializerNameForUsefulness_10997, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 294)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_sortedArrayTypeDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10997  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 296)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_elementType_11395 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 299)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_elementType_11395, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 301)).readProperty_typeKind ().objectCompare (GGS_typeKindEnum::class_func_structType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 301)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_sortedArrayTypeDeclarationAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_elementTypeName ().readProperty_location (), GGS_string ("this type should be a struct"), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)) ;
    }
  }
  GGS__5B_sortedArraySortProperty_5D_ var_typedSortPropertyList_11701 = GGS__5B_sortedArraySortProperty_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  UpEnumerator__5B_sortedArraySortDescriptorAST_5D_ enumerator_11754 (temp_13.readProperty_sortDescriptorList ()) ;
  while (enumerator_11754.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_propertyType_11893 ;
    GGS_AccessControl joker_11859 ; // Joker input parameter
    GGS_bool joker_11863 ; // Joker input parameter
    extensionGetter_definition (var_elementType_11395, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 307)).readProperty_propertyMap ().method_searchKey (enumerator_11754.current (HERE).readProperty_mSortedAttributeName (), joker_11859, joker_11863, var_propertyType_11893, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 307)) ;
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = extensionGetter_definition (var_propertyType_11893, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 308)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 308)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 308)).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 308)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_11754.current (HERE).readProperty_mSortedAttributeName ().readProperty_location (), GGS_string ("this property should be comparable"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 309)) ;
      }
    }
    var_typedSortPropertyList_11701.plusPlusAssignOperation (GGS_sortedArraySortProperty::init_21__21__21_ (enumerator_11754.current (HERE).readProperty_mAscending (), enumerator_11754.current (HERE).readProperty_mSortedAttributeName ().readProperty_string (), var_propertyType_11893, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 311)) ;
    enumerator_11754.gotoNextObject () ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_16 = this ;
  GGS_unifiedTypeMapEntry var_selfType_12201 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 314)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_sortedArrayTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_string ("sorted array type ").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 316)), var_selfType_12201, var_elementType_11395, var_typedSortPropertyList_11701, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 315)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                      GGS_string & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13449 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 347)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 348)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_sortedArrayTypeHeader_31_ (var_selfTypeDefinition_13449.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 351)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_13449.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 352)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 349)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_13449.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 356)), var_selfTypeDefinition_13449.readProperty_isConcrete (), var_selfTypeDefinition_13449.readProperty_initializerMap (), var_selfTypeDefinition_13449.readProperty_classFunctionMap (), var_selfTypeDefinition_13449.readProperty_getterMap (), var_selfTypeDefinition_13449.readProperty_setterMap (), var_selfTypeDefinition_13449.readProperty_instanceMethodMap (), var_selfTypeDefinition_13449.readProperty_classMethodMap (), var_selfTypeDefinition_13449.readProperty_readSubscriptMap (), var_selfTypeDefinition_13449.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13449.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13449.readProperty_features (), var_selfTypeDefinition_13449.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13449.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 354)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 354)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@sortedArrayTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_stringset & ioArgument_ioInclusionSet,
                                                                             GGS_string & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 378)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 379)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14954 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 380)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  const GGS_sortedArrayTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_sortedArrayTypeSpecificImplementation (var_selfTypeDefinition_14954.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 383)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_14954.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 384)), var_selfTypeDefinition_14954.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 385)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 385)), temp_4.readProperty_typedSortPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 381)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'sortedArrayTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_sortedArrayTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                               const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                               const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: ").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 401)).add_operation (GGS_string (" array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 401)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent += 1 ; }\n\n//---\n  public: inline void rewind (void) { mCurrent = 0 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" current_entry (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public AC_GALGAS_root {\n//--------------------------------- Private property\n  private: GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: bool mIsValid ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Direct access\n  public: void removeAll (void) ;\n  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }\n\n//--------------------------------- Methods that every type should implement\n  public: virtual bool isValid (void) const override { return mIsValid ; }\n\n  public: virtual void drop (void) override ;\n\n  public: virtual void description (String & ioString,\n                                    const int32_t inIndentation) const override ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'sortedArrayTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_sortedArrayTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                           const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                           const GGS_string & constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER,
                                                           const GGS_bool & constinArgument_GENERATE_5F_COMPARISON,
                                                           const GGS__5B_sortedArraySortProperty_5D_ & constinArgument_SORT_5F_PROPERTY_5F_ARRAY,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Class for element of '@").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 495)).add_operation (GGS_string ("' array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 495)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nstatic int32_t compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inLeft,\n                            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inRight) {\n  ComparisonResult result = ComparisonResult::operandEqual ;\n") ;
  UpEnumerator__5B_sortedArraySortProperty_5D_ enumerator_20362 (constinArgument_SORT_5F_PROPERTY_5F_ARRAY) ;
  while (enumerator_20362.hasCurrentObject ()) {
  str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
  str0.appendCString ("    result = ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_20362.current_entry (HERE).readProperty_ascending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("inLeft.mProperty_") ;
    str0.plusAssignOperation (enumerator_20362.current_entry (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 505)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inRight.mProperty_") ;
    str0.plusAssignOperation (enumerator_20362.current_entry (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 505)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("inRight.mProperty_") ;
  str0.plusAssignOperation (enumerator_20362.current_entry (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 507)), inCompiler COMMA_HERE) ;
  str0.appendCString (".objectCompare (inLeft.mProperty_") ;
  str0.plusAssignOperation (enumerator_20362.current_entry (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 507)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
  }
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_20362.gotoNextObject () ;
  }
  str0.appendCString ("  return int32_t (result) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nAC_GALGAS_root (),\nmSharedArray (),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nAC_GALGAS_root (),\nmSharedArray (inSource.mSharedArray),\nmIsValid (inSource.mIsValid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource)  {\n  mSharedArray = inSource.mSharedArray ;\n  mIsValid = inSource.mIsValid ;\n  return *this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mIsValid = true ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = false ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeAll (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = true ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusPlusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_u_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_u_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_u_33__32_ (uint32_t (mSharedArray.count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::add_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = *this ;\n    result.mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    result.mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::description (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("String & ioString,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t /* inIndentation */) const {\n  ioString.appendCString (\"<array [@") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("], \") ;\n  ioString.appendSigned (mSharedArray.count ()) ;\n  ioString.appendCString (\" object\") ;\n  ioString.appendString ((mSharedArray.count () > 1) ? \"s\" : \"\") ;\n  ioString.appendCString (\">\") ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_append (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeAll (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * /* inCompiler */\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  removeAll () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ inRemoveIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  outValue.drop () ;\n  if (isValid () && inRemoveIndex.isValid ()) {\n    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"'remove' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      outValue = mSharedArray (idx COMMA_THERE) ;\n      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeFirst' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (0 COMMA_THERE) ;\n    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeLast' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;\n    mSharedArray.removeLastObject (THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const int32_t startIndex = int32_t (inIndex.u32 ()) ;\n    if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingFirst' getter call with argument \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = int32_t (count ()) - 1 ;\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (inCompiler COMMA_THERE) ;\n      result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_sublist (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inStartIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_u_33__32_ & inLength,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {\n    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;\n    const int32_t length = int32_t (inLength.u32 ()) ;\n    if ((startIndex == 0) && (length == 0) && (count () == 0)) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (inCompiler COMMA_THERE) ;\n    }else if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'sublist' getter call with start index \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = startIndex + length - 1 ;\n      if (lastIndex >= int32_t (count ())) {\n        String errorMessage ;\n        errorMessage.appendCString (\"'sublist' getter call with last index \") ;\n        errorMessage.appendSigned (lastIndex) ;\n        errorMessage.appendCString (\" too large (array size is\") ;\n        errorMessage.appendSigned (mSharedArray.count ()) ;\n        errorMessage.appendCString (\")\") ;\n        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n      }else{\n        result = GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (inCompiler COMMA_THERE) ;\n        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n      }\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_first (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'first' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray (0 COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_last (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'last' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray.lastObject (THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_u_33__32_ & inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const uint32_t idx = inIndex.u32 () ;\n    if (idx < uint32_t (mSharedArray.count ())) {\n      result = mSharedArray (int32_t (idx) COMMA_HERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"subcript value (\") ;\n      errorMessage.appendUnsigned (idx) ;\n      errorMessage.appendCString (\") too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_GENERATE_5F_COMPARISON.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      for (uint32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" left = mSharedArray (int32_t (i) COMMA_HERE) ;\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" right = inOperand.mSharedArray (int32_t (i) COMMA_HERE) ;\n        result = left.objectCompare (right) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (inOperand.mSharedArray.count () - 1) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_entry (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_ELEMENT_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_entry (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@classDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_classDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_classDeclarationAST temp_0 = this ;
  result = GGS_string ("class @").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 119)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classDeclarationAST temp_0 = this ;
  const GGS_classDeclarationAST temp_1 = this ;
  GGS_lstring var_key_4904 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 132)), temp_1.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_classDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4904, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 133)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      const GGS_classDeclarationAST temp_5 = this ;
      const GGS_classDeclarationAST temp_6 = this ;
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4904, GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_5.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 138)), temp_6.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 136)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_7 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_5361 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_5361.hasCurrentObject ()) {
    const GGS_classDeclarationAST temp_8 = this ;
    GGS_lstring var_propertyKey_5388 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (enumerator_5361.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 143)), temp_8.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_bool (ComparisonKind::equal, enumerator_5361.current (HERE).readProperty_typeName ().readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 144)).objectCompare (GGS_char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        {
        ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (var_propertyKey_5388 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 145)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      {
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4904, var_propertyKey_5388 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 147)) ;
      }
    }
    enumerator_5361.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_getterMap var_getterMap_6354 ;
  GGS_setterMap var_setterMap_6383 ;
  GGS_instanceMethodMap var_instanceMethodMap_6420 ;
  GGS__5B_typedProperty_5D_ var_inheritedTypedPropertyList_6463 ;
  GGS_propertyMap var_attributeMap_6511 = GGS_propertyMap::init (inCompiler COMMA_HERE) ;
  GGS_unifiedTypeMapEntry var_superClassType_6586 ;
  GGS_bool var_generateHeaderInSeparateFile_6615 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classDeclarationAST temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_superClassType_6586 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 171)) ;
      {
      routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6354, inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 172)) ;
      }
      var_setterMap_6383 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
      var_instanceMethodMap_6420 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
      var_inheritedTypedPropertyList_6463 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
      var_attributeMap_6511 = GGS_propertyMap::init (inCompiler COMMA_HERE) ;
      const GGS_classDeclarationAST temp_2 = this ;
      var_generateHeaderInSeparateFile_6615 = temp_2.readProperty_mGenerateInSeparateFile () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_classDeclarationAST temp_3 = this ;
    extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mSuperClassName (), var_superClassType_6586, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 179)) ;
    }
    const GGS_classDeclarationAST temp_4 = this ;
    GGS_unifiedTypeDefinition var_superTypeDefinition_7047 = extensionGetter_typeDefinition (ioArgument_ioTypeMap, temp_4.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 180)) ;
    var_inheritedTypedPropertyList_6463 = var_superTypeDefinition_7047.readProperty_allTypedPropertyList () ;
    var_attributeMap_6511 = var_superTypeDefinition_7047.readProperty_propertyMap () ;
    var_generateHeaderInSeparateFile_6615 = var_superTypeDefinition_7047.readProperty_generateHeaderInSeparateFile () ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_superTypeDefinition_7047.readProperty_typeKind ().getter_isClassType (SOURCE_FILE ("declaration-type-class.galgas4", 185)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 185)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_classDeclarationAST temp_6 = this ;
        const GGS_classDeclarationAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mSuperClassName ().readProperty_location (), GGS_string ("the @").add_operation (temp_7.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 186)).add_operation (GGS_string (" should be a class type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 186)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 186)) ;
      }
    }
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_superTypeDefinition_7047.readProperty_isFinal ().boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_classDeclarationAST temp_10 = this ;
        const GGS_classDeclarationAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mSuperClassName ().readProperty_location (), GGS_string ("cannot inherit from the @").add_operation (temp_11.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)).add_operation (GGS_string (" final class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)) ;
      }
    }
    var_setterMap_6383 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
    UpEnumerator_setterMap enumerator_7771 (var_superTypeDefinition_7047.readProperty_setterMap ()) ;
    while (enumerator_7771.hasCurrentObject ()) {
      {
      var_setterMap_6383.setter_insertKey (enumerator_7771.current (HERE).readProperty_lkey (), enumerator_7771.current (HERE).readProperty_mKind (), enumerator_7771.current (HERE).readProperty_mParameterList (), enumerator_7771.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 199)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 194)) ;
      }
      enumerator_7771.gotoNextObject () ;
    }
    var_getterMap_6354 = GGS_getterMap::init (inCompiler COMMA_HERE) ;
    UpEnumerator_getterMap enumerator_8137 (var_superTypeDefinition_7047.readProperty_getterMap ()) ;
    while (enumerator_8137.hasCurrentObject ()) {
      {
      var_getterMap_6354.setter_insertKey (enumerator_8137.current (HERE).readProperty_lkey (), enumerator_8137.current (HERE).readProperty_mKind (), enumerator_8137.current (HERE).readProperty_mArgumentTypeList (), enumerator_8137.current (HERE).readProperty_mDeclarationLocation (), enumerator_8137.current (HERE).readProperty_mHasCompilerArgument (), enumerator_8137.current (HERE).readProperty_mReturnedType (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 213)), enumerator_8137.current (HERE).readProperty_mGetterNameThatObsoletesInvokationName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 206)) ;
      }
      enumerator_8137.gotoNextObject () ;
    }
    var_instanceMethodMap_6420 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
    UpEnumerator_instanceMethodMap enumerator_8613 (var_superTypeDefinition_7047.readProperty_instanceMethodMap ()) ;
    while (enumerator_8613.hasCurrentObject ()) {
      {
      var_instanceMethodMap_6420.setter_insertKey (enumerator_8613.current (HERE).readProperty_lkey (), enumerator_8613.current (HERE).readProperty_mKind (), enumerator_8613.current (HERE).readProperty_mParameterList (), enumerator_8613.current (HERE).readProperty_mDeclarationLocation (), enumerator_8613.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 226)), enumerator_8613.current (HERE).readProperty_mErrorMessage (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 220)) ;
      }
      enumerator_8613.gotoNextObject () ;
    }
  }
  GGS_unifiedTypeMapEntry var_classType_9064 ;
  {
  const GGS_classDeclarationAST temp_13 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_13.readProperty_mClassTypeName (), var_classType_9064, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 232)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_synthetizedInitializerArgumentList_9169 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_9230 (var_inheritedTypedPropertyList_6463) ;
  while (enumerator_9230.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::equal, enumerator_9230.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 236)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GGS_lstring temp_15 ;
        const GalgasBool test_16 = enumerator_9230.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          temp_15 = enumerator_9230.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_16) {
          temp_15 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 238)) ;
        }
        var_synthetizedInitializerArgumentList_9169.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_15, enumerator_9230.current (HERE).readProperty_typeEntry (), enumerator_9230.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 237)) ;
      }
    }
    enumerator_9230.gotoNextObject () ;
  }
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9552 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_9552.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_9622 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9552.current (HERE).readProperty_typeName (), var_attributeTypeIndex_9622, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 245)) ;
    }
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_9552.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 246)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_lstring temp_19 ;
        const GalgasBool test_20 = enumerator_9552.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          temp_19 = enumerator_9552.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_20) {
          temp_19 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 248)) ;
        }
        var_synthetizedInitializerArgumentList_9169.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_19, var_attributeTypeIndex_9622, enumerator_9552.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 247)) ;
      }
    }
    {
    var_attributeMap_6511.setter_insertKey (enumerator_9552.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_9552.current (HERE).readProperty_accessControl (), var_classType_9064, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 255)), enumerator_9552.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 256)), var_attributeTypeIndex_9622, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 253)) ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_getterMap_6354.getter_contains (enumerator_9552.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 259)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_9552.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("'").add_operation (enumerator_9552.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)).add_operation (GGS_string ("' is the name of a prefefined or a user defined func"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)) ;
      }
    }
    enumerator_9552.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_currentClassTypedPropertyList_10359 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_typedProperty_5D_ var_allTypedAttributeList_10420 = var_inheritedTypedPropertyList_6463 ;
  const GGS_classDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10496 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_10496.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_10566 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10496.current (HERE).readProperty_typeName (), var_attributeTypeIndex_10566, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 268)) ;
    }
    var_currentClassTypedPropertyList_10359.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10566, enumerator_10496.current (HERE).readProperty_name (), enumerator_10496.current (HERE).readProperty_initialization (), enumerator_10496.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 273)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 273)), enumerator_10496.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 269)) ;
    var_allTypedAttributeList_10420.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10566, enumerator_10496.current (HERE).readProperty_name (), enumerator_10496.current (HERE).readProperty_initialization (), enumerator_10496.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 279)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 279)), enumerator_10496.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 275)) ;
    enumerator_10496.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_11099 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS_typeFeatures var_features_11142 = GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-class.galgas4", 284)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_classDeclarationAST temp_25 = this ;
    test_24 = temp_25.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      var_features_11142.orAssignOperation(GGS_typeFeatures::class_func_clonable (SOURCE_FILE ("declaration-type-class.galgas4", 286)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 286)) ;
      GGS__5B_functionSignatureElement_5D_ var_cloneInitializerArgumentList_11265 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
      var_cloneInitializerArgumentList_11265.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("cloned").getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 289)), var_classType_9064, GGS_string ("inObject"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 288)) ;
      {
      const GGS_classDeclarationAST temp_26 = this ;
      var_initializerMap_11099.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_cloneInitializerArgumentList_11265, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 294)), temp_26.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_cloneInitializerArgumentList_11265, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 293)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_27 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_27.readProperty_mClassTypeName (), GGS_bool (true), var_initializerMap_11099, var_getterMap_6354, var_setterMap_6383, var_instanceMethodMap_6420, GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 299)) ;
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    const GGS_classDeclarationAST temp_29 = this ;
    GGS_bigint temp_30 ;
    const GalgasBool test_31 = temp_29.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      temp_30 = GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 315)) ;
    }else if (GalgasBool::boolFalse == test_31) {
      temp_30 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 315)) ;
    }
    test_28 = GGS_bool (ComparisonKind::equal, var_initializerMap_11099.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 315)).objectCompare (temp_30.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 315)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
      var_features_11142.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 316)) ;
      {
      const GGS_classDeclarationAST temp_32 = this ;
      var_initializerMap_11099.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_synthetizedInitializerArgumentList_9169, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 318)), temp_32.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_synthetizedInitializerArgumentList_9169, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 317)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_33 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_33.readProperty_mClassTypeName (), var_features_11142, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 322)) ;
  }
  const GGS_classDeclarationAST temp_34 = this ;
  const GGS_classDeclarationAST temp_35 = this ;
  const GGS_classDeclarationAST temp_36 = this ;
  const GGS_classDeclarationAST temp_37 = this ;
  const GGS_classDeclarationAST temp_38 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_12632 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_34.readProperty_mClassTypeName (), temp_35.readProperty_isPredefined (), temp_36.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 333)), temp_37.readProperty_mIsFinal (), var_superClassType_6586, GGS_typeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 336)), GGS_bool (false), var_allTypedAttributeList_10420, var_attributeMap_6511, var_currentClassTypedPropertyList_10359, var_initializerMap_11099, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_6354, var_setterMap_6383, var_instanceMethodMap_6420, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 347)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_11142, var_generateHeaderInSeparateFile_6615, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 353)), GGS_string ("class-").add_operation (temp_38.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 354)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 354)), GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 355)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_12632.readProperty_typeName (), var_typeDefinition_12632, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 357)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext constinArgument_inSemanticContext,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classDeclarationAST temp_0 = this ;
  GGS_lstring var_classTypeNameForUsefulness_14308 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 370)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_classTypeNameForUsefulness_14308, var_classTypeNameForUsefulness_14308, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 371)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_classDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_classTypeNameForUsefulness_14308  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 373)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_classDeclarationAST temp_5 = this ;
      GGS_lstring var_superClassNameForUsefulness_14640 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 376)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14308, var_superClassNameForUsefulness_14640 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 377)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_6 = this ;
  GGS_unifiedTypeMapEntry var_selfType_15221 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 385)) ;
  const GGS_classDeclarationAST temp_7 = this ;
  GGS_unifiedTypeMapEntry temp_8 ;
  const GalgasBool test_9 = GGS_bool (ComparisonKind::equal, temp_7.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
  if (GalgasBool::boolTrue == test_9) {
    temp_8 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 388)) ;
  }else if (GalgasBool::boolFalse == test_9) {
    const GGS_classDeclarationAST temp_10 = this ;
    temp_8 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 389)) ;
  }
  GGS_unifiedTypeMapEntry var_superClassEntry_15338 = temp_8 ;
  GGS__5B_typedProperty_5D_ var_allAttributeList_15703 ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::equal, var_superClassEntry_15338.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 395)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      var_allAttributeList_15703 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    var_allAttributeList_15703 = extensionGetter_definition (var_superClassEntry_15338, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 398)).readProperty_allTypedPropertyList () ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_classDeclarationAST temp_13 = this ;
      test_12 = temp_13.readProperty_mGenerateInSeparateFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_classDeclarationAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mClassTypeName ().readProperty_location (), GGS_string ("a class that has a super class does not accept any feature"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 400)) ;
      }
    }
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInheritedInitializerArgumentList_16051 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_16121 (var_allAttributeList_15703) ;
  while (enumerator_16121.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_bool (ComparisonKind::equal, enumerator_16121.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 405)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        var_synthetizedInheritedInitializerArgumentList_16051.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_16121.current (HERE).readProperty_typeEntry (), enumerator_16121.current (HERE).readProperty_name (), enumerator_16121.current (HERE).readProperty_initialization (), enumerator_16121.current (HERE).readProperty_hasSetter (), enumerator_16121.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 406)) ;
      }
    }
    enumerator_16121.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_16495 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS_propertyIndexMap var_attributeMap_16546 = GGS_propertyIndexMap::init (inCompiler COMMA_HERE) ;
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_16590 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_16590.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_16617 = function_typeNameForUsefulEntitiesGraph (enumerator_16590.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 418)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14308, var_propertyTypeNameForUsefulness_16617 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 419)) ;
    }
    GGS_unifiedTypeMapEntry var_t_16820 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_16590.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 420)) ;
    var_typedAttributeList_16495.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16820, enumerator_16590.current (HERE).readProperty_name (), enumerator_16590.current (HERE).readProperty_initialization (), enumerator_16590.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 425)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 425)), enumerator_16590.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 421)) ;
    var_allAttributeList_15703.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16820, enumerator_16590.current (HERE).readProperty_name (), enumerator_16590.current (HERE).readProperty_initialization (), enumerator_16590.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 431)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 431)), enumerator_16590.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 427)) ;
    {
    var_attributeMap_16546.setter_insertKey (enumerator_16590.current (HERE).readProperty_name (), var_t_16820, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 433)) ;
    }
    enumerator_16590.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInitialzerArgumentList_17412 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_17492 (extensionGetter_definition (var_selfType_15221, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 437)).readProperty_allTypedPropertyList ()) ;
  while (enumerator_17492.hasCurrentObject ()) {
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_17492.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 438)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_synthetizedInitialzerArgumentList_17412.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_17492.current (HERE).readProperty_typeEntry (), enumerator_17492.current (HERE).readProperty_name (), enumerator_17492.current (HERE).readProperty_initialization (), enumerator_17492.current (HERE).readProperty_hasSetter (), enumerator_17492.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 439)) ;
      }
    }
    enumerator_17492.gotoNextObject () ;
  }
  GGS_stringset var_unusedVariableCppNameSet_17992 ;
  GGS_string var_initializationCode_18029 ;
  const GGS_classDeclarationAST temp_19 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_19.readProperty_mPropertyList (), var_classTypeNameForUsefulness_14308, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_17992, var_initializationCode_18029, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 447)) ;
  GGS_bool var_constructorNeedsCompilerVar_18072 = var_unusedVariableCppNameSet_17992.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 457)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 457)) ;
  const GGS_classDeclarationAST temp_20 = this ;
  const GGS_classDeclarationAST temp_21 = this ;
  const GGS_classDeclarationAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_classTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_string ("class ").add_operation (temp_20.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 459)), var_selfType_15221, temp_21.readProperty_mIsAbstract (), var_superClassEntry_15338, var_allAttributeList_15703, var_typedAttributeList_16495, extensionGetter_definition (var_selfType_15221, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 465)).readProperty_generateHeaderInSeparateFile (), var_constructorNeedsCompilerVar_18072, var_initializationCode_18029, var_synthetizedInitialzerArgumentList_17412, var_synthetizedInheritedInitializerArgumentList_16051, extensionGetter_definition (var_selfType_15221, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 470)).readProperty_initializerMap (), temp_22.readProperty_clonable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 458)) ;
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = extensionGetter_definition (var_selfType_15221, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 474)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 474)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 474)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
      const GGS_classDeclarationAST temp_24 = this ;
      GGS_lstring var_initializerForUsefulness_18806 = function_initializerNameForUsefulEntitiesGraph (temp_24.readProperty_mClassTypeName (), extensionGetter_initializerSignature (var_synthetizedInitialzerArgumentList_17412, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 477)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 475)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_18806, var_initializerForUsefulness_18806, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 479)) ;
      }
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_classDeclarationAST temp_26 = this ;
        test_25 = temp_26.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18806  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 481)) ;
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18806, var_classTypeNameForUsefulness_14308 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 482)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_25) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          const GGS_classDeclarationAST temp_28 = this ;
          test_27 = temp_28.readProperty_mIsAbstract ().boolEnum () ;
          if (GalgasBool::boolTrue == test_27) {
            ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18806  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 484)) ;
          }
        }
        if (GalgasBool::boolFalse == test_27) {
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18806, var_classTypeNameForUsefulness_14308 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 486)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classTypeForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                GGS_string & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classTypeForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 516)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 516)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_classTypeForGeneration temp_2 = this ;
      extensionMethod_addHeaderFileName (temp_2.readProperty_mSuperClass (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 517)) ;
    }
  }
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_20907 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 519)) ;
  const GGS_classTypeForGeneration temp_4 = this ;
  const GGS_classTypeForGeneration temp_5 = this ;
  GGS_string temp_6 ;
  const GalgasBool test_7 = temp_5.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 522)).boolEnum () ;
  if (GalgasBool::boolTrue == test_7) {
    temp_6 = GGS_string::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_7) {
    const GGS_classTypeForGeneration temp_8 = this ;
    temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 522)) ;
  }
  const GGS_classTypeForGeneration temp_9 = this ;
  outArgument_outHeader = function_referenceClassTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 521)), temp_6, temp_9.readProperty_mCurrentTypedAttributeList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 520)) ;
  const GGS_classTypeForGeneration temp_10 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_20907.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 527)), var_selfTypeDefinition_20907.readProperty_isConcrete (), var_selfTypeDefinition_20907.readProperty_initializerMap (), var_selfTypeDefinition_20907.readProperty_classFunctionMap (), var_selfTypeDefinition_20907.readProperty_getterMap (), var_selfTypeDefinition_20907.readProperty_setterMap (), var_selfTypeDefinition_20907.readProperty_instanceMethodMap (), var_selfTypeDefinition_20907.readProperty_classMethodMap (), var_selfTypeDefinition_20907.readProperty_readSubscriptMap (), var_selfTypeDefinition_20907.readProperty_writeSubscriptMap (), var_selfTypeDefinition_20907.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_20907.readProperty_features (), var_selfTypeDefinition_20907.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_20907.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 525)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 525)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classTypeForGeneration appendDeclaration2'
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_32_ (const GGS_string constinArgument_inOutputDirectory,
                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                GGS_string & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22231 (temp_0.readProperty_mCurrentTypedAttributeList ()) ;
  while (enumerator_22231.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_22231.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 550)) ;
    enumerator_22231.gotoNextObject () ;
  }
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_22339 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 552)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_classTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_generateHeaderInSeparateFile ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_classTypeForGeneration temp_4 = this ;
      const GGS_classTypeForGeneration temp_5 = this ;
      GGS_string temp_6 ;
      const GalgasBool test_7 = temp_5.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 557)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_string::makeEmptyString () ;
      }else if (GalgasBool::boolFalse == test_7) {
        const GGS_classTypeForGeneration temp_8 = this ;
        temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 557)) ;
      }
      const GGS_classTypeForGeneration temp_9 = this ;
      const GGS_classTypeForGeneration temp_10 = this ;
      const GGS_classTypeForGeneration temp_11 = this ;
      GGS_string var_part_31__22459 = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22339.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 556)), temp_6, extensionGetter_definition (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 558)).readProperty_getterMap (), extensionGetter_definition (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 559)).readProperty_instanceMethodMap (), temp_11.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 554)) ;
      const GGS_classTypeForGeneration temp_12 = this ;
      const GGS_classTypeForGeneration temp_13 = this ;
      const GGS_classTypeForGeneration temp_14 = this ;
      const GGS_classTypeForGeneration temp_15 = this ;
      GGS_string var_part_32__22871 = function_referenceClassTypeHeader_32_part_32_ (extensionGetter_identifierRepresentation (temp_12.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 563)), temp_13.readProperty_mCurrentTypedAttributeList (), temp_14.readProperty_mIsAbstract (), temp_15.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 562)) ;
      const GGS_classTypeForGeneration temp_16 = this ;
      GGS_string var_headerFileName_23119 = GGS_string ("separateHeaderFor_").add_operation (extensionGetter_identifierRepresentation (temp_16.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 568)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 568)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 568)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inOutputDirectory.add_operation (GGS_string ("/../user-headers"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 570)), var_headerFileName_23119, GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_part_31__22459, GGS_string ("\n\n"), var_part_32__22871, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 569)) ;
      }
      outArgument_outHeader = GGS_string ("#include \"").add_operation (var_headerFileName_23119, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 580)).add_operation (GGS_string ("\"\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 580)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_classTypeForGeneration temp_17 = this ;
    const GGS_classTypeForGeneration temp_18 = this ;
    GGS_string temp_19 ;
    const GalgasBool test_20 = temp_18.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 585)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      temp_19 = GGS_string::makeEmptyString () ;
    }else if (GalgasBool::boolFalse == test_20) {
      const GGS_classTypeForGeneration temp_21 = this ;
      temp_19 = extensionGetter_identifierRepresentation (temp_21.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 585)) ;
    }
    const GGS_classTypeForGeneration temp_22 = this ;
    const GGS_classTypeForGeneration temp_23 = this ;
    const GGS_classTypeForGeneration temp_24 = this ;
    outArgument_outHeader = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22339.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_17.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 584)), temp_19, extensionGetter_definition (temp_22.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 586)).readProperty_getterMap (), extensionGetter_definition (temp_23.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 587)).readProperty_instanceMethodMap (), temp_24.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 582)) ;
    const GGS_classTypeForGeneration temp_25 = this ;
    const GGS_classTypeForGeneration temp_26 = this ;
    const GGS_classTypeForGeneration temp_27 = this ;
    const GGS_classTypeForGeneration temp_28 = this ;
    outArgument_outHeader.plusAssignOperation(function_referenceClassTypeHeader_32_part_32_ (extensionGetter_identifierRepresentation (temp_25.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 591)), temp_26.readProperty_mCurrentTypedAttributeList (), temp_27.readProperty_mIsAbstract (), temp_28.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 590)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 590)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@classTypeForGeneration appendSpecificImplementation'
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_stringset & ioArgument_ioInclusionSet,
                                                                       GGS_string & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 604)) ;
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_24716 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 605)) ;
  const GGS_classTypeForGeneration temp_2 = this ;
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_string temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 609)).boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_string::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_5) {
    const GGS_classTypeForGeneration temp_6 = this ;
    temp_4 = extensionGetter_identifierRepresentation (temp_6.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 609)) ;
  }
  const GGS_classTypeForGeneration temp_7 = this ;
  const GGS_classTypeForGeneration temp_8 = this ;
  const GGS_classTypeForGeneration temp_9 = this ;
  const GGS_classTypeForGeneration temp_10 = this ;
  const GGS_classTypeForGeneration temp_11 = this ;
  const GGS_classTypeForGeneration temp_12 = this ;
  const GGS_classTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_referenceClassTypeSpecificImplementation (var_selfTypeDefinition_24716.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 608)), temp_4, temp_7.readProperty_mCurrentTypedAttributeList (), temp_8.readProperty_mAllTypedAttributeList (), temp_9.readProperty_mIsAbstract (), temp_10.readProperty_propertyInitializationCode (), var_selfTypeDefinition_24716.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 614)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 614)), temp_11.readProperty_synthetizedInitializerArgumentList (), temp_12.readProperty_inheritedSynthetizedInitializerArgumentList (), temp_13.readProperty_clonable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 606)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Function 'generateClassGetterDeclaration'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_generateClassGetterDeclaration (const GGS_lstring & constinArgument_inGetterName,
                                                    const GGS__5B_functionSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                    const GGS_bool & constinArgument_inHasCompilerArgument,
                                                    const GGS_unifiedTypeMapEntry & constinArgument_inReturnedType,
                                                    const GGS_methodQualifier & constinArgument_inQualifier,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_bool var_generateMethodDeclaration_26011 = GGS_bool (true) ;
  GGS_string var_suffix_26050 = GGS_string::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_26050 = GGS_string (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_26011 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_26011 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_26050 = GGS_string (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_26050 = GGS_string (" override = 0") ;
    }
    break ;
  }
  result = GGS_string::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_26011.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_string ("//--- Extension func ").add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)) ;
      result.plusAssignOperation(GGS_string ("  public: virtual class GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inReturnedType, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)) ;
      result.plusAssignOperation(GGS_string (" getter_").add_operation (constinArgument_inGetterName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 653)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 653)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 653)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 653)) ;
      GGS_bool var_first_26698 = GGS_bool (true) ;
      UpEnumerator__5B_functionSignatureElement_5D_ enumerator_26737 (constinArgument_inArgumentTypeList) ;
      while (enumerator_26737.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_26698.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_26698 = GGS_bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)) ;
        }
        result.plusAssignOperation(GGS_string ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_26737.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 662)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 662)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 662)) ;
        result.plusAssignOperation(GGS_string (" ").add_operation (enumerator_26737.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 663)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 663)) ;
        enumerator_26737.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_26698.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 666)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 667)) ;
            }
          }
          result.plusAssignOperation(GGS_string ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 669)) ;
          var_first_26698 = GGS_bool (false) ;
        }
      }
      GGS_string temp_4 ;
      const GalgasBool test_5 = var_first_26698.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_string ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_string (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_string (") const"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 672)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 672)) ;
      result.plusAssignOperation(var_suffix_26050.add_operation (GGS_string (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 673)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 673)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'generateClassInstanceMethodDeclaration'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_generateClassInstanceMethodDeclaration (const GGS_lstring & constinArgument_inMethodName,
                                                            const GGS__5B_formalParameterSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                            const GGS_bool & constinArgument_inHasCompilerArgument,
                                                            const GGS_methodQualifier & constinArgument_inQualifier,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_bool var_generateMethodDeclaration_27768 = GGS_bool (true) ;
  GGS_string var_suffix_27807 = GGS_string::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_27807 = GGS_string (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_27768 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_27768 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_27807 = GGS_string (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_27807 = GGS_string (" override = 0") ;
    }
    break ;
  }
  result = GGS_string::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_27768.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_string ("//--- Extension proc ").add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)) ;
      result.plusAssignOperation(GGS_string ("  public: virtual void method_").add_operation (constinArgument_inMethodName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 703)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 703)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 703)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 703)) ;
      GGS_bool var_first_28391 = GGS_bool (true) ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_28430 (constinArgument_inArgumentTypeList) ;
      while (enumerator_28430.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_28391.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_28391 = GGS_bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 710)) ;
        }
        switch (enumerator_28430.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          {
            result.plusAssignOperation(GGS_string ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28430.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28430.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28430.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28430.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)) ;
          }
          break ;
        }
        result.plusAssignOperation(GGS_string (" arg_").add_operation (enumerator_28430.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 722)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 722)) ;
        enumerator_28430.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_28391.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 725)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 726)) ;
            }
          }
          result.plusAssignOperation(GGS_string ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 728)) ;
          var_first_28391 = GGS_bool (false) ;
        }
      }
      GGS_string temp_4 ;
      const GalgasBool test_5 = var_first_28391.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_string ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_string (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 731)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 731)) ;
      result.plusAssignOperation(var_suffix_27807.add_operation (GGS_string (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 732)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 732)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                  const GGS_string & constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER,
                                                  const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 743)), inCompiler COMMA_HERE) ;
  str0.appendCString (" reference class\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Constructor from pointer\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSourcePtr) ;\n\n//--------------------------------- Property access\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_30553 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_30553.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30553.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_30553.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_30553.current_entry (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: void setProperty_") ;
    str0.plusAssignOperation (enumerator_30553.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 762)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30553.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 762)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) ;\n") ;
    }
  }
  str0.appendCString ("\n") ;
    enumerator_30553.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader2part1'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_32_part_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                          const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                          const GGS_string & constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER,
                                                          const GGS_getterMap & constinArgument_GETTER_5F_MAP,
                                                          const GGS_instanceMethodMap & constinArgument_INSTANCE_5F_METHOD_5F_MAP,
                                                          const GGS_initializerMap & constinArgument_INITIALIZER_5F_MAP,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 2: pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 780)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 780)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AbstractStrongPtrClass") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" {\n\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    public: virtual void printNonNullClassInstanceProperties (void) const override ;\n  #endif\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_initializerMap enumerator_32148 (constinArgument_INITIALIZER_5F_MAP) ;
  while (enumerator_32148.hasCurrentObject ()) {
  str0.appendCString ("  public: void ") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_32148.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 791)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_32285 (enumerator_32148.current_mArgumentTypeList (HERE)) ;
  GGS_u_33__32_ index_32280 (uint32_t (0)) ;
  while (enumerator_32285.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_32285.current_entry (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32285.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_32280.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32285.current_entry (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 797)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_32280.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 797)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  }
    enumerator_32285.gotoNextObject () ;
    index_32280.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 792)) ;
  }
  str0.appendCString ("Compiler * inCompiler) ;\n") ;
    enumerator_32148.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  UpEnumerator_getterMap enumerator_32741 (constinArgument_GETTER_5F_MAP) ;
  while (enumerator_32741.hasCurrentObject ()) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_bool (ComparisonKind::equal, enumerator_32741.current_mGetterNameThatObsoletesInvokationName (HERE).objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.plusAssignOperation (function_generateClassGetterDeclaration (enumerator_32741.current_lkey (HERE), enumerator_32741.current_mArgumentTypeList (HERE), enumerator_32741.current_mHasCompilerArgument (HERE), enumerator_32741.current_mReturnedType (HERE), enumerator_32741.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 806)), inCompiler COMMA_HERE) ;
    }
  }
    enumerator_32741.gotoNextObject () ;
  }
  UpEnumerator_instanceMethodMap enumerator_32995 (constinArgument_INSTANCE_5F_METHOD_5F_MAP) ;
  while (enumerator_32995.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassInstanceMethodDeclaration (enumerator_32995.current_lkey (HERE), enumerator_32995.current_mParameterList (HERE), enumerator_32995.current_mHasCompilerArgument (HERE), enumerator_32995.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 810)), inCompiler COMMA_HERE) ;
    enumerator_32995.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeHeader2part2'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_32_part_32_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                          const GGS_bool & constinArgument_IS_5F_ABSTRACT,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_33602 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_33602.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33602.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 826)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_33602.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 826)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_33602.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 830)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--- Default constructor\n  public: cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (Compiler * inCompiler COMMA_LOCATION_ARGS) ;\n") ;
    }
  }
  str0.appendCString ("\n//--- Constructor\n  public: cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_34016 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_34016.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34016.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 836)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_34016.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 836)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_34016.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 841)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--- Duplication\n  public: virtual AbstractPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;\n\n") ;
    }
  }
  str0.appendCString ("//--- Attribute accessors\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_IS_5F_ABSTRACT.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Description\n  public: virtual void description (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("String & ioString,\n                           ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const int32_t inIndentation) const override = 0 ;\n\n//--- Class descriptor\n  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override = 0 ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("//--- Description\n  public: virtual void description (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("String & ioString,\n                           ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const int32_t inIndentation) const override ;\n\n//--- Class descriptor\n  public: virtual const GALGAS_TypeDescriptor * classDescriptor (void) const override ;\n") ;
  }
  str0.appendCString ("\n} ;\n\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Function 'referenceClassTypeSpecificImplementation'
//
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeSpecificImplementation (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                              const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                              const GGS_string & constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_ALL_5F_PROPERTY_5F_LIST,
                                                              const GGS_bool & constinArgument_IS_5F_ABSTRACT,
                                                              const GGS_string & constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE,
                                                              const GGS_bool & constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_INHERITED_5F_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                              const GGS_bool & constinArgument_CLONABLE,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("\n//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 890)), inCompiler COMMA_HERE) ;
  str0.appendCString (" reference class\n//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    const size_t myObjectPtr = size_t (mObjectPtr) ;\n    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;\n    if (myObjectPtr < operandObjectPtr) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (myObjectPtr > operandObjectPtr) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("") ;
  }
  str0.appendCString (" () {\n}\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_CLONABLE.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::init_21_cloned (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inObject,\n           ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n           ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  if (inObject.isValid ()) {\n    macroMyNew (result.mObjectPtr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (inCompiler COMMA_HERE)) ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_37870 (constinArgument_ALL_5F_PROPERTY_5F_LIST) ;
    while (enumerator_37870.hasCurrentObject ()) {
    str0.appendCString ("    ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) result.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37870.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 930)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) inObject.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37870.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 930)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_37870.gotoNextObject () ;
    }
    str0.appendCString ("  }\n  return result ;\n}\n") ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 937)).operator_and (constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 937)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Synthetized initializer ----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 941)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 941)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38494 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38494.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38494.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 943)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_38494.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 943)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_38494.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * inCompiler\n          ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" * object = nullptr ;\n  macroMyNew (object, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (inCompiler COMMA_THERE)) ;\n  object->") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 949)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 949)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38987 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38987.hasCurrentObject ()) {
    str0.appendCString ("in_") ;
    str0.plusAssignOperation (enumerator_38987.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 951)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_38987.gotoNextObject () ;
    }
    str0.appendCString ("inCompiler) ;\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" result (object) ;\n  macroDetachSharedObject (object) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n") ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("\nvoid cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 964)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 964)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39520 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_39520.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39520.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 966)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_39520.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 966)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_39520.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * /* inCompiler */) {\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39749 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_39749.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_39749.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 971)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_39749.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 971)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_39749.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSourcePtr) :\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" (inSourcePtr) {\n  macroNullOrValidSharedObject (inSourcePtr, cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_40361 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_40361.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40361.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 988)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readProperty_") ;
  str0.plusAssignOperation (enumerator_40361.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 988)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  if (nullptr == mObjectPtr) {\n") ;
  str0.appendCString ("    return GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40361.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 990)), inCompiler COMMA_HERE) ;
  str0.appendCString (" () ;\n") ;
  str0.appendCString ("  }else{\n") ;
  str0.appendCString ("    cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = (cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) mObjectPtr ;\n") ;
  str0.appendCString ("    macroValidSharedObject (p, cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("    return p->mProperty_") ;
  str0.plusAssignOperation (enumerator_40361.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 994)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
  str0.appendCString ("}\n\n") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = enumerator_40361.current_entry (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setProperty_") ;
    str0.plusAssignOperation (enumerator_40361.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 999)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40361.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 999)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) {\n") ;
    str0.appendCString ("  if (nullptr != mObjectPtr) {\n") ;
    str0.appendCString ("    cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" * p = (cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mObjectPtr ;\n") ;
    str0.appendCString ("    macroValidSharedObject (p, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (") ;\n") ;
    str0.appendCString ("    p->mProperty_") ;
    str0.plusAssignOperation (enumerator_40361.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1003)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = inValue ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_40361.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1010)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1010)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::notEqual, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 1013)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (Compiler * inCompiler COMMA_LOCATION_ARGS) :\n") ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str0.appendCString ("AbstractStrongPtrClass") ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    str0.appendCString ("cPtr_") ;
    str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    }
    str0.appendCString (" (inCompiler COMMA_THERE)") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_42291 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
    while (enumerator_42291.hasCurrentObject ()) {
    str0.appendCString (",\nmProperty_") ;
    str0.plusAssignOperation (enumerator_42291.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1021)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_42291.gotoNextObject () ;
    }
    str0.appendCString (" {\n") ;
    str0.plusAssignOperation (constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE, inCompiler COMMA_HERE) ;
    str0.appendCString ("}\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\ncPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42629 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_42629.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_42629.current_entry (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1030)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_42629.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1030)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_42629.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  str0.appendCString (") :\n") ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("AbstractStrongPtrClass") ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" (") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43000 (constinArgument_INHERITED_5F_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_43000.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_43000.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1038)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_43000.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE)") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43159 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_43159.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_43159.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1042)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_43159.gotoNextObject () ;
  }
  str0.appendCString (" {\n") ;
  str0.plusAssignOperation (constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE, inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43330 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_43330.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_43330.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1047)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = in_") ;
  str0.plusAssignOperation (enumerator_43330.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1047)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_43330.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n") ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1052)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
    str0.appendCString ("const GALGAS_TypeDescriptor * cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::classDescriptor (void) const {\n") ;
    str0.appendCString ("  return & kTypeDescriptor_GALGAS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
    str0.appendCString ("}\n\n") ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_bool (ComparisonKind::equal, constinArgument_ALL_5F_PROPERTY_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 1057)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
      str0.appendCString ("void cPtr_") ;
      str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
      str0.appendCString ("::description (") ;
      column0 = str0.currentColumn () ;
      str0.appendCString ("String & ioString,\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      str0.appendCString ("const int32_t /* inIndentation */) const {\n") ;
      str0.appendCString ("  ioString.appendCString (\"[@") ;
      str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
      str0.appendCString ("]\") ;\n") ;
      str0.appendCString ("}\n\n") ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
    str0.appendCString ("void cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::description (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("String & ioString,\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const int32_t inIndentation) const {\n") ;
    str0.appendCString ("  ioString.appendCString (\"[@") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
    str0.appendCString (":\") ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_44330 (constinArgument_ALL_5F_PROPERTY_5F_LIST) ;
    while (enumerator_44330.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_44330.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1067)), inCompiler COMMA_HERE) ;
    str0.appendCString (".description (ioString, inIndentation+1) ;\n") ;
      enumerator_44330.gotoNextObject () ;
      if (enumerator_44330.hasCurrentObject ()) {
      str0.appendCString ("  ioString.appendCString (\", \") ;\n") ;
      }
    }
    str0.appendCString ("  ioString.appendCString (\"]\") ;\n") ;
    str0.appendCString ("}\n\n") ;
    }
    }
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1075)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nAbstractPtrClass * cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {\n  AbstractPtrClass * ptr = nullptr ;\n  macroMyNew (ptr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_44940 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_44940.hasCurrentObject ()) {
    str0.appendCString ("mProperty_") ;
    str0.plusAssignOperation (enumerator_44940.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1082)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_44940.gotoNextObject () ;
    }
    str0.appendCString ("inCompiler COMMA_THERE)) ;\n  return ptr ;\n}\n\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  void cPtr_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::printNonNullClassInstanceProperties (void) const {\n  ") ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_bool (ComparisonKind::equal, constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER.objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
    str0.appendCString ("  AbstractStrongPtrClass::printNonNullClassInstanceProperties () ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_13) {
  str0.appendCString ("  cPtr_") ;
  str0.plusAssignOperation (constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::printNonNullClassInstanceProperties () ;\n") ;
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_45561 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_45561.hasCurrentObject ()) {
  str0.appendCString ("    mProperty_") ;
  str0.plusAssignOperation (enumerator_45561.current_entry (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1100)), inCompiler COMMA_HERE) ;
  str0.appendCString (".printNonNullClassInstanceProperties (\"") ;
  str0.plusAssignOperation (enumerator_45561.current_entry (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n") ;
    enumerator_45561.gotoNextObject () ;
  }
  str0.appendCString ("  }\n#endif\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@externTypeDeclarationAST enterDeclarationInGraph'
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationAST temp_0 = this ;
  const GGS_externTypeDeclarationAST temp_1 = this ;
  GGS_lstring var_key_9579 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 244)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_externTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_9579, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 245)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@externTypeDeclarationAST keyRepresentation'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_externTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_externTypeDeclarationAST temp_0 = this ;
  result = GGS_string ("extern @").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 251)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@externTypeDeclarationAST enterDeclarationInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                              const GGS_extensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                              const GGS_extensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                              const GGS_extensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                              const GGS_extensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_semanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_getterMap var_getterMap_10627 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10627, inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 265)) ;
  }
  GGS_setterMap var_setterMap_10709 = GGS_setterMap::init (inCompiler COMMA_HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_10752 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
  GGS_initializerMap var_initializerMap_10821 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  const GGS_externTypeDeclarationAST temp_0 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_10870 (temp_0.readProperty_externTypeInitializerList ()) ;
  while (enumerator_10870.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ var_arguments_11030 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_11069 (enumerator_10870.current (HERE)) ;
    while (enumerator_11069.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11156 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11069.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11156, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 276)) ;
      }
      var_arguments_11030.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11069.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11156, enumerator_11069.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 277)) ;
      enumerator_11069.gotoNextObject () ;
    }
    const GGS_externTypeDeclarationAST temp_1 = this ;
    GGS_lstring var_initializerName_11320 = GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (enumerator_10870.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 280)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    var_initializerMap_10821.setter_insertKey (var_initializerName_11320, var_arguments_11030, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 281)) ;
    }
    enumerator_10870.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_2 = this ;
  UpEnumerator__5B_externTypeGetter_5D_ enumerator_11514 (temp_2.readProperty_mExternTypeGetterList ()) ;
  while (enumerator_11514.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_returnedTypeEntry_11598 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11514.current (HERE).readProperty_mResultTypeName (), var_returnedTypeEntry_11598, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 285)) ;
    }
    GGS__5B_functionSignatureElement_5D_ var_arguments_11665 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_11712 (enumerator_11514.current (HERE).readProperty_mParameterList ()) ;
    while (enumerator_11712.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11802 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11712.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11802, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 289)) ;
      }
      var_arguments_11665.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11712.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11802, enumerator_11712.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 290)) ;
      enumerator_11712.gotoNextObject () ;
    }
    {
    var_getterMap_10627.setter_insertKey (enumerator_11514.current (HERE).readProperty_mGetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 295)), var_arguments_11665, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 297)), GGS_bool (true), var_returnedTypeEntry_11598, GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 300)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 293)) ;
    }
    enumerator_11514.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B_externTypeSetter_5D_ enumerator_12329 (temp_3.readProperty_mExternTypeSetterList ()) ;
  while (enumerator_12329.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_12399 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_12453 (enumerator_12329.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_12453.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_12590 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12453.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_12590, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 308)) ;
      }
      var_routineSignature_12399.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_12453.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_12590, enumerator_12453.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_12453.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 312)) ;
      enumerator_12453.gotoNextObject () ;
    }
    {
    var_setterMap_10709.setter_insertKey (enumerator_12329.current (HERE).readProperty_mSetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 317)), var_routineSignature_12399, GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 320)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 315)) ;
    }
    enumerator_12329.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_4 = this ;
  UpEnumerator__5B_externTypeMethod_5D_ enumerator_13090 (temp_4.readProperty_mExternTypeMethodList ()) ;
  while (enumerator_13090.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_13125 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_13213 (enumerator_13090.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13213.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_13329 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13213.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13329, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 328)) ;
      }
      var_routineSignature_13125.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_13213.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13329, enumerator_13213.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13213.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 332)) ;
      enumerator_13213.gotoNextObject () ;
    }
    {
    var_instanceMethodMap_10752.setter_insertKey (enumerator_13090.current (HERE).readProperty_mMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 337)), var_routineSignature_13125, enumerator_13090.current (HERE).readProperty_mDeclarationLocation (), GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 341)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 335)) ;
    }
    enumerator_13090.gotoNextObject () ;
  }
  GGS_typeFeatures var_features_13843 = GGS_typeFeatures::init (inCompiler COMMA_HERE) ;
  {
  const GGS_externTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_mExternTypeName (), var_features_13843, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 346)) ;
  }
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_14098 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_mExternTypeName (), temp_7.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 359)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 360)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_10821, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_10627, var_setterMap_10709, var_instanceMethodMap_10752, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 371)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_13843, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 377)), GGS_string ("externtype-").add_operation (temp_8.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 378)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 378)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 379)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_14098.readProperty_typeName (), var_typeDefinition_14098, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 381)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@externTypeDeclarationAST semanticAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lstring_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_string /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationAST temp_0 = this ;
  GGS_lstring var_nameForUsefulness_15871 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 402)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_15871, var_nameForUsefulness_15871, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 403)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_externTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_15871  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 405)) ;
    }
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_16149 (temp_3.readProperty_externTypeInitializerList ()) ;
  while (enumerator_16149.hasCurrentObject ()) {
    const GGS_externTypeDeclarationAST temp_4 = this ;
    GGS_lstring var_initializerNameForUsefulness_16186 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mExternTypeName (), extensionGetter_initializerSignature (enumerator_16149.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 411)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 409)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_16186, var_initializerNameForUsefulness_16186, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 413)) ;
    }
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_16186, var_nameForUsefulness_15871 COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 414)) ;
    }
    enumerator_16149.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_5 = this ;
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  const GGS_externTypeDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_externTypeDeclarationForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_string ("extern type ").add_operation (temp_5.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 418)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 419)), temp_7.readProperty_mExternTypeName ().readProperty_string (), temp_8.readProperty_mCppPreDeclarationCode (), temp_9.readProperty_mCppClassCode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 417)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@externTypeDeclarationForGeneration appendDeclaration1'
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_string & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_17490 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 441)) ;
  const GGS_externTypeDeclarationForGeneration temp_1 = this ;
  const GGS_externTypeDeclarationForGeneration temp_2 = this ;
  const GGS_externTypeDeclarationForGeneration temp_3 = this ;
  outArgument_outHeader = GGS_typeGenerationTemplate::class_func_externTypeHeader_31_ (var_selfTypeDefinition_17490.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 444)), temp_2.readProperty_mCppPreDeclarationCode (), temp_3.readProperty_mCppClassCode (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 442)) ;
  const GGS_externTypeDeclarationForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(GGS_typeGenerationTemplate::class_func_unifiedClassBodyForType (var_selfTypeDefinition_17490.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 450)), var_selfTypeDefinition_17490.readProperty_isConcrete (), var_selfTypeDefinition_17490.readProperty_initializerMap (), var_selfTypeDefinition_17490.readProperty_classFunctionMap (), var_selfTypeDefinition_17490.readProperty_getterMap (), var_selfTypeDefinition_17490.readProperty_setterMap (), var_selfTypeDefinition_17490.readProperty_instanceMethodMap (), var_selfTypeDefinition_17490.readProperty_classMethodMap (), var_selfTypeDefinition_17490.readProperty_readSubscriptMap (), var_selfTypeDefinition_17490.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17490.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17490.readProperty_features (), var_selfTypeDefinition_17490.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17490.readProperty_supportArrayLiteral (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 448)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 448)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalOrExpressionAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalOrExpressionAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalOrExpressionAST temp_0 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_lexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 47)) ;
  const GGS_lexicalOrExpressionAST temp_1 = this ;
  callExtensionMethod_checkLexicalExpression ((cPtr_lexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), ioArgument_ioLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 48)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalOrExpressionAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalOrExpressionAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalOrExpressionAST temp_0 = this ;
  result = callExtensionGetter_generateSwiftConditionCode ((const cPtr_lexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 54)) ;
  result.plusAssignOperation(GGS_string (" || "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 55)) ;
  const GGS_lexicalOrExpressionAST temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_generateSwiftConditionCode ((const cPtr_lexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 56)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalOrExpressionAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalOrExpressionAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalOrExpressionAST temp_0 = this ;
  result = callExtensionGetter_generateCppConditionCode ((const cPtr_lexicalExpressionAST *) temp_0.readProperty_mLeftOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 62)) ;
  result.plusAssignOperation(GGS_string (" || "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 63)) ;
  const GGS_lexicalOrExpressionAST temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_generateCppConditionCode ((const cPtr_lexicalExpressionAST *) temp_1.readProperty_mRightOperand ().ptr (), constinArgument_inLexiqueAnalysisContext, inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 64)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 64)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalCharacterSetMatchAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCharacterSetMatchAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_lexicalCharacterSetMatchAST temp_1 = this ;
    test_0 = ioArgument_ioLexiqueAnalysisContext.readProperty_mUnicodeTestFunctions ().getter_contains (temp_1.readProperty_mCharacterSetName ().readProperty_string () COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 81)).operator_not (SOURCE_FILE ("lexical-expression-ast.galgas4", 81)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_lexicalCharacterSetMatchAST temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      appendFixItActions (fixItArray3, EnumFixItKind::fixItReplace, ioArgument_ioLexiqueAnalysisContext.readProperty_mUnicodeTestFunctions ()) ;
      inCompiler->emitSemanticError (temp_2.readProperty_mCharacterSetName ().readProperty_location (), GGS_string ("undefined test function"), fixItArray3  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 82)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterSetMatchAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterSetMatchAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalCharacterSetMatchAST temp_0 = this ;
  result = GGS_string ("self.testForChar_").add_operation (temp_0.readProperty_mCharacterSetName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 89)).add_operation (GGS_string (" ()"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 89)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterSetMatchAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterSetMatchAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalCharacterSetMatchAST temp_0 = this ;
  result = GGS_string ("testForChar_").add_operation (temp_0.readProperty_mCharacterSetName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 95)).add_operation (GGS_string (" ()"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 95)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalCharacterMatchAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCharacterMatchAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterMatchAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterMatchAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("self.testForInputChar (") ;
  const GGS_lexicalCharacterMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mCharacter ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 118)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 118)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 118)) ;
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 119)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterMatchAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterMatchAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("testForInputUTF32Char (") ;
  const GGS_lexicalCharacterMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mCharacter ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 126)) ;
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 127)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalCharacterIntervalMatchAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalCharacterIntervalMatchAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & /* ioArgument__5F_ioLexiqueAnalysisContext */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterIntervalMatchAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterIntervalMatchAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  result = GGS_string ("self.testForInput (fromChar: ") ;
  const GGS_lexicalCharacterIntervalMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mLowerBound ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 152)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 152)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 152)) ;
  result.plusAssignOperation(GGS_string (", toChar:"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 153)) ;
  const GGS_lexicalCharacterIntervalMatchAST temp_1 = this ;
  result.plusAssignOperation(temp_1.readProperty_mUpperBound ().readProperty_char ().getter_u_33__32_ (SOURCE_FILE ("lexical-expression-ast.galgas4", 154)).getter_string (SOURCE_FILE ("lexical-expression-ast.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 154)) ;
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 155)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalCharacterIntervalMatchAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalCharacterIntervalMatchAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string::makeEmptyString () ;
  result = GGS_string ("testForInputUTF32CharRange (") ;
  const GGS_lexicalCharacterIntervalMatchAST temp_0 = this ;
  result.plusAssignOperation(temp_0.readProperty_mLowerBound ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 163)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 163)) ;
  result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 164)) ;
  const GGS_lexicalCharacterIntervalMatchAST temp_1 = this ;
  result.plusAssignOperation(temp_1.readProperty_mUpperBound ().readProperty_char ().getter_utf_33__32_CharConstantRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 165)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 165)) ;
  result.plusAssignOperation(GGS_string (")"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 166)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalStringMatchAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalStringMatchAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalStringMatchAST temp_0 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (temp_0.readProperty_mString ().readProperty_string ()  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 183)) ;
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalStringMatchAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStringMatchAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalStringMatchAST temp_0 = this ;
  result = GGS_string ("self.testForInputString (").add_operation (temp_0.readProperty_mString ().readProperty_string ().getter_utf_38_Representation (SOURCE_FILE ("lexical-expression-ast.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 189)) ;
  result.plusAssignOperation(GGS_string (", advance: true)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 190)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalStringMatchAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStringMatchAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_lexicalStringMatchAST temp_0 = this ;
  result = GGS_string ("testForInputUTF32String (kUnicodeString_").add_operation (constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)).add_operation (temp_0.readProperty_mString ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 196)) ;
  result.plusAssignOperation(GGS_string (", true)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 197)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@lexicalStringNotMatchAST checkLexicalExpression'
//--------------------------------------------------------------------------------------------------

void cPtr_lexicalStringNotMatchAST::method_checkLexicalExpression (GGS_lexiqueAnalysisContext & ioArgument_ioLexiqueAnalysisContext,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_lexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_9985 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_9985.hasCurrentObject ()) {
    ioArgument_ioLexiqueAnalysisContext.mProperty_mUnicodeStringToGenerate.plusPlusAssignOperation (enumerator_9985.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 217)) ;
    enumerator_9985.gotoNextObject () ;
  }
  {
  const GGS_lexicalStringNotMatchAST temp_1 = this ;
  ioArgument_ioLexiqueAnalysisContext.mProperty_mLexicalMessageMap.setter_setMMessageIsUsedForKey (GGS_bool (true), temp_1.readProperty_mErrorMessage ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 219)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalStringNotMatchAST generateSwiftConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStringNotMatchAST::getter_generateSwiftConditionCode (const GGS_lexiqueAnalysisContext /* constinArgument__5F_inLexiqueAnalysisContext */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("self.notTestForInputString ([") ;
  const GGS_lexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_10475 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_10475.hasCurrentObject ()) {
    result.plusAssignOperation(enumerator_10475.current (HERE).readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("lexical-expression-ast.galgas4", 227)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 227)) ;
    enumerator_10475.gotoNextObject () ;
    if (enumerator_10475.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 228)) ;
    }
  }
  const GGS_lexicalStringNotMatchAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("], advanceOnMatch: ").add_operation (temp_1.readProperty_advanceOnMatch ().getter_cString (SOURCE_FILE ("lexical-expression-ast.galgas4", 230)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)).add_operation (GGS_string (", error: &scanningOk)"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 230)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
//Overriding extension func '@lexicalStringNotMatchAST generateCppConditionCode'
//
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_lexicalStringNotMatchAST::getter_generateCppConditionCode (const GGS_lexiqueAnalysisContext constinArgument_inLexiqueAnalysisContext,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("notTestForInputUTF32String ({") ;
  const GGS_lexicalStringNotMatchAST temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_10978 (temp_0.readProperty_mStringArray ()) ;
  while (enumerator_10978.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string ("kUnicodeString_").add_operation (constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 239)) ;
    result.plusAssignOperation(enumerator_10978.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 240)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 240)) ;
    enumerator_10978.gotoNextObject () ;
    if (enumerator_10978.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 242)) ;
    }
  }
  const GGS_lexicalStringNotMatchAST temp_1 = this ;
  result.plusAssignOperation(GGS_string ("}, ").add_operation (temp_1.readProperty_advanceOnMatch ().getter_cString (SOURCE_FILE ("lexical-expression-ast.galgas4", 244)), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)).add_operation (GGS_string (", gLexicalMessage_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 244)) ;
  result.plusAssignOperation(constinArgument_inLexiqueAnalysisContext.readProperty_mLexiqueName ().getter_identifierRepresentation (SOURCE_FILE ("lexical-expression-ast.galgas4", 245)).add_operation (GGS_string ("_"), inCompiler COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 245)), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 245)) ;
  const GGS_lexicalStringNotMatchAST temp_2 = this ;
  result.plusAssignOperation(temp_2.readProperty_mErrorMessage ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 246)) ;
  result.plusAssignOperation(GGS_string (" COMMA_LINE_AND_SOURCE_FILE)"), inCompiler  COMMA_SOURCE_FILE ("lexical-expression-ast.galgas4", 247)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringBlockInstructionAST enterExpressionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringBlockInstructionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringBlockInstructionAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringBlockInstructionAST templateInstructionAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringBlockInstructionAST::method_templateInstructionAnalysis (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                 GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                 const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                 GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                 GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionList,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_semanticExpressionForGeneration var_expression_4219 ;
  const GGS_templateStringBlockInstructionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType (), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_expression_4219, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 79)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::equal, extensionGetter_definition (var_expression_4219.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 88)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_string ("bigint"))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_getterCallExpressionForGeneration var_conversionExpression_4320 = GGS_getterCallExpressionForGeneration::init_21__21__21__21__21__21__21__21_ (var_expression_4219.readProperty_mResultType (), var_expression_4219.readProperty_mLocation (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("template-instruction-block.galgas4", 92)), var_expression_4219, GGS__5B_string_5D_::init (inCompiler COMMA_HERE), GGS_string ("u32"), GGS__5B_semanticExpressionForGeneration_5D_::init (inCompiler COMMA_HERE), GGS_bool (true), inCompiler COMMA_HERE) ;
      var_expression_4219 = var_conversionExpression_4320 ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_expression_4219.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 100)).readProperty_typeName ().readProperty_string ().objectCompare (GGS_string ("u32"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_templateStringBlockInstructionAST temp_3 = this ;
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (temp_3.readProperty_mLocation (), GGS_string ("expression type should be '@u32' (it is '@").add_operation (extensionGetter_definition (var_expression_4219.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 101)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 101)).add_operation (GGS_string ("')"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 101)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 101)) ;
      }
    }
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_blockInstructionList_5063 ;
  {
  const GGS_templateStringBlockInstructionAST temp_5 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_5.readProperty_mBlockInstructionList (), ioArgument_ioVariableMap, var_blockInstructionList_5063, inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 103)) ;
  }
  const GGS_templateStringBlockInstructionAST temp_6 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_templateStringBlockInstructionForGeneration::init_21__21__21_ (var_expression_4219, temp_6.readProperty_mLocation (), var_blockInstructionList_5063, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 113)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringBlockInstructionForGeneration templateCodeGeneration'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringBlockInstructionForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                      const GGS_string constinArgument_inColumnVarCppName,
                                                                                      GGS_string & ioArgument_ioGeneratedCode,
                                                                                      GGS_stringset & ioArgument_ioInclusionSet,
                                                                                      GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                      GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                      GGS_bool & ioArgument_ioUseColumnMarker,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_indendationVarCppName_6575 ;
  const GGS_templateStringBlockInstructionForGeneration temp_0 = this ;
  callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_0.readProperty_mExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_indendationVarCppName_6575, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 140)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (").add_operation (var_indendationVarCppName_6575, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 141)).add_operation (GGS_string (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 141)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 141)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 142)).add_operation (GGS_string (".incIndentation (int32_t ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 142)).add_operation (var_indendationVarCppName_6575, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 142)).add_operation (GGS_string (".u32 ())) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 142)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 142)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 143)) ;
  const GGS_templateStringBlockInstructionForGeneration temp_1 = this ;
  extensionMethod_generateTemplateCode (temp_1.readProperty_mBlockInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 144)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if (").add_operation (var_indendationVarCppName_6575, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 153)).add_operation (GGS_string (".isValid ()) {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 153)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 153)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inTargetVarCppName, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 154)).add_operation (GGS_string (".incIndentation (- int32_t ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 154)).add_operation (var_indendationVarCppName_6575, inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 154)).add_operation (GGS_string (".u32 ())) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 154)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 154)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringEnumeratedCollectionVarInExpAST enterInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEnumeratedCollectionVarInExpAST::method_enterInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 228)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringEnumeratedCollectionVarInExpAST analyzeEnumeration'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEnumeratedCollectionVarInExpAST::method_analyzeEnumeration (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                    GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                    const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                    GGS__5B_localConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                                    GGS_string & outArgument_outEnumeratorCppName,
                                                                                    GGS_semanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEnumeratedCollectionVarInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 244)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 241)) ;
  const GGS_templateStringEnumeratedCollectionVarInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_string ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 251)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 251)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 251)) ;
  GGS_unifiedTypeMapEntry var_enumeratedElementType_10078 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 252)).readProperty_typeForEnumeratedElement () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_enumeratedElementType_10078.getter_isNull (SOURCE_FILE ("template-instruction-for.galgas4", 253)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_templateStringEnumeratedCollectionVarInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_string ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)).add_operation (GGS_string ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 254)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_templateStringEnumeratedCollectionVarInExpAST temp_6 = this ;
      test_5 = GGS_bool (ComparisonKind::notEqual, temp_6.readProperty_mEnumerationVariable ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_templateStringEnumeratedCollectionVarInExpAST temp_7 = this ;
        ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_localConstant::init_21__21__21__21_ (var_enumeratedElementType_10078, temp_7.readProperty_mEnumerationVariable (), GGS_bool (false), outArgument_outEnumeratorCppName.add_operation (GGS_string (".current (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 256)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 256)) ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_templateStringEnumeratedCollectionVarInExpAST temp_9 = this ;
    test_8 = GGS_bool (ComparisonKind::notEqual, temp_9.readProperty_mEnumerationOptionalTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_templateStringEnumeratedCollectionVarInExpAST temp_10 = this ;
      GGS_unifiedTypeMapEntry var_explicitType_10675 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mEnumerationOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 260)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_bool (ComparisonKind::notEqual, extensionGetter_definition (var_enumeratedElementType_10078, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 261)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (var_explicitType_10675, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 261)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_templateStringEnumeratedCollectionVarInExpAST temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_12.readProperty_mEnumerationOptionalTypeName ().readProperty_location (), GGS_string ("the '@").add_operation (extensionGetter_definition (var_enumeratedElementType_10078, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)).add_operation (GGS_string ("' type is expected here"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)), fixItArray13  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 262)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringEnumeratedCollectionCstListInExpAST enterInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEnumeratedCollectionCstListInExpAST::method_enterInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_enterExpressionInSemanticContext ((cPtr_semanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 282)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringEnumeratedCollectionCstListInExpAST analyzeEnumeration'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringEnumeratedCollectionCstListInExpAST::method_analyzeEnumeration (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                        const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                        GGS__5B_localConstant_5D_ & ioArgument_ioLocalConstantListForDoBranch,
                                                                                        GGS_string & outArgument_outEnumeratorCppName,
                                                                                        GGS_semanticExpressionForGeneration & outArgument_outEnumerationExpression,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_0.readProperty_mEnumeratedExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 298)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, outArgument_outEnumerationExpression, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 295)) ;
  const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_1 = this ;
  outArgument_outEnumeratorCppName = GGS_string ("enumerator_").add_operation (temp_1.readProperty_mEndOfEnumerationExpression ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 305)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 305)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 305)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptorList_12975 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 306)).readProperty_enumerationDescriptorList () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 307)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfEnumerationExpression (), GGS_string ("an '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)).add_operation (GGS_string ("' object cannot be enumerated"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)), fixItArray4  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 308)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_6 = this ;
      test_5 = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 310)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS__5B_enumerationDescriptor_5D_ var_currentTypedAttributeList_13353 = extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 311)).readProperty_enumerationDescriptorList () ;
        UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_13477 (var_currentTypedAttributeList_13353) ;
        while (enumerator_13477.hasCurrentObject ()) {
          {
          const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_7 = this ;
          extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, GGS_lstring::init_21__21_ (enumerator_13477.current (HERE).readProperty_mEnumerationName (), temp_7.readProperty_mEndOfEnumerationExpression (), inCompiler COMMA_HERE), enumerator_13477.current (HERE).readProperty_mEnumeratedType (), outArgument_outEnumeratorCppName.add_operation (GGS_string (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)).add_operation (enumerator_13477.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 316)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)).add_operation (GGS_string (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 316)), outArgument_outEnumeratorCppName.add_operation (GGS_string (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)).add_operation (enumerator_13477.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)).add_operation (GGS_string (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 313)) ;
          }
          enumerator_13477.gotoNextObject () ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_9 = this ;
        test_8 = GGS_bool (ComparisonKind::notEqual, temp_9.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 320)).objectCompare (var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 320)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_10 = this ;
          GGS_string temp_11 ;
          const GalgasBool test_12 = GGS_bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 324)).objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            temp_11 = GGS_string ("s") ;
          }else if (GalgasBool::boolFalse == test_12) {
            temp_11 = GGS_string::makeEmptyString () ;
          }
          const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_13 = this ;
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mEndOfEnumerationExpression (), GGS_string ("the '@").add_operation (extensionGetter_definition (outArgument_outEnumerationExpression.readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (GGS_string ("' type requires "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 323)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 323)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 322)).add_operation (GGS_string (" argument"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 323)).add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 323)).add_operation (GGS_string (" for enumeration: this list provides "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 324)).add_operation (temp_13.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 326)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 326)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 325)), fixItArray14  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 321)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_16 = this ;
          test_15 = GGS_bool (ComparisonKind::greaterThan, var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 329)).objectCompare (temp_16.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 329)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_17 = this ;
            GGS_u_33__32_ var_missingArgumentCount_14483 = var_enumerationDescriptorList_12975.getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 330)).subtract_operation (temp_17.readProperty_mElementList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 330)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 330)) ;
            const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_18 = this ;
            GenericArray <FixItDescription> fixItArray19 ;
            GGS_string temp_20 ;
            const GalgasBool test_21 = GGS_bool (ComparisonKind::equal, var_missingArgumentCount_14483.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_21) {
              temp_20 = GGS_string ("*") ;
            }else if (GalgasBool::boolFalse == test_21) {
              temp_20 = GGS_string (" ").add_operation (var_missingArgumentCount_14483.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 333)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 333)).add_operation (GGS_string ("*"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 333)) ;
            }
            appendFixItActions (fixItArray19, EnumFixItKind::fixItReplace, temp_20) ;
            inCompiler->emitSemanticError (temp_18.readProperty_mEndOfEnumerationExpression (), GGS_string ("enumerated object has ").add_operation (var_missingArgumentCount_14483.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 332)).add_operation (GGS_string ("more properties"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 332)), fixItArray19  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 331)) ;
          }
        }
        const GGS_templateStringEnumeratedCollectionCstListInExpAST temp_22 = this ;
        UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ enumerator_14839 (temp_22.readProperty_mElementList ()) ;
        UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_14867 (var_enumerationDescriptorList_12975) ;
        while (enumerator_14839.hasCurrentObject () && enumerator_14867.hasCurrentObject ()) {
          GalgasBool test_23 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_23) {
            test_23 = GGS_bool (ComparisonKind::notEqual, enumerator_14839.current (HERE).readProperty_mOptionalConstantName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_23) {
              GalgasBool test_24 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_24) {
                test_24 = GGS_bool (ComparisonKind::notEqual, enumerator_14839.current (HERE).readProperty_mOptionalTypeName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
                if (GalgasBool::boolTrue == test_24) {
                  GGS_unifiedTypeMapEntry var_foundType_15053 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14839.current (HERE).readProperty_mOptionalTypeName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 339)) ;
                  GalgasBool test_25 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_25) {
                    test_25 = GGS_bool (ComparisonKind::notEqual, var_foundType_15053.objectCompare (enumerator_14867.current (HERE).readProperty_mEnumeratedType ())).boolEnum () ;
                    if (GalgasBool::boolTrue == test_25) {
                      GenericArray <FixItDescription> fixItArray26 ;
                      inCompiler->emitSemanticError (enumerator_14839.current (HERE).readProperty_mOptionalTypeName ().readProperty_location (), GGS_string ("incorrect '@").add_operation (extensionGetter_definition (var_foundType_15053, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (GGS_string ("' type: '@"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (extensionGetter_definition (enumerator_14867.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)).add_operation (GGS_string ("' type required here"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)), fixItArray26  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 341)) ;
                    }
                  }
                }
              }
              ioArgument_ioLocalConstantListForDoBranch.plusPlusAssignOperation (GGS_localConstant::init_21__21__21__21_ (enumerator_14867.current (HERE).readProperty_mEnumeratedType (), enumerator_14839.current (HERE).readProperty_mOptionalConstantName (), enumerator_14839.current (HERE).readProperty_mDeclaredAsUnused (), outArgument_outEnumeratorCppName.add_operation (GGS_string (".current_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)).add_operation (enumerator_14867.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("template-instruction-for.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)).add_operation (GGS_string (" (HERE)"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 348)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 344)) ;
            }
          }
          enumerator_14839.gotoNextObject () ;
          enumerator_14867.gotoNextObject () ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringForInstructionAST enterExpressionInSemanticContext'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringForInstructionAST::method_enterExpressionInSemanticContext (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_templateStringForInstructionAST temp_0 = this ;
  UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ enumerator_17324 (temp_0.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_17324.hasCurrentObject ()) {
    callExtensionMethod_enterInSemanticContext ((cPtr_abstractTemplateStringEnumeratedCollectionAST *) enumerator_17324.current (HERE).readProperty_mEnumeratedCollection ().ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 387)) ;
    enumerator_17324.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionAST temp_1 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_17457 (temp_1.readProperty_mBeforeInstructionList ()) ;
  while (enumerator_17457.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_17457.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 390)) ;
    enumerator_17457.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionAST temp_2 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_17584 (temp_2.readProperty_mBetweenInstructionList ()) ;
  while (enumerator_17584.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_17584.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 393)) ;
    enumerator_17584.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionAST temp_3 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_17712 (temp_3.readProperty_mDoInstructionList ()) ;
  while (enumerator_17712.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_17712.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 396)) ;
    enumerator_17712.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionAST temp_4 = this ;
  UpEnumerator__5B_templateStringAbstractInstructionAST_5D_ enumerator_17835 (temp_4.readProperty_mAfterInstructionList ()) ;
  while (enumerator_17835.hasCurrentObject ()) {
    callExtensionMethod_enterExpressionInSemanticContext ((cPtr_templateStringAbstractInstructionAST *) enumerator_17835.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 399)) ;
    enumerator_17835.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringForInstructionAST templateInstructionAnalysis'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringForInstructionAST::method_templateInstructionAnalysis (const GGS_lstring constinArgument_inUsefulnessCallerEntityName,
                                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                               const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_localVarManager & ioArgument_ioVariableMap,
                                                                               GGS__5B_templateStringInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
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
  GGS__5B_templateStringInstructionForGeneration_5D_ var_before_5F_instructionList_19052 ;
  {
  const GGS_templateStringForInstructionAST temp_0 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_0.readProperty_mBeforeInstructionList (), ioArgument_ioVariableMap, var_before_5F_instructionList_19052, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 416)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_1 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_1.readProperty_mEndOf_5F_before_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 426)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 428)) ;
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_between_5F_instructionList_19516 ;
  {
  const GGS_templateStringForInstructionAST temp_2 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_2.readProperty_mBetweenInstructionList (), ioArgument_ioVariableMap, var_between_5F_instructionList_19516, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 429)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_3 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_3.readProperty_mEndOf_5F_between_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 440)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 442)) ;
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_after_5F_instructionList_20018 ;
  {
  const GGS_templateStringForInstructionAST temp_4 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE), temp_4.readProperty_mAfterInstructionList (), ioArgument_ioVariableMap, var_after_5F_instructionList_20018, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 443)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_5 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_5.readProperty_mEndOf_5F_after_5F_branch (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 454)) ;
  }
  GGS__5B_localConstant_5D_ var_localConstantListForDoBranch_20167 = GGS__5B_localConstant_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ var_enumerationList_20271 = GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_templateStringForInstructionAST temp_6 = this ;
  UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ enumerator_20316 (temp_6.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_20316.hasCurrentObject ()) {
    GGS_string var_enumeratorCppName_20602 ;
    GGS_semanticExpressionForGeneration var_enumerationExpression_20667 ;
    callExtensionMethod_analyzeEnumeration ((cPtr_abstractTemplateStringEnumeratedCollectionAST *) enumerator_20316.current (HERE).readProperty_mEnumeratedCollection ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_localConstantListForDoBranch_20167, var_enumeratorCppName_20602, var_enumerationExpression_20667, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 459)) ;
    GGS_string temp_7 ;
    const GalgasBool test_8 = enumerator_20316.current (HERE).readProperty_mAscending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      temp_7 = GGS_string ("Up") ;
    }else if (GalgasBool::boolFalse == test_8) {
      temp_7 = GGS_string ("Down") ;
    }
    var_enumerationList_20271.plusPlusAssignOperation (GGS_templateStringForInstructionEnumeratedObjectForGeneration::init_21__21__21_ (temp_7, var_enumerationExpression_20667, var_enumeratorCppName_20602, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 470)) ;
    enumerator_20316.gotoNextObject () ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 476)) ;
  }
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 477)) ;
  }
  UpEnumerator__5B_localConstant_5D_ enumerator_21024 (var_localConstantListForDoBranch_20167) ;
  while (enumerator_21024.hasCurrentObject ()) {
    {
    extensionSetter_insertUsedLocalConstant (ioArgument_ioVariableMap, enumerator_21024.current (HERE).readProperty_mName (), enumerator_21024.current (HERE).readProperty_mType (), enumerator_21024.current (HERE).readProperty_mCppName (), enumerator_21024.current (HERE).readProperty_mCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 480)) ;
    }
    enumerator_21024.gotoNextObject () ;
  }
  GGS_semanticExpressionForGeneration var_uncheckedWhileExpression_21588 ;
  const GGS_templateStringForInstructionAST temp_9 = this ;
  callExtensionMethod_analyzeSemanticExpression ((cPtr_semanticExpressionAST *) temp_9.readProperty_mWhileExpression ().ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("template-instruction-for.galgas4", 491)), constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioVariableMap, var_uncheckedWhileExpression_21588, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 488)) ;
  GGS_semanticExpressionForGeneration var_whileExpression_21787 ;
  {
  const GGS_templateStringForInstructionAST temp_10 = this ;
  routine_checkExpressionIsBoolean_3F__3F__3F__21_ (constinArgument_inAnalysisContext, temp_10.readProperty_mEndOf_5F_while_5F_expression (), var_uncheckedWhileExpression_21588, var_whileExpression_21787, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 497)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_11 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_11.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 504)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_12 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_12.readProperty_mEndOf_5F_while_5F_expression (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 505)) ;
  }
  {
  extensionSetter_openOverrideForRepeatBlock (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 507)) ;
  }
  GGS_string var_indexCppName_22032 = GGS_string::makeEmptyString () ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    const GGS_templateStringForInstructionAST temp_14 = this ;
    test_13 = GGS_bool (ComparisonKind::notEqual, temp_14.readProperty_mIndexVariableName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_templateStringForInstructionAST temp_15 = this ;
      var_indexCppName_22032 = GGS_string ("index_").add_operation (temp_15.readProperty_mInstructionLocation ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 510)).getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 510)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 510)) ;
      const GGS_templateStringForInstructionAST temp_16 = this ;
      var_localConstantListForDoBranch_20167.plusPlusAssignOperation (GGS_localConstant::init_21__21__21__21_ (constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mUIntType (), temp_16.readProperty_mIndexVariableName (), GGS_bool (false), var_indexCppName_22032, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 511)) ;
    }
  }
  GGS__5B_templateStringInstructionForGeneration_5D_ var_do_5F_instructionList_22728 ;
  {
  const GGS_templateStringForInstructionAST temp_17 = this ;
  routine_analyzeTemplateInstructionListWithoutBranch_3F__26__3F__26__3F_localConstantList_3F__26__21_ (constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, var_localConstantListForDoBranch_20167, temp_17.readProperty_mDoInstructionList (), ioArgument_ioVariableMap, var_do_5F_instructionList_22728, inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 519)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_18 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_18.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 531)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_19 = this ;
  extensionSetter_closeBranch (ioArgument_ioVariableMap, temp_19.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 533)) ;
  }
  {
  const GGS_templateStringForInstructionAST temp_20 = this ;
  extensionSetter_closeOverride (ioArgument_ioVariableMap, temp_20.readProperty_mEndOf_5F_foreach_5F_instruction (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 534)) ;
  }
  const GGS_templateStringForInstructionAST temp_21 = this ;
  ioArgument_ioInstructionListForGeneration.plusPlusAssignOperation (GGS_templateStringForInstructionForGeneration::init_21__21__21__21__21__21__21__21_ (temp_21.readProperty_mInstructionLocation (), var_enumerationList_20271, var_indexCppName_22032, var_whileExpression_21787, var_before_5F_instructionList_19052, var_between_5F_instructionList_19516, var_do_5F_instructionList_22728, var_after_5F_instructionList_20018, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 536)) ;
}

//--------------------------------------------------------------------------------------------------
//Overriding extension proc '@templateStringForInstructionForGeneration templateCodeGeneration'
//--------------------------------------------------------------------------------------------------

void cPtr_templateStringForInstructionForGeneration::method_templateCodeGeneration (const GGS_string constinArgument_inTargetVarCppName,
                                                                                    const GGS_string constinArgument_inColumnVarCppName,
                                                                                    GGS_string & ioArgument_ioGeneratedCode,
                                                                                    GGS_stringset & ioArgument_ioInclusionSet,
                                                                                    GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                                                    GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                                                    GGS_bool & ioArgument_ioUseColumnMarker,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_enumerationVarCppNameList_25441 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_templateStringForInstructionForGeneration temp_0 = this ;
  UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25495 (temp_0.readProperty_mEnumeratedObjectList ()) ;
  while (enumerator_25495.hasCurrentObject ()) {
    GGS_string var_enumerationVar_25715 ;
    callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) enumerator_25495.current (HERE).readProperty_mEnumeratedExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_enumerationVar_25715, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 587)) ;
    var_enumerationVarCppNameList_25441.plusPlusAssignOperation (var_enumerationVar_25715  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 594)) ;
    enumerator_25495.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionForGeneration temp_1 = this ;
  UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_25824 (temp_1.readProperty_mEnumeratedObjectList ()) ;
  UpEnumerator__5B_string_5D_ enumerator_25856 (var_enumerationVarCppNameList_25441) ;
  while (enumerator_25824.hasCurrentObject () && enumerator_25856.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_25824.current (HERE).readProperty_mEnumerationOrder ().add_operation (GGS_string ("Enumerator_"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 597)).add_operation (extensionGetter_identifierRepresentation (enumerator_25824.current (HERE).readProperty_mEnumeratedExpression ().readProperty_mResultType (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 597)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 597)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 597)) ;
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" ").add_operation (enumerator_25824.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 598)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 598)).add_operation (enumerator_25856.current (HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 598)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 598)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 598)) ;
    enumerator_25824.gotoNextObject () ;
    enumerator_25856.gotoNextObject () ;
  }
  const GGS_templateStringForInstructionForGeneration temp_2 = this ;
  GGS_bool var_whileExpressionIsAllwaysTrue_26164 = callExtensionGetter_isTrueExpression ((const cPtr_semanticExpressionForGeneration *) temp_2.readProperty_mWhileExpression ().ptr (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 601)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_templateStringForInstructionForGeneration temp_4 = this ;
    const GGS_templateStringForInstructionForGeneration temp_5 = this ;
    test_3 = GGS_bool (ComparisonKind::greaterThan, temp_4.readProperty_mBeforeInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 603)).add_operation (temp_5.readProperty_mAfterInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 603)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 603)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_or (var_whileExpressionIsAllwaysTrue_26164.operator_not (SOURCE_FILE ("template-instruction-for.galgas4", 603)) COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 603)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_templateStringForInstructionForGeneration temp_7 = this ;
        test_6 = GGS_bool (ComparisonKind::notEqual, temp_7.readProperty_mIndexVariableCppName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          const GGS_templateStringForInstructionForGeneration temp_8 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_u_33__32_ ").add_operation (temp_8.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 606)).add_operation (GGS_string (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 606)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 606)) ;
        }
      }
      GGS_string var_boolVarCppName_26623 = GGS_string ("bool_").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("template-instruction-for.galgas4", 608)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 608)) ;
      ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 609)) ;
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = var_whileExpressionIsAllwaysTrue_26164.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("const bool ").add_operation (var_boolVarCppName_26623, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 611)).add_operation (GGS_string (" = true ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 611)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 611)) ;
        }
      }
      if (GalgasBool::boolFalse == test_9) {
        GGS_string var_whileVar_26996 ;
        const GGS_templateStringForInstructionForGeneration temp_10 = this ;
        callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_10.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_26996, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 613)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("bool ").add_operation (var_boolVarCppName_26623, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)).add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)).add_operation (var_whileVar_26996, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)).add_operation (GGS_string (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 614)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 616)) ;
      const GGS_templateStringForInstructionForGeneration temp_11 = this ;
      UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27170 (temp_11.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27170.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_27170.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 618)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 618)) ;
        enumerator_27170.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26623.add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 620)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 620)) ;
      const GGS_templateStringForInstructionForGeneration temp_12 = this ;
      extensionMethod_generateTemplateCode (temp_12.readProperty_mBeforeInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 621)) ;
      {
      ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 630)) ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("while ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 631)) ;
      const GGS_templateStringForInstructionForGeneration temp_13 = this ;
      UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_27714 (temp_13.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_27714.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_27714.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 633)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 633)) ;
        enumerator_27714.gotoNextObject () ;
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26623.add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 635)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 635)) ;
      const GGS_templateStringForInstructionForGeneration temp_14 = this ;
      extensionMethod_generateTemplateCode (temp_14.readProperty_mDoInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 637)) ;
      const GGS_templateStringForInstructionForGeneration temp_15 = this ;
      UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_28239 (temp_15.readProperty_mEnumeratedObjectList ()) ;
      while (enumerator_28239.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (enumerator_28239.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 648)).add_operation (GGS_string (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 648)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 648)) ;
        enumerator_28239.gotoNextObject () ;
      }
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        const GGS_templateStringForInstructionForGeneration temp_17 = this ;
        test_16 = GGS_bool (ComparisonKind::notEqual, temp_17.readProperty_mIndexVariableCppName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          const GGS_templateStringForInstructionForGeneration temp_18 = this ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (temp_18.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 651)).add_operation (GGS_string (".increment () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 651)) ;
        }
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = var_whileExpressionIsAllwaysTrue_26164.operator_not (SOURCE_FILE ("template-instruction-for.galgas4", 654)).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 655)) ;
          const GGS_templateStringForInstructionForGeneration temp_20 = this ;
          UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_28646 (temp_20.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_28646.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_28646.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 657)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 657)) ;
            enumerator_28646.gotoNextObject () ;
            if (enumerator_28646.hasCurrentObject ()) {
              ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 658)) ;
            }
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 660)) ;
          GGS_string var_whileVar_29039 ;
          const GGS_templateStringForInstructionForGeneration temp_21 = this ;
          callExtensionMethod_generateExpression ((cPtr_semanticExpressionForGeneration *) temp_21.readProperty_mWhileExpression ().ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_whileVar_29039, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 661)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("    ").add_operation (var_boolVarCppName_26623, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 668)).add_operation (GGS_string (" = "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 668)).add_operation (var_whileVar_29039, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 668)).add_operation (GGS_string (".isValidAndTrue () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 668)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 668)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  }\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 669)) ;
        }
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_templateStringForInstructionForGeneration temp_23 = this ;
        test_22 = GGS_bool (ComparisonKind::greaterThan, temp_23.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 672)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          {
          ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 673)) ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 674)) ;
          const GGS_templateStringForInstructionForGeneration temp_24 = this ;
          UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_29399 (temp_24.readProperty_mEnumeratedObjectList ()) ;
          while (enumerator_29399.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_29399.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject () && "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 676)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 676)) ;
            enumerator_29399.gotoNextObject () ;
          }
          ioArgument_ioGeneratedCode.plusAssignOperation(var_boolVarCppName_26623.add_operation (GGS_string (") {\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 678)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 678)) ;
          const GGS_templateStringForInstructionForGeneration temp_25 = this ;
          extensionMethod_generateTemplateCode (temp_25.readProperty_mBetweenInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 679)) ;
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 688)) ;
          {
          ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 689)) ;
          }
        }
      }
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 692)) ;
      {
      ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 694)) ;
      }
      const GGS_templateStringForInstructionForGeneration temp_26 = this ;
      extensionMethod_generateTemplateCode (temp_26.readProperty_mAfterInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 695)) ;
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 704)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      const GGS_templateStringForInstructionForGeneration temp_28 = this ;
      test_27 = GGS_bool (ComparisonKind::notEqual, temp_28.readProperty_mIndexVariableCppName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        const GGS_templateStringForInstructionForGeneration temp_29 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("GGS_u_33__32_ ").add_operation (temp_29.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 707)).add_operation (GGS_string (" (uint32_t (0)) ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 707)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 707)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("while ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 709)) ;
    const GGS_templateStringForInstructionForGeneration temp_30 = this ;
    UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_30703 (temp_30.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_30703.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_30703.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 711)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 711)) ;
      enumerator_30703.gotoNextObject () ;
      if (enumerator_30703.hasCurrentObject ()) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 712)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 714)) ;
    const GGS_templateStringForInstructionForGeneration temp_31 = this ;
    extensionMethod_generateTemplateCode (temp_31.readProperty_mDoInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 716)) ;
    const GGS_templateStringForInstructionForGeneration temp_32 = this ;
    UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_31240 (temp_32.readProperty_mEnumeratedObjectList ()) ;
    while (enumerator_31240.hasCurrentObject ()) {
      ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (enumerator_31240.current (HERE).readProperty_mEnumeratorCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 727)).add_operation (GGS_string (".gotoNextObject () ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 727)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 727)) ;
      enumerator_31240.gotoNextObject () ;
    }
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      const GGS_templateStringForInstructionForGeneration temp_34 = this ;
      test_33 = GGS_bool (ComparisonKind::greaterThan, temp_34.readProperty_mBetweenInstructionList ().getter_count (SOURCE_FILE ("template-instruction-for.galgas4", 730)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        {
        ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 731)) ;
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("if ("), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 732)) ;
        const GGS_templateStringForInstructionForGeneration temp_35 = this ;
        UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ enumerator_31560 (temp_35.readProperty_mEnumeratedObjectList ()) ;
        while (enumerator_31560.hasCurrentObject ()) {
          ioArgument_ioGeneratedCode.plusAssignOperation(enumerator_31560.current (HERE).readProperty_mEnumeratorCppName ().add_operation (GGS_string (".hasCurrentObject ()"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 734)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 734)) ;
          enumerator_31560.gotoNextObject () ;
          if (enumerator_31560.hasCurrentObject ()) {
            ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (" && "), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 735)) ;
          }
        }
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string (") {\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 737)) ;
        const GGS_templateStringForInstructionForGeneration temp_36 = this ;
        extensionMethod_generateTemplateCode (temp_36.readProperty_mBetweenInstructionList (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 738)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 747)) ;
        {
        ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 748)) ;
        }
      }
    }
    GalgasBool test_37 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_37) {
      const GGS_templateStringForInstructionForGeneration temp_38 = this ;
      test_37 = GGS_bool (ComparisonKind::notEqual, temp_38.readProperty_mIndexVariableCppName ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_37) {
        {
        ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 752)) ;
        }
        const GGS_templateStringForInstructionForGeneration temp_39 = this ;
        const GGS_templateStringForInstructionForGeneration temp_40 = this ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("  ").add_operation (temp_39.readProperty_mIndexVariableCppName (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 753)).add_operation (GGS_string (".plusAssignOperation (GGS_u_33__32_ (1), "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 753)).add_operation (function_gCompilerCppName (inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 753)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 753)).add_operation (extensionGetter_commaSourceFile (temp_40.readProperty_mInstructionLocation (), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 754)), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 754)).add_operation (GGS_string (") ;\n"), inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 754)), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 753)) ;
      }
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 756)) ;
  }
}

