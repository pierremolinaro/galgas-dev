#include "all-declarations-17.h"

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mFilewrapperName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 114)), GGS_Bool (false), GGS_String ("filewrapper-").add_operation (temp_2.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 116)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 109)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @filewrapperDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_filewrapperDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  result = GGS_String ("file wrapper @").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 124)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_key_6136 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 137)), temp_1.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_6136, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 138)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_wrapperExtensionMap var_textExtensionMap_7153 = GGS_wrapperExtensionMap::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lString_5D_ enumerator_7198 (temp_0.readProperty_mFilewrapperTextFileExtensionList ()) ;
  while (enumerator_7198.hasCurrentObject ()) {
    {
    var_textExtensionMap_7153.setter_insertKey (enumerator_7198.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 153)) ;
    }
    enumerator_7198.gotoNextObject () ;
  }
  GGS_wrapperExtensionMap var_binaryFileExtensionMap_7355 = GGS_wrapperExtensionMap::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  UpEnumerator__5B_lString_5D_ enumerator_7406 (temp_1.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
  while (enumerator_7406.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_textExtensionMap_7153.getter_contains (enumerator_7406.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 158)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_7406.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_7406.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)).add_operation (GGS_String ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      {
      var_binaryFileExtensionMap_7355.setter_insertKey (enumerator_7406.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 161)) ;
      }
    }
    enumerator_7406.gotoNextObject () ;
  }
  GGS_wrapperFileMap var_regularRootFileMap_7722 ;
  GGS_wrapperDirectoryMap var_wrapperDirectoryMap_7770 ;
  const GGS_filewrapperDeclarationAST temp_4 = this ;
  const GGS_filewrapperDeclarationAST temp_5 = this ;
  GGS_String var_absoluteSourcePath_7798 = temp_4.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)).add_operation (temp_5.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_absoluteSourcePath_7798.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 168)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 168)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_filewrapperDeclarationAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_7798, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)) ;
      var_regularRootFileMap_7722.drop () ; // Release error dropped variable
      var_wrapperDirectoryMap_7770.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GGS_U_33__32_ var_wrapperFileIndex_8159 = GGS_U_33__32_ (uint32_t (0U)) ;
    GGS_U_33__32_ var_wrapperDirectoryIndex_8195 = GGS_U_33__32_ (uint32_t (0U)) ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_7798, GGS_String ("/"), var_textExtensionMap_7153, var_binaryFileExtensionMap_7355, var_regularRootFileMap_7722, var_wrapperDirectoryMap_7770, var_wrapperFileIndex_8159, var_wrapperDirectoryIndex_8195, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 175)) ;
    }
  }
  {
  const GGS_filewrapperDeclarationAST temp_9 = this ;
  const GGS_filewrapperDeclarationAST temp_10 = this ;
  const GGS_filewrapperDeclarationAST temp_11 = this ;
  const GGS_filewrapperDeclarationAST temp_12 = this ;
  ioArgument_ioSemanticContext.mProperty_mFilewrapperMap.setter_insertKey (temp_9.readProperty_mFilewrapperName (), temp_10.readProperty_mFilewrapperPath (), temp_11.readProperty_mFilewrapperTextFileExtensionList (), var_regularRootFileMap_7722, var_wrapperDirectoryMap_7770, temp_12.readProperty_mIsInternal (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 187)) ;
  }
  GGS_getterMap var_getterMap_8828 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_8828, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 196)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_8935 = GGS_classFunctionMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_filewrapperType_9018 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("AnyFilewrapper"), var_filewrapperType_9018, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 199)) ;
  }
  {
  const GGS_filewrapperDeclarationAST temp_13 = this ;
  GGS__5B_functionSignatureElement_5D_ temp_14 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 202)) ;
  var_classFunctionMap_8935.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("contents"), temp_13.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE), temp_14, GGS_Bool (false), var_filewrapperType_9018, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 200)) ;
  }
  GGS_setterMap var_setterMap_9276 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_9319 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_9367 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_filewrapperDeclarationAST temp_15 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_15.readProperty_mFilewrapperName (), GGS_Bool (false), var_initializerMap_9367, var_getterMap_8828, var_setterMap_9276, var_instanceMethodMap_9319, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 210)) ;
  }
  GGS_typeFeatures var_features_9825 = GGS_typeFeatures::init (HERE) ;
  const GGS_filewrapperDeclarationAST temp_16 = this ;
  GGS__5B_typedProperty_5D_ temp_17 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 236)) ;
  GGS__5B_typedProperty_5D_ temp_18 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 238)) ;
  const GGS_filewrapperDeclarationAST temp_19 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_9886 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_mFilewrapperName (), GGS_Bool (false), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 232)), GGS_typeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 233)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), temp_17, GGS_propertyMap::init (HERE), temp_18, GGS_initializerMap::init (HERE), var_classFunctionMap_8935, var_getterMap_8828, var_setterMap_9276, var_instanceMethodMap_9319, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 245)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_9825, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 251)), GGS_String ("filewrapper-").add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 253)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9886.readProperty_typeName (), var_typeDefinition_9886, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                              const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                              GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperDeclarationAST temp_0 = this ;
  GGS_lString var_filewrapperNameForUsefulness_11593 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 268)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_filewrapperNameForUsefulness_11593, var_filewrapperNameForUsefulness_11593, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 269)) ;
  }
  const GGS_filewrapperDeclarationAST temp_1 = this ;
  const GGS_filewrapperDeclarationAST temp_2 = this ;
  GGS_String var_absoluteSourcePath_11812 = temp_1.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)).add_operation (temp_2.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_absoluteSourcePath_11812.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 272)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 272)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_filewrapperDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_11812, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS_wrapperExtensionMap var_textExtensionMap_12151 = GGS_wrapperExtensionMap::init (HERE) ;
    const GGS_filewrapperDeclarationAST temp_6 = this ;
    UpEnumerator__5B_lString_5D_ enumerator_12198 (temp_6.readProperty_mFilewrapperTextFileExtensionList ()) ;
    while (enumerator_12198.hasCurrentObject ()) {
      {
      var_textExtensionMap_12151.setter_insertKey (enumerator_12198.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 278)) ;
      }
      enumerator_12198.gotoNextObject () ;
    }
    GGS_wrapperExtensionMap var_binaryFileExtensionMap_12363 = GGS_wrapperExtensionMap::init (HERE) ;
    const GGS_filewrapperDeclarationAST temp_7 = this ;
    UpEnumerator__5B_lString_5D_ enumerator_12416 (temp_7.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
    while (enumerator_12416.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_textExtensionMap_12151.getter_contains (enumerator_12416.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 283)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (enumerator_12416.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_12416.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)).add_operation (GGS_String ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)), fixItArray9  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        {
        var_binaryFileExtensionMap_12363.setter_insertKey (enumerator_12416.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 286)) ;
        }
      }
      enumerator_12416.gotoNextObject () ;
    }
    GGS_wrapperFileMap var_regularRootFileMap_12748 ;
    GGS_wrapperDirectoryMap var_wrapperDirectoryMap_12798 ;
    const GGS_filewrapperDeclarationAST temp_10 = this ;
    const GGS_filewrapperDeclarationAST temp_11 = this ;
    GGS_String var_absoluteSourcePath_12828 = temp_10.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)).add_operation (temp_11.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_absoluteSourcePath_12828.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 293)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 293)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_filewrapperDeclarationAST temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_12828, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)), fixItArray14  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)) ;
        var_regularRootFileMap_12748.drop () ; // Release error dropped variable
        var_wrapperDirectoryMap_12798.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GGS_U_33__32_ var_wrapperFileIndex_13201 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_U_33__32_ var_wrapperDirectoryIndex_13239 = GGS_U_33__32_ (uint32_t (0U)) ;
      {
      routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_12828, GGS_String ("/"), var_textExtensionMap_12151, var_binaryFileExtensionMap_12363, var_regularRootFileMap_12748, var_wrapperDirectoryMap_12798, var_wrapperFileIndex_13201, var_wrapperDirectoryIndex_13239, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 300)) ;
      }
    }
    const GGS_filewrapperDeclarationAST temp_15 = this ;
    const GGS_filewrapperDeclarationAST temp_16 = this ;
    ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_filewrapperTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("filewrapper ").add_operation (temp_15.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 313)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 314)), var_regularRootFileMap_12748, var_wrapperDirectoryMap_12798, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 312)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14586 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 337)) ;
  GGS__5B_String_5D_ var_regularFileIndexStringList_14646 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_regularBinaryContentIndexStringList_14696 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_regularTextContentIndexStringList_14755 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_directoryIndexStringList_14812 = GGS__5B_String_5D_::init (HERE) ;
  {
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (temp_1.readProperty_regularRootFileMap (), temp_2.readProperty_wrapperDirectoryMap (), var_regularFileIndexStringList_14646, var_directoryIndexStringList_14812, var_regularTextContentIndexStringList_14755, var_regularBinaryContentIndexStringList_14696, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 342)) ;
  }
  GGS__5B_String_5D_ var_file_5F_index_5F_string_5F_list_15123 = var_regularFileIndexStringList_14646 ;
  GGS__5B_String_5D_ var_directory_5F_index_5F_string_5F_list_15183 = var_directoryIndexStringList_14812 ;
  GGS__5B_String_5D_ var_text_5F_content_5F_index_5F_string_5F_list_15246 = var_regularTextContentIndexStringList_14755 ;
  GGS__5B_String_5D_ var_binary_5F_content_5F_index_5F_string_5F_list_15321 = var_regularBinaryContentIndexStringList_14696 ;
  GGS_String var_filewrapper_5F_name_15400 = var_selfTypeDefinition_14586.readProperty_typeName ().readProperty_string () ;
  GGS_String str3 ("//--------------------------------------------------------------------------------------------------\n// Filewrapper ") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400, inCompiler COMMA_HERE) ;
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_15730 (var_text_5F_content_5F_index_5F_string_5F_list_15246) ;
  while (enumerator_15730.hasCurrentObject ()) {
  str3.appendCString ("extern const char * gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_15730.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 361)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_15730.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_15993 (var_binary_5F_content_5F_index_5F_string_5F_list_15321) ;
  while (enumerator_15993.hasCurrentObject ()) {
  str3.appendCString ("extern const uint8_t gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_15993.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)), inCompiler COMMA_HERE) ;
  str3.appendCString (" [] ;\n") ;
    enumerator_15993.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_16262 (var_file_5F_index_5F_string_5F_list_15123) ;
  while (enumerator_16262.hasCurrentObject ()) {
  str3.appendCString ("extern const RegularFileWrapper gWrapperFile_") ;
  str3.plusAssignOperation (enumerator_16262.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 371)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_16262.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_16522 (var_directory_5F_index_5F_string_5F_list_15183) ;
  while (enumerator_16522.hasCurrentObject ()) {
  str3.appendCString ("extern const DirectoryWrapper gWrapperDirectory_") ;
  str3.plusAssignOperation (enumerator_16522.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 376)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_16522.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15400.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 380)), inCompiler COMMA_HERE) ;
  str3.appendCString (" final {\n") ;
  outArgument_outHeader = str3 ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_14586.readProperty_classFunctionMap (), var_selfTypeDefinition_14586.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 382)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 382)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @filewrapperTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_filewrapperTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_filewrapperTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 393)) ;
  const GGS_filewrapperTypeForGeneration temp_1 = this ;
  GGS_String var_filewrapper_5F_name_17383 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 394)).readProperty_typeName ().readProperty_string () ;
  GGS_String var_type_5F_identifier_17457 = var_filewrapper_5F_name_17383.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 395)) ;
  outArgument_outImplementation = GGS_String::makeEmptyString () ;
  GGS_String var_filewrapperImplementation_17583 = GGS_String::makeEmptyString () ;
  {
  const GGS_filewrapperTypeForGeneration temp_2 = this ;
  const GGS_filewrapperTypeForGeneration temp_3 = this ;
  routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (var_filewrapper_5F_name_17383, GGS_String::makeEmptyString (), GGS_U_33__32_ (uint32_t (0U)), temp_2.readProperty_regularRootFileMap (), temp_3.readProperty_wrapperDirectoryMap (), var_filewrapperImplementation_17583, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 399)) ;
  }
  GGS_String str4 ("//--------------------------------------------------------------------------------------------------\n//   Filewrapper ") ;
  str4.plusAssignOperation (var_filewrapper_5F_name_17383, inCompiler COMMA_HERE) ;
  str4.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str4.plusAssignOperation (var_filewrapperImplementation_17583, inCompiler COMMA_HERE) ;
  str4.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_AnyFilewrapper GGS_") ;
  str4.plusAssignOperation (var_type_5F_identifier_17457, inCompiler COMMA_HERE) ;
  str4.appendCString ("::class_func_contents (UNUSED_LOCATION_ARGS) {\n  return GGS_AnyFilewrapper (gWrapperDirectory_0_") ;
  str4.plusAssignOperation (var_type_5F_identifier_17457, inCompiler COMMA_HERE) ;
  str4.appendCString (") ;\n}\n") ;
  outArgument_outImplementation.plusAssignOperation(str4, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 407)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine generateWrapperContents?????&
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const GGS_String constinArgument_inFilewrapperName,
                                                              const GGS_String constinArgument_inFilewrapperDirectory,
                                                              const GGS_U_33__32_ constinArgument_inFilewrapperDirectoryIndex,
                                                              const GGS_wrapperFileMap constinArgument_inFilewrapperRegularFileMap,
                                                              const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                              GGS_String & ioArgument_ioImplementation,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_wrapperFileMap enumerator_19952 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_19952.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_19952.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_contents_20040 = GGS_String::class_func_stringWithContentsOfFile (enumerator_19952.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 457)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("const char * gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 459)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 460)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 460)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 461)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" = "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 463)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::greaterThan, var_contents_20040.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 464)).objectCompare (GGS_U_33__32_ (uint32_t (100U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS__5B_String_5D_ var_components_20554 = var_contents_20040.getter_componentsSeparatedByString (GGS_String ("\n") COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 465)) ;
            GGS_String var_lastLine_20649 ;
            {
            var_components_20554.setter_removeLast (var_lastLine_20649, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 466)) ;
            }
            UpEnumerator__5B_String_5D_ enumerator_20680 (var_components_20554) ;
            const bool bool_2 = true ;
            if (enumerator_20680.hasCurrentObject () && bool_2) {
              ioArgument_ioImplementation.plusAssignOperation(GGS_String ("\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 469)) ;
              while (enumerator_20680.hasCurrentObject () && bool_2) {
                GGS_String var_s_20768 = enumerator_20680.current (HERE).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 471)) ;
                ioArgument_ioImplementation.plusAssignOperation(var_s_20768.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)).add_operation (GGS_String ("\n  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)) ;
                enumerator_20680.gotoNextObject () ;
              }
            }
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::greaterThan, var_lastLine_20649.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 474)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                ioArgument_ioImplementation.plusAssignOperation(var_lastLine_20649.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          ioArgument_ioImplementation.plusAssignOperation(var_contents_20040.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 478)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 478)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" ;\n\nconst RegularFileWrapper gWrapperFile_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 480)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 481)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 481)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 483)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 483)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" (\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 484)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (",\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 486)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (",\n  true, // Text file\n "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 488)) ;
        ioArgument_ioImplementation.plusAssignOperation(var_contents_20040.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (", // Text length\n  gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 491)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 491)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("\n) ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 494)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_Data var_contents_22029 = GGS_Data::init_21_contentsAtPath (enumerator_19952.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler COMMA_HERE) ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("const uint8_t gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 498)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (var_contents_22029.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (GGS_String ("] = {"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (var_contents_22029.getter_cStringRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)).add_operation (GGS_String ("const RegularFileWrapper gWrapperFile_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)).add_operation (enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (GGS_String (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)).add_operation (enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (enumerator_19952.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String ("  false, // binary file\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 506)).add_operation (var_contents_22029.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (GGS_String (", // Length\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (GGS_String ("  (const char *) gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (enumerator_19952.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)) ;
    }
    enumerator_19952.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_23166 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_23166.hasCurrentObject ()) {
    {
    routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (constinArgument_inFilewrapperName, enumerator_23166.current (HERE).readProperty_lkey ().readProperty_string (), enumerator_23166.current (HERE).readProperty_mWrapperDirectoryIndex (), enumerator_23166.current (HERE).readProperty_mRegularFileMap (), enumerator_23166.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioImplementation, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)) ;
    }
    enumerator_23166.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- All files of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_String ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_String ("static const RegularFileWrapper * gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 525)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).add_operation (GGS_String ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)) ;
  UpEnumerator_wrapperFileMap enumerator_23840 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_23840.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  & gWrapperFile_").add_operation (enumerator_23840.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)) ;
    enumerator_23840.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  nullptr\n").add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- All sub-directories of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_String ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_String ("static const DirectoryWrapper * gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).add_operation (GGS_String ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)) ;
  UpEnumerator_wrapperDirectoryMap enumerator_24456 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_24456.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  & gWrapperDirectory_").add_operation (enumerator_24456.current (HERE).readProperty_mWrapperDirectoryIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)) ;
    enumerator_24456.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  nullptr\n").add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 541)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 541)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- Directory '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (GGS_String ("const DirectoryWrapper gWrapperDirectory_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (GGS_String (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)).add_operation (constinArgument_inFilewrapperDirectory.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (GGS_String ("  gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (GGS_String ("  gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivelyEnumerateDirectories????!!&&
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const GGS_String constinArgument_inAbsoluteSourcePath,
                                                                              const GGS_String constinArgument_inPathInWrapper,
                                                                              const GGS_wrapperExtensionMap constinArgument_inTextFileExtensionMap,
                                                                              const GGS_wrapperExtensionMap constinArgument_inBinaryFileExtensionMap,
                                                                              GGS_wrapperFileMap & outArgument_outWrapperFileMap,
                                                                              GGS_wrapperDirectoryMap & outArgument_outWrapperDirectoryMap,
                                                                              GGS_U_33__32_ & ioArgument_ioWrapperFileIndex,
                                                                              GGS_U_33__32_ & ioArgument_ioWrapperDirectoryIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outWrapperFileMap.drop () ; // Release 'out' argument
  outArgument_outWrapperDirectoryMap.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentDirectoryIndex_26196 = ioArgument_ioWrapperDirectoryIndex ;
  ioArgument_ioWrapperDirectoryIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 566)) ;
  GGS__5B_String_5D_ var_files_26322 = constinArgument_inAbsoluteSourcePath.getter_regularFiles (GGS_Bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 568)) ;
  outArgument_outWrapperFileMap = GGS_wrapperFileMap::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_26413 (var_files_26322) ;
  while (enumerator_26413.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inTextFileExtensionMap.getter_contains (enumerator_26413.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 571)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 571)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_absoluteFilePath_26506 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 572)).add_operation (enumerator_26413.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 572)) ;
        {
        outArgument_outWrapperFileMap.setter_insertKey (GGS_lString::init_21__21_ (enumerator_26413.current (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 574)), inCompiler COMMA_HERE), var_absoluteFilePath_26506, GGS_Bool (true), var_currentDirectoryIndex_26196, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 573)) ;
        }
        ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 580)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inBinaryFileExtensionMap.getter_contains (enumerator_26413.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 581)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 581)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_String var_absoluteFilePath_26877 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 582)).add_operation (enumerator_26413.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 582)) ;
          {
          outArgument_outWrapperFileMap.setter_insertKey (GGS_lString::init_21__21_ (enumerator_26413.current (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 584)), inCompiler COMMA_HERE), var_absoluteFilePath_26877, GGS_Bool (false), var_currentDirectoryIndex_26196, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 583)) ;
          }
          ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)) ;
        }
      }
    }
    enumerator_26413.gotoNextObject () ;
  }
  GGS__5B_String_5D_ var_directories_27229 = constinArgument_inAbsoluteSourcePath.getter_directories (GGS_Bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 594)) ;
  outArgument_outWrapperDirectoryMap = GGS_wrapperDirectoryMap::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_27330 (var_directories_27229) ;
  while (enumerator_27330.hasCurrentObject ()) {
    GGS_U_33__32_ var_theDirectoryIndex_27358 = ioArgument_ioWrapperDirectoryIndex ;
    GGS_wrapperFileMap var_internalWrapperFileMap_27592 ;
    GGS_wrapperDirectoryMap var_internalWrapperDirectoryMap_27627 ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 599)).add_operation (enumerator_27330.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 599)), constinArgument_inPathInWrapper.add_operation (enumerator_27330.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 600)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 600)), constinArgument_inTextFileExtensionMap, constinArgument_inBinaryFileExtensionMap, var_internalWrapperFileMap_27592, var_internalWrapperDirectoryMap_27627, ioArgument_ioWrapperFileIndex, ioArgument_ioWrapperDirectoryIndex, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 598)) ;
    }
    {
    outArgument_outWrapperDirectoryMap.setter_insertKey (enumerator_27330.current (HERE).getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 609)), var_internalWrapperFileMap_27592, var_internalWrapperDirectoryMap_27627, var_theDirectoryIndex_27358, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 608)) ;
    }
    enumerator_27330.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const GGS_wrapperFileMap constinArgument_inFilewrapperFileMap,
                                                                     const GGS_wrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularFileIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioDirectoryIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularTextContentIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularBinaryContentIndexStringList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioDirectoryIndexStringList.plusPlusAssignOperation (ioArgument_ioDirectoryIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625)) ;
  UpEnumerator_wrapperFileMap enumerator_28633 (constinArgument_inFilewrapperFileMap) ;
  while (enumerator_28633.hasCurrentObject ()) {
    ioArgument_ioRegularFileIndexStringList.plusPlusAssignOperation (ioArgument_ioRegularFileIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_28633.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioRegularTextContentIndexStringList.plusPlusAssignOperation (enumerator_28633.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 629))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 629)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      ioArgument_ioRegularBinaryContentIndexStringList.plusPlusAssignOperation (enumerator_28633.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 631))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 631)) ;
    }
    enumerator_28633.gotoNextObject () ;
  }
  UpEnumerator_wrapperDirectoryMap enumerator_29005 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_29005.hasCurrentObject ()) {
    {
    routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (enumerator_29005.current (HERE).readProperty_mRegularFileMap (), enumerator_29005.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioRegularFileIndexStringList, ioArgument_ioDirectoryIndexStringList, ioArgument_ioRegularTextContentIndexStringList, ioArgument_ioRegularBinaryContentIndexStringList, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 635)) ;
    }
    enumerator_29005.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @sortedArrayTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_sortedArrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("sorted array [@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_sortedArrayTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 81)), GGS_Bool (false), GGS_String ("array-").add_operation (temp_2.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 76)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_key_3952 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 98)), temp_1.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3952, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 99)) ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  GGS_lString var_elementKey_4099 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 100)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)), temp_6.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)) ;
  }
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3952, var_elementKey_4099 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 102)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_unifiedTypeMapEntry var_uintType_5076 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("U32"), var_uintType_5076, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 116)) ;
  }
  GGS_unifiedTypeMapEntry var_elementType_5161 ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_5161, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 118)) ;
  }
  GGS_getterMap var_getterMap_5251 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5251, inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 120)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5251, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 121)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5251, ioArgument_ioTypeMap, GGS_String ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 128)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5251, ioArgument_ioTypeMap, GGS_String ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 135)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5251, ioArgument_ioTypeMap, GGS_String ("removingFirst"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inIndex"), temp_3.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 142)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5251, ioArgument_ioTypeMap, GGS_String ("sublist"), GGS_String ("from"), GGS_String ("U32"), GGS_String ("inStartIndex"), GGS_String ("count"), GGS_String ("U32"), GGS_String ("inCount"), temp_4.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 150)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_6507 = GGS_instanceMethodMap::init (HERE) ;
  GGS_setterMap var_setterMap_6603 = GGS_setterMap::init (HERE) ;
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_5 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 166)) ;
  var_setterMap_6603.setter_insertKey (GGS_String ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 164)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)), temp_5, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 163)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_6 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)) ;
  temp_6.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)), var_elementType_5161, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)) ;
  var_setterMap_6603.setter_insertKey (GGS_String ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 171)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)), temp_6, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 170)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_7 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  temp_7.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), var_elementType_5161, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  var_setterMap_6603.setter_insertKey (GGS_String ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 178)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 179)), temp_7, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 182)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 177)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_8 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)) ;
  temp_8.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)), var_elementType_5161, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)) ;
  var_setterMap_6603.setter_insertKey (GGS_String ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 185)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 186)), temp_8, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_9 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)), var_elementType_5161, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)), var_uintType_5076, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)), GGS_String ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  var_setterMap_6603.setter_insertKey (GGS_String ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 192)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 193)), temp_9, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 191)) ;
  }
  GGS_initializerMap var_initializerMap_7573 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_7630 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_10 = this ;
  var_initializerMap_7573.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7630, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 204)), temp_10.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7630, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 203)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7876 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_11 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)) ;
  temp_11.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)), var_uintType_5076, GGS_String ("inIndex"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_7935 = temp_11 ;
  {
  var_readSubscriptMap_7876.setter_insertKey (extensionGetter_subcriptSignature (var_argumentTypeList_7935, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 212)).getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 212)), var_argumentTypeList_7935, var_elementType_5161, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 211)) ;
  }
  {
  const GGS_sortedArrayTypeDeclarationAST temp_12 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_12.readProperty_sortedArrayTypeName (), GGS_Bool (false), var_initializerMap_7573, var_getterMap_5251, var_setterMap_6603, var_instanceMethodMap_6507, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 217)) ;
  }
  GGS_typeFeatures var_features_8610 = GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)).operator_or (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 234)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)) ;
  {
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_13.readProperty_sortedArrayTypeName (), var_features_8610, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 235)) ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_14 = this ;
  const GGS_sortedArrayTypeDeclarationAST temp_15 = this ;
  GGS__5B_enumerationDescriptor_5D_ temp_16 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 264)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_17 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_8959 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_14.readProperty_sortedArrayTypeName (), temp_15.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 248)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 249)), GGS_constantIndexMap::init (HERE), GGS_Bool (true), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_7573, GGS_classFunctionMap::init (HERE), var_getterMap_5251, var_setterMap_6603, var_instanceMethodMap_6507, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 261)), var_readSubscriptMap_7876, GGS_writeSubscriptMap::init (HERE), temp_16, var_features_8610, GGS_Bool (false), var_elementType_5161, GGS_String ("array-").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 268)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 269)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8959.readProperty_typeName (), var_typeDefinition_8959, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 271)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_10878 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 289)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10878, var_nameForUsefulness_10878, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 290)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_sortedArrayTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10878  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 292)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_3 = this ;
  GGS_lString var_elementTypeNameForUsefulness_11130 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 294)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10878, var_elementTypeNameForUsefulness_11130 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 295)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_sortedArrayTypeDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_11130  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 297)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_6 = this ;
  GGS_lString var_initializerNameForUsefulness_11490 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_sortedArrayTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 300)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11490, var_initializerNameForUsefulness_11490, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 304)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_sortedArrayTypeDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11490  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 306)) ;
    }
  }
  const GGS_sortedArrayTypeDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_elementType_11888 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 309)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = extensionGetter_definition (var_elementType_11888, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 311)).readProperty_typeKind ().is (GGS_typeKindEnum::Enumeration::enum_structType).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 311)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_sortedArrayTypeDeclarationAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_elementTypeName ().readProperty_location (), GGS_String ("this type should be a struct"), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 312)) ;
    }
  }
  GGS__5B_sortedArraySortProperty_5D_ var_typedSortPropertyList_12199 = GGS__5B_sortedArraySortProperty_5D_::init (HERE) ;
  const GGS_sortedArrayTypeDeclarationAST temp_13 = this ;
  UpEnumerator__5B_sortedArraySortDescriptorAST_5D_ enumerator_12252 (temp_13.readProperty_sortDescriptorList ()) ;
  while (enumerator_12252.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_propertyType_12391 ;
    GGS_AccessControl joker_12357 ; // Joker input parameter
    GGS_Bool joker_12361 ; // Joker input parameter
    extensionGetter_definition (var_elementType_11888, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 317)).readProperty_propertyMap ().method_searchKey (enumerator_12252.current (HERE).readProperty_mSortedAttributeName (), joker_12357, joker_12361, var_propertyType_12391, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 317)) ;
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = extensionGetter_definition (var_propertyType_12391, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_12252.current (HERE).readProperty_mSortedAttributeName ().readProperty_location (), GGS_String ("this property should be comparable"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 319)) ;
      }
    }
    var_typedSortPropertyList_12199.plusPlusAssignOperation (GGS_sortedArraySortProperty::init_21__21__21_ (enumerator_12252.current (HERE).readProperty_mAscending (), enumerator_12252.current (HERE).readProperty_mSortedAttributeName ().readProperty_string (), var_propertyType_12391, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 321)) ;
    enumerator_12252.gotoNextObject () ;
  }
  const GGS_sortedArrayTypeDeclarationAST temp_16 = this ;
  GGS_unifiedTypeMapEntry var_selfType_12699 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 324)) ;
  const GGS_sortedArrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_sortedArrayTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("sorted array type ").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 326)), var_selfType_12699, var_elementType_11888, var_typedSortPropertyList_12199, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 325)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13947 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 357)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 358)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_sortedArrayTypeHeader_31_ (var_selfTypeDefinition_13947.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 361)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_13947.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 362)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 359)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 365)), var_selfTypeDefinition_13947.readProperty_initializerMap (), var_selfTypeDefinition_13947.readProperty_classFunctionMap (), var_selfTypeDefinition_13947.readProperty_getterMap (), var_selfTypeDefinition_13947.readProperty_setterMap (), var_selfTypeDefinition_13947.readProperty_instanceMethodMap (), var_selfTypeDefinition_13947.readProperty_classMethodMap (), var_selfTypeDefinition_13947.readProperty_readSubscriptMap (), var_selfTypeDefinition_13947.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13947.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13947.readProperty_features (), var_selfTypeDefinition_13947.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13947.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 364)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 364)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @sortedArrayTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_sortedArrayTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_sortedArrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 386)) ;
  const GGS_sortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 387)) ;
  const GGS_sortedArrayTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_15349 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 388)) ;
  const GGS_sortedArrayTypeForGeneration temp_3 = this ;
  const GGS_sortedArrayTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_sortedArrayTypeSpecificImplementation (var_selfTypeDefinition_15349.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 391)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_15349.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 392)), var_selfTypeDefinition_15349.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)), temp_4.readProperty_typedSortPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 389)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function sortedArrayTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_sortedArrayTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                               const GGS_String & constinArgument_type_5F_identifier,
                                               const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: ").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 409)).add_operation (GGS_String (" array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 409)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Constructor\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n\n//---\n  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }\n\n//---\n  public: inline void gotoNextObject (void) { mCurrent += 1 ; }\n\n//---\n  public: inline void rewind (void) { mCurrent = 0 ; }\n  public: inline int32_t index (void) { return mCurrent ; }\n\n//--- Current element access\n  public: class GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" current (LOCATION_ARGS) const ;\n\n//---- Properties\n  private: const GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: int32_t mCurrent ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Private property\n  private: GenericArray <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> mSharedArray ;\n  private: bool mIsValid ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Friends\n friend class UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n friend class DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n//--------------------------------- Direct access\n  public: void removeAll (void) ;\n  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }\n\n//--------------------------------- Methods that every type should implement\n  public: inline bool isValid (void) const { return mIsValid ; }\n\n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function sortedArrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_sortedArrayTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_name,
                                                           const GGS_String & constinArgument_type_5F_identifier,
                                                           const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                                           const GGS_Bool & constinArgument_generate_5F_comparison,
                                                           const GGS__5B_sortedArraySortProperty_5D_ & constinArgument_sort_5F_property_5F_array,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String ("Class for element of '@").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 502)).add_operation (GGS_String ("' array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 502)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nstatic int32_t compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inLeft,\n                            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inRight) {\n  ComparisonResult result = ComparisonResult::operandEqual ;\n") ;
  UpEnumerator__5B_sortedArraySortProperty_5D_ enumerator_20511 (constinArgument_sort_5F_property_5F_array) ;
  while (enumerator_20511.hasCurrentObject ()) {
  str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
  str0.appendCString ("    result = ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_20511.current (HERE).readProperty_ascending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("inLeft.mProperty_") ;
    str0.plusAssignOperation (enumerator_20511.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inRight.mProperty_") ;
    str0.plusAssignOperation (enumerator_20511.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("inRight.mProperty_") ;
  str0.plusAssignOperation (enumerator_20511.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 514)), inCompiler COMMA_HERE) ;
  str0.appendCString (".objectCompare (inLeft.mProperty_") ;
  str0.plusAssignOperation (enumerator_20511.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 514)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
  }
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_20511.gotoNextObject () ;
  }
  str0.appendCString ("  return int32_t (result) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedArray (),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedArray (inSource.mSharedArray),\nmIsValid (inSource.mIsValid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource)  {\n  mSharedArray = inSource.mSharedArray ;\n  mIsValid = inSource.mIsValid ;\n  return *this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mIsValid = true ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = false ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeAll (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = true ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedArray.count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusPlusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_U_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::add_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = *this ;\n    result.mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    result.mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_append (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n    mSharedArray.quickSortUsingFunction (compareForSorting_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeAll (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * /* inCompiler */\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  removeAll () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_U_33__32_ inRemoveIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  outValue.drop () ;\n  if (isValid () && inRemoveIndex.isValid ()) {\n    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"'remove' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      outValue = mSharedArray (idx COMMA_THERE) ;\n      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeFirst' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (0 COMMA_THERE) ;\n    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (!isValid ()) {\n    outValue.drop () ;\n  }else if (count () == 0) {\n    const String errorMessage = \"'removeLast' setter call on an empty array\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    outValue.drop () ;\n  }else{\n    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;\n    mSharedArray.removeLastObject (THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingFirst (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_U_33__32_ & inIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const int32_t startIndex = int32_t (inIndex.u32 ()) ;\n    if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingFirst' getter call with argument \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = int32_t (count ()) - 1 ;\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_sublist (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_U_33__32_ & inStartIndex,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_U_33__32_ & inLength,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {\n    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;\n    const int32_t length = int32_t (inLength.u32 ()) ;\n    if ((startIndex == 0) && (length == 0) && (count () == 0)) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else if (startIndex >= int32_t (count ())) {\n      String errorMessage ;\n      errorMessage.appendCString (\"'sublist' getter call with start index \") ;\n      errorMessage.appendSigned (startIndex) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      const int32_t lastIndex = startIndex + length - 1 ;\n      if (lastIndex >= int32_t (count ())) {\n        String errorMessage ;\n        errorMessage.appendCString (\"'sublist' getter call with last index \") ;\n        errorMessage.appendSigned (lastIndex) ;\n        errorMessage.appendCString (\" too large (array size is\") ;\n        errorMessage.appendSigned (mSharedArray.count ()) ;\n        errorMessage.appendCString (\")\") ;\n        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n      }else{\n        result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;\n      }\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_first (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'first' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray (0 COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_last (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (!isValid ()) {\n  }else if (mSharedArray.count () == 0) {\n    const String errorMessage = \"'last' getter call on an empty array'\" ;\n    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n  }else{\n    result = mSharedArray.lastObject (THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_U_33__32_ & inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const uint32_t idx = inIndex.u32 () ;\n    if (idx < uint32_t (mSharedArray.count ())) {\n      result = mSharedArray (int32_t (idx) COMMA_HERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"subcript value (\") ;\n      errorMessage.appendUnsigned (idx) ;\n      errorMessage.appendCString (\") too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      for (uint32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" left = mSharedArray (int32_t (i) COMMA_HERE) ;\n        const GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" right = inOperand.mSharedArray (int32_t (i) COMMA_HERE) ;\n        result = left.objectCompare (right) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (inOperand.mSharedArray.count () - 1) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmSharedArray (inOperand.mSharedArray),\nmCurrent (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mSharedArray (mCurrent COMMA_THERE) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_classDeclarationAST temp_0 = this ;
  const GGS_classDeclarationAST temp_1 = this ;
  const GGS_classDeclarationAST temp_2 = this ;
  const GGS_classDeclarationAST temp_3 = this ;
  const GGS_classDeclarationAST temp_4 = this ;
  const GGS_classDeclarationAST temp_5 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mClassTypeName (), temp_1.readProperty_isPredefined (), temp_2.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 111)), temp_3.readProperty_mIsFinal (), GGS_typeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 113)), temp_4.readProperty_mGenerateInSeparateFile (), GGS_String ("class-").add_operation (temp_5.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 115)), GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 108)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @classDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_classDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_classDeclarationAST temp_0 = this ;
  result = GGS_String ("class @").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 123)) ;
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
  GGS_lString var_key_5176 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 136)), temp_1.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_classDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5176, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 137)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      const GGS_classDeclarationAST temp_5 = this ;
      const GGS_classDeclarationAST temp_6 = this ;
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5176, GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 142)), temp_6.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 140)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_7 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_5633 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_5633.hasCurrentObject ()) {
    const GGS_classDeclarationAST temp_8 = this ;
    GGS_lString var_propertyKey_5660 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (enumerator_5633.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 147)), temp_8.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_Bool (ComparisonKind::equal, enumerator_5633.current (HERE).readProperty_typeName ().readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 148)).objectCompare (GGS_Char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        {
        ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (var_propertyKey_5660 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 149)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      {
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5176, var_propertyKey_5660 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 151)) ;
      }
    }
    enumerator_5633.gotoNextObject () ;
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
  GGS_getterMap var_getterMap_6772 ;
  GGS_setterMap var_setterMap_6801 ;
  GGS_instanceMethodMap var_instanceMethodMap_6838 ;
  GGS__5B_typedProperty_5D_ var_inheritedTypedPropertyList_6881 ;
  GGS_propertyMap var_attributeMap_6929 = GGS_propertyMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_superClassType_7004 ;
  GGS_Bool var_generateHeaderInSeparateFile_7033 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classDeclarationAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_superClassType_7004 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 174)) ;
      {
      routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6772, inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 175)) ;
      }
      var_setterMap_6801 = GGS_setterMap::init (HERE) ;
      var_instanceMethodMap_6838 = GGS_instanceMethodMap::init (HERE) ;
      var_inheritedTypedPropertyList_6881 = GGS__5B_typedProperty_5D_::init (HERE) ;
      var_attributeMap_6929 = GGS_propertyMap::init (HERE) ;
      const GGS_classDeclarationAST temp_2 = this ;
      var_generateHeaderInSeparateFile_7033 = temp_2.readProperty_mGenerateInSeparateFile () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_classDeclarationAST temp_3 = this ;
    extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mSuperClassName (), var_superClassType_7004, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 182)) ;
    }
    const GGS_classDeclarationAST temp_4 = this ;
    GGS_unifiedTypeDefinition var_superTypeDefinition_7465 = extensionGetter_typeDefinition (ioArgument_ioTypeMap, temp_4.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 183)) ;
    var_inheritedTypedPropertyList_6881 = var_superTypeDefinition_7465.readProperty_allTypedPropertyList () ;
    var_attributeMap_6929 = var_superTypeDefinition_7465.readProperty_propertyMap () ;
    var_generateHeaderInSeparateFile_7033 = var_superTypeDefinition_7465.readProperty_generateHeaderInSeparateFile () ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_superTypeDefinition_7465.readProperty_typeKind ().is (GGS_typeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 188)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_classDeclarationAST temp_6 = this ;
        const GGS_classDeclarationAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mSuperClassName ().readProperty_location (), GGS_String ("the @").add_operation (temp_7.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)).add_operation (GGS_String (" should be a class type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)) ;
      }
    }
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_superTypeDefinition_7465.readProperty_isFinal ().boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_classDeclarationAST temp_10 = this ;
        const GGS_classDeclarationAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mSuperClassName ().readProperty_location (), GGS_String ("cannot inherit from the @").add_operation (temp_11.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)).add_operation (GGS_String (" final class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)) ;
      }
    }
    var_setterMap_6801 = GGS_setterMap::init (HERE) ;
    UpEnumerator_setterMap enumerator_8192 (var_superTypeDefinition_7465.readProperty_setterMap ()) ;
    while (enumerator_8192.hasCurrentObject ()) {
      {
      var_setterMap_6801.setter_insertKey (enumerator_8192.current (HERE).readProperty_lkey (), enumerator_8192.current (HERE).readProperty_mKind (), enumerator_8192.current (HERE).readProperty_mParameterList (), enumerator_8192.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 202)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 197)) ;
      }
      enumerator_8192.gotoNextObject () ;
    }
    var_getterMap_6772 = GGS_getterMap::init (HERE) ;
    UpEnumerator_getterMap enumerator_8524 (var_superTypeDefinition_7465.readProperty_getterMap ()) ;
    while (enumerator_8524.hasCurrentObject ()) {
      {
      var_getterMap_6772.setter_insertKey (enumerator_8524.current (HERE).readProperty_lkey (), enumerator_8524.current (HERE).readProperty_mKind (), enumerator_8524.current (HERE).readProperty_mArgumentTypeList (), enumerator_8524.current (HERE).readProperty_mDeclarationLocation (), enumerator_8524.current (HERE).readProperty_mHasCompilerArgument (), enumerator_8524.current (HERE).readProperty_mReturnedType (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 215)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 208)) ;
      }
      enumerator_8524.gotoNextObject () ;
    }
    var_instanceMethodMap_6838 = GGS_instanceMethodMap::init (HERE) ;
    UpEnumerator_instanceMethodMap enumerator_8941 (var_superTypeDefinition_7465.readProperty_instanceMethodMap ()) ;
    while (enumerator_8941.hasCurrentObject ()) {
      {
      var_instanceMethodMap_6838.setter_insertKey (enumerator_8941.current (HERE).readProperty_lkey (), enumerator_8941.current (HERE).readProperty_mKind (), enumerator_8941.current (HERE).readProperty_mParameterList (), enumerator_8941.current (HERE).readProperty_mDeclarationLocation (), enumerator_8941.current (HERE).readProperty_mHasCompilerArgument (), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 221)) ;
      }
      enumerator_8941.gotoNextObject () ;
    }
  }
  GGS_unifiedTypeMapEntry var_classType_9353 ;
  {
  const GGS_classDeclarationAST temp_13 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_13.readProperty_mClassTypeName (), var_classType_9353, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 232)) ;
  }
  GGS__5B_functionSignatureElement_5D_ var_synthetizedInitializerArgumentList_9458 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_9519 (var_inheritedTypedPropertyList_6881) ;
  while (enumerator_9519.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, enumerator_9519.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 236)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GGS_lString temp_15 ;
        const GalgasBool test_16 = enumerator_9519.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          temp_15 = enumerator_9519.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_16) {
          temp_15 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 238)) ;
        }
        var_synthetizedInitializerArgumentList_9458.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_15, enumerator_9519.current (HERE).readProperty_typeEntry (), enumerator_9519.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 237)) ;
      }
    }
    enumerator_9519.gotoNextObject () ;
  }
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_9841 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_9841.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_9911 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9841.current (HERE).readProperty_typeName (), var_attributeTypeIndex_9911, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 245)) ;
    }
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_Bool (ComparisonKind::equal, enumerator_9841.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 246)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_lString temp_19 ;
        const GalgasBool test_20 = enumerator_9841.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          temp_19 = enumerator_9841.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_20) {
          temp_19 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 248)) ;
        }
        var_synthetizedInitializerArgumentList_9458.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (temp_19, var_attributeTypeIndex_9911, enumerator_9841.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 247)) ;
      }
    }
    {
    var_attributeMap_6929.setter_insertKey (enumerator_9841.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_9841.current (HERE).readProperty_accessControl (), var_classType_9353, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 255)), enumerator_9841.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty), var_attributeTypeIndex_9911, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 253)) ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_getterMap_6772.getter_contains (enumerator_9841.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 259)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_9841.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("'").add_operation (enumerator_9841.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)).add_operation (GGS_String ("' is the name of a prefefined or a user defined func"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)) ;
      }
    }
    enumerator_9841.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_currentClassTypedPropertyList_10649 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_allTypedAttributeList_10710 = var_inheritedTypedPropertyList_6881 ;
  const GGS_classDeclarationAST temp_23 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10786 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_10786.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_10856 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10786.current (HERE).readProperty_typeName (), var_attributeTypeIndex_10856, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 268)) ;
    }
    var_currentClassTypedPropertyList_10649.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10856, enumerator_10786.current (HERE).readProperty_name (), enumerator_10786.current (HERE).readProperty_initialization (), enumerator_10786.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 273)), enumerator_10786.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 269)) ;
    var_allTypedAttributeList_10710.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10856, enumerator_10786.current (HERE).readProperty_name (), enumerator_10786.current (HERE).readProperty_initialization (), enumerator_10786.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 279)), enumerator_10786.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 275)) ;
    enumerator_10786.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_11395 = GGS_initializerMap::init (HERE) ;
  GGS_typeFeatures var_features_11438 = GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-class.galgas4", 284)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_classDeclarationAST temp_25 = this ;
    test_24 = temp_25.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      var_features_11438.orAssignOperation(GGS_typeFeatures::class_func_clonable (SOURCE_FILE ("declaration-type-class.galgas4", 286)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 286)) ;
      GGS__5B_functionSignatureElement_5D_ var_cloneInitializerArgumentList_11561 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
      var_cloneInitializerArgumentList_11561.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String ("cloned").getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 289)), var_classType_9353, GGS_String ("inObject"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 288)) ;
      {
      const GGS_classDeclarationAST temp_26 = this ;
      var_initializerMap_11395.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_cloneInitializerArgumentList_11561, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 294)), temp_26.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_cloneInitializerArgumentList_11561, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 293)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_27 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_27.readProperty_mClassTypeName (), GGS_Bool (true), var_initializerMap_11395, var_getterMap_6772, var_setterMap_6801, var_instanceMethodMap_6838, GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 300)) ;
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    const GGS_classDeclarationAST temp_29 = this ;
    GGS_BigInt temp_30 ;
    const GalgasBool test_31 = temp_29.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      temp_30 = GGS_BigInt::bigintFromU64 (1UL) ;
    }else if (GalgasBool::boolFalse == test_31) {
      temp_30 = GGS_BigInt::bigintFromU64 (0UL) ;
    }
    test_28 = GGS_Bool (ComparisonKind::equal, var_initializerMap_11395.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 316)).objectCompare (temp_30.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 316)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
      var_features_11438.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 317)) ;
      {
      const GGS_classDeclarationAST temp_32 = this ;
      var_initializerMap_11395.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_synthetizedInitializerArgumentList_9458, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 319)), temp_32.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_synthetizedInitializerArgumentList_9458, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 318)) ;
      }
    }
  }
  {
  const GGS_classDeclarationAST temp_33 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_33.readProperty_mClassTypeName (), var_features_11438, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 324)) ;
  }
  const GGS_classDeclarationAST temp_34 = this ;
  const GGS_classDeclarationAST temp_35 = this ;
  const GGS_classDeclarationAST temp_36 = this ;
  const GGS_classDeclarationAST temp_37 = this ;
  const GGS_classDeclarationAST temp_38 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_13000 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_34.readProperty_mClassTypeName (), temp_35.readProperty_isPredefined (), temp_36.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 335)), temp_37.readProperty_mIsFinal (), var_superClassType_7004, GGS_typeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 338)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), var_allTypedAttributeList_10710, var_attributeMap_6929, var_currentClassTypedPropertyList_10649, var_initializerMap_11395, GGS_classFunctionMap::init (HERE), var_getterMap_6772, var_setterMap_6801, var_instanceMethodMap_6838, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 350)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_11438, var_generateHeaderInSeparateFile_7033, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 356)), GGS_String ("class-").add_operation (temp_38.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 357)), GGS_headerKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 358)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_13000.readProperty_typeName (), var_typeDefinition_13000, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 360)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_classDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext constinArgument_inSemanticContext,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classDeclarationAST temp_0 = this ;
  GGS_lString var_classTypeNameForUsefulness_14705 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 373)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_classTypeNameForUsefulness_14705, var_classTypeNameForUsefulness_14705, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 374)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_classDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_classTypeNameForUsefulness_14705  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 376)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_classDeclarationAST temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_classDeclarationAST temp_5 = this ;
      GGS_lString var_superClassNameForUsefulness_15037 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 379)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14705, var_superClassNameForUsefulness_15037 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 380)) ;
      }
    }
  }
  const GGS_classDeclarationAST temp_6 = this ;
  GGS_unifiedTypeMapEntry var_selfType_15286 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 383)) ;
  const GGS_classDeclarationAST temp_7 = this ;
  GGS_unifiedTypeMapEntry temp_8 ;
  const GalgasBool test_9 = GGS_Bool (ComparisonKind::equal, temp_7.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
  if (GalgasBool::boolTrue == test_9) {
    temp_8 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 386)) ;
  }else if (GalgasBool::boolFalse == test_9) {
    const GGS_classDeclarationAST temp_10 = this ;
    temp_8 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 387)) ;
  }
  GGS_unifiedTypeMapEntry var_superClassEntry_15403 = temp_8 ;
  GGS__5B_typedProperty_5D_ var_allAttributeList_15768 ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::equal, var_superClassEntry_15403.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 393)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      var_allAttributeList_15768 = GGS__5B_typedProperty_5D_::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    var_allAttributeList_15768 = extensionGetter_definition (var_superClassEntry_15403, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 396)).readProperty_allTypedPropertyList () ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_classDeclarationAST temp_13 = this ;
      test_12 = temp_13.readProperty_mGenerateInSeparateFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_classDeclarationAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mClassTypeName ().readProperty_location (), GGS_String ("a class that has a super class does not accept any feature"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 398)) ;
      }
    }
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInheritedInitializerArgumentList_16116 = GGS__5B_typedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_16186 (var_allAttributeList_15768) ;
  while (enumerator_16186.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::equal, enumerator_16186.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 403)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        var_synthetizedInheritedInitializerArgumentList_16116.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_16186.current (HERE).readProperty_typeEntry (), enumerator_16186.current (HERE).readProperty_name (), enumerator_16186.current (HERE).readProperty_initialization (), enumerator_16186.current (HERE).readProperty_hasSetter (), enumerator_16186.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 404)) ;
      }
    }
    enumerator_16186.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_16560 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_attributeMap_16611 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_classDeclarationAST temp_17 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_16655 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_16655.hasCurrentObject ()) {
    GGS_lString var_propertyTypeNameForUsefulness_16682 = function_typeNameForUsefulEntitiesGraph (enumerator_16655.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 416)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14705, var_propertyTypeNameForUsefulness_16682 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 417)) ;
    }
    GGS_unifiedTypeMapEntry var_t_16885 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_16655.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 418)) ;
    var_typedAttributeList_16560.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16885, enumerator_16655.current (HERE).readProperty_name (), enumerator_16655.current (HERE).readProperty_initialization (), enumerator_16655.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 423)), enumerator_16655.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 419)) ;
    var_allAttributeList_15768.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16885, enumerator_16655.current (HERE).readProperty_name (), enumerator_16655.current (HERE).readProperty_initialization (), enumerator_16655.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 429)), enumerator_16655.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 425)) ;
    {
    var_attributeMap_16611.setter_insertKey (enumerator_16655.current (HERE).readProperty_name (), var_t_16885, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 431)) ;
    }
    enumerator_16655.gotoNextObject () ;
  }
  GGS__5B_typedProperty_5D_ var_synthetizedInitialzerArgumentList_17483 = GGS__5B_typedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_17563 (extensionGetter_definition (var_selfType_15286, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 435)).readProperty_allTypedPropertyList ()) ;
  while (enumerator_17563.hasCurrentObject ()) {
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_Bool (ComparisonKind::equal, enumerator_17563.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 436)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_synthetizedInitialzerArgumentList_17483.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_17563.current (HERE).readProperty_typeEntry (), enumerator_17563.current (HERE).readProperty_name (), enumerator_17563.current (HERE).readProperty_initialization (), enumerator_17563.current (HERE).readProperty_hasSetter (), enumerator_17563.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 437)) ;
      }
    }
    enumerator_17563.gotoNextObject () ;
  }
  GGS_StringSet var_unusedVariableCppNameSet_18063 ;
  GGS_String var_initializationCode_18100 ;
  const GGS_classDeclarationAST temp_19 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_19.readProperty_mPropertyList (), var_classTypeNameForUsefulness_14705, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_18063, var_initializationCode_18100, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 445)) ;
  GGS_Bool var_constructorNeedsCompilerVar_18143 = var_unusedVariableCppNameSet_18063.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 455)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 455)) ;
  const GGS_classDeclarationAST temp_20 = this ;
  const GGS_classDeclarationAST temp_21 = this ;
  const GGS_classDeclarationAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_classTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_String ("class ").add_operation (temp_20.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 457)), var_selfType_15286, temp_21.readProperty_mIsAbstract (), var_superClassEntry_15403, var_allAttributeList_15768, var_typedAttributeList_16560, extensionGetter_definition (var_selfType_15286, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 463)).readProperty_generateHeaderInSeparateFile (), var_constructorNeedsCompilerVar_18143, var_initializationCode_18100, var_synthetizedInitialzerArgumentList_17483, var_synthetizedInheritedInitializerArgumentList_16116, extensionGetter_definition (var_selfType_15286, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 468)).readProperty_initializerMap (), temp_22.readProperty_clonable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 456)) ;
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = extensionGetter_definition (var_selfType_15286, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 472)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 472)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 472)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
      const GGS_classDeclarationAST temp_24 = this ;
      GGS_lString var_initializerForUsefulness_18877 = function_initializerNameForUsefulEntitiesGraph (temp_24.readProperty_mClassTypeName (), extensionGetter_initializerSignature (var_synthetizedInitialzerArgumentList_17483, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 475)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 473)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_18877, var_initializerForUsefulness_18877, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 477)) ;
      }
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_classDeclarationAST temp_26 = this ;
        test_25 = temp_26.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18877  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 479)) ;
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18877, var_classTypeNameForUsefulness_14705 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 480)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_25) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          const GGS_classDeclarationAST temp_28 = this ;
          test_27 = temp_28.readProperty_mIsAbstract ().boolEnum () ;
          if (GalgasBool::boolTrue == test_27) {
            ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18877  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 482)) ;
          }
        }
        if (GalgasBool::boolFalse == test_27) {
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18877, var_classTypeNameForUsefulness_14705 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 484)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_classTypeForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mSuperClass ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 514)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_classTypeForGeneration temp_2 = this ;
      extensionMethod_addHeaderFileName (temp_2.readProperty_mSuperClass (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 515)) ;
    }
  }
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_20976 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 517)) ;
  const GGS_classTypeForGeneration temp_4 = this ;
  const GGS_classTypeForGeneration temp_5 = this ;
  GGS_String temp_6 ;
  const GalgasBool test_7 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mSuperClass ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 520)))).boolEnum () ;
  if (GalgasBool::boolTrue == test_7) {
    temp_6 = GGS_String::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_7) {
    const GGS_classTypeForGeneration temp_8 = this ;
    temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 520)) ;
  }
  const GGS_classTypeForGeneration temp_9 = this ;
  outArgument_outHeader = function_referenceClassTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 519)), temp_6, temp_9.readProperty_mCurrentTypedAttributeList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 518)) ;
  const GGS_classTypeForGeneration temp_10 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 524)), var_selfTypeDefinition_20976.readProperty_initializerMap (), var_selfTypeDefinition_20976.readProperty_classFunctionMap (), var_selfTypeDefinition_20976.readProperty_getterMap (), var_selfTypeDefinition_20976.readProperty_setterMap (), var_selfTypeDefinition_20976.readProperty_instanceMethodMap (), var_selfTypeDefinition_20976.readProperty_classMethodMap (), var_selfTypeDefinition_20976.readProperty_readSubscriptMap (), var_selfTypeDefinition_20976.readProperty_writeSubscriptMap (), var_selfTypeDefinition_20976.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_20976.readProperty_features (), var_selfTypeDefinition_20976.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_20976.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 523)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 523)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendDeclaration_32_ (const GGS_String constinArgument_inOutputDirectory,
                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22199 (temp_0.readProperty_mCurrentTypedAttributeList ()) ;
  while (enumerator_22199.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_22199.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 546)) ;
    enumerator_22199.gotoNextObject () ;
  }
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_22307 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 548)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_classTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_generateHeaderInSeparateFile ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_classTypeForGeneration temp_4 = this ;
      const GGS_classTypeForGeneration temp_5 = this ;
      GGS_String temp_6 ;
      const GalgasBool test_7 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mSuperClass ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 553)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_String::makeEmptyString () ;
      }else if (GalgasBool::boolFalse == test_7) {
        const GGS_classTypeForGeneration temp_8 = this ;
        temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 553)) ;
      }
      const GGS_classTypeForGeneration temp_9 = this ;
      const GGS_classTypeForGeneration temp_10 = this ;
      const GGS_classTypeForGeneration temp_11 = this ;
      GGS_String var_part_31__22427 = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22307.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 552)), temp_6, extensionGetter_definition (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 554)).readProperty_getterMap (), extensionGetter_definition (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 555)).readProperty_instanceMethodMap (), temp_11.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 550)) ;
      const GGS_classTypeForGeneration temp_12 = this ;
      const GGS_classTypeForGeneration temp_13 = this ;
      const GGS_classTypeForGeneration temp_14 = this ;
      const GGS_classTypeForGeneration temp_15 = this ;
      GGS_String var_part_32__22841 = function_referenceClassTypeHeader_32_part_32_ (var_selfTypeDefinition_22307.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_12.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 560)), temp_13.readProperty_mCurrentTypedAttributeList (), temp_14.readProperty_mIsAbstract (), temp_15.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 558)) ;
      const GGS_classTypeForGeneration temp_16 = this ;
      GGS_String var_headerFileName_23135 = GGS_String ("separateHeaderFor_").add_operation (extensionGetter_identifierRepresentation (temp_16.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)) ;
      {
      GGS_String::class_method_generateFileWithPattern (constinArgument_inOutputDirectory.add_operation (GGS_String ("/../user-headers"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 567)), var_headerFileName_23135, GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), var_part_31__22427, GGS_String ("\n\n"), var_part_32__22841, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 566)) ;
      }
      outArgument_outHeader = GGS_String ("#include \"").add_operation (var_headerFileName_23135, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 577)).add_operation (GGS_String ("\"\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 577)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_classTypeForGeneration temp_17 = this ;
    const GGS_classTypeForGeneration temp_18 = this ;
    GGS_String temp_19 ;
    const GalgasBool test_20 = GGS_Bool (ComparisonKind::equal, temp_18.readProperty_mSuperClass ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 582)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      temp_19 = GGS_String::makeEmptyString () ;
    }else if (GalgasBool::boolFalse == test_20) {
      const GGS_classTypeForGeneration temp_21 = this ;
      temp_19 = extensionGetter_identifierRepresentation (temp_21.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 582)) ;
    }
    const GGS_classTypeForGeneration temp_22 = this ;
    const GGS_classTypeForGeneration temp_23 = this ;
    const GGS_classTypeForGeneration temp_24 = this ;
    outArgument_outHeader = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22307.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_17.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 581)), temp_19, extensionGetter_definition (temp_22.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 583)).readProperty_getterMap (), extensionGetter_definition (temp_23.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 584)).readProperty_instanceMethodMap (), temp_24.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 579)) ;
    const GGS_classTypeForGeneration temp_25 = this ;
    const GGS_classTypeForGeneration temp_26 = this ;
    const GGS_classTypeForGeneration temp_27 = this ;
    const GGS_classTypeForGeneration temp_28 = this ;
    outArgument_outHeader.plusAssignOperation(function_referenceClassTypeHeader_32_part_32_ (var_selfTypeDefinition_22307.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_25.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 589)), temp_26.readProperty_mCurrentTypedAttributeList (), temp_27.readProperty_mIsAbstract (), temp_28.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 587)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 587)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @classTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_classTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_classTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 602)) ;
  const GGS_classTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_24780 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 603)) ;
  const GGS_classTypeForGeneration temp_2 = this ;
  const GGS_classTypeForGeneration temp_3 = this ;
  GGS_String temp_4 ;
  const GalgasBool test_5 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mSuperClass ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 607)))).boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_String::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_5) {
    const GGS_classTypeForGeneration temp_6 = this ;
    temp_4 = extensionGetter_identifierRepresentation (temp_6.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 607)) ;
  }
  const GGS_classTypeForGeneration temp_7 = this ;
  const GGS_classTypeForGeneration temp_8 = this ;
  const GGS_classTypeForGeneration temp_9 = this ;
  const GGS_classTypeForGeneration temp_10 = this ;
  const GGS_classTypeForGeneration temp_11 = this ;
  const GGS_classTypeForGeneration temp_12 = this ;
  const GGS_classTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_referenceClassTypeSpecificImplementation (var_selfTypeDefinition_24780.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 606)), temp_4, temp_7.readProperty_mCurrentTypedAttributeList (), temp_8.readProperty_mAllTypedAttributeList (), temp_9.readProperty_mIsAbstract (), temp_10.readProperty_propertyInitializationCode (), var_selfTypeDefinition_24780.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 612)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 612)), temp_11.readProperty_synthetizedInitializerArgumentList (), temp_12.readProperty_inheritedSynthetizedInitializerArgumentList (), temp_13.readProperty_clonable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 604)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function generateClassGetterDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_generateClassGetterDeclaration (const GGS_lString & constinArgument_inGetterName,
                                                    const GGS__5B_functionSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                    const GGS_Bool & constinArgument_inHasCompilerArgument,
                                                    const GGS_unifiedTypeMapEntry & constinArgument_inReturnedType,
                                                    const GGS_methodQualifier & constinArgument_inQualifier,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_Bool var_generateMethodDeclaration_26077 = GGS_Bool (true) ;
  GGS_String var_suffix_26116 = GGS_String::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_26116 = GGS_String (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_26077 = GGS_Bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_26077 = GGS_Bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_26116 = GGS_String (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_26116 = GGS_String (" override = 0") ;
    }
    break ;
  }
  result = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_26077.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_String ("//--- Extension func ").add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 649)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 649)) ;
      result.plusAssignOperation(GGS_String ("  public: virtual class GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inReturnedType, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)) ;
      result.plusAssignOperation(GGS_String (" getter_").add_operation (constinArgument_inGetterName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)) ;
      GGS_Bool var_first_26764 = GGS_Bool (true) ;
      UpEnumerator__5B_functionSignatureElement_5D_ enumerator_26803 (constinArgument_inArgumentTypeList) ;
      while (enumerator_26803.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_26764.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_26764 = GGS_Bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 658)) ;
        }
        result.plusAssignOperation(GGS_String ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_26803.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)) ;
        result.plusAssignOperation(GGS_String (" ").add_operation (enumerator_26803.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)) ;
        enumerator_26803.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_26764.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 664)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 665)) ;
            }
          }
          result.plusAssignOperation(GGS_String ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 667)) ;
          var_first_26764 = GGS_Bool (false) ;
        }
      }
      GGS_String temp_4 ;
      const GalgasBool test_5 = var_first_26764.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_String ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_String (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_String (") const"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 670)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 670)) ;
      result.plusAssignOperation(var_suffix_26116.add_operation (GGS_String (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function generateClassInstanceMethodDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_generateClassInstanceMethodDeclaration (const GGS_lString & constinArgument_inMethodName,
                                                            const GGS__5B_formalParameterSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                            const GGS_Bool & constinArgument_inHasCompilerArgument,
                                                            const GGS_methodQualifier & constinArgument_inQualifier,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_Bool var_generateMethodDeclaration_27834 = GGS_Bool (true) ;
  GGS_String var_suffix_27873 = GGS_String::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_methodQualifier::Enumeration::invalid:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_27873 = GGS_String (" = 0") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_methodQualifier::Enumeration::enum_isBasic:
  case GGS_methodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_27834 = GGS_Bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_27834 = GGS_Bool (false) ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_27873 = GGS_String (" override") ;
    }
    break ;
  case GGS_methodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_27873 = GGS_String (" override = 0") ;
    }
    break ;
  }
  result = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_27834.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_String ("//--- Extension proc ").add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)) ;
      result.plusAssignOperation(GGS_String ("  public: virtual void method_").add_operation (constinArgument_inMethodName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 701)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)) ;
      GGS_Bool var_first_28457 = GGS_Bool (true) ;
      UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_28496 (constinArgument_inArgumentTypeList) ;
      while (enumerator_28496.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_28457.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_28457 = GGS_Bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 708)) ;
        }
        switch (enumerator_28496.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          {
            result.plusAssignOperation(GGS_String ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28496.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28496.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)).add_operation (GGS_String (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28496.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)).add_operation (GGS_String (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)) ;
          }
          break ;
        case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28496.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)) ;
          }
          break ;
        }
        result.plusAssignOperation(GGS_String (" arg_").add_operation (enumerator_28496.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)) ;
        enumerator_28496.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_28457.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 723)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 724)) ;
            }
          }
          result.plusAssignOperation(GGS_String ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 726)) ;
          var_first_28457 = GGS_Bool (false) ;
        }
      }
      GGS_String temp_4 ;
      const GalgasBool test_5 = var_first_28457.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_String ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_String (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 729)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 729)) ;
      result.plusAssignOperation(var_suffix_27873.add_operation (GGS_String (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_referenceClassTypeHeader_31_ (const GGS_String & constinArgument_type_5F_identifier,
                                                  const GGS_String & constinArgument_super_5F_type_5F_identifier,
                                                  const GGS__5B_typedProperty_5D_ & constinArgument_current_5F_property_5F_list,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 741)), inCompiler COMMA_HERE) ;
  str0.appendCString (" reference class\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Constructor from pointer\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSourcePtr) ;\n\n//--------------------------------- Property access\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_30630 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_30630.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30630.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 758)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_30630.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 758)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_30630.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: void setProperty_") ;
    str0.plusAssignOperation (enumerator_30630.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30630.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) ;\n") ;
    }
  }
  str0.appendCString ("\n") ;
    enumerator_30630.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader2part1
//--------------------------------------------------------------------------------------------------

GGS_String function_referenceClassTypeHeader_32_part_31_ (const GGS_String & constinArgument_type_5F_name,
                                                          const GGS_String & constinArgument_type_5F_identifier,
                                                          const GGS_String & constinArgument_super_5F_type_5F_identifier,
                                                          const GGS_getterMap & constinArgument_getter_5F_map,
                                                          const GGS_instanceMethodMap & constinArgument_instance_5F_method_5F_map,
                                                          const GGS_initializerMap & constinArgument_initializer_5F_map,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 2: pointer class for @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 778)).add_operation (GGS_String (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 778)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AbstractStrongPtrClass") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" {\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_initializerMap enumerator_32098 (constinArgument_initializer_5F_map) ;
  while (enumerator_32098.hasCurrentObject ()) {
  str0.appendCString ("  public: void ") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_32098.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 785)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_32098.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_32275 (enumerator_32098.current_mArgumentTypeList (HERE)) ;
    GGS_U_33__32_ index_32261 (uint32_t (0)) ;
    while (enumerator_32275.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_32275.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32275.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 789)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_32261.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 789)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32275.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 791)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_32261.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 791)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_32275.gotoNextObject () ;
      index_32261.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 787)) ;
    }
    str0.appendCString ("Compiler * inCompiler) ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_32650 (enumerator_32098.current_mArgumentTypeList (HERE)) ;
  GGS_U_33__32_ index_32636 (uint32_t (0)) ;
  while (enumerator_32650.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = enumerator_32650.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32650.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 798)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_32636.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 798)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32650.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 800)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_32636.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 800)), inCompiler COMMA_HERE) ;
  }
    enumerator_32650.gotoNextObject () ;
    if (enumerator_32650.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_32636.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 796)) ;
  }
  str0.appendCString (") ;\n") ;
  }
    enumerator_32098.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  UpEnumerator_getterMap enumerator_33069 (constinArgument_getter_5F_map) ;
  while (enumerator_33069.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassGetterDeclaration (enumerator_33069.current_lkey (HERE), enumerator_33069.current_mArgumentTypeList (HERE), enumerator_33069.current_mHasCompilerArgument (HERE), enumerator_33069.current_mReturnedType (HERE), enumerator_33069.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 810)), inCompiler COMMA_HERE) ;
    enumerator_33069.gotoNextObject () ;
  }
  UpEnumerator_instanceMethodMap enumerator_33262 (constinArgument_instance_5F_method_5F_map) ;
  while (enumerator_33262.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassInstanceMethodDeclaration (enumerator_33262.current_lkey (HERE), enumerator_33262.current_mParameterList (HERE), enumerator_33262.current_mHasCompilerArgument (HERE), enumerator_33262.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 813)), inCompiler COMMA_HERE) ;
    enumerator_33262.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader2part2
//--------------------------------------------------------------------------------------------------

GGS_String function_referenceClassTypeHeader_32_part_32_ (const GGS_String & constinArgument_type_5F_name,
                                                          const GGS_String & constinArgument_type_5F_identifier,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_current_5F_property_5F_list,
                                                          const GGS_Bool & constinArgument_is_5F_abstract,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_33952 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_33952.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33952.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 830)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_33952.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 830)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_33952.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_initializer_5F_argument_5F_list.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 834)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--- Default constructor\n  public: cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" (Compiler * inCompiler COMMA_LOCATION_ARGS) ;\n") ;
    }
  }
  str0.appendCString ("\n//--- Constructor\n  public: cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_34364 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_34364.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34364.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 840)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_34364.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 840)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_34364.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_is_5F_abstract.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 845)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--- Duplication\n  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;\n\n//--- Description\n  public: virtual const char * internalDescription (void) const override { return \"@") ;
    str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
    str0.appendCString ("\" ; }\n\n") ;
    }
  }
  str0.appendCString ("\n\n} ;\n\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_referenceClassTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_name,
                                                              const GGS_String & constinArgument_type_5F_identifier,
                                                              const GGS_String & constinArgument_super_5F_type_5F_identifier,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_current_5F_property_5F_list,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_all_5F_property_5F_list,
                                                              const GGS_Bool & constinArgument_is_5F_abstract,
                                                              const GGS_String & constinArgument_constructor_5F_initialization_5F_code,
                                                              const GGS_Bool & constinArgument_generate_5F_synthetized_5F_initializer,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
                                                              const GGS__5B_typedProperty_5D_ & constinArgument_inherited_5F_initializer_5F_argument_5F_list,
                                                              const GGS_Bool & constinArgument_clonable,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" @").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 876)), inCompiler COMMA_HERE) ;
  str0.appendCString (" reference class\n//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    const size_t myObjectPtr = size_t (mObjectPtr) ;\n    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;\n    if (myObjectPtr < operandObjectPtr) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (myObjectPtr > operandObjectPtr) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("") ;
  }
  str0.appendCString (" () {\n}\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_clonable.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::init_21_cloned (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inObject,\n           ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("Compiler * inCompiler\n           ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  if (inObject.isValid ()) {\n    macroMyNew (result.mObjectPtr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" (inCompiler COMMA_HERE)) ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_37725 (constinArgument_all_5F_property_5F_list) ;
    while (enumerator_37725.hasCurrentObject ()) {
    str0.appendCString ("    ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) result.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37725.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 916)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) inObject.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37725.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 916)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_37725.gotoNextObject () ;
    }
    str0.appendCString ("  }\n  return result ;\n}\n") ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_is_5F_abstract.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 923)).operator_and (constinArgument_generate_5F_synthetized_5F_initializer COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 923)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Synthetized initializer ----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_initializer_5F_argument_5F_list, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 927)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 927)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38347 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_38347.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38347.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 929)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_38347.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 929)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_38347.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * inCompiler\n          ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" * object = nullptr ;\n  macroMyNew (object, cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" (inCompiler COMMA_THERE)) ;\n  object->") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_initializer_5F_argument_5F_list, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 935)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 935)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38838 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_38838.hasCurrentObject ()) {
    str0.appendCString ("in_") ;
    str0.plusAssignOperation (enumerator_38838.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 937)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_38838.gotoNextObject () ;
    }
    str0.appendCString ("inCompiler) ;\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result (object) ;\n  macroDetachSharedObject (object) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n") ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_generate_5F_synthetized_5F_initializer.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("\nvoid cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_initializer_5F_argument_5F_list, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 950)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 950)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39369 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_39369.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39369.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 952)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_39369.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 952)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_39369.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * /* inCompiler */) {\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_39596 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_39596.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_39596.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_39596.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_39596.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSourcePtr) :\n") ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("AC_GALGAS_reference_class") ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" (inSourcePtr) {\n  macroNullOrValidSharedObject (inSourcePtr, cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_40206 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_40206.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40206.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readProperty_") ;
  str0.plusAssignOperation (enumerator_40206.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  if (nullptr == mObjectPtr) {\n") ;
  str0.appendCString ("    return GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40206.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 976)), inCompiler COMMA_HERE) ;
  str0.appendCString (" () ;\n") ;
  str0.appendCString ("  }else{\n") ;
  str0.appendCString ("    cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = (cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *) mObjectPtr ;\n") ;
  str0.appendCString ("    macroValidSharedObject (p, cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n") ;
  str0.appendCString ("    return p->mProperty_") ;
  str0.plusAssignOperation (enumerator_40206.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 980)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
  str0.appendCString ("}\n\n") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = enumerator_40206.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setProperty_") ;
    str0.plusAssignOperation (enumerator_40206.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 985)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40206.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 985)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) {\n") ;
    str0.appendCString ("  if (nullptr != mObjectPtr) {\n") ;
    str0.appendCString ("    cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" * p = (cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mObjectPtr ;\n") ;
    str0.appendCString ("    macroValidSharedObject (p, cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (") ;\n") ;
    str0.appendCString ("    p->mProperty_") ;
    str0.plusAssignOperation (enumerator_40206.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 989)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = inValue ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_40206.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String ("Pointer class for @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 996)).add_operation (GGS_String (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 996)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, constinArgument_initializer_5F_argument_5F_list.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 999)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" (Compiler * inCompiler COMMA_LOCATION_ARGS) :\n") ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
      str0.appendCString ("AbstractStrongPtrClass") ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
    str0.appendCString ("cPtr_") ;
    str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    }
    str0.appendCString (" (inCompiler COMMA_THERE)") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_42134 (constinArgument_current_5F_property_5F_list) ;
    while (enumerator_42134.hasCurrentObject ()) {
    str0.appendCString (",\nmProperty_") ;
    str0.plusAssignOperation (enumerator_42134.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1007)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_42134.gotoNextObject () ;
    }
    str0.appendCString (" {\n") ;
    str0.plusAssignOperation (constinArgument_constructor_5F_initialization_5F_code, inCompiler COMMA_HERE) ;
    str0.appendCString ("}\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\ncPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::cPtr_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42470 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_42470.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_42470.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1016)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_42470.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1016)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_42470.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  str0.appendCString (") :\n") ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::equal, constinArgument_super_5F_type_5F_identifier.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
    str0.appendCString ("AbstractStrongPtrClass") ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
  str0.appendCString ("cPtr_") ;
  str0.plusAssignOperation (constinArgument_super_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  }
  str0.appendCString (" (") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42839 (constinArgument_inherited_5F_initializer_5F_argument_5F_list) ;
  while (enumerator_42839.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_42839.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1024)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_42839.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE)") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42996 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_42996.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_42996.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1028)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_42996.gotoNextObject () ;
  }
  str0.appendCString (" {\n") ;
  str0.plusAssignOperation (constinArgument_constructor_5F_initialization_5F_code, inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_43165 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_43165.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_43165.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1033)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = in_") ;
  str0.plusAssignOperation (enumerator_43165.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1033)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_43165.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n") ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_is_5F_abstract.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1038)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nAbstractStrongPtrClass * cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {\n  AbstractStrongPtrClass * ptr = nullptr ;\n  macroMyNew (ptr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_43691 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_43691.hasCurrentObject ()) {
    str0.appendCString ("mProperty_") ;
    str0.plusAssignOperation (enumerator_43691.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1045)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_43691.gotoNextObject () ;
    }
    str0.appendCString ("inCompiler COMMA_THERE)) ;\n  return ptr ;\n}\n") ;
    }
  }
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_externTypeDeclarationAST temp_0 = this ;
  const GGS_externTypeDeclarationAST temp_1 = this ;
  const GGS_externTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mExternTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 242)), GGS_Bool (false), GGS_String ("externtype-").add_operation (temp_2.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 244)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 244)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 245)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 237)) ;
  }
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
  GGS_lString var_key_10185 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 259)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_externTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_10185, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 260)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @externTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_externTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_externTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("extern @").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 266)) ;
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
  GGS_getterMap var_getterMap_11233 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_11233, inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 280)) ;
  }
  GGS_setterMap var_setterMap_11315 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_11358 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_11427 = GGS_initializerMap::init (HERE) ;
  const GGS_externTypeDeclarationAST temp_0 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_11476 (temp_0.readProperty_externTypeInitializerList ()) ;
  while (enumerator_11476.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ var_arguments_11553 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_11592 (enumerator_11476.current (HERE)) ;
    while (enumerator_11592.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11679 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11592.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11679, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 290)) ;
      }
      var_arguments_11553.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11592.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11679, enumerator_11592.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 291)) ;
      enumerator_11592.gotoNextObject () ;
    }
    const GGS_externTypeDeclarationAST temp_1 = this ;
    GGS_lString var_initializerName_11843 = GGS_lString::init_21__21_ (extensionGetter_initializerSignature (enumerator_11476.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 294)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    var_initializerMap_11427.setter_insertKey (var_initializerName_11843, var_arguments_11553, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 295)) ;
    }
    enumerator_11476.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_2 = this ;
  UpEnumerator__5B_externTypeGetter_5D_ enumerator_12065 (temp_2.readProperty_mExternTypeGetterList ()) ;
  while (enumerator_12065.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_returnedTypeEntry_12149 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12065.current (HERE).readProperty_mResultTypeName (), var_returnedTypeEntry_12149, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 299)) ;
    }
    GGS__5B_functionSignatureElement_5D_ var_arguments_12216 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_12263 (enumerator_12065.current (HERE).readProperty_mParameterList ()) ;
    while (enumerator_12263.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_12353 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12263.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_12353, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 303)) ;
      }
      var_arguments_12216.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_12263.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_12353, enumerator_12263.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 304)) ;
      enumerator_12263.gotoNextObject () ;
    }
    {
    var_getterMap_11233.setter_insertKey (enumerator_12065.current (HERE).readProperty_mGetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 309)), var_arguments_12216, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 311)), GGS_Bool (true), var_returnedTypeEntry_12149, GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 314)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 307)) ;
    }
    enumerator_12065.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B_externTypeSetter_5D_ enumerator_12818 (temp_3.readProperty_mExternTypeSetterList ()) ;
  while (enumerator_12818.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_12888 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_12942 (enumerator_12818.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_12942.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_13079 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12942.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13079, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 321)) ;
      }
      var_routineSignature_12888.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_12942.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13079, enumerator_12942.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_12942.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 325)) ;
      enumerator_12942.gotoNextObject () ;
    }
    {
    var_setterMap_11315.setter_insertKey (enumerator_12818.current (HERE).readProperty_mSetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 330)), var_routineSignature_12888, GGS_Bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 333)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 328)) ;
    }
    enumerator_12818.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_4 = this ;
  UpEnumerator__5B_externTypeMethod_5D_ enumerator_13531 (temp_4.readProperty_mExternTypeMethodList ()) ;
  while (enumerator_13531.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_13566 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_13654 (enumerator_13531.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13654.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_13770 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13654.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13770, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 340)) ;
      }
      var_routineSignature_13566.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_13654.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13770, enumerator_13654.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13654.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 344)) ;
      enumerator_13654.gotoNextObject () ;
    }
    {
    var_instanceMethodMap_11358.setter_insertKey (enumerator_13531.current (HERE).readProperty_mMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 349)), var_routineSignature_13566, enumerator_13531.current (HERE).readProperty_mDeclarationLocation (), GGS_Bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 353)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 347)) ;
    }
    enumerator_13531.gotoNextObject () ;
  }
  GGS_typeFeatures var_features_14252 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-extern.galgas4", 356)) ;
  {
  const GGS_externTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_mExternTypeName (), var_features_14252, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 357)) ;
  }
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_14541 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_mExternTypeName (), temp_7.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 370)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 371)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_11427, GGS_classFunctionMap::init (HERE), var_getterMap_11233, var_setterMap_11315, var_instanceMethodMap_11358, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 383)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_14252, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 389)), GGS_String ("externtype-").add_operation (temp_8.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 390)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 390)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 391)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_14541.readProperty_typeName (), var_typeDefinition_14541, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 393)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_16252 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 406)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_16252, var_nameForUsefulness_16252, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 407)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_externTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_16252  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 409)) ;
    }
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_16542 (temp_3.readProperty_externTypeInitializerList ()) ;
  while (enumerator_16542.hasCurrentObject ()) {
    const GGS_externTypeDeclarationAST temp_4 = this ;
    GGS_lString var_initializerNameForUsefulness_16581 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mExternTypeName (), extensionGetter_initializerSignature (enumerator_16542.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 415)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 413)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_16581, var_initializerNameForUsefulness_16581, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 417)) ;
    }
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_16581, var_nameForUsefulness_16252 COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 418)) ;
    }
    enumerator_16542.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_5 = this ;
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  const GGS_externTypeDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_externTypeDeclarationForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_String ("extern type ").add_operation (temp_5.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 422)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 423)), temp_7.readProperty_mExternTypeName ().readProperty_string (), temp_8.readProperty_mCppPreDeclarationCode (), temp_9.readProperty_mCppClassCode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 421)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_String & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_18018 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 447)) ;
  const GGS_externTypeDeclarationForGeneration temp_1 = this ;
  const GGS_externTypeDeclarationForGeneration temp_2 = this ;
  const GGS_externTypeDeclarationForGeneration temp_3 = this ;
  outArgument_outHeader = function_externTypeHeader_31_ (var_selfTypeDefinition_18018.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 450)), temp_2.readProperty_mCppPreDeclarationCode (), temp_3.readProperty_mCppClassCode (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 448)) ;
  const GGS_externTypeDeclarationForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 455)), var_selfTypeDefinition_18018.readProperty_initializerMap (), var_selfTypeDefinition_18018.readProperty_classFunctionMap (), var_selfTypeDefinition_18018.readProperty_getterMap (), var_selfTypeDefinition_18018.readProperty_setterMap (), var_selfTypeDefinition_18018.readProperty_instanceMethodMap (), var_selfTypeDefinition_18018.readProperty_classMethodMap (), var_selfTypeDefinition_18018.readProperty_readSubscriptMap (), var_selfTypeDefinition_18018.readProperty_writeSubscriptMap (), var_selfTypeDefinition_18018.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_18018.readProperty_features (), var_selfTypeDefinition_18018.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_18018.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 454)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function externTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_externTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                          const GGS_String & constinArgument_type_5F_identifier,
                                          const GGS_String & constinArgument_pre_5F_declaration,
                                          const GGS_String & constinArgument_code,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Phase 1: @") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" extern type\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.plusAssignOperation (constinArgument_pre_5F_declaration, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//---\n  public: bool isValid (void) const ;\n  public: void drop (void) ;\n\n//--- Code (from GALGAS extern type declaration)\n") ;
  str0.plusAssignOperation (constinArgument_code, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine checkextensionSetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_String constinArgument_inClassName,
                                                                             const GGS_lString constinArgument_inAbstractExtensionSetterName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_6677 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 155)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_6762 (var_descendantClasses_6677) ;
  while (enumerator_6762.hasCurrentObject ()) {
    GGS_lString var_descendantClassName_6800 = extensionGetter_definition (enumerator_6762.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 157)).readProperty_typeName () ;
    GGS__5B_lString_5D_ var_overridingMethods_6867 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_6800.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 158)) ;
    GGS_Bool var_found_6976 = GGS_Bool (false) ;
    UpEnumerator__5B_lString_5D_ enumerator_7007 (var_overridingMethods_6867) ;
    bool bool_0 = var_found_6976.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 160)).isValidAndTrue () ;
    if (enumerator_7007.hasCurrentObject () && bool_0) {
      while (enumerator_7007.hasCurrentObject () && bool_0) {
        var_found_6976 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionSetterName.readProperty_string ().objectCompare (enumerator_7007.current (HERE).readProperty_string ())) ;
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
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionSetterName.readProperty_location (), GGS_String ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 175)).add_operation (var_descendantClassName_6800.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)).add_operation (GGS_String ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)) ;
        }
      }
    }
    enumerator_6762.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionMethodDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_String constinArgument_inClassName,
                                                                             const GGS_lString constinArgument_inAbstractExtensionMethodName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_8268 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 192)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_8353 (var_descendantClasses_8268) ;
  while (enumerator_8353.hasCurrentObject ()) {
    GGS_lString var_descendantClassName_8391 = extensionGetter_definition (enumerator_8353.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 194)).readProperty_typeName () ;
    GGS__5B_lString_5D_ var_overridingMethods_8458 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_8391.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 195)) ;
    GGS_Bool var_found_8567 = GGS_Bool (false) ;
    UpEnumerator__5B_lString_5D_ enumerator_8600 (var_overridingMethods_8458) ;
    bool bool_0 = var_found_8567.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 197)).isValidAndTrue () ;
    if (enumerator_8600.hasCurrentObject () && bool_0) {
      while (enumerator_8600.hasCurrentObject () && bool_0) {
        var_found_8567 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionMethodName.readProperty_string ().objectCompare (enumerator_8600.current (HERE).readProperty_string ())) ;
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
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionMethodName.readProperty_location (), GGS_String ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 212)).add_operation (var_descendantClassName_8391.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)).add_operation (GGS_String ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)) ;
        }
      }
    }
    enumerator_8353.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionGetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_String constinArgument_inClassName,
                                                                             const GGS_lString constinArgument_inAbstractExtensionGetterName,
                                                                             const GGS_descendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_genericExtensionMethodListMap constinArgument_inOverridingExtensionGetterListMap,
                                                                             const GGS_unifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_unifiedTypeMapEntry_5D_ var_descendantClasses_9863 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 229)) ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_9952 (var_descendantClasses_9863) ;
  while (enumerator_9952.hasCurrentObject ()) {
    GGS_lString var_descendantClassName_9990 = extensionGetter_definition (enumerator_9952.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 231)).readProperty_typeName () ;
    GGS__5B_lString_5D_ var_overridingReaders_10061 = extensionGetter_listForKey (constinArgument_inOverridingExtensionGetterListMap, var_descendantClassName_9990.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 232)) ;
    GGS_Bool var_found_10170 = GGS_Bool (false) ;
    UpEnumerator__5B_lString_5D_ enumerator_10206 (var_overridingReaders_10061) ;
    bool bool_0 = var_found_10170.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 234)).isValidAndTrue () ;
    if (enumerator_10206.hasCurrentObject () && bool_0) {
      while (enumerator_10206.hasCurrentObject () && bool_0) {
        var_found_10170 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionGetterName.readProperty_string ().objectCompare (enumerator_10206.current (HERE).readProperty_string ())) ;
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
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionGetterName.readProperty_location (), GGS_String ("an abstract extension func '").add_operation (constinArgument_inAbstractExtensionGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 249)).add_operation (var_descendantClassName_9990.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)).add_operation (GGS_String ("' does not implement this func"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)) ;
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
      routine_println_3F_ (GGS_String ("*** Perform global checkings"), inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 261)) ;
      }
    }
  }
  GGS_descendantClassListMap var_descendantClassListMap_11513 = GGS_descendantClassListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator_internalTypeMapEx enumerator_11566 (ioArgument_ioTypeMap.readProperty_mMapEx ()) ;
  while (enumerator_11566.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_superType_11585 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_11566.current (HERE).readProperty_mElement ().ptr (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 267)).readProperty_superType () ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_superType_11585.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("projectGlobalCheckings.galgas4", 268)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        extensionSetter_insertKey (var_descendantClassListMap_11513, extensionGetter_definition (var_superType_11585, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 270)).readProperty_typeName ().readProperty_string (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_11566.current (HERE).readProperty_lkey (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 269)) ;
        }
      }
    }
    enumerator_11566.gotoNextObject () ;
  }
  GGS_genericExtensionMethodListMap var_abstractExtensionMethodListMap_11903 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionMethodListMap_11977 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionMethodListMap_12043 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionMethodListMap_12119 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionGetterListMap_12203 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionReaderListMap_12277 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionGetterListMap_12343 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionGetterListMap_12419 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionSetterListMap_12503 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionSetterListMap_12577 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionSetterListMap_12643 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionSetterListMap_12719 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_12787 (constinArgument_inSemanticDeclarationList) ;
  while (enumerator_12787.hasCurrentObject ()) {
    callExtensionMethod_buildExtensionListMaps ((cPtr_semanticDeclarationAST *) enumerator_12787.current (HERE).ptr (), var_abstractExtensionSetterListMap_12503, var_extensionSetterListMap_12577, var_overridingExtensionSetterListMap_12643, var_overridingAbstractExtensionSetterListMap_12719, var_abstractExtensionMethodListMap_11903, var_extensionMethodListMap_11977, var_overridingExtensionMethodListMap_12043, var_overridingAbstractExtensionMethodListMap_12119, var_abstractExtensionGetterListMap_12203, var_extensionReaderListMap_12277, var_overridingExtensionGetterListMap_12343, var_overridingAbstractExtensionGetterListMap_12419, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 289)) ;
    enumerator_12787.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("projectGlobalCheckings.galgas4", 305)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_13517 (var_abstractExtensionSetterListMap_12503.readProperty_dictionary ()) ;
      while (enumerator_13517.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13625 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_13669 (enumerator_13517.current_value (HERE)) ;
        while (enumerator_13669.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13625.setter_insertKey (enumerator_13669.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 310)) ;
          }
          enumerator_13669.gotoNextObject () ;
        }
        enumerator_13517.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_13838 (var_extensionSetterListMap_12577.readProperty_dictionary ()) ;
      while (enumerator_13838.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13938 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_13982 (enumerator_13838.current_value (HERE)) ;
        while (enumerator_13982.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13938.setter_insertKey (enumerator_13982.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 317)) ;
          }
          enumerator_13982.gotoNextObject () ;
        }
        enumerator_13838.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_14157 (var_overridingExtensionSetterListMap_12643.readProperty_dictionary ()) ;
      while (enumerator_14157.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14267 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_14311 (enumerator_14157.current_value (HERE)) ;
        while (enumerator_14311.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14267.setter_insertKey (enumerator_14311.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 324)) ;
          }
          enumerator_14311.gotoNextObject () ;
        }
        enumerator_14157.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_14495 (var_overridingAbstractExtensionMethodListMap_12119.readProperty_dictionary ()) ;
      while (enumerator_14495.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14613 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_14657 (enumerator_14495.current_value (HERE)) ;
        while (enumerator_14657.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14613.setter_insertKey (enumerator_14657.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 331)) ;
          }
          enumerator_14657.gotoNextObject () ;
        }
        enumerator_14495.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_14885 (var_abstractExtensionSetterListMap_12503.readProperty_dictionary ()) ;
      while (enumerator_14885.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_14962 (enumerator_14885.current_value (HERE)) ;
        while (enumerator_14962.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_14885.current_key (HERE), enumerator_14885.current_key (HERE), enumerator_14962.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12643, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 337)) ;
          }
          enumerator_14962.gotoNextObject () ;
        }
        enumerator_14885.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_15356 (var_overridingAbstractExtensionSetterListMap_12719.readProperty_dictionary ()) ;
      while (enumerator_15356.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_15445 (enumerator_15356.current_value (HERE)) ;
        while (enumerator_15445.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_15356.current_key (HERE), enumerator_15356.current_key (HERE), enumerator_15445.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12643, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 350)) ;
          }
          enumerator_15445.gotoNextObject () ;
        }
        enumerator_15356.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_15766 (var_abstractExtensionMethodListMap_11903.readProperty_dictionary ()) ;
      while (enumerator_15766.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_15872 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_15916 (enumerator_15766.current_value (HERE)) ;
        while (enumerator_15916.hasCurrentObject ()) {
          {
          var_extensionMethodMap_15872.setter_insertKey (enumerator_15916.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 364)) ;
          }
          enumerator_15916.gotoNextObject () ;
        }
        enumerator_15766.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_16074 (var_extensionMethodListMap_11977.readProperty_dictionary ()) ;
      while (enumerator_16074.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16172 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_16216 (enumerator_16074.current_value (HERE)) ;
        while (enumerator_16216.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16172.setter_insertKey (enumerator_16216.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 371)) ;
          }
          enumerator_16216.gotoNextObject () ;
        }
        enumerator_16074.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_16380 (var_overridingExtensionMethodListMap_12043.readProperty_dictionary ()) ;
      while (enumerator_16380.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16488 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_16532 (enumerator_16380.current_value (HERE)) ;
        while (enumerator_16532.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16488.setter_insertKey (enumerator_16532.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 378)) ;
          }
          enumerator_16532.gotoNextObject () ;
        }
        enumerator_16380.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_16705 (var_overridingAbstractExtensionMethodListMap_12119.readProperty_dictionary ()) ;
      while (enumerator_16705.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16821 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_16865 (enumerator_16705.current_value (HERE)) ;
        while (enumerator_16865.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16821.setter_insertKey (enumerator_16865.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 385)) ;
          }
          enumerator_16865.gotoNextObject () ;
        }
        enumerator_16705.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_17073 (var_abstractExtensionMethodListMap_11903.readProperty_dictionary ()) ;
      while (enumerator_17073.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_17150 (enumerator_17073.current_value (HERE)) ;
        while (enumerator_17150.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17073.current_key (HERE), enumerator_17073.current_key (HERE), enumerator_17150.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12043, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 391)) ;
          }
          enumerator_17150.gotoNextObject () ;
        }
        enumerator_17073.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_17515 (var_overridingAbstractExtensionMethodListMap_12119.readProperty_dictionary ()) ;
      while (enumerator_17515.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_17602 (enumerator_17515.current_value (HERE)) ;
        while (enumerator_17602.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17515.current_key (HERE), enumerator_17515.current_key (HERE), enumerator_17602.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12043, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 404)) ;
          }
          enumerator_17602.gotoNextObject () ;
        }
        enumerator_17515.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_18070 (var_abstractExtensionGetterListMap_12203.readProperty_dictionary ()) ;
      while (enumerator_18070.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_extensiongettermap_18178 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_18222 (enumerator_18070.current_value (HERE)) ;
        while (enumerator_18222.hasCurrentObject ()) {
          {
          var_extensiongettermap_18178.setter_insertKey (enumerator_18222.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 420)) ;
          }
          enumerator_18222.gotoNextObject () ;
        }
        enumerator_18070.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_18382 (var_extensionReaderListMap_12277.readProperty_dictionary ()) ;
      while (enumerator_18382.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_extensiongettermap_18482 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_18526 (enumerator_18382.current_value (HERE)) ;
        while (enumerator_18526.hasCurrentObject ()) {
          {
          var_extensiongettermap_18482.setter_insertKey (enumerator_18526.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 427)) ;
          }
          enumerator_18526.gotoNextObject () ;
        }
        enumerator_18382.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_18692 (var_overridingExtensionGetterListMap_12343.readProperty_dictionary ()) ;
      while (enumerator_18692.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_extensiongettermap_18802 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lString_5D_ enumerator_18846 (enumerator_18692.current_value (HERE)) ;
        while (enumerator_18846.hasCurrentObject ()) {
          {
          var_extensiongettermap_18802.setter_insertKey (enumerator_18846.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 434)) ;
          }
          enumerator_18846.gotoNextObject () ;
        }
        enumerator_18692.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_19031 (var_abstractExtensionGetterListMap_12203.readProperty_dictionary ()) ;
      while (enumerator_19031.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_19110 (enumerator_19031.current_value (HERE)) ;
        while (enumerator_19110.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19031.current_key (HERE), enumerator_19031.current_key (HERE), enumerator_19110.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12343, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 440)) ;
          }
          enumerator_19110.gotoNextObject () ;
        }
        enumerator_19031.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_lString_5D__5D_ enumerator_19452 (var_overridingAbstractExtensionGetterListMap_12419.readProperty_dictionary ()) ;
      while (enumerator_19452.hasCurrentObject ()) {
        UpEnumerator__5B_lString_5D_ enumerator_19541 (enumerator_19452.current_value (HERE)) ;
        while (enumerator_19541.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19452.current_key (HERE), enumerator_19452.current_key (HERE), enumerator_19541.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12343, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 453)) ;
          }
          enumerator_19541.gotoNextObject () ;
        }
        enumerator_19452.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInstructionList&?&&?&
//--------------------------------------------------------------------------------------------------

void routine_generateInstructionList_26__3F__26__26__3F__26_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                              const GGS__5B_semanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                              const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 35)) ;
  }
  UpEnumerator__5B_semanticInstructionForGeneration_5D_ enumerator_1854 (constinArgument_inInstructionList) ;
  while (enumerator_1854.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_semanticInstructionForGeneration *) enumerator_1854.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 37)) ;
    enumerator_1854.gotoNextObject () ;
  }
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 45)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_semanticTypeForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_semanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 232)).readProperty_headerFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_semanticTypeForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticTypeForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_semanticTypeForGeneration::getter_isPredefined (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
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

GGS_String cPtr_semanticDeclarationWithHeaderForGeneration::getter_getImplementationCppFileName (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_semanticDeclarationWithHeaderForGeneration temp_0 = this ;
  result = temp_0.readProperty_implementationCppFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @semanticDeclarationWithHeaderForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_semanticDeclarationWithHeaderForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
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

GGS_Bool cPtr_semanticDeclarationWithHeaderForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @programComponentForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_headerKind cPtr_programComponentForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_headerKind result ; // Returned variable
  result = GGS_headerKind::class_func_noHeader (SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 356)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @programComponentForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_programComponentForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_String & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_programComponentForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusAssignOperation(temp_0.readProperty_mInclusionSet (), inCompiler  COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 364)) ;
  const GGS_programComponentForGeneration temp_1 = this ;
  outArgument_outImplementation = temp_1.readProperty_mImplementationString () ;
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

static void buildRule_galgas_34_project (const GGS_lString & inSourceFilePath,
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

static void buildRule_galgas_34_ (const GGS_lString & inSourceFilePath,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  switch (executionMode ()) {
  case kExecutionModeNormal :
    routine_buildFromGalgas_34_Source_3F_sourceFilePath (inSourceFilePath.mProperty_string, inCompiler COMMA_THERE) ;
    break ;
  case kExecutionModeLexicalAnalysisOnly :
    cGrammar_galgas_34_Grammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeSyntaxAnalysisOnly :
    cGrammar_galgas_34_Grammar::performOnlySyntaxAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeIndexing :
    cGrammar_galgas_34_Grammar::performIndexing (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeLatex :
    cGrammar_galgas_34_Grammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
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
    GGS_String var_creationProjectName_1418 = GGS_buildOptionValue::class_func_create_5F_project (SOURCE_FILE ("galgasProgram.galgas4", 26)) ;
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
        const GGS_String sfp = GGS_String (sourceFilesArray (i COMMA_HERE)) ;
        const GGS_Location location = commonCompiler->here () ;
        const GGS_lString sourceFilePath (sfp, location) ;
        int r = 0 ;
        if (fileExtension == "galgas4project") {
          buildRule_galgas_34_project (sourceFilePath, commonCompiler COMMA_HERE) ;
        }else if (fileExtension == "galgas4") {
          buildRule_galgas_34_ (sourceFilePath, commonCompiler COMMA_HERE) ;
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

