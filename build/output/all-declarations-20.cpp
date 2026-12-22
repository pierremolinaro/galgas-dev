#include "all-declarations-20.h"

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @classDeclarationAST.keyRepresentation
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
//   Overriding extension proc @classDeclarationAST.enterDeclarationInGraph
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
//   Overriding extension proc @classDeclarationAST.enterDeclarationInSemanticContext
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
      var_getterMap_6354.setter_insertKey (enumerator_8137.current (HERE).readProperty_lkey (), enumerator_8137.current (HERE).readProperty_mKind (), enumerator_8137.current (HERE).readProperty_mArgumentTypeList (), enumerator_8137.current (HERE).readProperty_mDeclarationLocation (), enumerator_8137.current (HERE).readProperty_mHasCompilerArgument (), enumerator_8137.current (HERE).readProperty_mReturnedType (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 206)) ;
      }
      enumerator_8137.gotoNextObject () ;
    }
    var_instanceMethodMap_6420 = GGS_instanceMethodMap::init (inCompiler COMMA_HERE) ;
    UpEnumerator_instanceMethodMap enumerator_8554 (var_superTypeDefinition_7047.readProperty_instanceMethodMap ()) ;
    while (enumerator_8554.hasCurrentObject ()) {
      {
      var_instanceMethodMap_6420.setter_insertKey (enumerator_8554.current (HERE).readProperty_lkey (), enumerator_8554.current (HERE).readProperty_mKind (), enumerator_8554.current (HERE).readProperty_mParameterList (), enumerator_8554.current (HERE).readProperty_mDeclarationLocation (), enumerator_8554.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 225)), enumerator_8554.current (HERE).readProperty_mErrorMessage (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 219)) ;
      }
      enumerator_8554.gotoNextObject () ;
    }
  }
  GGS_unifiedTypeMapEntry var_classType_9005 ;
  {
  const GGS_classDeclarationAST temp_13 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_13.readProperty_mClassTypeName (), var_classType_9005, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 231)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_synthetizedInitializerArgumentList_9110 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_9171 (var_inheritedTypedPropertyList_6463) ;
  while (enumerator_9171.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::equal, enumerator_9171.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 235)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GGS_lstring temp_15 ;
        const GalgasBool test_16 = enumerator_9171.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          temp_15 = enumerator_9171.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_16) {
          temp_15 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 237)) ;
        }
        var_synthetizedInitializerArgumentList_9110.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_15, enumerator_9171.current (HERE).readProperty_typeEntry (), enumerator_9171.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 236)) ;
      }
    }
    enumerator_9171.gotoNextObject () ;
  }
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9493 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_9493.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_9563 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9493.current (HERE).readProperty_typeName (), var_attributeTypeIndex_9563, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 244)) ;
    }
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_9493.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 245)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_lstring temp_19 ;
        const GalgasBool test_20 = enumerator_9493.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          temp_19 = enumerator_9493.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_20) {
          temp_19 = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 247)) ;
        }
        var_synthetizedInitializerArgumentList_9110.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_19, var_attributeTypeIndex_9563, enumerator_9493.current (HERE).readProperty_name ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 246)) ;
      }
    }
    {
    var_attributeMap_6511.setter_insertKey (enumerator_9493.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_9493.current (HERE).readProperty_accessControl (), var_classType_9005, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 254)), enumerator_9493.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 255)), var_attributeTypeIndex_9563, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 252)) ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_getterMap_6354.getter_contains (enumerator_9493.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 258)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_9493.current (HERE).readProperty_name ().readProperty_location (), GGS_string ("'").add_operation (enumerator_9493.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)).add_operation (GGS_string ("' is the name of a prefefined or a user defined func"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 259)) ;
      }
    }
    enumerator_9493.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_currentClassTypedPropertyList_10300 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS__5B_typedProperty_5D_ var_allTypedAttributeList_10361 = var_inheritedTypedPropertyList_6463 ;
  const GGS_classDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10437 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_10437.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_10507 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10437.current (HERE).readProperty_typeName (), var_attributeTypeIndex_10507, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 267)) ;
    }
    var_currentClassTypedPropertyList_10300.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10507, enumerator_10437.current (HERE).readProperty_name (), enumerator_10437.current (HERE).readProperty_initialization (), enumerator_10437.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 272)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 272)), enumerator_10437.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 268)) ;
    var_allTypedAttributeList_10361.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10507, enumerator_10437.current (HERE).readProperty_name (), enumerator_10437.current (HERE).readProperty_initialization (), enumerator_10437.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 278)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 278)), enumerator_10437.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 274)) ;
    enumerator_10437.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_11040 = GGS_initializerMap::init (inCompiler COMMA_HERE) ;
  GGS_typeFeatures var_features_11083 = GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-class.galgas4", 283)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_classDeclarationAST temp_25 = this ;
    test_24 = temp_25.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      var_features_11083.orAssignOperation(GGS_typeFeatures::class_func_clonable (SOURCE_FILE ("declaration-type-class.galgas4", 285)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 285)) ;
      GGS__5B_functionSignatureElement_5D_ var_cloneInitializerArgumentList_11206 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
      var_cloneInitializerArgumentList_11206.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_string ("cloned").getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 288)), var_classType_9005, GGS_string ("inObject"), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 287)) ;
      {
      const GGS_classDeclarationAST temp_26 = this ;
      var_initializerMap_11040.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_cloneInitializerArgumentList_11206, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 293)), temp_26.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_cloneInitializerArgumentList_11206, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 292)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_27 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_27.readProperty_mClassTypeName (), GGS_bool (true), var_initializerMap_11040, var_getterMap_6354, var_setterMap_6383, var_instanceMethodMap_6420, GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 299)) ;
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
    test_28 = GGS_bool (ComparisonKind::equal, var_initializerMap_11040.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 315)).objectCompare (temp_30.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 315)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
      var_features_11083.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 316)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 316)) ;
      {
      const GGS_classDeclarationAST temp_32 = this ;
      var_initializerMap_11040.setter_insertKey (GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (var_synthetizedInitializerArgumentList_9110, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 318)), temp_32.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_synthetizedInitializerArgumentList_9110, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 317)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_33 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_33.readProperty_mClassTypeName (), var_features_11083, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 323)) ;
  }
  const GGS_classDeclarationAST temp_34 = this ;
  const GGS_classDeclarationAST temp_35 = this ;
  const GGS_classDeclarationAST temp_36 = this ;
  const GGS_classDeclarationAST temp_37 = this ;
  const GGS_classDeclarationAST temp_38 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_12645 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_34.readProperty_mClassTypeName (), temp_35.readProperty_isPredefined (), temp_36.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 334)), temp_37.readProperty_mIsFinal (), var_superClassType_6586, GGS_typeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 337)), GGS_bool (false), var_allTypedAttributeList_10361, var_attributeMap_6511, var_currentClassTypedPropertyList_10300, var_initializerMap_11040, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_6354, var_setterMap_6383, var_instanceMethodMap_6420, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 348)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_11083, var_generateHeaderInSeparateFile_6615, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 354)), GGS_string ("class-").add_operation (temp_38.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 355)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 355)), GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 356)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_12645.readProperty_typeName (), var_typeDefinition_12645, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 358)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.semanticAnalysis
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
  GGS_lstring var_classTypeNameForUsefulness_14321 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 371)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_classTypeNameForUsefulness_14321, var_classTypeNameForUsefulness_14321, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 372)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_classDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_classTypeNameForUsefulness_14321  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 374)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_classDeclarationAST temp_5 = this ;
      GGS_lstring var_superClassNameForUsefulness_14653 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 377)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14321, var_superClassNameForUsefulness_14653 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 378)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_6 = this ;
  GGS_unifiedTypeMapEntry var_selfType_15234 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 386)) ;
  const GGS_classDeclarationAST temp_7 = this ;
  GGS_unifiedTypeMapEntry temp_8 ;
  const GalgasBool test_9 = GGS_bool (ComparisonKind::equal, temp_7.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
  if (GalgasBool::boolTrue == test_9) {
    temp_8 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 389)) ;
  }else if (GalgasBool::boolFalse == test_9) {
    const GGS_classDeclarationAST temp_10 = this ;
    temp_8 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 390)) ;
  }
  GGS_unifiedTypeMapEntry var_superClassEntry_15351 = temp_8 ;
  GGS__5B_typedProperty_5D_ var_allAttributeList_15716 ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_bool (ComparisonKind::equal, var_superClassEntry_15351.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 396)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      var_allAttributeList_15716 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    var_allAttributeList_15716 = extensionGetter_definition (var_superClassEntry_15351, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 399)).readProperty_allTypedPropertyList () ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_classDeclarationAST temp_13 = this ;
      test_12 = temp_13.readProperty_mGenerateInSeparateFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_classDeclarationAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mClassTypeName ().readProperty_location (), GGS_string ("a class that has a super class does not accept any feature"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 401)) ;
      }
    }
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInheritedInitializerArgumentList_16064 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_16134 (var_allAttributeList_15716) ;
  while (enumerator_16134.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_bool (ComparisonKind::equal, enumerator_16134.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 406)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        var_synthetizedInheritedInitializerArgumentList_16064.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_16134.current (HERE).readProperty_typeEntry (), enumerator_16134.current (HERE).readProperty_name (), enumerator_16134.current (HERE).readProperty_initialization (), enumerator_16134.current (HERE).readProperty_hasSetter (), enumerator_16134.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 407)) ;
      }
    }
    enumerator_16134.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_16508 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  GGS_propertyIndexMap var_attributeMap_16559 = GGS_propertyIndexMap::init (inCompiler COMMA_HERE) ;
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_16603 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_16603.hasCurrentObject ()) {
    GGS_lstring var_propertyTypeNameForUsefulness_16630 = function_typeNameForUsefulEntitiesGraph (enumerator_16603.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 419)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14321, var_propertyTypeNameForUsefulness_16630 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 420)) ;
    }
    GGS_unifiedTypeMapEntry var_t_16833 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_16603.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 421)) ;
    var_typedAttributeList_16508.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16833, enumerator_16603.current (HERE).readProperty_name (), enumerator_16603.current (HERE).readProperty_initialization (), enumerator_16603.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 426)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 426)), enumerator_16603.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 422)) ;
    var_allAttributeList_15716.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16833, enumerator_16603.current (HERE).readProperty_name (), enumerator_16603.current (HERE).readProperty_initialization (), enumerator_16603.current (HERE).readProperty_mutability ().getter_isConstantProperty (SOURCE_FILE ("declaration-type-class.galgas4", 432)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 432)), enumerator_16603.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 428)) ;
    {
    var_attributeMap_16559.setter_insertKey (enumerator_16603.current (HERE).readProperty_name (), var_t_16833, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 434)) ;
    }
    enumerator_16603.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInitialzerArgumentList_17425 = GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_17505 (extensionGetter_definition (var_selfType_15234, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 438)).readProperty_allTypedPropertyList ()) ;
  while (enumerator_17505.hasCurrentObject ()) {
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::equal, enumerator_17505.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 439)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_synthetizedInitialzerArgumentList_17425.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_17505.current (HERE).readProperty_typeEntry (), enumerator_17505.current (HERE).readProperty_name (), enumerator_17505.current (HERE).readProperty_initialization (), enumerator_17505.current (HERE).readProperty_hasSetter (), enumerator_17505.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 440)) ;
      }
    }
    enumerator_17505.gotoNextObject () ;
  }
  GGS_stringset var_unusedVariableCppNameSet_18005 ;
  GGS_string var_initializationCode_18042 ;
  const GGS_classDeclarationAST temp_19 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_19.readProperty_mPropertyList (), var_classTypeNameForUsefulness_14321, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_18005, var_initializationCode_18042, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 448)) ;
  GGS_bool var_constructorNeedsCompilerVar_18085 = var_unusedVariableCppNameSet_18005.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 458)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 458)) ;
  const GGS_classDeclarationAST temp_20 = this ;
  const GGS_classDeclarationAST temp_21 = this ;
  const GGS_classDeclarationAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_classTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_string ("class ").add_operation (temp_20.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 460)), var_selfType_15234, temp_21.readProperty_mIsAbstract (), var_superClassEntry_15351, var_allAttributeList_15716, var_typedAttributeList_16508, extensionGetter_definition (var_selfType_15234, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 466)).readProperty_generateHeaderInSeparateFile (), var_constructorNeedsCompilerVar_18085, var_initializationCode_18042, var_synthetizedInitialzerArgumentList_17425, var_synthetizedInheritedInitializerArgumentList_16064, extensionGetter_definition (var_selfType_15234, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 471)).readProperty_initializerMap (), temp_22.readProperty_clonable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 459)) ;
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = extensionGetter_definition (var_selfType_15234, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 475)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 475)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 475)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
      const GGS_classDeclarationAST temp_24 = this ;
      GGS_lstring var_initializerForUsefulness_18819 = function_initializerNameForUsefulEntitiesGraph (temp_24.readProperty_mClassTypeName (), extensionGetter_initializerSignature (var_synthetizedInitialzerArgumentList_17425, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 478)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 476)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_18819, var_initializerForUsefulness_18819, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 480)) ;
      }
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_classDeclarationAST temp_26 = this ;
        test_25 = temp_26.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18819  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 482)) ;
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18819, var_classTypeNameForUsefulness_14321 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 483)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_25) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          const GGS_classDeclarationAST temp_28 = this ;
          test_27 = temp_28.readProperty_mIsAbstract ().boolEnum () ;
          if (GalgasBool::boolTrue == test_27) {
            ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18819  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 485)) ;
          }
        }
        if (GalgasBool::boolFalse == test_27) {
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18819, var_classTypeNameForUsefulness_14321 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 487)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_31_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                                GGS_string & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classTypeForGeneration temp_1 = this ;
    test_0 = temp_1.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 517)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 517)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_classTypeForGeneration temp_2 = this ;
      extensionMethod_addHeaderFileName (temp_2.readProperty_mSuperClass (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 518)) ;
    }
  }
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_20920 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 520)) ;
  const GGS_classTypeForGeneration temp_4 = this ;
  const GGS_classTypeForGeneration temp_5 = this ;
  GGS_string temp_6 ;
  const GalgasBool test_7 = temp_5.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 523)).boolEnum () ;
  if (GalgasBool::boolTrue == test_7) {
    temp_6 = GGS_string::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_7) {
    const GGS_classTypeForGeneration temp_8 = this ;
    temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 523)) ;
  }
  const GGS_classTypeForGeneration temp_9 = this ;
  outArgument_outHeader = function_referenceClassTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 522)), temp_6, temp_9.readProperty_mCurrentTypedAttributeList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 521)) ;
  const GGS_classTypeForGeneration temp_10 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 527)), var_selfTypeDefinition_20920.readProperty_initializerMap (), var_selfTypeDefinition_20920.readProperty_classFunctionMap (), var_selfTypeDefinition_20920.readProperty_getterMap (), var_selfTypeDefinition_20920.readProperty_setterMap (), var_selfTypeDefinition_20920.readProperty_instanceMethodMap (), var_selfTypeDefinition_20920.readProperty_classMethodMap (), var_selfTypeDefinition_20920.readProperty_readSubscriptMap (), var_selfTypeDefinition_20920.readProperty_writeSubscriptMap (), var_selfTypeDefinition_20920.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_20920.readProperty_features (), var_selfTypeDefinition_20920.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_20920.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 526)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 526)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_32_ (const GGS_string constinArgument_inOutputDirectory,
                                                                GGS_stringset & ioArgument_ioInclusionSet,
                                                                GGS_string & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22141 (temp_0.readProperty_mCurrentTypedAttributeList ()) ;
  while (enumerator_22141.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_22141.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 549)) ;
    enumerator_22141.gotoNextObject () ;
  }
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_22249 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 551)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_classTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_generateHeaderInSeparateFile ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_classTypeForGeneration temp_4 = this ;
      const GGS_classTypeForGeneration temp_5 = this ;
      GGS_string temp_6 ;
      const GalgasBool test_7 = temp_5.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 556)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_string::makeEmptyString () ;
      }else if (GalgasBool::boolFalse == test_7) {
        const GGS_classTypeForGeneration temp_8 = this ;
        temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 556)) ;
      }
      const GGS_classTypeForGeneration temp_9 = this ;
      const GGS_classTypeForGeneration temp_10 = this ;
      const GGS_classTypeForGeneration temp_11 = this ;
      GGS_string var_part_31__22369 = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22249.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 555)), temp_6, extensionGetter_definition (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 557)).readProperty_getterMap (), extensionGetter_definition (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 558)).readProperty_instanceMethodMap (), temp_11.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 553)) ;
      const GGS_classTypeForGeneration temp_12 = this ;
      const GGS_classTypeForGeneration temp_13 = this ;
      const GGS_classTypeForGeneration temp_14 = this ;
      const GGS_classTypeForGeneration temp_15 = this ;
      GGS_string var_part_32__22781 = function_referenceClassTypeHeader_32_part_32_ (extensionGetter_identifierRepresentation (temp_12.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 562)), temp_13.readProperty_mCurrentTypedAttributeList (), temp_14.readProperty_mIsAbstract (), temp_15.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 561)) ;
      const GGS_classTypeForGeneration temp_16 = this ;
      GGS_string var_headerFileName_23029 = GGS_string ("separateHeaderFor_").add_operation (extensionGetter_identifierRepresentation (temp_16.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 567)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 567)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 567)) ;
      {
      GGS_string::class_method_generateFileWithPattern (constinArgument_inOutputDirectory.add_operation (GGS_string ("/../user-headers"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 569)), var_headerFileName_23029, GGS_string ("//"), GGS_string::makeEmptyString (), GGS_string ("\n\n"), var_part_31__22369, GGS_string ("\n\n"), var_part_32__22781, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 568)) ;
      }
      outArgument_outHeader = GGS_string ("#include \"").add_operation (var_headerFileName_23029, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 579)).add_operation (GGS_string ("\"\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 579)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_classTypeForGeneration temp_17 = this ;
    const GGS_classTypeForGeneration temp_18 = this ;
    GGS_string temp_19 ;
    const GalgasBool test_20 = temp_18.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 584)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      temp_19 = GGS_string::makeEmptyString () ;
    }else if (GalgasBool::boolFalse == test_20) {
      const GGS_classTypeForGeneration temp_21 = this ;
      temp_19 = extensionGetter_identifierRepresentation (temp_21.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 584)) ;
    }
    const GGS_classTypeForGeneration temp_22 = this ;
    const GGS_classTypeForGeneration temp_23 = this ;
    const GGS_classTypeForGeneration temp_24 = this ;
    outArgument_outHeader = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22249.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_17.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 583)), temp_19, extensionGetter_definition (temp_22.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 585)).readProperty_getterMap (), extensionGetter_definition (temp_23.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 586)).readProperty_instanceMethodMap (), temp_24.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 581)) ;
    const GGS_classTypeForGeneration temp_25 = this ;
    const GGS_classTypeForGeneration temp_26 = this ;
    const GGS_classTypeForGeneration temp_27 = this ;
    const GGS_classTypeForGeneration temp_28 = this ;
    outArgument_outHeader.plusAssignOperation(function_referenceClassTypeHeader_32_part_32_ (extensionGetter_identifierRepresentation (temp_25.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 590)), temp_26.readProperty_mCurrentTypedAttributeList (), temp_27.readProperty_mIsAbstract (), temp_28.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 589)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 589)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_stringset & ioArgument_ioInclusionSet,
                                                                       GGS_string & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 603)) ;
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_24626 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 604)) ;
  const GGS_classTypeForGeneration temp_2 = this ;
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_string temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_mSuperClass ().getter_isNull (SOURCE_FILE ("declaration-type-class.galgas4", 608)).boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_string::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_5) {
    const GGS_classTypeForGeneration temp_6 = this ;
    temp_4 = extensionGetter_identifierRepresentation (temp_6.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 608)) ;
  }
  const GGS_classTypeForGeneration temp_7 = this ;
  const GGS_classTypeForGeneration temp_8 = this ;
  const GGS_classTypeForGeneration temp_9 = this ;
  const GGS_classTypeForGeneration temp_10 = this ;
  const GGS_classTypeForGeneration temp_11 = this ;
  const GGS_classTypeForGeneration temp_12 = this ;
  const GGS_classTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_referenceClassTypeSpecificImplementation (var_selfTypeDefinition_24626.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 607)), temp_4, temp_7.readProperty_mCurrentTypedAttributeList (), temp_8.readProperty_mAllTypedAttributeList (), temp_9.readProperty_mIsAbstract (), temp_10.readProperty_propertyInitializationCode (), var_selfTypeDefinition_24626.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 613)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 613)), temp_11.readProperty_synthetizedInitializerArgumentList (), temp_12.readProperty_inheritedSynthetizedInitializerArgumentList (), temp_13.readProperty_clonable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 605)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function generateClassGetterDeclaration
//--------------------------------------------------------------------------------------------------

GGS_string function_generateClassGetterDeclaration (const GGS_lstring & constinArgument_inGetterName,
                                                    const GGS__5B_functionSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                    const GGS_bool & constinArgument_inHasCompilerArgument,
                                                    const GGS_unifiedTypeMapEntry & constinArgument_inReturnedType,
                                                    const GGS_methodQualifier & constinArgument_inQualifier,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_bool var_generateMethodDeclaration_25921 = GGS_bool (true) ;
  GGS_string var_suffix_25960 = GGS_string::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_25960 = GGS_string (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_25921 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_25921 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_25960 = GGS_string (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_25960 = GGS_string (" override = 0") ;
    }
    break ;
  }
  result = GGS_string::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_25921.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_string ("//--- Extension func ").add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)) ;
      result.plusAssignOperation(GGS_string ("  public: virtual class GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inReturnedType, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)) ;
      result.plusAssignOperation(GGS_string (" getter_").add_operation (constinArgument_inGetterName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 652)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 652)) ;
      GGS_bool var_first_26608 = GGS_bool (true) ;
      UpEnumerator__5B_functionSignatureElement_5D_ enumerator_26647 (constinArgument_inArgumentTypeList) ;
      while (enumerator_26647.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_26608.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_26608 = GGS_bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 659)) ;
        }
        result.plusAssignOperation(GGS_string ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_26647.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)) ;
        result.plusAssignOperation(GGS_string (" ").add_operation (enumerator_26647.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 662)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 662)) ;
        enumerator_26647.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_26608.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 665)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 666)) ;
            }
          }
          result.plusAssignOperation(GGS_string ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 668)) ;
          var_first_26608 = GGS_bool (false) ;
        }
      }
      GGS_string temp_4 ;
      const GalgasBool test_5 = var_first_26608.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_string ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_string (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_string (") const"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)) ;
      result.plusAssignOperation(var_suffix_25960.add_operation (GGS_string (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 672)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 672)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function generateClassInstanceMethodDeclaration
//--------------------------------------------------------------------------------------------------

GGS_string function_generateClassInstanceMethodDeclaration (const GGS_lstring & constinArgument_inMethodName,
                                                            const GGS__5B_formalParameterSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                            const GGS_bool & constinArgument_inHasCompilerArgument,
                                                            const GGS_methodQualifier & constinArgument_inQualifier,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_bool var_generateMethodDeclaration_27678 = GGS_bool (true) ;
  GGS_string var_suffix_27717 = GGS_string::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_27717 = GGS_string (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_27678 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_27678 = GGS_bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_27717 = GGS_string (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_27717 = GGS_string (" override = 0") ;
    }
    break ;
  }
  result = GGS_string::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_27678.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_string ("//--- Extension proc ").add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)) ;
      result.plusAssignOperation(GGS_string ("  public: virtual void method_").add_operation (constinArgument_inMethodName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 702)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 702)) ;
      GGS_bool var_first_28301 = GGS_bool (true) ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_28340 (constinArgument_inArgumentTypeList) ;
      while (enumerator_28340.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_28301.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_28301 = GGS_bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 709)) ;
        }
        switch (enumerator_28340.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          {
            result.plusAssignOperation(GGS_string ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28340.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 713)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 713)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 713)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28340.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 715)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 715)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 715)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 715)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28340.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 717)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 717)).add_operation (GGS_string (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 717)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 717)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            result.plusAssignOperation(GGS_string ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28340.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 719)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 719)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 719)) ;
          }
          break ;
        }
        result.plusAssignOperation(GGS_string (" arg_").add_operation (enumerator_28340.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 721)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 721)) ;
        enumerator_28340.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_28301.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 724)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_string (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 725)) ;
            }
          }
          result.plusAssignOperation(GGS_string ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 727)) ;
          var_first_28301 = GGS_bool (false) ;
        }
      }
      GGS_string temp_4 ;
      const GalgasBool test_5 = var_first_28301.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_string ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_string (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)) ;
      result.plusAssignOperation(var_suffix_27717.add_operation (GGS_string (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 731)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 731)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                  const GGS_string & constinArgument_SUPER_5F_TYPE_5F_IDENTIFIER,
                                                  const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 742)), inCompiler COMMA_HERE) ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_30474 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_30474.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30474.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 759)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_30474.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 759)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_30474.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: void setProperty_") ;
    str0.plusAssignOperation (enumerator_30474.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 761)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30474.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 761)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) ;\n") ;
    }
  }
  str0.appendCString ("\n") ;
    enumerator_30474.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader2part1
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
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" Phase 2: pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 779)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 779)), inCompiler COMMA_HERE) ;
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
  UpEnumerator_initializerMap enumerator_32076 (constinArgument_INITIALIZER_5F_MAP) ;
  while (enumerator_32076.hasCurrentObject ()) {
  str0.appendCString ("  public: void ") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_32076.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 790)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_32076.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_32253 (enumerator_32076.current_mArgumentTypeList (HERE)) ;
    GGS_u_33__32_ index_32239 (uint32_t (0)) ;
    while (enumerator_32253.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_32253.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32253.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 794)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_32239.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 794)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32253.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 796)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_32239.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 796)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_32253.gotoNextObject () ;
      index_32239.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 792)) ;
    }
    str0.appendCString ("Compiler * inCompiler) ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_32628 (enumerator_32076.current_mArgumentTypeList (HERE)) ;
  GGS_u_33__32_ index_32614 (uint32_t (0)) ;
  while (enumerator_32628.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = enumerator_32628.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32628.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 803)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_32614.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 803)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32628.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 805)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_32614.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 805)), inCompiler COMMA_HERE) ;
  }
    enumerator_32628.gotoNextObject () ;
    if (enumerator_32628.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_32614.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 801)) ;
  }
  str0.appendCString (") ;\n") ;
  }
    enumerator_32076.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  UpEnumerator_getterMap enumerator_33047 (constinArgument_GETTER_5F_MAP) ;
  while (enumerator_33047.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassGetterDeclaration (enumerator_33047.current_lkey (HERE), enumerator_33047.current_mArgumentTypeList (HERE), enumerator_33047.current_mHasCompilerArgument (HERE), enumerator_33047.current_mReturnedType (HERE), enumerator_33047.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 815)), inCompiler COMMA_HERE) ;
    enumerator_33047.gotoNextObject () ;
  }
  UpEnumerator_instanceMethodMap enumerator_33251 (constinArgument_INSTANCE_5F_METHOD_5F_MAP) ;
  while (enumerator_33251.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassInstanceMethodDeclaration (enumerator_33251.current_lkey (HERE), enumerator_33251.current_mParameterList (HERE), enumerator_33251.current_mHasCompilerArgument (HERE), enumerator_33251.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 818)), inCompiler COMMA_HERE) ;
    enumerator_33251.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader2part2
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_32_part_32_ (const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                          const GGS_bool & constinArgument_IS_5F_ABSTRACT,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_33869 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_33869.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33869.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 834)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_33869.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 834)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_33869.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 838)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_34281 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_34281.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34281.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 844)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_34281.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 844)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_34281.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 849)).boolEnum () ;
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
//   Function referenceClassTypeSpecificImplementation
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
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string (" @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 898)), inCompiler COMMA_HERE) ;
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
    UpEnumerator__5B_typedProperty_5D_ enumerator_38133 (constinArgument_ALL_5F_PROPERTY_5F_LIST) ;
    while (enumerator_38133.hasCurrentObject ()) {
    str0.appendCString ("    ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) result.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_38133.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 938)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) inObject.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_38133.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 938)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_38133.gotoNextObject () ;
    }
    str0.appendCString ("  }\n  return result ;\n}\n") ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 945)).operator_and (constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 945)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Synthetized initializer ----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 949)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 949)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38755 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38755.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38755.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 951)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_38755.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 951)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_38755.gotoNextObject () ;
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
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 957)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39246 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_39246.hasCurrentObject ()) {
    str0.appendCString ("in_") ;
    str0.plusAssignOperation (enumerator_39246.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 959)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_39246.gotoNextObject () ;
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
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 972)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 972)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39777 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_39777.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39777.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_39777.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_39777.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * /* inCompiler */) {\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_40004 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_40004.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_40004.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 979)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_40004.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 979)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_40004.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_40614 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_40614.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40614.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 996)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readProperty_") ;
  str0.plusAssignOperation (enumerator_40614.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 996)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  if (nullptr == mObjectPtr) {\n") ;
  str0.appendCString ("    return GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40614.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 998)), inCompiler COMMA_HERE) ;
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
  str0.plusAssignOperation (enumerator_40614.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1002)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
  str0.appendCString ("}\n\n") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = enumerator_40614.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setProperty_") ;
    str0.plusAssignOperation (enumerator_40614.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1007)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40614.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1007)), inCompiler COMMA_HERE) ;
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
    str0.plusAssignOperation (enumerator_40614.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1011)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = inValue ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_40614.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1018)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1018)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::notEqual, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 1021)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
    UpEnumerator__5B_typedProperty_5D_ enumerator_42542 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
    while (enumerator_42542.hasCurrentObject ()) {
    str0.appendCString (",\nmProperty_") ;
    str0.plusAssignOperation (enumerator_42542.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1029)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_42542.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_42878 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_42878.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_42878.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1038)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_42878.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1038)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_42878.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_43247 (constinArgument_INHERITED_5F_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_43247.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_43247.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1046)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_43247.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE)") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43404 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_43404.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_43404.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1050)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_43404.gotoNextObject () ;
  }
  str0.appendCString (" {\n") ;
  str0.plusAssignOperation (constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE, inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43573 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_43573.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_43573.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1055)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = in_") ;
  str0.plusAssignOperation (enumerator_43573.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1055)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_43573.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n") ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1060)).boolEnum () ;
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
      test_11 = GGS_bool (ComparisonKind::equal, constinArgument_ALL_5F_PROPERTY_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 1065)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
    UpEnumerator__5B_typedProperty_5D_ enumerator_44571 (constinArgument_ALL_5F_PROPERTY_5F_LIST) ;
    while (enumerator_44571.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_44571.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1075)), inCompiler COMMA_HERE) ;
    str0.appendCString (".description (ioString, inIndentation+1) ;\n") ;
      enumerator_44571.gotoNextObject () ;
      if (enumerator_44571.hasCurrentObject ()) {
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
    test_12 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1083)).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nAbstractPtrClass * cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {\n  AbstractPtrClass * ptr = nullptr ;\n  macroMyNew (ptr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_45179 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_45179.hasCurrentObject ()) {
    str0.appendCString ("mProperty_") ;
    str0.plusAssignOperation (enumerator_45179.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1090)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_45179.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_45798 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_45798.hasCurrentObject ()) {
  str0.appendCString ("    mProperty_") ;
  str0.plusAssignOperation (enumerator_45798.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1108)), inCompiler COMMA_HERE) ;
  str0.appendCString (".printNonNullClassInstanceProperties (\"") ;
  str0.plusAssignOperation (enumerator_45798.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n") ;
    enumerator_45798.gotoNextObject () ;
  }
  str0.appendCString ("  }\n#endif\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationAST.enterDeclarationInGraph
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
//   Overriding extension func @externTypeDeclarationAST.keyRepresentation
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
//   Overriding extension proc @externTypeDeclarationAST.enterDeclarationInSemanticContext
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
    GGS__5B_functionSignatureElement_5D_ var_arguments_10947 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_10986 (enumerator_10870.current (HERE)) ;
    while (enumerator_10986.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11073 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10986.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11073, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 275)) ;
      }
      var_arguments_10947.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_10986.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11073, enumerator_10986.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 276)) ;
      enumerator_10986.gotoNextObject () ;
    }
    const GGS_externTypeDeclarationAST temp_1 = this ;
    GGS_lstring var_initializerName_11237 = GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (enumerator_10870.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 279)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    var_initializerMap_10821.setter_insertKey (var_initializerName_11237, var_arguments_10947, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 280)) ;
    }
    enumerator_10870.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_2 = this ;
  UpEnumerator__5B_externTypeGetter_5D_ enumerator_11459 (temp_2.readProperty_mExternTypeGetterList ()) ;
  while (enumerator_11459.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_returnedTypeEntry_11543 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11459.current (HERE).readProperty_mResultTypeName (), var_returnedTypeEntry_11543, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 284)) ;
    }
    GGS__5B_functionSignatureElement_5D_ var_arguments_11610 = GGS__5B_functionSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_11657 (enumerator_11459.current (HERE).readProperty_mParameterList ()) ;
    while (enumerator_11657.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11747 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11657.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11747, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 288)) ;
      }
      var_arguments_11610.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11657.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11747, enumerator_11657.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 289)) ;
      enumerator_11657.gotoNextObject () ;
    }
    {
    var_getterMap_10627.setter_insertKey (enumerator_11459.current (HERE).readProperty_mGetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 294)), var_arguments_11610, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 296)), GGS_bool (true), var_returnedTypeEntry_11543, GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 299)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 292)) ;
    }
    enumerator_11459.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B_externTypeSetter_5D_ enumerator_12212 (temp_3.readProperty_mExternTypeSetterList ()) ;
  while (enumerator_12212.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_12282 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_12336 (enumerator_12212.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_12336.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_12473 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12336.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_12473, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 306)) ;
      }
      var_routineSignature_12282.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_12336.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_12473, enumerator_12336.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_12336.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 310)) ;
      enumerator_12336.gotoNextObject () ;
    }
    {
    var_setterMap_10709.setter_insertKey (enumerator_12212.current (HERE).readProperty_mSetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 315)), var_routineSignature_12282, GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 318)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 313)) ;
    }
    enumerator_12212.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_4 = this ;
  UpEnumerator__5B_externTypeMethod_5D_ enumerator_12973 (temp_4.readProperty_mExternTypeMethodList ()) ;
  while (enumerator_12973.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_13008 = GGS__5B_formalParameterSignatureElement_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_13096 (enumerator_12973.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13096.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_13212 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13096.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13212, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 326)) ;
      }
      var_routineSignature_13008.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_13096.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13212, enumerator_13096.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13096.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 330)) ;
      enumerator_13096.gotoNextObject () ;
    }
    {
    var_instanceMethodMap_10752.setter_insertKey (enumerator_12973.current (HERE).readProperty_mMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 335)), var_routineSignature_13008, enumerator_12973.current (HERE).readProperty_mDeclarationLocation (), GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 339)), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 333)) ;
    }
    enumerator_12973.gotoNextObject () ;
  }
  GGS_typeFeatures var_features_13726 = GGS_typeFeatures::init (inCompiler COMMA_HERE) ;
  {
  const GGS_externTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_mExternTypeName (), var_features_13726, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 344)) ;
  }
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_13981 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_mExternTypeName (), temp_7.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 357)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 358)), GGS_bool (false), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), GGS_propertyMap::init (inCompiler COMMA_HERE), GGS__5B_typedProperty_5D_::init (inCompiler COMMA_HERE), var_initializerMap_10821, GGS_classFunctionMap::init (inCompiler COMMA_HERE), var_getterMap_10627, var_setterMap_10709, var_instanceMethodMap_10752, GGS_classMethodMap::init (inCompiler COMMA_HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 369)), GGS_readSubscriptMap::init (inCompiler COMMA_HERE), GGS_writeSubscriptMap::init (inCompiler COMMA_HERE), GGS__5B_enumerationDescriptor_5D_::init (inCompiler COMMA_HERE), var_features_13726, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 375)), GGS_string ("externtype-").add_operation (temp_8.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 376)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 376)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 377)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_13981.readProperty_typeName (), var_typeDefinition_13981, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 379)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationAST.semanticAnalysis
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
  GGS_lstring var_nameForUsefulness_15754 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 400)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_15754, var_nameForUsefulness_15754, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 401)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_externTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_15754  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 403)) ;
    }
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_16032 (temp_3.readProperty_externTypeInitializerList ()) ;
  while (enumerator_16032.hasCurrentObject ()) {
    const GGS_externTypeDeclarationAST temp_4 = this ;
    GGS_lstring var_initializerNameForUsefulness_16069 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mExternTypeName (), extensionGetter_initializerSignature (enumerator_16032.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 409)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 407)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_16069, var_initializerNameForUsefulness_16069, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 411)) ;
    }
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_16069, var_nameForUsefulness_15754 COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 412)) ;
    }
    enumerator_16032.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_5 = this ;
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  const GGS_externTypeDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_externTypeDeclarationForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_string ("extern type ").add_operation (temp_5.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 416)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 417)), temp_7.readProperty_mExternTypeName ().readProperty_string (), temp_8.readProperty_mCppPreDeclarationCode (), temp_9.readProperty_mCppClassCode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 415)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_string & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_17373 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 439)) ;
  const GGS_externTypeDeclarationForGeneration temp_1 = this ;
  const GGS_externTypeDeclarationForGeneration temp_2 = this ;
  const GGS_externTypeDeclarationForGeneration temp_3 = this ;
  outArgument_outHeader = function_externTypeHeader_31_ (var_selfTypeDefinition_17373.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 442)), temp_2.readProperty_mCppPreDeclarationCode (), temp_3.readProperty_mCppClassCode (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 440)) ;
  const GGS_externTypeDeclarationForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 447)), var_selfTypeDefinition_17373.readProperty_initializerMap (), var_selfTypeDefinition_17373.readProperty_classFunctionMap (), var_selfTypeDefinition_17373.readProperty_getterMap (), var_selfTypeDefinition_17373.readProperty_setterMap (), var_selfTypeDefinition_17373.readProperty_instanceMethodMap (), var_selfTypeDefinition_17373.readProperty_classMethodMap (), var_selfTypeDefinition_17373.readProperty_readSubscriptMap (), var_selfTypeDefinition_17373.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17373.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17373.readProperty_features (), var_selfTypeDefinition_17373.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17373.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 446)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 446)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function externTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_string function_externTypeHeader_31_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                          const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                          const GGS_string & constinArgument_PRE_5F_DECLARATION,
                                          const GGS_string & constinArgument_CODE,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  GGS_string str0 ("//--------------------------------------------------------------------------------------------------\n//  Phase 1: @") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
  str0.appendCString (" extern type\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_PRE_5F_DECLARATION, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public AC_GALGAS_root {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//---\n  public: virtual bool isValid (void) const override ;\n  public: virtual void drop (void) override ;\n\n//--- For log instruction\n  public: virtual void description (String & ioString,\n                                    const int32_t inIndentation) const override ;\n\n//--- Code (from GALGAS extern type declaration)\n") ;
  str0.plusAssignOperation (constinArgument_CODE, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkextensionSetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_string constinArgument_inClassName,
                                                                             const GGS_lstring constinArgument_inAbstractExtensionSetterName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_6677 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 155)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_6762 (var_descendantClasses_6677) ;
  while (enumerator_6762.hasCurrentObject ()) {
    GGS_lstring var_descendantClassName_6800 = extensionGetter_definition (enumerator_6762.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 157)).readProperty_typeName () ;
    GGS__5B_lstring_5D_ var_overridingMethods_6867 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_6800.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 158)) ;
    GGS_bool var_found_6976 = GGS_bool (false) ;
    UpEnumerator__5B_lstring_5D_ enumerator_7007 (var_overridingMethods_6867) ;
    bool bool_0 = var_found_6976.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 160)).isValidAndTrue () ;
    if (enumerator_7007.hasCurrentObject () && bool_0) {
      while (enumerator_7007.hasCurrentObject () && bool_0) {
        var_found_6976 = GGS_bool (ComparisonKind::equal, constinArgument_inAbstractExtensionSetterName.readProperty_string ().objectCompare (enumerator_7007.current (HERE).readProperty_string ())) ;
        enumerator_7007.gotoNextObject () ;
        if (enumerator_7007.hasCurrentObject ()) {
          bool_0 = var_found_6976.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 160)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_6976.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 163)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_6762.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 164)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 164)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_6800.readProperty_string (), constinArgument_inAbstractExtensionSetterName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionMethodListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 165)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionSetterName.readProperty_location (), GGS_string ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_string ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_string ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 175)).add_operation (var_descendantClassName_6800.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)).add_operation (GGS_string ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)) ;
        }
      }
    }
    enumerator_6762.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionMethodDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_string constinArgument_inClassName,
                                                                             const GGS_lstring constinArgument_inAbstractExtensionMethodName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_8268 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 192)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_8353 (var_descendantClasses_8268) ;
  while (enumerator_8353.hasCurrentObject ()) {
    GGS_lstring var_descendantClassName_8391 = extensionGetter_definition (enumerator_8353.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 194)).readProperty_typeName () ;
    GGS__5B_lstring_5D_ var_overridingMethods_8458 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_8391.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 195)) ;
    GGS_bool var_found_8567 = GGS_bool (false) ;
    UpEnumerator__5B_lstring_5D_ enumerator_8600 (var_overridingMethods_8458) ;
    bool bool_0 = var_found_8567.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 197)).isValidAndTrue () ;
    if (enumerator_8600.hasCurrentObject () && bool_0) {
      while (enumerator_8600.hasCurrentObject () && bool_0) {
        var_found_8567 = GGS_bool (ComparisonKind::equal, constinArgument_inAbstractExtensionMethodName.readProperty_string ().objectCompare (enumerator_8600.current (HERE).readProperty_string ())) ;
        enumerator_8600.gotoNextObject () ;
        if (enumerator_8600.hasCurrentObject ()) {
          bool_0 = var_found_8567.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 197)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_8567.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 200)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_8353.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 201)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 201)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_8391.readProperty_string (), constinArgument_inAbstractExtensionMethodName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionMethodListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 202)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionMethodName.readProperty_location (), GGS_string ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_string ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_string ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 212)).add_operation (var_descendantClassName_8391.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)).add_operation (GGS_string ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)) ;
        }
      }
    }
    enumerator_8353.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionGetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_string constinArgument_inClassName,
                                                                             const GGS_lstring constinArgument_inAbstractExtensionGetterName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionGetterListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_9863 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 229)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_9952 (var_descendantClasses_9863) ;
  while (enumerator_9952.hasCurrentObject ()) {
    GGS_lstring var_descendantClassName_9990 = extensionGetter_definition (enumerator_9952.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 231)).readProperty_typeName () ;
    GGS__5B_lstring_5D_ var_overridingReaders_10061 = extensionGetter_listForKey (constinArgument_inOverridingExtensionGetterListMap, var_descendantClassName_9990.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 232)) ;
    GGS_bool var_found_10170 = GGS_bool (false) ;
    UpEnumerator__5B_lstring_5D_ enumerator_10206 (var_overridingReaders_10061) ;
    bool bool_0 = var_found_10170.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 234)).isValidAndTrue () ;
    if (enumerator_10206.hasCurrentObject () && bool_0) {
      while (enumerator_10206.hasCurrentObject () && bool_0) {
        var_found_10170 = GGS_bool (ComparisonKind::equal, constinArgument_inAbstractExtensionGetterName.readProperty_string ().objectCompare (enumerator_10206.current (HERE).readProperty_string ())) ;
        enumerator_10206.gotoNextObject () ;
        if (enumerator_10206.hasCurrentObject ()) {
          bool_0 = var_found_10170.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 234)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_10170.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 237)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_9952.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 238)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 238)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_9990.readProperty_string (), constinArgument_inAbstractExtensionGetterName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionGetterListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 239)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionGetterName.readProperty_location (), GGS_string ("an abstract extension func '").add_operation (constinArgument_inAbstractExtensionGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_string ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_string ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 249)).add_operation (var_descendantClassName_9990.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)).add_operation (GGS_string ("' does not implement this func"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)) ;
        }
      }
    }
    enumerator_9952.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine performGalgas3ProjectGlobalCheckings&?
//--------------------------------------------------------------------------------------------------

void routine_performGalgas_33_ProjectGlobalCheckings_26__3F_ (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS__5B_semanticDeclarationAST_5D_ constinArgument_inSemanticDeclarationList,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_quiet (SOURCE_FILE ("projectGlobalCheckings.galgas4", 260)).operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 260)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_string ("*** Perform global checkings"), inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 261)) ;
      }
    }
  }
  GGS_descendantClassListMap var_descendantClassListMap_11513 = GGS_descendantClassListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator_unifiedTypeMap enumerator_11556 (ioArgument_ioTypeMap) ;
  while (enumerator_11556.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_superType_11578 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_11556.current (HERE).readProperty_mElement ().ptr (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 267)).readProperty_superType () ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_superType_11578.getter_isNull (SOURCE_FILE ("projectGlobalCheckings.galgas4", 268)).operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 268)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        extensionSetter_insertKey (var_descendantClassListMap_11513, extensionGetter_definition (var_superType_11578, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 270)).readProperty_typeName ().readProperty_string (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_11556.current (HERE).readProperty_lkey (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 269)) ;
        }
      }
    }
    enumerator_11556.gotoNextObject () ;
  }
  GGS_genericExtensionMethodListMap var_abstractExtensionMethodListMap_11898 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionMethodListMap_11972 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionMethodListMap_12038 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionMethodListMap_12114 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionGetterListMap_12198 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionReaderListMap_12272 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionGetterListMap_12338 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionGetterListMap_12414 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionSetterListMap_12498 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionSetterListMap_12572 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionSetterListMap_12638 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionSetterListMap_12714 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_12782 (constinArgument_inSemanticDeclarationList) ;
  while (enumerator_12782.hasCurrentObject ()) {
    callExtensionMethod_buildExtensionListMaps ((cPtr_semanticDeclarationAST *) enumerator_12782.current (HERE).ptr (), var_abstractExtensionSetterListMap_12498, var_extensionSetterListMap_12572, var_overridingExtensionSetterListMap_12638, var_overridingAbstractExtensionSetterListMap_12714, var_abstractExtensionMethodListMap_11898, var_extensionMethodListMap_11972, var_overridingExtensionMethodListMap_12038, var_overridingAbstractExtensionMethodListMap_12114, var_abstractExtensionGetterListMap_12198, var_extensionReaderListMap_12272, var_overridingExtensionGetterListMap_12338, var_overridingAbstractExtensionGetterListMap_12414, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 289)) ;
    enumerator_12782.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("projectGlobalCheckings.galgas4", 305)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_13512 (var_abstractExtensionSetterListMap_12498.readProperty_dictionary ()) ;
      while (enumerator_13512.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13620 = GGS_extensionSetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_13664 (enumerator_13512.current_value (HERE)) ;
        while (enumerator_13664.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13620.setter_insertKey (enumerator_13664.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 310)) ;
          }
          enumerator_13664.gotoNextObject () ;
        }
        enumerator_13512.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_13833 (var_extensionSetterListMap_12572.readProperty_dictionary ()) ;
      while (enumerator_13833.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13933 = GGS_extensionSetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_13977 (enumerator_13833.current_value (HERE)) ;
        while (enumerator_13977.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13933.setter_insertKey (enumerator_13977.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 317)) ;
          }
          enumerator_13977.gotoNextObject () ;
        }
        enumerator_13833.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14152 (var_overridingExtensionSetterListMap_12638.readProperty_dictionary ()) ;
      while (enumerator_14152.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14262 = GGS_extensionSetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_14306 (enumerator_14152.current_value (HERE)) ;
        while (enumerator_14306.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14262.setter_insertKey (enumerator_14306.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 324)) ;
          }
          enumerator_14306.gotoNextObject () ;
        }
        enumerator_14152.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14490 (var_overridingAbstractExtensionMethodListMap_12114.readProperty_dictionary ()) ;
      while (enumerator_14490.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14608 = GGS_extensionSetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_14652 (enumerator_14490.current_value (HERE)) ;
        while (enumerator_14652.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14608.setter_insertKey (enumerator_14652.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 331)) ;
          }
          enumerator_14652.gotoNextObject () ;
        }
        enumerator_14490.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14880 (var_abstractExtensionSetterListMap_12498.readProperty_dictionary ()) ;
      while (enumerator_14880.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_14957 (enumerator_14880.current_value (HERE)) ;
        while (enumerator_14957.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_14880.current_key (HERE), enumerator_14880.current_key (HERE), enumerator_14957.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12638, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 337)) ;
          }
          enumerator_14957.gotoNextObject () ;
        }
        enumerator_14880.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_15351 (var_overridingAbstractExtensionSetterListMap_12714.readProperty_dictionary ()) ;
      while (enumerator_15351.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_15440 (enumerator_15351.current_value (HERE)) ;
        while (enumerator_15440.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_15351.current_key (HERE), enumerator_15351.current_key (HERE), enumerator_15440.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12638, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 350)) ;
          }
          enumerator_15440.gotoNextObject () ;
        }
        enumerator_15351.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_15761 (var_abstractExtensionMethodListMap_11898.readProperty_dictionary ()) ;
      while (enumerator_15761.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_15867 = GGS_extensionMethodMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_15911 (enumerator_15761.current_value (HERE)) ;
        while (enumerator_15911.hasCurrentObject ()) {
          {
          var_extensionMethodMap_15867.setter_insertKey (enumerator_15911.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 364)) ;
          }
          enumerator_15911.gotoNextObject () ;
        }
        enumerator_15761.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16069 (var_extensionMethodListMap_11972.readProperty_dictionary ()) ;
      while (enumerator_16069.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16167 = GGS_extensionMethodMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16211 (enumerator_16069.current_value (HERE)) ;
        while (enumerator_16211.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16167.setter_insertKey (enumerator_16211.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 371)) ;
          }
          enumerator_16211.gotoNextObject () ;
        }
        enumerator_16069.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16375 (var_overridingExtensionMethodListMap_12038.readProperty_dictionary ()) ;
      while (enumerator_16375.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16483 = GGS_extensionMethodMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16527 (enumerator_16375.current_value (HERE)) ;
        while (enumerator_16527.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16483.setter_insertKey (enumerator_16527.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 378)) ;
          }
          enumerator_16527.gotoNextObject () ;
        }
        enumerator_16375.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16700 (var_overridingAbstractExtensionMethodListMap_12114.readProperty_dictionary ()) ;
      while (enumerator_16700.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16816 = GGS_extensionMethodMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16860 (enumerator_16700.current_value (HERE)) ;
        while (enumerator_16860.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16816.setter_insertKey (enumerator_16860.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 385)) ;
          }
          enumerator_16860.gotoNextObject () ;
        }
        enumerator_16700.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_17068 (var_abstractExtensionMethodListMap_11898.readProperty_dictionary ()) ;
      while (enumerator_17068.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_17145 (enumerator_17068.current_value (HERE)) ;
        while (enumerator_17145.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17068.current_key (HERE), enumerator_17068.current_key (HERE), enumerator_17145.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12038, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 391)) ;
          }
          enumerator_17145.gotoNextObject () ;
        }
        enumerator_17068.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_17510 (var_overridingAbstractExtensionMethodListMap_12114.readProperty_dictionary ()) ;
      while (enumerator_17510.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_17597 (enumerator_17510.current_value (HERE)) ;
        while (enumerator_17597.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17510.current_key (HERE), enumerator_17510.current_key (HERE), enumerator_17597.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12038, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 404)) ;
          }
          enumerator_17597.gotoNextObject () ;
        }
        enumerator_17510.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18065 (var_abstractExtensionGetterListMap_12198.readProperty_dictionary ()) ;
      while (enumerator_18065.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18173 = GGS_extensionGetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18217 (enumerator_18065.current_value (HERE)) ;
        while (enumerator_18217.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18173.setter_insertKey (enumerator_18217.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 420)) ;
          }
          enumerator_18217.gotoNextObject () ;
        }
        enumerator_18065.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18377 (var_extensionReaderListMap_12272.readProperty_dictionary ()) ;
      while (enumerator_18377.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18477 = GGS_extensionGetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18521 (enumerator_18377.current_value (HERE)) ;
        while (enumerator_18521.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18477.setter_insertKey (enumerator_18521.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 427)) ;
          }
          enumerator_18521.gotoNextObject () ;
        }
        enumerator_18377.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18687 (var_overridingExtensionGetterListMap_12338.readProperty_dictionary ()) ;
      while (enumerator_18687.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18797 = GGS_extensionGetterMapForGlobalCheckings::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18841 (enumerator_18687.current_value (HERE)) ;
        while (enumerator_18841.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18797.setter_insertKey (enumerator_18841.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 434)) ;
          }
          enumerator_18841.gotoNextObject () ;
        }
        enumerator_18687.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_19026 (var_abstractExtensionGetterListMap_12198.readProperty_dictionary ()) ;
      while (enumerator_19026.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_19105 (enumerator_19026.current_value (HERE)) ;
        while (enumerator_19105.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19026.current_key (HERE), enumerator_19026.current_key (HERE), enumerator_19105.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12338, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 440)) ;
          }
          enumerator_19105.gotoNextObject () ;
        }
        enumerator_19026.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_19447 (var_overridingAbstractExtensionGetterListMap_12414.readProperty_dictionary ()) ;
      while (enumerator_19447.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_19536 (enumerator_19447.current_value (HERE)) ;
        while (enumerator_19536.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19447.current_key (HERE), enumerator_19447.current_key (HERE), enumerator_19536.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12338, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 453)) ;
          }
          enumerator_19536.gotoNextObject () ;
        }
        enumerator_19447.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInstructionList&?&&?&
//--------------------------------------------------------------------------------------------------

void routine_generateInstructionList_26__3F__26__26__3F__26_ (GGS_stringset & ioArgument_ioInclusionSet,
                                                              const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                              GGS_u_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                              GGS_stringset & ioArgument_ioUnusedVariableCppNameSet,
                                                              const GGS_bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                              GGS_string & ioArgument_ioGeneratedCode,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 35)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_1854 (constinArgument_inInstructionList) ;
  while (enumerator_1854.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_1854.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 37)) ;
    enumerator_1854.gotoNextObject () ;
  }
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 45)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_semanticTypeForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_semanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 232)).readProperty_headerFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_semanticTypeForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_semanticTypeForGeneration::getter_isPredefined (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_semanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 244)).readProperty_isPredefined () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_semanticTypeForGeneration::getter_headerKind (Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  const GGS_semanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 250)).readProperty_headerKind () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticDeclarationWithHeaderForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_semanticDeclarationWithHeaderForGeneration::getter_getImplementationCppFileName (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_semanticDeclarationWithHeaderForGeneration temp_0 = this ;
  result = temp_0.readProperty_implementationCppFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticDeclarationWithHeaderForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_semanticDeclarationWithHeaderForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_semanticDeclarationWithHeaderForGeneration temp_0 = this ;
  result = temp_0.readProperty_generateHeader () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticDeclarationWithHeaderForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_semanticDeclarationWithHeaderForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 279)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticDeclarationWithHeaderForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_semanticDeclarationWithHeaderForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


#include "project_header.h"
#include "F_mainForLIBPM.h"
#include "analyzeCommandLineOptions.h"
#include "execution-mode.h"
#include "filewrapper-utilities.h"
#include "LexiqueIntrospection.h"
#include "F_DisplayException.h"

//--------------------------------------------------------------------------------------------------
//                      print_tool_help_message                                                  
//--------------------------------------------------------------------------------------------------

static void print_tool_help_message (void) {
  gCout.appendCString ("Compiled with GALGAS revision NUMERO_REVISION_GALGAS\n") ;
}

//--------------------------------------------------------------------------------------------------

static const std::initializer_list <const char *> kSourceFileExtensions = {
  "galgas4project",
  "galgas4"
} ;    

//--------------------------------------------------------------------------------------------------

static void buildRule_galgas_34_project (const GGS_lstring & inSourceFilePath,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  switch (executionMode ()) {
  case kExecutionModeNormal : {
    GGS_projectSettings parameter0 ;
    cGrammar_projectComponentGrammar::performSourceFileParsing_ (inCompiler, inSourceFilePath, parameter0 COMMA_THERE) ;
    routine_buildProject_3F__3F_sourceFilePath (parameter0, inSourceFilePath.mProperty_string, inCompiler COMMA_HERE) ;
    }break ;
  case kExecutionModeLexicalAnalysisOnly :
    cGrammar_projectComponentGrammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeSyntaxAnalysisOnly :
    cGrammar_projectComponentGrammar::performOnlySyntaxAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeIndexing :
    cGrammar_projectComponentGrammar::performIndexing (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeLatex :
    cGrammar_projectComponentGrammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  }
}

//--------------------------------------------------------------------------------------------------

static void buildRule_galgas_34_ (const GGS_lstring & inSourceFilePath,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  switch (executionMode ()) {
  case kExecutionModeNormal :
    routine_buildFromGalgas_34_Source_3F_sourceFilePath (inSourceFilePath.mProperty_string, inCompiler COMMA_THERE) ;
    break ;
  case kExecutionModeLexicalAnalysisOnly :
    inCompiler->onTheFlyRunTimeError ("Cannot handle \"--mode=lexical-only\" #no-parsing option in #build-source-with-extension" COMMA_THERE) ;
    break ;
  case kExecutionModeSyntaxAnalysisOnly :
    inCompiler->onTheFlyRunTimeError ("Cannot handle \"--mode=syntax-only\" #no-parsing option in #build-source-with-extension" COMMA_THERE) ;
    break ;
  case kExecutionModeIndexing :
    inCompiler->onTheFlyRunTimeError ("Cannot handle \"--mode=indexing\" #no-parsing option in #build-source-with-extension" COMMA_THERE) ;
    break ;
  case kExecutionModeLatex :
    inCompiler->onTheFlyRunTimeError ("Cannot handle \"--mode=latex\" #no-parsing option in #build-source-with-extension" COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

const char * projectVersionString (void) {
  return "4.0.0" ;
}

//--------------------------------------------------------------------------------------------------
//   Routine before
//--------------------------------------------------------------------------------------------------

static void routine_before (Compiler * inCompiler
                            COMMA_UNUSED_LOCATION_ARGS) {
  {
    GGS_string var_creationProjectName_1418 = GGS_buildOptionValue::class_func_create_5F_project (SOURCE_FILE ("galgasProgram.galgas4", 26)) ;
    {
    routine_projectCreation_3F_ (var_creationProjectName_1418, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 27)) ;
    }
  }
  {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_buildOptionValue::class_func_printPredefinedLexicalActions (SOURCE_FILE ("galgasProgram.galgas4", 33)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        routine_printPredefinedLexicalActions (inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 34)) ;
        }
      }
    }
  }
  {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_buildOptionValue::class_func_check_5F_big_5F_int (SOURCE_FILE ("galgasProgram.galgas4", 43)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        routine_checkBigInteger (inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 44)) ;
        }
      }
    }
  }
  {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_buildOptionValue::class_func_displayUnicodeLexicalTestFunctions (SOURCE_FILE ("galgasProgram.galgas4", 53)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        {
        routine_displayUnicodeLexicalTestFunctions (inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 54)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   MAIN FOR LIBPM                                          
//--------------------------------------------------------------------------------------------------

int mainForLIBPM (int inArgc, const char * inArgv []) {
//--- Analyze Command Line Options
  GenericUniqueArray <String> sourceFilesArray ;
  analyzeCommandLineOptions (
    inArgc, inArgv,
    sourceFilesArray,
    kSourceFileExtensions,
    print_tool_help_message
  ) ;
//---
  int returnCode = 0 ; // No error
//--- Set Execution mode
  String executionModeOptionErrorMessage ;
  setExecutionMode (executionModeOptionErrorMessage) ;
  if (executionModeOptionErrorMessage.length () > 0) {
    gCout.appendString (executionModeOptionErrorMessage) ;
    returnCode = 1 ;
  }else{
  //--- Common lexique object
    Compiler * commonCompiler = nullptr ;
    macroMyNew (commonCompiler, Compiler (nullptr COMMA_HERE)) ;
    try{
      routine_before (commonCompiler COMMA_HERE) ;
      LexiqueIntrospection::handleGetKeywordListOption (commonCompiler) ;
      const bool verboseOptionOn = !gBuildOption_quiet.mValue ;
      for (int32_t i=0 ; i<sourceFilesArray.count () ; i++) {
        const String fileExtension = sourceFilesArray (i COMMA_HERE).pathExtension () ;
        const GGS_string sfp = GGS_string (sourceFilesArray (i COMMA_HERE)) ;
        const GGS_location location = commonCompiler->here () ;
        const GGS_lstring sourceFilePath (sfp, location) ;
        int r = 0 ;
        if (fileExtension == "galgas4project") {
          buildRule_galgas_34_project (sourceFilePath, commonCompiler COMMA_HERE) ;
          /* switch (executionMode ()) {
          case kExecutionModeNormal :
            routine_programRule_5F__30_ (sourceFilePath, commonCompiler COMMA_HERE) ;
            break ;
          case kExecutionModeLexicalAnalysisOnly :
            cGrammar_projectComponentGrammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeSyntaxAnalysisOnly :
            cGrammar_projectComponentGrammar::performOnlySyntaxAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeIndexing :
            cGrammar_projectComponentGrammar::performIndexing (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeLatex :
            cGrammar_projectComponentGrammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          } */
        }else if (fileExtension == "galgas4") {
          buildRule_galgas_34_ (sourceFilePath, commonCompiler COMMA_HERE) ;
          /* switch (executionMode ()) {
          case kExecutionModeNormal :
            routine_programRule_5F__31_ (sourceFilePath, commonCompiler COMMA_HERE) ;
            break ;
          case kExecutionModeLexicalAnalysisOnly :
            cGrammar_galgas_34_Grammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeSyntaxAnalysisOnly :
            cGrammar_galgas_34_Grammar::performOnlySyntaxAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeIndexing :
            cGrammar_galgas_34_Grammar::performIndexing (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeLatex :
            cGrammar_galgas_34_Grammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          } */
        }else{
          printf ("*** Error: unhandled extension for file '%s' ***\n", sourceFilesArray (i COMMA_HERE).cString ()) ;
          r = 1 ;
        }
        if (r != 0) {
          returnCode = r ;
        }
      }
    //--- Error or warnings ?
      if (totalErrorCount () > 0) {
        returnCode = 1 ; // Error code
      }else if (totalWarningCount () > 0) {
        if (gBuildOption_treat_5F_warnings_5F_as_5F_error.mValue) {
          returnCode = 1 ; // Error code
          if (verboseOptionOn) {
            printf ("** Note: warnings are treated as errors. **\n") ;
          }
        }
      }
    //--- Emit JSON issue file ?
      if (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value () != "") {
        commonCompiler->writeIssueJSONFile (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value ()) ;
      }
    //--- Display error and warnings count
      if (verboseOptionOn || (totalWarningCount () > 0) || (totalErrorCount () > 0)) {
        String message ;
        if (totalWarningCount () == 0) {
          message.appendCString ("No warning") ;
        }else if (totalWarningCount () == 1) {
          message.appendCString ("1 warning") ;
        }else{
          message.appendSigned (totalWarningCount ()) ;
          message.appendCString (" warnings") ;
        }
        message.appendCString (", ") ;
        if (totalErrorCount () == 0) {
          message.appendCString ("no error") ;
        }else if (totalErrorCount () == 1) {
          message.appendCString ("1 error") ;
        }else{
          message.appendSigned (totalErrorCount ()) ;
          message.appendCString (" errors") ;
        }
        message.appendCString (".") ;
        ggs_printMessageLn (message COMMA_HERE) ;
      }
    }catch (const ::std::exception & e) {
      F_default_display_exception (e) ;
      returnCode = 1 ; // Error code
    }catch (...) {
      printf ("**** Unknow exception ****\n") ;
      throw ;
    }
    macroDetachSharedObject (commonCompiler) ;
  }
  return returnCode ;
}

