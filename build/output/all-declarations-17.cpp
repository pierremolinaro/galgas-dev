#include "all-declarations-17.h"

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_FilewrapperDeclarationAST temp_0 = this ;
  const GGS_FilewrapperDeclarationAST temp_1 = this ;
  const GGS_FilewrapperDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mFilewrapperName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 114)), GGS_Bool (false), GGS_String ("filewrapper-").add_operation (temp_2.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 116)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 117)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 109)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @FilewrapperDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_FilewrapperDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_FilewrapperDeclarationAST temp_0 = this ;
  result = GGS_String ("file wrapper @").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 124)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                     GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                     GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                     GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                     GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                     GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                     GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FilewrapperDeclarationAST temp_0 = this ;
  const GGS_FilewrapperDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_6230 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 137)), temp_1.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_FilewrapperDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_6230, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 138)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                               const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                               const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                               const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                               const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                               GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WrapperExtensionMap var_textExtensionMap_7238 = GGS_WrapperExtensionMap::init (HERE) ;
  const GGS_FilewrapperDeclarationAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_7305 (temp_0.readProperty_mFilewrapperTextFileExtensionList ()) ;
  while (enumerator_7305.hasCurrentObject ()) {
    {
    var_textExtensionMap_7238.setter_insertKey (enumerator_7305.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 153)) ;
    }
    enumerator_7305.gotoNextObject () ;
  }
  GGS_WrapperExtensionMap var_binaryFileExtensionMap_7441 = GGS_WrapperExtensionMap::init (HERE) ;
  const GGS_FilewrapperDeclarationAST temp_1 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_7514 (temp_1.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
  while (enumerator_7514.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_textExtensionMap_7238.getter_contains (enumerator_7514.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 158)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_7514.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_7514.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)).add_operation (GGS_String ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 159)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      {
      var_binaryFileExtensionMap_7441.setter_insertKey (enumerator_7514.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 161)) ;
      }
    }
    enumerator_7514.gotoNextObject () ;
  }
  GGS_WrapperFileMap var_regularRootFileMap_7814 ;
  GGS_WrapperDirectoryMap var_wrapperDirectoryMap_7858 ;
  const GGS_FilewrapperDeclarationAST temp_4 = this ;
  const GGS_FilewrapperDeclarationAST temp_5 = this ;
  GGS_String var_absoluteSourcePath_7908 = temp_4.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)).add_operation (temp_5.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 167)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_absoluteSourcePath_7908.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 168)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 168)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_FilewrapperDeclarationAST temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_7908, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 169)) ;
      var_regularRootFileMap_7814.drop () ; // Release error dropped variable
      var_wrapperDirectoryMap_7858.drop () ; // Release error dropped variable
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GGS_U_33__32_ var_wrapperFileIndex_8264 = GGS_U_33__32_ (uint32_t (0U)) ;
    GGS_U_33__32_ var_wrapperDirectoryIndex_8301 = GGS_U_33__32_ (uint32_t (0U)) ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_7908, GGS_String ("/"), var_textExtensionMap_7238, var_binaryFileExtensionMap_7441, var_regularRootFileMap_7814, var_wrapperDirectoryMap_7858, var_wrapperFileIndex_8264, var_wrapperDirectoryIndex_8301, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 175)) ;
    }
  }
  {
  const GGS_FilewrapperDeclarationAST temp_9 = this ;
  const GGS_FilewrapperDeclarationAST temp_10 = this ;
  const GGS_FilewrapperDeclarationAST temp_11 = this ;
  const GGS_FilewrapperDeclarationAST temp_12 = this ;
  ioArgument_ioSemanticContext.mProperty_mFilewrapperMap.setter_insertKey (temp_9.readProperty_mFilewrapperName (), temp_10.readProperty_mFilewrapperPath (), temp_11.readProperty_mFilewrapperTextFileExtensionList (), var_regularRootFileMap_7814, var_wrapperDirectoryMap_7858, temp_12.readProperty_mIsInternal (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 187)) ;
  }
  GGS_GetterMap var_getterMap_8939 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_8939, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 196)) ;
  }
  GGS_ClassFunctionMap var_classFunctionMap_9028 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_filewrapperType_9130 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("AnyFilewrapper"), var_filewrapperType_9130, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 199)) ;
  }
  {
  const GGS_FilewrapperDeclarationAST temp_13 = this ;
  GGS__5B_FunctionSignatureElement_5D_ temp_14 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 202)) ;
  var_classFunctionMap_9028.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("contents"), temp_13.readProperty_mFilewrapperName ().readProperty_location (), inCompiler COMMA_HERE), temp_14, GGS_Bool (false), var_filewrapperType_9130, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 200)) ;
  }
  GGS_SetterMap var_setterMap_9377 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_9413 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_9465 = GGS_InitializerMap::init (HERE) ;
  {
  const GGS_FilewrapperDeclarationAST temp_15 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_15.readProperty_mFilewrapperName (), GGS_Bool (false), var_initializerMap_9465, var_getterMap_8939, var_setterMap_9377, var_instanceMethodMap_9413, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 210)) ;
  }
  GGS_TypeFeatures var_features_9940 = GGS_TypeFeatures::init (HERE) ;
  const GGS_FilewrapperDeclarationAST temp_16 = this ;
  GGS__5B_TypedProperty_5D_ temp_17 = GGS__5B_TypedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 236)) ;
  GGS__5B_TypedProperty_5D_ temp_18 = GGS__5B_TypedProperty_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 238)) ;
  const GGS_FilewrapperDeclarationAST temp_19 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_10000 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_mFilewrapperName (), GGS_Bool (false), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 232)), GGS_TypeKindEnum::class_func_nameSpaceType (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 233)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), temp_17, GGS_PropertyMap::init (HERE), temp_18, GGS_InitializerMap::init (HERE), var_classFunctionMap_9028, var_getterMap_8939, var_setterMap_9377, var_instanceMethodMap_9413, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 245)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_9940, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 251)), GGS_String ("filewrapper-").add_operation (temp_19.readProperty_mFilewrapperName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 252)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 253)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_10000.readProperty_typeName (), var_typeDefinition_10000, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 255)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                              const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                              const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                              GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FilewrapperDeclarationAST temp_0 = this ;
  GGS_LocatedString var_filewrapperNameForUsefulness_11719 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 268)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_filewrapperNameForUsefulness_11719, var_filewrapperNameForUsefulness_11719, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 269)) ;
  }
  const GGS_FilewrapperDeclarationAST temp_1 = this ;
  const GGS_FilewrapperDeclarationAST temp_2 = this ;
  GGS_String var_absoluteSourcePath_11938 = temp_1.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)).add_operation (temp_2.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 271)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_absoluteSourcePath_11938.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 272)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 272)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_FilewrapperDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_11938, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 273)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS_WrapperExtensionMap var_textExtensionMap_12256 = GGS_WrapperExtensionMap::init (HERE) ;
    const GGS_FilewrapperDeclarationAST temp_6 = this ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_12325 (temp_6.readProperty_mFilewrapperTextFileExtensionList ()) ;
    while (enumerator_12325.hasCurrentObject ()) {
      {
      var_textExtensionMap_12256.setter_insertKey (enumerator_12325.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 278)) ;
      }
      enumerator_12325.gotoNextObject () ;
    }
    GGS_WrapperExtensionMap var_binaryFileExtensionMap_12469 = GGS_WrapperExtensionMap::init (HERE) ;
    const GGS_FilewrapperDeclarationAST temp_7 = this ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_12544 (temp_7.readProperty_mFilewrapperBinaryFileExtensionList ()) ;
    while (enumerator_12544.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_textExtensionMap_12256.getter_contains (enumerator_12544.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 283)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (enumerator_12544.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_12544.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)).add_operation (GGS_String ("' extension is already used for text files"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)), fixItArray9  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 284)) ;
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        {
        var_binaryFileExtensionMap_12469.setter_insertKey (enumerator_12544.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 286)) ;
        }
      }
      enumerator_12544.gotoNextObject () ;
    }
    GGS_WrapperFileMap var_regularRootFileMap_12860 ;
    GGS_WrapperDirectoryMap var_wrapperDirectoryMap_12906 ;
    const GGS_FilewrapperDeclarationAST temp_10 = this ;
    const GGS_FilewrapperDeclarationAST temp_11 = this ;
    GGS_String var_absoluteSourcePath_12958 = temp_10.readProperty_mSourceFileAbsolutePath ().getter_deletingLastPathComponent (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)).add_operation (temp_11.readProperty_mFilewrapperPath ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 292)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_absoluteSourcePath_12958.getter_directoryExists (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 293)).operator_not (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 293)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_FilewrapperDeclarationAST temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mFilewrapperPath ().readProperty_location (), GGS_String ("The '").add_operation (var_absoluteSourcePath_12958, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)).add_operation (GGS_String ("' directory does not exist"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)), fixItArray14  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 294)) ;
        var_regularRootFileMap_12860.drop () ; // Release error dropped variable
        var_wrapperDirectoryMap_12906.drop () ; // Release error dropped variable
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GGS_U_33__32_ var_wrapperFileIndex_13326 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_U_33__32_ var_wrapperDirectoryIndex_13365 = GGS_U_33__32_ (uint32_t (0U)) ;
      {
      routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (var_absoluteSourcePath_12958, GGS_String ("/"), var_textExtensionMap_12256, var_binaryFileExtensionMap_12469, var_regularRootFileMap_12860, var_wrapperDirectoryMap_12906, var_wrapperFileIndex_13326, var_wrapperDirectoryIndex_13365, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 300)) ;
      }
    }
    const GGS_FilewrapperDeclarationAST temp_15 = this ;
    const GGS_FilewrapperDeclarationAST temp_16 = this ;
    ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_FilewrapperTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("filewrapper ").add_operation (temp_15.readProperty_mFilewrapperName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 313)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_mFilewrapperName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 314)), var_regularRootFileMap_12860, var_wrapperDirectoryMap_12906, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 312)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FilewrapperTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_14719 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 337)) ;
  GGS__5B_String_5D_ var_regularFileIndexStringList_14779 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_regularBinaryContentIndexStringList_14828 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_regularTextContentIndexStringList_14886 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_directoryIndexStringList_14942 = GGS__5B_String_5D_::init (HERE) ;
  {
  const GGS_FilewrapperTypeForGeneration temp_1 = this ;
  const GGS_FilewrapperTypeForGeneration temp_2 = this ;
  routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (temp_1.readProperty_regularRootFileMap (), temp_2.readProperty_wrapperDirectoryMap (), var_regularFileIndexStringList_14779, var_directoryIndexStringList_14942, var_regularTextContentIndexStringList_14886, var_regularBinaryContentIndexStringList_14828, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 342)) ;
  }
  GGS__5B_String_5D_ var_file_5F_index_5F_string_5F_list_15252 = var_regularFileIndexStringList_14779 ;
  GGS__5B_String_5D_ var_directory_5F_index_5F_string_5F_list_15312 = var_directoryIndexStringList_14942 ;
  GGS__5B_String_5D_ var_text_5F_content_5F_index_5F_string_5F_list_15375 = var_regularTextContentIndexStringList_14886 ;
  GGS__5B_String_5D_ var_binary_5F_content_5F_index_5F_string_5F_list_15450 = var_regularBinaryContentIndexStringList_14828 ;
  GGS_String var_filewrapper_5F_name_15529 = var_selfTypeDefinition_14719.readProperty_typeName ().readProperty_string () ;
  GGS_String str3 ("//--------------------------------------------------------------------------------------------------\n// Filewrapper ") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529, inCompiler COMMA_HERE) ;
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_15859 (var_text_5F_content_5F_index_5F_string_5F_list_15375) ;
  while (enumerator_15859.hasCurrentObject ()) {
  str3.appendCString ("extern const char * gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_15859.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 361)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_15859.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_16122 (var_binary_5F_content_5F_index_5F_string_5F_list_15450) ;
  while (enumerator_16122.hasCurrentObject ()) {
  str3.appendCString ("extern const uint8_t gWrapperFileContent_") ;
  str3.plusAssignOperation (enumerator_16122.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 366)), inCompiler COMMA_HERE) ;
  str3.appendCString (" [] ;\n") ;
    enumerator_16122.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_16391 (var_file_5F_index_5F_string_5F_list_15252) ;
  while (enumerator_16391.hasCurrentObject ()) {
  str3.appendCString ("extern const RegularFileWrapper gWrapperFile_") ;
  str3.plusAssignOperation (enumerator_16391.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 371)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_16391.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  UpEnumerator__5B_String_5D_ enumerator_16651 (var_directory_5F_index_5F_string_5F_list_15312) ;
  while (enumerator_16651.hasCurrentObject ()) {
  str3.appendCString ("extern const DirectoryWrapper gWrapperDirectory_") ;
  str3.plusAssignOperation (enumerator_16651.current (HERE), inCompiler COMMA_HERE) ;
  str3.appendCString ("_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 376)), inCompiler COMMA_HERE) ;
  str3.appendCString (" ;\n") ;
    enumerator_16651.gotoNextObject () ;
  }
  str3.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str3.plusAssignOperation (var_filewrapper_5F_name_15529.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 380)), inCompiler COMMA_HERE) ;
  str3.appendCString (" final {\n") ;
  outArgument_outHeader = str3 ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForPackage (var_selfTypeDefinition_14719.readProperty_classFunctionMap (), var_selfTypeDefinition_14719.readProperty_classMethodMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 382)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 382)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @FilewrapperTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_FilewrapperTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 393)) ;
  const GGS_FilewrapperTypeForGeneration temp_1 = this ;
  GGS_String var_filewrapper_5F_name_17515 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 394)).readProperty_typeName ().readProperty_string () ;
  GGS_String var_type_5F_identifier_17589 = var_filewrapper_5F_name_17515.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 395)) ;
  outArgument_outImplementation = GGS_String::makeEmptyString () ;
  GGS_String var_filewrapperImplementation_17707 = GGS_String::makeEmptyString () ;
  {
  const GGS_FilewrapperTypeForGeneration temp_2 = this ;
  const GGS_FilewrapperTypeForGeneration temp_3 = this ;
  routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (var_filewrapper_5F_name_17515, GGS_String::makeEmptyString (), GGS_U_33__32_ (uint32_t (0U)), temp_2.readProperty_regularRootFileMap (), temp_3.readProperty_wrapperDirectoryMap (), var_filewrapperImplementation_17707, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 399)) ;
  }
  GGS_String str4 ("//--------------------------------------------------------------------------------------------------\n//   Filewrapper ") ;
  str4.plusAssignOperation (var_filewrapper_5F_name_17515, inCompiler COMMA_HERE) ;
  str4.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  str4.plusAssignOperation (var_filewrapperImplementation_17707, inCompiler COMMA_HERE) ;
  str4.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_AnyFilewrapper GGS_") ;
  str4.plusAssignOperation (var_type_5F_identifier_17589, inCompiler COMMA_HERE) ;
  str4.appendCString ("::class_func_contents (UNUSED_LOCATION_ARGS) {\n  return GGS_AnyFilewrapper (gWrapperDirectory_0_") ;
  str4.plusAssignOperation (var_type_5F_identifier_17589, inCompiler COMMA_HERE) ;
  str4.appendCString (") ;\n}\n") ;
  outArgument_outImplementation.plusAssignOperation(str4, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 407)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine generateWrapperContents?????&
//--------------------------------------------------------------------------------------------------

void routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (const GGS_String constinArgument_inFilewrapperName,
                                                              const GGS_String constinArgument_inFilewrapperDirectory,
                                                              const GGS_U_33__32_ constinArgument_inFilewrapperDirectoryIndex,
                                                              const GGS_WrapperFileMap constinArgument_inFilewrapperRegularFileMap,
                                                              const GGS_WrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                              GGS_String & ioArgument_ioImplementation,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator_WrapperFileMap enumerator_20096 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_20096.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_20096.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_contents_20184 = GGS_String::class_func_stringWithContentsOfFile (enumerator_20096.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 457)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 458)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("const char * gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 459)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 460)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 460)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 461)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 462)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" = "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 463)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::greaterThan, var_contents_20184.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 464)).objectCompare (GGS_U_33__32_ (uint32_t (100U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GGS__5B_String_5D_ var_components_20697 = var_contents_20184.getter_componentsSeparatedByString (GGS_String ("\n") COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 465)) ;
            GGS_String var_lastLine_20792 ;
            {
            var_components_20697.setter_removeLast (var_lastLine_20792, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 466)) ;
            }
            UpEnumerator__5B_String_5D_ enumerator_20823 (var_components_20697) ;
            const bool bool_2 = true ;
            if (enumerator_20823.hasCurrentObject () && bool_2) {
              ioArgument_ioImplementation.plusAssignOperation(GGS_String ("\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 469)) ;
              while (enumerator_20823.hasCurrentObject () && bool_2) {
                GGS_String var_s_20911 = enumerator_20823.current (HERE).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 471)) ;
                ioArgument_ioImplementation.plusAssignOperation(var_s_20911.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)).add_operation (GGS_String ("\n  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 472)) ;
                enumerator_20823.gotoNextObject () ;
              }
            }
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_Bool (ComparisonKind::greaterThan, var_lastLine_20792.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 474)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                ioArgument_ioImplementation.plusAssignOperation(var_lastLine_20792.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 475)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          ioArgument_ioImplementation.plusAssignOperation(var_contents_20184.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 478)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 478)) ;
        }
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" ;\n\nconst RegularFileWrapper gWrapperFile_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 480)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 481)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 481)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 482)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 483)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 483)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (" (\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 484)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 485)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (",\n  "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 486)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 487)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (",\n  true, // Text file\n "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 488)) ;
        ioArgument_ioImplementation.plusAssignOperation(var_contents_20184.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 489)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String (", // Text length\n  gWrapperFileContent_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 490)) ;
        ioArgument_ioImplementation.plusAssignOperation(enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 491)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 491)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("_"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 492)) ;
        ioArgument_ioImplementation.plusAssignOperation(constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 493)) ;
        ioArgument_ioImplementation.plusAssignOperation(GGS_String ("\n) ;\n\n"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 494)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_Data var_contents_22166 = GGS_Data::init_21_contentsAtPath (enumerator_20096.current (HERE).readProperty_mAbsoluteFilePath (), inCompiler COMMA_HERE) ;
      ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- File '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (GGS_String ("const uint8_t gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)).add_operation (enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 498)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 499)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (var_contents_22166.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (GGS_String ("] = {"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (var_contents_22166.getter_cStringRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 500)).add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)).add_operation (GGS_String ("const RegularFileWrapper gWrapperFile_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 501)).add_operation (enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 502)).add_operation (GGS_String (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 503)).add_operation (enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 504)).add_operation (enumerator_20096.current (HERE).readProperty_lkey ().readProperty_string ().getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String ("  false, // binary file\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 505)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 506)).add_operation (var_contents_22166.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (GGS_String (", // Length\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (GGS_String ("  (const char *) gWrapperFileContent_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 507)).add_operation (enumerator_20096.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)).add_operation (GGS_String (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 508)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 497)) ;
    }
    enumerator_20096.gotoNextObject () ;
  }
  UpEnumerator_WrapperDirectoryMap enumerator_23309 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_23309.hasCurrentObject ()) {
    {
    routine_generateWrapperContents_3F__3F__3F__3F__3F__26_ (constinArgument_inFilewrapperName, enumerator_23309.current (HERE).readProperty_lkey ().readProperty_string (), enumerator_23309.current (HERE).readProperty_mWrapperDirectoryIndex (), enumerator_23309.current (HERE).readProperty_mRegularFileMap (), enumerator_23309.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioImplementation, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 514)) ;
    }
    enumerator_23309.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- All files of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_String ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (GGS_String ("static const RegularFileWrapper * gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 525)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 526)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)).add_operation (GGS_String ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 527)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 524)) ;
  UpEnumerator_WrapperFileMap enumerator_23983 (constinArgument_inFilewrapperRegularFileMap) ;
  while (enumerator_23983.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  & gWrapperFile_").add_operation (enumerator_23983.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 529)) ;
    enumerator_23983.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  nullptr\n").add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 531)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- All sub-directories of '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_String ("' directory\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (GGS_String ("static const DirectoryWrapper * gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 535)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (GGS_String (" ["), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 536)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)).add_operation (GGS_String ("] = {\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 537)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 534)) ;
  UpEnumerator_WrapperDirectoryMap enumerator_24599 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_24599.hasCurrentObject ()) {
    ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  & gWrapperDirectory_").add_operation (enumerator_24599.current (HERE).readProperty_mWrapperDirectoryIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 539)) ;
    enumerator_24599.gotoNextObject () ;
  }
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("  nullptr\n").add_operation (GGS_String ("} ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 541)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 541)) ;
  ioArgument_ioImplementation.plusAssignOperation(GGS_String ("//--- Directory '").add_operation (constinArgument_inFilewrapperDirectory, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (GGS_String ("'\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (GGS_String ("const DirectoryWrapper gWrapperDirectory_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 545)).add_operation (GGS_String (" (\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 546)).add_operation (constinArgument_inFilewrapperDirectory.getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 547)).add_operation (constinArgument_inFilewrapperRegularFileMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (GGS_String ("  gWrapperAllFiles_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 548)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (GGS_String ("  "), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 549)).add_operation (constinArgument_inFilewrapperDirectoryMap.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (GGS_String (",\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (GGS_String ("  gWrapperAllDirectories_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 550)).add_operation (constinArgument_inFilewrapperName.getter_identifierRepresentation (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (constinArgument_inFilewrapperDirectoryIndex.getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)).add_operation (GGS_String (") ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 551)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 544)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivelyEnumerateDirectories????!!&&
//--------------------------------------------------------------------------------------------------

void routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (const GGS_String constinArgument_inAbsoluteSourcePath,
                                                                              const GGS_String constinArgument_inPathInWrapper,
                                                                              const GGS_WrapperExtensionMap constinArgument_inTextFileExtensionMap,
                                                                              const GGS_WrapperExtensionMap constinArgument_inBinaryFileExtensionMap,
                                                                              GGS_WrapperFileMap & outArgument_outWrapperFileMap,
                                                                              GGS_WrapperDirectoryMap & outArgument_outWrapperDirectoryMap,
                                                                              GGS_U_33__32_ & ioArgument_ioWrapperFileIndex,
                                                                              GGS_U_33__32_ & ioArgument_ioWrapperDirectoryIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outWrapperFileMap.drop () ; // Release 'out' argument
  outArgument_outWrapperDirectoryMap.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentDirectoryIndex_26342 = ioArgument_ioWrapperDirectoryIndex ;
  ioArgument_ioWrapperDirectoryIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 566)) ;
  GGS__5B_String_5D_ var_files_26464 = constinArgument_inAbsoluteSourcePath.getter_regularFiles (GGS_Bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 568)) ;
  outArgument_outWrapperFileMap = GGS_WrapperFileMap::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_26566 (var_files_26464) ;
  while (enumerator_26566.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inTextFileExtensionMap.getter_contains (enumerator_26566.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 571)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 571)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_absoluteFilePath_26651 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 572)).add_operation (enumerator_26566.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 572)) ;
        {
        outArgument_outWrapperFileMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_26566.current (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 574)), inCompiler COMMA_HERE), var_absoluteFilePath_26651, GGS_Bool (true), var_currentDirectoryIndex_26342, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 573)) ;
        }
        ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 580)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = constinArgument_inBinaryFileExtensionMap.getter_contains (enumerator_26566.current (HERE).getter_pathExtension (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 581)) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 581)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_String var_absoluteFilePath_27027 = constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 582)).add_operation (enumerator_26566.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 582)) ;
          {
          outArgument_outWrapperFileMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_26566.current (HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 584)), inCompiler COMMA_HERE), var_absoluteFilePath_27027, GGS_Bool (false), var_currentDirectoryIndex_26342, ioArgument_ioWrapperFileIndex, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 583)) ;
          }
          ioArgument_ioWrapperFileIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 590)) ;
        }
      }
    }
    enumerator_26566.gotoNextObject () ;
  }
  GGS__5B_String_5D_ var_directories_27382 = constinArgument_inAbsoluteSourcePath.getter_directories (GGS_Bool (false) COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 594)) ;
  outArgument_outWrapperDirectoryMap = GGS_WrapperDirectoryMap::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_27494 (var_directories_27382) ;
  while (enumerator_27494.hasCurrentObject ()) {
    GGS_U_33__32_ var_theDirectoryIndex_27517 = ioArgument_ioWrapperDirectoryIndex ;
    GGS_WrapperFileMap var_internalWrapperFileMap_27757 ;
    GGS_WrapperDirectoryMap var_internalWrapperDirectoryMap_27792 ;
    {
    routine_recursivelyEnumerateDirectories_3F__3F__3F__3F__21__21__26__26_ (constinArgument_inAbsoluteSourcePath.add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 599)).add_operation (enumerator_27494.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 599)), constinArgument_inPathInWrapper.add_operation (enumerator_27494.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 600)).add_operation (GGS_String ("/"), inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 600)), constinArgument_inTextFileExtensionMap, constinArgument_inBinaryFileExtensionMap, var_internalWrapperFileMap_27757, var_internalWrapperDirectoryMap_27792, ioArgument_ioWrapperFileIndex, ioArgument_ioWrapperDirectoryIndex, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 598)) ;
    }
    {
    outArgument_outWrapperDirectoryMap.setter_insertKey (enumerator_27494.current (HERE).getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 609)), var_internalWrapperFileMap_27757, var_internalWrapperDirectoryMap_27792, var_theDirectoryIndex_27517, inCompiler COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 608)) ;
    }
    enumerator_27494.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine recursivlyEnumerateRegularFile??&&&&
//--------------------------------------------------------------------------------------------------

void routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (const GGS_WrapperFileMap constinArgument_inFilewrapperFileMap,
                                                                     const GGS_WrapperDirectoryMap constinArgument_inFilewrapperDirectoryMap,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularFileIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioDirectoryIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularTextContentIndexStringList,
                                                                     GGS__5B_String_5D_ & ioArgument_ioRegularBinaryContentIndexStringList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioDirectoryIndexStringList.plusPlusAssignOperation (ioArgument_ioDirectoryIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 625)) ;
  UpEnumerator_WrapperFileMap enumerator_28804 (constinArgument_inFilewrapperFileMap) ;
  while (enumerator_28804.hasCurrentObject ()) {
    ioArgument_ioRegularFileIndexStringList.plusPlusAssignOperation (ioArgument_ioRegularFileIndexStringList.getter_count (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627)).getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 627)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_28804.current (HERE).readProperty_mIsTextFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioRegularTextContentIndexStringList.plusPlusAssignOperation (enumerator_28804.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 629))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 629)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      ioArgument_ioRegularBinaryContentIndexStringList.plusPlusAssignOperation (enumerator_28804.current (HERE).readProperty_mWrapperFileIndex ().getter_string (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 631))  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 631)) ;
    }
    enumerator_28804.gotoNextObject () ;
  }
  UpEnumerator_WrapperDirectoryMap enumerator_29176 (constinArgument_inFilewrapperDirectoryMap) ;
  while (enumerator_29176.hasCurrentObject ()) {
    {
    routine_recursivlyEnumerateRegularFile_3F__3F__26__26__26__26_ (enumerator_29176.current (HERE).readProperty_mRegularFileMap (), enumerator_29176.current (HERE).readProperty_mDirectoryMap (), ioArgument_ioRegularFileIndexStringList, ioArgument_ioDirectoryIndexStringList, ioArgument_ioRegularTextContentIndexStringList, ioArgument_ioRegularBinaryContentIndexStringList, inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 635)) ;
    }
    enumerator_29176.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SortedArrayTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SortedArrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_SortedArrayTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("sorted array [@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 70)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_SortedArrayTypeDeclarationAST temp_0 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_1 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_sortedArrayTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 81)), GGS_Bool (false), GGS_String ("array-").add_operation (temp_2.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 83)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 76)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                         GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                         GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                         GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                         GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                         GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                         GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SortedArrayTypeDeclarationAST temp_0 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_3989 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 98)), temp_1.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_SortedArrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3989, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 99)) ;
  }
  const GGS_SortedArrayTypeDeclarationAST temp_3 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_4 = this ;
  GGS_LocatedString var_elementKey_4141 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 100)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_SortedArrayTypeDeclarationAST temp_5 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)), temp_6.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 101)) ;
  }
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_3989, var_elementKey_4141 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 102)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                   const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                   const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                   const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                   const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                   GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_uintType_5130 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("U32"), var_uintType_5130, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 116)) ;
  }
  GGS_UnifiedTypeMapEntry var_elementType_5215 ;
  {
  const GGS_SortedArrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_5215, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 118)) ;
  }
  GGS_GetterMap var_getterMap_5304 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5304, inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 120)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5304, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 121)) ;
  }
  {
  const GGS_SortedArrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5304, ioArgument_ioTypeMap, GGS_String ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 128)) ;
  }
  {
  const GGS_SortedArrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5304, ioArgument_ioTypeMap, GGS_String ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 135)) ;
  }
  {
  const GGS_SortedArrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5304, ioArgument_ioTypeMap, GGS_String ("removingFirst"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inIndex"), temp_3.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 142)) ;
  }
  {
  const GGS_SortedArrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5304, ioArgument_ioTypeMap, GGS_String ("sublist"), GGS_String ("from"), GGS_String ("U32"), GGS_String ("inStartIndex"), GGS_String ("count"), GGS_String ("U32"), GGS_String ("inCount"), temp_4.readProperty_sortedArrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 150)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_6541 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_6646 = GGS_SetterMap::init (HERE) ;
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_5 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 166)) ;
  var_setterMap_6646.setter_insertKey (GGS_String ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 164)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 165)), temp_5, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 163)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_6 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)) ;
  temp_6.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)), var_elementType_5215, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 173)) ;
  var_setterMap_6646.setter_insertKey (GGS_String ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 171)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 172)), temp_6, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 175)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 170)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_7 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  temp_7.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), var_elementType_5215, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 180)) ;
  var_setterMap_6646.setter_insertKey (GGS_String ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 178)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 179)), temp_7, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 182)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 177)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_8 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)) ;
  temp_8.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)), var_elementType_5215, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 187)) ;
  var_setterMap_6646.setter_insertKey (GGS_String ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 185)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 186)), temp_8, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 189)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 184)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_9 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  temp_9.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)), var_elementType_5215, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 194)) ;
  temp_9.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)), var_uintType_5130, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)), GGS_String ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 195)) ;
  var_setterMap_6646.setter_insertKey (GGS_String ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 192)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 193)), temp_9, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 191)) ;
  }
  GGS_InitializerMap var_initializerMap_7612 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_7658 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_SortedArrayTypeDeclarationAST temp_10 = this ;
  var_initializerMap_7612.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7658, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 204)), temp_10.readProperty_sortedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7658, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 203)) ;
  }
  GGS_ReadSubscriptMap var_readSubscriptMap_7915 = GGS_ReadSubscriptMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ temp_11 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)) ;
  temp_11.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)), var_uintType_5130, GGS_String ("inIndex"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 210)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_7965 = temp_11 ;
  {
  var_readSubscriptMap_7915.setter_insertKey (extensionGetter_subcriptSignature (var_argumentTypeList_7965, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 212)).getter_nowhere (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 212)), var_argumentTypeList_7965, var_elementType_5215, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 211)) ;
  }
  {
  const GGS_SortedArrayTypeDeclarationAST temp_12 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_12.readProperty_sortedArrayTypeName (), GGS_Bool (false), var_initializerMap_7612, var_getterMap_5304, var_setterMap_6646, var_instanceMethodMap_6541, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 217)) ;
  }
  GGS_TypeFeatures var_features_8669 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 234)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 233)) ;
  {
  const GGS_SortedArrayTypeDeclarationAST temp_13 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_13.readProperty_sortedArrayTypeName (), var_features_8669, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 235)) ;
  }
  const GGS_SortedArrayTypeDeclarationAST temp_14 = this ;
  const GGS_SortedArrayTypeDeclarationAST temp_15 = this ;
  GGS__5B_EnumerationDescriptor_5D_ temp_16 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 264)) ;
  const GGS_SortedArrayTypeDeclarationAST temp_17 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_9017 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_14.readProperty_sortedArrayTypeName (), temp_15.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 248)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 249)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (true), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7612, GGS_ClassFunctionMap::init (HERE), var_getterMap_5304, var_setterMap_6646, var_instanceMethodMap_6541, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 261)), var_readSubscriptMap_7915, GGS_WriteSubscriptMap::init (HERE), temp_16, var_features_8669, GGS_Bool (false), var_elementType_5215, GGS_String ("array-").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 268)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 268)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 269)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9017.readProperty_typeName (), var_typeDefinition_9017, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 271)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                                  GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                  const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                  const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                  GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                  const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                                  GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SortedArrayTypeDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_10949 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 289)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_10949, var_nameForUsefulness_10949, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 290)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_SortedArrayTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_10949  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 292)) ;
    }
  }
  const GGS_SortedArrayTypeDeclarationAST temp_3 = this ;
  GGS_LocatedString var_elementTypeNameForUsefulness_11201 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 294)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_10949, var_elementTypeNameForUsefulness_11201 COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 295)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_SortedArrayTypeDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_11201  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 297)) ;
    }
  }
  const GGS_SortedArrayTypeDeclarationAST temp_6 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_11561 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_sortedArrayTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 300)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11561, var_initializerNameForUsefulness_11561, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 304)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_SortedArrayTypeDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11561  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 306)) ;
    }
  }
  const GGS_SortedArrayTypeDeclarationAST temp_9 = this ;
  GGS_UnifiedTypeMapEntry var_elementType_11958 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 309)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = extensionGetter_definition (var_elementType_11958, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 311)).readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_structType).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 311)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_SortedArrayTypeDeclarationAST temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_elementTypeName ().readProperty_location (), GGS_String ("this type should be a struct"), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 312)) ;
    }
  }
  GGS__5B_SortedArraySortProperty_5D_ var_typedSortPropertyList_12242 = GGS__5B_SortedArraySortProperty_5D_::init (HERE) ;
  const GGS_SortedArrayTypeDeclarationAST temp_13 = this ;
  UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ enumerator_12323 (temp_13.readProperty_sortDescriptorList ()) ;
  while (enumerator_12323.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_propertyType_12461 ;
    GGS_AccessControl joker_12428 ; // Joker input parameter
    GGS_Bool joker_12432 ; // Joker input parameter
    extensionGetter_definition (var_elementType_11958, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 317)).readProperty_propertyMap ().method_searchKey (enumerator_12323.current (HERE).readProperty_mSortedAttributeName (), joker_12428, joker_12432, var_propertyType_12461, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 317)) ;
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = extensionGetter_definition (var_propertyType_12461, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).operator_not (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 318)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_12323.current (HERE).readProperty_mSortedAttributeName ().readProperty_location (), GGS_String ("this property should be comparable"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 319)) ;
      }
    }
    var_typedSortPropertyList_12242.plusPlusAssignOperation (GGS_SortedArraySortProperty::init_21__21__21_ (enumerator_12323.current (HERE).readProperty_mAscending (), enumerator_12323.current (HERE).readProperty_mSortedAttributeName ().readProperty_string (), var_propertyType_12461, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 321)) ;
    enumerator_12323.gotoNextObject () ;
  }
  const GGS_SortedArrayTypeDeclarationAST temp_16 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_12769 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_16.readProperty_sortedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 324)) ;
  const GGS_SortedArrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_SortedArrayTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("sorted array type ").add_operation (temp_17.readProperty_sortedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 326)), var_selfType_12769, var_elementType_11958, var_typedSortPropertyList_12242, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 325)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_String & outArgument_outHeader,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SortedArrayTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_14020 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 357)) ;
  const GGS_SortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 358)) ;
  const GGS_SortedArrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_sortedArrayTypeHeader_31_ (var_selfTypeDefinition_14020.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 361)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_14020.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 362)), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 359)) ;
  const GGS_SortedArrayTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 365)), var_selfTypeDefinition_14020.readProperty_initializerMap (), var_selfTypeDefinition_14020.readProperty_classFunctionMap (), var_selfTypeDefinition_14020.readProperty_getterMap (), var_selfTypeDefinition_14020.readProperty_setterMap (), var_selfTypeDefinition_14020.readProperty_instanceMethodMap (), var_selfTypeDefinition_14020.readProperty_classMethodMap (), var_selfTypeDefinition_14020.readProperty_readSubscriptMap (), var_selfTypeDefinition_14020.readProperty_writeSubscriptMap (), var_selfTypeDefinition_14020.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_14020.readProperty_features (), var_selfTypeDefinition_14020.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_14020.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 364)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 364)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SortedArrayTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_SortedArrayTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                             GGS_StringSet & ioArgument_ioInclusionSet,
                                                                             GGS_String & outArgument_outImplementation,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SortedArrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 386)) ;
  const GGS_SortedArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 387)) ;
  const GGS_SortedArrayTypeForGeneration temp_2 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_15425 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 388)) ;
  const GGS_SortedArrayTypeForGeneration temp_3 = this ;
  const GGS_SortedArrayTypeForGeneration temp_4 = this ;
  outArgument_outImplementation = function_sortedArrayTypeSpecificImplementation (var_selfTypeDefinition_15425.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 391)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_15425.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 392)), var_selfTypeDefinition_15425.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)) COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 393)), temp_4.readProperty_typedSortPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 389)) ;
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
                                                           const GGS__5B_SortedArraySortProperty_5D_ & constinArgument_sort_5F_property_5F_array,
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
  UpEnumerator__5B_SortedArraySortProperty_5D_ enumerator_20577 (constinArgument_sort_5F_property_5F_array) ;
  while (enumerator_20577.hasCurrentObject ()) {
  str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
  str0.appendCString ("    result = ") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = enumerator_20577.current (HERE).readProperty_ascending ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("inLeft.mProperty_") ;
    str0.plusAssignOperation (enumerator_20577.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inRight.mProperty_") ;
    str0.plusAssignOperation (enumerator_20577.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 512)), inCompiler COMMA_HERE) ;
    str0.appendCString (")") ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  str0.appendCString ("inRight.mProperty_") ;
  str0.plusAssignOperation (enumerator_20577.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 514)), inCompiler COMMA_HERE) ;
  str0.appendCString (".objectCompare (inLeft.mProperty_") ;
  str0.plusAssignOperation (enumerator_20577.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-sorted-array.galgas4", 514)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
  }
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
    enumerator_20577.gotoNextObject () ;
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
//   Overriding extension proc @ClassDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_ClassDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ClassDeclarationAST temp_0 = this ;
  const GGS_ClassDeclarationAST temp_1 = this ;
  const GGS_ClassDeclarationAST temp_2 = this ;
  const GGS_ClassDeclarationAST temp_3 = this ;
  const GGS_ClassDeclarationAST temp_4 = this ;
  const GGS_ClassDeclarationAST temp_5 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mClassTypeName (), temp_1.readProperty_isPredefined (), temp_2.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 111)), temp_3.readProperty_mIsFinal (), GGS_TypeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 113)), temp_4.readProperty_mGenerateInSeparateFile (), GGS_String ("class-").add_operation (temp_5.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 115)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 115)), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 108)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ClassDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ClassDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ClassDeclarationAST temp_0 = this ;
  result = GGS_String ("class @").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 123)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ClassDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClassDeclarationAST temp_0 = this ;
  const GGS_ClassDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_5219 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 136)), temp_1.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ClassDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5219, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 137)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ClassDeclarationAST temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      {
      const GGS_ClassDeclarationAST temp_5 = this ;
      const GGS_ClassDeclarationAST temp_6 = this ;
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5219, GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 142)), temp_6.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 140)) ;
      }
    }
  }
  const GGS_ClassDeclarationAST temp_7 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_5681 (temp_7.readProperty_mPropertyList ()) ;
  while (enumerator_5681.hasCurrentObject ()) {
    const GGS_ClassDeclarationAST temp_8 = this ;
    GGS_LocatedString var_propertyKey_5708 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_5681.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 147)), temp_8.readProperty_mSuperClassName ().readProperty_location (), inCompiler COMMA_HERE) ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = GGS_Bool (ComparisonKind::equal, enumerator_5681.current (HERE).readProperty_typeName ().readProperty_string ().getter_lastCharacter (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 148)).objectCompare (GGS_Char (utf32 (63)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        {
        ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (var_propertyKey_5708 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 149)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      {
      ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5219, var_propertyKey_5708 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 151)) ;
      }
    }
    enumerator_5681.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ClassDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GetterMap var_getterMap_6821 ;
  GGS_SetterMap var_setterMap_6851 ;
  GGS_InstanceMethodMap var_instanceMethodMap_6881 ;
  GGS__5B_TypedProperty_5D_ var_inheritedTypedPropertyList_6927 ;
  GGS_PropertyMap var_attributeMap_6980 = GGS_PropertyMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_superClassType_7048 ;
  GGS_Bool var_generateHeaderInSeparateFile_7093 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ClassDeclarationAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_superClassType_7048 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 174)) ;
      {
      routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6821, inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 175)) ;
      }
      var_setterMap_6851 = GGS_SetterMap::init (HERE) ;
      var_instanceMethodMap_6881 = GGS_InstanceMethodMap::init (HERE) ;
      var_inheritedTypedPropertyList_6927 = GGS__5B_TypedProperty_5D_::init (HERE) ;
      var_attributeMap_6980 = GGS_PropertyMap::init (HERE) ;
      const GGS_ClassDeclarationAST temp_2 = this ;
      var_generateHeaderInSeparateFile_7093 = temp_2.readProperty_mGenerateInSeparateFile () ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    const GGS_ClassDeclarationAST temp_3 = this ;
    extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mSuperClassName (), var_superClassType_7048, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 182)) ;
    }
    const GGS_ClassDeclarationAST temp_4 = this ;
    GGS_UnifiedTypeDefinition var_superTypeDefinition_7532 = extensionGetter_typeDefinition (ioArgument_ioTypeMap, temp_4.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 183)) ;
    var_inheritedTypedPropertyList_6927 = var_superTypeDefinition_7532.readProperty_allTypedPropertyList () ;
    var_attributeMap_6980 = var_superTypeDefinition_7532.readProperty_propertyMap () ;
    var_generateHeaderInSeparateFile_7093 = var_superTypeDefinition_7532.readProperty_generateHeaderInSeparateFile () ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_superTypeDefinition_7532.readProperty_typeKind ().is (GGS_TypeKindEnum::Enumeration::enum_classType).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 188)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_ClassDeclarationAST temp_6 = this ;
        const GGS_ClassDeclarationAST temp_7 = this ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mSuperClassName ().readProperty_location (), GGS_String ("the @").add_operation (temp_7.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)).add_operation (GGS_String (" should be a class type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 189)) ;
      }
    }
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_superTypeDefinition_7532.readProperty_isFinal ().boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_ClassDeclarationAST temp_10 = this ;
        const GGS_ClassDeclarationAST temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_10.readProperty_mSuperClassName ().readProperty_location (), GGS_String ("cannot inherit from the @").add_operation (temp_11.readProperty_mSuperClassName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)).add_operation (GGS_String (" final class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 192)) ;
      }
    }
    var_setterMap_6851 = GGS_SetterMap::init (HERE) ;
    UpEnumerator_SetterMap enumerator_8259 (var_superTypeDefinition_7532.readProperty_setterMap ()) ;
    while (enumerator_8259.hasCurrentObject ()) {
      {
      var_setterMap_6851.setter_insertKey (enumerator_8259.current (HERE).readProperty_lkey (), enumerator_8259.current (HERE).readProperty_mKind (), enumerator_8259.current (HERE).readProperty_mParameterList (), enumerator_8259.current (HERE).readProperty_mHasCompilerArgument (), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 202)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 197)) ;
      }
      enumerator_8259.gotoNextObject () ;
    }
    var_getterMap_6821 = GGS_GetterMap::init (HERE) ;
    UpEnumerator_GetterMap enumerator_8591 (var_superTypeDefinition_7532.readProperty_getterMap ()) ;
    while (enumerator_8591.hasCurrentObject ()) {
      {
      var_getterMap_6821.setter_insertKey (enumerator_8591.current (HERE).readProperty_lkey (), enumerator_8591.current (HERE).readProperty_mKind (), enumerator_8591.current (HERE).readProperty_mArgumentTypeList (), enumerator_8591.current (HERE).readProperty_mDeclarationLocation (), enumerator_8591.current (HERE).readProperty_mHasCompilerArgument (), enumerator_8591.current (HERE).readProperty_mReturnedType (), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 215)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 208)) ;
      }
      enumerator_8591.gotoNextObject () ;
    }
    var_instanceMethodMap_6881 = GGS_InstanceMethodMap::init (HERE) ;
    UpEnumerator_InstanceMethodMap enumerator_9008 (var_superTypeDefinition_7532.readProperty_instanceMethodMap ()) ;
    while (enumerator_9008.hasCurrentObject ()) {
      {
      var_instanceMethodMap_6881.setter_insertKey (enumerator_9008.current (HERE).readProperty_lkey (), enumerator_9008.current (HERE).readProperty_mKind (), enumerator_9008.current (HERE).readProperty_mParameterList (), enumerator_9008.current (HERE).readProperty_mDeclarationLocation (), enumerator_9008.current (HERE).readProperty_mHasCompilerArgument (), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-class.galgas4", 227)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 221)) ;
      }
      enumerator_9008.gotoNextObject () ;
    }
  }
  GGS_UnifiedTypeMapEntry var_classType_9419 ;
  {
  const GGS_ClassDeclarationAST temp_13 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_13.readProperty_mClassTypeName (), var_classType_9419, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 232)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ var_synthetizedInitializerArgumentList_9496 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_9586 (var_inheritedTypedPropertyList_6927) ;
  while (enumerator_9586.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, enumerator_9586.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 236)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GGS_LocatedString temp_15 ;
        const GalgasBool test_16 = enumerator_9586.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          temp_15 = enumerator_9586.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_16) {
          temp_15 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 238)) ;
        }
        var_synthetizedInitializerArgumentList_9496.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (temp_15, enumerator_9586.current (HERE).readProperty_typeEntry (), enumerator_9586.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 237)) ;
      }
    }
    enumerator_9586.gotoNextObject () ;
  }
  const GGS_ClassDeclarationAST temp_17 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_9908 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_9908.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_attributeTypeIndex_9978 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9908.current (HERE).readProperty_typeName (), var_attributeTypeIndex_9978, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 245)) ;
    }
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_Bool (ComparisonKind::equal, enumerator_9908.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 246)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_LocatedString temp_19 ;
        const GalgasBool test_20 = enumerator_9908.current (HERE).readProperty_hasSelector ().boolEnum () ;
        if (GalgasBool::boolTrue == test_20) {
          temp_19 = enumerator_9908.current (HERE).readProperty_name () ;
        }else if (GalgasBool::boolFalse == test_20) {
          temp_19 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 248)) ;
        }
        var_synthetizedInitializerArgumentList_9496.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (temp_19, var_attributeTypeIndex_9978, enumerator_9908.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 247)) ;
      }
    }
    {
    var_attributeMap_6980.setter_insertKey (enumerator_9908.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_9908.current (HERE).readProperty_accessControl (), var_classType_9419, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 255)), enumerator_9908.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty), var_attributeTypeIndex_9978, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 253)) ;
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_getterMap_6821.getter_contains (enumerator_9908.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 259)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_9908.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("'").add_operation (enumerator_9908.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)).add_operation (GGS_String ("' is the name of a prefefined or a user defined func"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 261)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 260)) ;
      }
    }
    enumerator_9908.gotoNextObject () ;
  }
  GGS__5B_TypedProperty_5D_ var_currentClassTypedPropertyList_10699 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS__5B_TypedProperty_5D_ var_allTypedAttributeList_10761 = var_inheritedTypedPropertyList_6927 ;
  const GGS_ClassDeclarationAST temp_23 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_10855 (temp_23.readProperty_mPropertyList ()) ;
  while (enumerator_10855.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_attributeTypeIndex_10925 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10855.current (HERE).readProperty_typeName (), var_attributeTypeIndex_10925, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 268)) ;
    }
    var_currentClassTypedPropertyList_10699.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10925, enumerator_10855.current (HERE).readProperty_name (), enumerator_10855.current (HERE).readProperty_initialization (), enumerator_10855.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 273)), enumerator_10855.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 269)) ;
    var_allTypedAttributeList_10761.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_10925, enumerator_10855.current (HERE).readProperty_name (), enumerator_10855.current (HERE).readProperty_initialization (), enumerator_10855.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 279)), enumerator_10855.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 275)) ;
    enumerator_10855.gotoNextObject () ;
  }
  GGS_InitializerMap var_initializerMap_11448 = GGS_InitializerMap::init (HERE) ;
  GGS_TypeFeatures var_features_11494 = GGS_TypeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-class.galgas4", 284)) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_ClassDeclarationAST temp_25 = this ;
    test_24 = temp_25.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      var_features_11494.orAssignOperation(GGS_TypeFeatures::class_func_clonable (SOURCE_FILE ("declaration-type-class.galgas4", 286)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 286)) ;
      GGS__5B_FunctionSignatureElement_5D_ var_cloneInitializerArgumentList_11604 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
      var_cloneInitializerArgumentList_11604.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String ("cloned").getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 289)), var_classType_9419, GGS_String ("inObject"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 288)) ;
      {
      const GGS_ClassDeclarationAST temp_26 = this ;
      var_initializerMap_11448.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_cloneInitializerArgumentList_11604, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 294)), temp_26.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_cloneInitializerArgumentList_11604, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 293)) ;
      }
    }
  }
  {
  const GGS_ClassDeclarationAST temp_27 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_27.readProperty_mClassTypeName (), GGS_Bool (true), var_initializerMap_11448, var_getterMap_6821, var_setterMap_6851, var_instanceMethodMap_6881, GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 300)) ;
  }
  GalgasBool test_28 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_28) {
    const GGS_ClassDeclarationAST temp_29 = this ;
    GGS_BigInt temp_30 ;
    const GalgasBool test_31 = temp_29.readProperty_clonable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      temp_30 = GGS_BigInt::bigintFromU64 (1UL) ;
    }else if (GalgasBool::boolFalse == test_31) {
      temp_30 = GGS_BigInt::bigintFromU64 (0UL) ;
    }
    test_28 = GGS_Bool (ComparisonKind::equal, var_initializerMap_11448.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 316)).objectCompare (temp_30.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 316)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_28) {
      var_features_11494.orAssignOperation(GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 317)) ;
      {
      const GGS_ClassDeclarationAST temp_32 = this ;
      var_initializerMap_11448.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_synthetizedInitializerArgumentList_9496, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 319)), temp_32.readProperty_mClassTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_synthetizedInitializerArgumentList_9496, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 318)) ;
      }
    }
  }
  {
  const GGS_ClassDeclarationAST temp_33 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_33.readProperty_mClassTypeName (), var_features_11494, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 324)) ;
  }
  const GGS_ClassDeclarationAST temp_34 = this ;
  const GGS_ClassDeclarationAST temp_35 = this ;
  const GGS_ClassDeclarationAST temp_36 = this ;
  const GGS_ClassDeclarationAST temp_37 = this ;
  const GGS_ClassDeclarationAST temp_38 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_13072 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_34.readProperty_mClassTypeName (), temp_35.readProperty_isPredefined (), temp_36.readProperty_mIsAbstract ().operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 335)), temp_37.readProperty_mIsFinal (), var_superClassType_7048, GGS_TypeKindEnum::class_func_classType (SOURCE_FILE ("declaration-type-class.galgas4", 338)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), var_allTypedAttributeList_10761, var_attributeMap_6980, var_currentClassTypedPropertyList_10699, var_initializerMap_11448, GGS_ClassFunctionMap::init (HERE), var_getterMap_6821, var_setterMap_6851, var_instanceMethodMap_6881, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 350)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_11494, var_generateHeaderInSeparateFile_7093, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 356)), GGS_String ("class-").add_operation (temp_38.readProperty_mClassTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 357)), GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("declaration-type-class.galgas4", 358)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_13072.readProperty_typeName (), var_typeDefinition_13072, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 360)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ClassDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_SemanticContext constinArgument_inSemanticContext,
                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                        GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClassDeclarationAST temp_0 = this ;
  GGS_LocatedString var_classTypeNameForUsefulness_14789 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 373)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_classTypeNameForUsefulness_14789, var_classTypeNameForUsefulness_14789, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 374)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ClassDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_classTypeNameForUsefulness_14789  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 376)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ClassDeclarationAST temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::notEqual, temp_4.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ClassDeclarationAST temp_5 = this ;
      GGS_LocatedString var_superClassNameForUsefulness_15121 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 379)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14789, var_superClassNameForUsefulness_15121 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 380)) ;
      }
    }
  }
  const GGS_ClassDeclarationAST temp_6 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_15349 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mClassTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 383)) ;
  const GGS_ClassDeclarationAST temp_7 = this ;
  GGS_UnifiedTypeMapEntry temp_8 ;
  const GalgasBool test_9 = GGS_Bool (ComparisonKind::equal, temp_7.readProperty_mSuperClassName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
  if (GalgasBool::boolTrue == test_9) {
    temp_8 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 386)) ;
  }else if (GalgasBool::boolFalse == test_9) {
    const GGS_ClassDeclarationAST temp_10 = this ;
    temp_8 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mSuperClassName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 387)) ;
  }
  GGS_UnifiedTypeMapEntry var_superClassEntry_15467 = temp_8 ;
  GGS__5B_TypedProperty_5D_ var_allAttributeList_15836 ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::equal, var_superClassEntry_15467.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 393)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      var_allAttributeList_15836 = GGS__5B_TypedProperty_5D_::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_11) {
    var_allAttributeList_15836 = extensionGetter_definition (var_superClassEntry_15467, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 396)).readProperty_allTypedPropertyList () ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_ClassDeclarationAST temp_13 = this ;
      test_12 = temp_13.readProperty_mGenerateInSeparateFile ().boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_ClassDeclarationAST temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mClassTypeName ().readProperty_location (), GGS_String ("a class that has a super class does not accept any feature"), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 398)) ;
      }
    }
  }
  GGS__5B_TypedProperty_5D_ var_synthetizedInheritedInitializerArgumentList_16185 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_16273 (var_allAttributeList_15836) ;
  while (enumerator_16273.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::equal, enumerator_16273.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 403)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        var_synthetizedInheritedInitializerArgumentList_16185.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_16273.current (HERE).readProperty_typeEntry (), enumerator_16273.current (HERE).readProperty_name (), enumerator_16273.current (HERE).readProperty_initialization (), enumerator_16273.current (HERE).readProperty_hasSetter (), enumerator_16273.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 404)) ;
      }
    }
    enumerator_16273.gotoNextObject () ;
  }
  GGS__5B_TypedProperty_5D_ var_typedAttributeList_16630 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS_PropertyIndexMap var_attributeMap_16681 = GGS_PropertyIndexMap::init (HERE) ;
  const GGS_ClassDeclarationAST temp_17 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_16744 (temp_17.readProperty_mPropertyList ()) ;
  while (enumerator_16744.hasCurrentObject ()) {
    GGS_LocatedString var_propertyTypeNameForUsefulness_16771 = function_typeNameForUsefulEntitiesGraph (enumerator_16744.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 416)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_classTypeNameForUsefulness_14789, var_propertyTypeNameForUsefulness_16771 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 417)) ;
    }
    GGS_UnifiedTypeMapEntry var_t_16974 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_16744.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 418)) ;
    var_typedAttributeList_16630.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16974, enumerator_16744.current (HERE).readProperty_name (), enumerator_16744.current (HERE).readProperty_initialization (), enumerator_16744.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 423)), enumerator_16744.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 419)) ;
    var_allAttributeList_15836.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_16974, enumerator_16744.current (HERE).readProperty_name (), enumerator_16744.current (HERE).readProperty_initialization (), enumerator_16744.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 429)), enumerator_16744.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 425)) ;
    {
    var_attributeMap_16681.setter_insertKey (enumerator_16744.current (HERE).readProperty_name (), var_t_16974, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 431)) ;
    }
    enumerator_16744.gotoNextObject () ;
  }
  GGS__5B_TypedProperty_5D_ var_synthetizedInitialzerArgumentList_17555 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_17653 (extensionGetter_definition (var_selfType_15349, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 435)).readProperty_allTypedPropertyList ()) ;
  while (enumerator_17653.hasCurrentObject ()) {
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_Bool (ComparisonKind::equal, enumerator_17653.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-class.galgas4", 436)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        var_synthetizedInitialzerArgumentList_17555.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (enumerator_17653.current (HERE).readProperty_typeEntry (), enumerator_17653.current (HERE).readProperty_name (), enumerator_17653.current (HERE).readProperty_initialization (), enumerator_17653.current (HERE).readProperty_hasSetter (), enumerator_17653.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 437)) ;
      }
    }
    enumerator_17653.gotoNextObject () ;
  }
  GGS_StringSet var_unusedVariableCppNameSet_18153 ;
  GGS_String var_initializationCode_18190 ;
  const GGS_ClassDeclarationAST temp_19 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_19.readProperty_mPropertyList (), var_classTypeNameForUsefulness_14789, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_18153, var_initializationCode_18190, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 445)) ;
  GGS_Bool var_constructorNeedsCompilerVar_18233 = var_unusedVariableCppNameSet_18153.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 455)).operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 455)) ;
  const GGS_ClassDeclarationAST temp_20 = this ;
  const GGS_ClassDeclarationAST temp_21 = this ;
  const GGS_ClassDeclarationAST temp_22 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ClassTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_String ("class ").add_operation (temp_20.readProperty_mClassTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 457)), var_selfType_15349, temp_21.readProperty_mIsAbstract (), var_superClassEntry_15467, var_allAttributeList_15836, var_typedAttributeList_16630, extensionGetter_definition (var_selfType_15349, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 463)).readProperty_generateHeaderInSeparateFile (), var_constructorNeedsCompilerVar_18233, var_initializationCode_18190, var_synthetizedInitialzerArgumentList_17555, var_synthetizedInheritedInitializerArgumentList_16185, extensionGetter_definition (var_selfType_15349, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 468)).readProperty_initializerMap (), temp_22.readProperty_clonable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 456)) ;
  GalgasBool test_23 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_23) {
    test_23 = extensionGetter_definition (var_selfType_15349, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 472)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 472)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 472)).boolEnum () ;
    if (GalgasBool::boolTrue == test_23) {
      const GGS_ClassDeclarationAST temp_24 = this ;
      GGS_LocatedString var_initializerForUsefulness_18966 = function_initializerNameForUsefulEntitiesGraph (temp_24.readProperty_mClassTypeName (), extensionGetter_initializerSignature (var_synthetizedInitialzerArgumentList_17555, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 475)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 473)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_18966, var_initializerForUsefulness_18966, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 477)) ;
      }
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_ClassDeclarationAST temp_26 = this ;
        test_25 = temp_26.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18966  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 479)) ;
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18966, var_classTypeNameForUsefulness_14789 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 480)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_25) {
        GalgasBool test_27 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_27) {
          const GGS_ClassDeclarationAST temp_28 = this ;
          test_27 = temp_28.readProperty_mIsAbstract ().boolEnum () ;
          if (GalgasBool::boolTrue == test_27) {
            ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_18966  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 482)) ;
          }
        }
        if (GalgasBool::boolFalse == test_27) {
          {
          ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_18966, var_classTypeNameForUsefulness_14789 COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 484)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ClassTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ClassTypeForGeneration temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mSuperClass ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 514)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ClassTypeForGeneration temp_2 = this ;
      extensionMethod_addHeaderFileName (temp_2.readProperty_mSuperClass (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 515)) ;
    }
  }
  const GGS_ClassTypeForGeneration temp_3 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_21076 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 517)) ;
  const GGS_ClassTypeForGeneration temp_4 = this ;
  const GGS_ClassTypeForGeneration temp_5 = this ;
  GGS_String temp_6 ;
  const GalgasBool test_7 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mSuperClass ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 520)))).boolEnum () ;
  if (GalgasBool::boolTrue == test_7) {
    temp_6 = GGS_String::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_7) {
    const GGS_ClassTypeForGeneration temp_8 = this ;
    temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 520)) ;
  }
  const GGS_ClassTypeForGeneration temp_9 = this ;
  outArgument_outHeader = function_referenceClassTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 519)), temp_6, temp_9.readProperty_mCurrentTypedAttributeList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 518)) ;
  const GGS_ClassTypeForGeneration temp_10 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 524)), var_selfTypeDefinition_21076.readProperty_initializerMap (), var_selfTypeDefinition_21076.readProperty_classFunctionMap (), var_selfTypeDefinition_21076.readProperty_getterMap (), var_selfTypeDefinition_21076.readProperty_setterMap (), var_selfTypeDefinition_21076.readProperty_instanceMethodMap (), var_selfTypeDefinition_21076.readProperty_classMethodMap (), var_selfTypeDefinition_21076.readProperty_readSubscriptMap (), var_selfTypeDefinition_21076.readProperty_writeSubscriptMap (), var_selfTypeDefinition_21076.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_21076.readProperty_features (), var_selfTypeDefinition_21076.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_21076.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 523)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 523)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassTypeForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void cPtr_ClassTypeForGeneration::method_appendDeclaration_32_ (const GGS_String constinArgument_inOutputDirectory,
                                                                GGS_StringSet & ioArgument_ioInclusionSet,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClassTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_22302 (temp_0.readProperty_mCurrentTypedAttributeList ()) ;
  while (enumerator_22302.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_22302.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 546)) ;
    enumerator_22302.gotoNextObject () ;
  }
  const GGS_ClassTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_22410 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 548)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ClassTypeForGeneration temp_3 = this ;
    test_2 = temp_3.readProperty_generateHeaderInSeparateFile ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ClassTypeForGeneration temp_4 = this ;
      const GGS_ClassTypeForGeneration temp_5 = this ;
      GGS_String temp_6 ;
      const GalgasBool test_7 = GGS_Bool (ComparisonKind::equal, temp_5.readProperty_mSuperClass ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 553)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_String::makeEmptyString () ;
      }else if (GalgasBool::boolFalse == test_7) {
        const GGS_ClassTypeForGeneration temp_8 = this ;
        temp_6 = extensionGetter_identifierRepresentation (temp_8.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 553)) ;
      }
      const GGS_ClassTypeForGeneration temp_9 = this ;
      const GGS_ClassTypeForGeneration temp_10 = this ;
      const GGS_ClassTypeForGeneration temp_11 = this ;
      GGS_String var_part_31__22522 = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22410.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 552)), temp_6, extensionGetter_definition (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 554)).readProperty_getterMap (), extensionGetter_definition (temp_10.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 555)).readProperty_instanceMethodMap (), temp_11.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 550)) ;
      const GGS_ClassTypeForGeneration temp_12 = this ;
      const GGS_ClassTypeForGeneration temp_13 = this ;
      const GGS_ClassTypeForGeneration temp_14 = this ;
      const GGS_ClassTypeForGeneration temp_15 = this ;
      GGS_String var_part_32__22937 = function_referenceClassTypeHeader_32_part_32_ (var_selfTypeDefinition_22410.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_12.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 560)), temp_13.readProperty_mCurrentTypedAttributeList (), temp_14.readProperty_mIsAbstract (), temp_15.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 558)) ;
      const GGS_ClassTypeForGeneration temp_16 = this ;
      GGS_String var_headerFileName_23232 = GGS_String ("separateHeaderFor_").add_operation (extensionGetter_identifierRepresentation (temp_16.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 565)) ;
      {
      GGS_String::class_method_generateFileWithPattern (constinArgument_inOutputDirectory.add_operation (GGS_String ("/../user-headers"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 567)), var_headerFileName_23232, GGS_String ("//"), GGS_String::makeEmptyString (), GGS_String ("\n\n"), var_part_31__22522, GGS_String ("\n\n"), var_part_32__22937, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 566)) ;
      }
      outArgument_outHeader = GGS_String ("#include \"").add_operation (var_headerFileName_23232, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 577)).add_operation (GGS_String ("\"\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 577)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_ClassTypeForGeneration temp_17 = this ;
    const GGS_ClassTypeForGeneration temp_18 = this ;
    GGS_String temp_19 ;
    const GalgasBool test_20 = GGS_Bool (ComparisonKind::equal, temp_18.readProperty_mSuperClass ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 582)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      temp_19 = GGS_String::makeEmptyString () ;
    }else if (GalgasBool::boolFalse == test_20) {
      const GGS_ClassTypeForGeneration temp_21 = this ;
      temp_19 = extensionGetter_identifierRepresentation (temp_21.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 582)) ;
    }
    const GGS_ClassTypeForGeneration temp_22 = this ;
    const GGS_ClassTypeForGeneration temp_23 = this ;
    const GGS_ClassTypeForGeneration temp_24 = this ;
    outArgument_outHeader = function_referenceClassTypeHeader_32_part_31_ (var_selfTypeDefinition_22410.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_17.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 581)), temp_19, extensionGetter_definition (temp_22.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 583)).readProperty_getterMap (), extensionGetter_definition (temp_23.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 584)).readProperty_instanceMethodMap (), temp_24.readProperty_initializerMap (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 579)) ;
    const GGS_ClassTypeForGeneration temp_25 = this ;
    const GGS_ClassTypeForGeneration temp_26 = this ;
    const GGS_ClassTypeForGeneration temp_27 = this ;
    const GGS_ClassTypeForGeneration temp_28 = this ;
    outArgument_outHeader.plusAssignOperation(function_referenceClassTypeHeader_32_part_32_ (var_selfTypeDefinition_22410.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_25.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 589)), temp_26.readProperty_mCurrentTypedAttributeList (), temp_27.readProperty_mIsAbstract (), temp_28.readProperty_synthetizedInitializerArgumentList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 587)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 587)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ClassTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ClassTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ClassTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 602)) ;
  const GGS_ClassTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_24888 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 603)) ;
  const GGS_ClassTypeForGeneration temp_2 = this ;
  const GGS_ClassTypeForGeneration temp_3 = this ;
  GGS_String temp_4 ;
  const GalgasBool test_5 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mSuperClass ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-class.galgas4", 607)))).boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_String::makeEmptyString () ;
  }else if (GalgasBool::boolFalse == test_5) {
    const GGS_ClassTypeForGeneration temp_6 = this ;
    temp_4 = extensionGetter_identifierRepresentation (temp_6.readProperty_mSuperClass (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 607)) ;
  }
  const GGS_ClassTypeForGeneration temp_7 = this ;
  const GGS_ClassTypeForGeneration temp_8 = this ;
  const GGS_ClassTypeForGeneration temp_9 = this ;
  const GGS_ClassTypeForGeneration temp_10 = this ;
  const GGS_ClassTypeForGeneration temp_11 = this ;
  const GGS_ClassTypeForGeneration temp_12 = this ;
  const GGS_ClassTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_referenceClassTypeSpecificImplementation (var_selfTypeDefinition_24888.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 606)), temp_4, temp_7.readProperty_mCurrentTypedAttributeList (), temp_8.readProperty_mAllTypedAttributeList (), temp_9.readProperty_mIsAbstract (), temp_10.readProperty_propertyInitializationCode (), var_selfTypeDefinition_24888.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-class.galgas4", 612)) COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 612)), temp_11.readProperty_synthetizedInitializerArgumentList (), temp_12.readProperty_inheritedSynthetizedInitializerArgumentList (), temp_13.readProperty_clonable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 604)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function generateClassGetterDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_generateClassGetterDeclaration (const GGS_LocatedString & constinArgument_inGetterName,
                                                    const GGS__5B_FunctionSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                    const GGS_Bool & constinArgument_inHasCompilerArgument,
                                                    const GGS_UnifiedTypeMapEntry & constinArgument_inReturnedType,
                                                    const GGS_MethodQualifier & constinArgument_inQualifier,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_Bool var_generateMethodDeclaration_26185 = GGS_Bool (true) ;
  GGS_String var_suffix_26224 = GGS_String::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_MethodQualifier::Enumeration::invalid:
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_26224 = GGS_String (" = 0") ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isBasic:
  case GGS_MethodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_26185 = GGS_Bool (false) ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_26185 = GGS_Bool (false) ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_26224 = GGS_String (" override") ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_26224 = GGS_String (" override = 0") ;
    }
    break ;
  }
  result = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_26185.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_String ("//--- Extension func ").add_operation (constinArgument_inGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 649)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 649)) ;
      result.plusAssignOperation(GGS_String ("  public: virtual class GGS_").add_operation (extensionGetter_identifierRepresentation (constinArgument_inReturnedType, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 650)) ;
      result.plusAssignOperation(GGS_String (" getter_").add_operation (constinArgument_inGetterName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 651)) ;
      GGS_Bool var_first_26872 = GGS_Bool (true) ;
      UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_26911 (constinArgument_inArgumentTypeList) ;
      while (enumerator_26911.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_26872.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_26872 = GGS_Bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 658)) ;
        }
        result.plusAssignOperation(GGS_String ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_26911.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 660)) ;
        result.plusAssignOperation(GGS_String (" ").add_operation (enumerator_26911.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 661)) ;
        enumerator_26911.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_26872.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 664)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 665)) ;
            }
          }
          result.plusAssignOperation(GGS_String ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 667)) ;
          var_first_26872 = GGS_Bool (false) ;
        }
      }
      GGS_String temp_4 ;
      const GalgasBool test_5 = var_first_26872.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_String ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_String (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_String (") const"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 670)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 670)) ;
      result.plusAssignOperation(var_suffix_26224.add_operation (GGS_String (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 671)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function generateClassInstanceMethodDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String function_generateClassInstanceMethodDeclaration (const GGS_LocatedString & constinArgument_inMethodName,
                                                            const GGS__5B_FormalParameterSignatureElement_5D_ & constinArgument_inArgumentTypeList,
                                                            const GGS_Bool & constinArgument_inHasCompilerArgument,
                                                            const GGS_MethodQualifier & constinArgument_inQualifier,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_Bool var_generateMethodDeclaration_27943 = GGS_Bool (true) ;
  GGS_String var_suffix_27982 = GGS_String::makeEmptyString () ;
  switch (constinArgument_inQualifier.enumValue ()) {
  case GGS_MethodQualifier::Enumeration::invalid:
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualAbstract:
    {
      var_suffix_27982 = GGS_String (" = 0") ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtual:
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isBasic:
  case GGS_MethodQualifier::Enumeration::enum_isBasicFinal:
    {
      var_generateMethodDeclaration_27943 = GGS_Bool (false) ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isInherited:
    {
      var_generateMethodDeclaration_27943 = GGS_Bool (false) ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualOverriding:
    {
      var_suffix_27982 = GGS_String (" override") ;
    }
    break ;
  case GGS_MethodQualifier::Enumeration::enum_isVirtualOverridingAbstract:
    {
      var_suffix_27982 = GGS_String (" override = 0") ;
    }
    break ;
  }
  result = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_generateMethodDeclaration_27943.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_String ("//--- Extension proc ").add_operation (constinArgument_inMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 700)) ;
      result.plusAssignOperation(GGS_String ("  public: virtual void method_").add_operation (constinArgument_inMethodName.readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 701)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 701)) ;
      GGS_Bool var_first_28566 = GGS_Bool (true) ;
      UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_28605 (constinArgument_inArgumentTypeList) ;
      while (enumerator_28605.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_first_28566.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_first_28566 = GGS_Bool (false) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 708)) ;
        }
        switch (enumerator_28605.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
        case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          {
            result.plusAssignOperation(GGS_String ("const class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28605.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 712)) ;
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28605.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)).add_operation (GGS_String (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 714)) ;
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28605.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)).add_operation (GGS_String (" &"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 716)) ;
          }
          break ;
        case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
          {
            result.plusAssignOperation(GGS_String ("class GGS_").add_operation (extensionGetter_identifierRepresentation (enumerator_28605.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 718)) ;
          }
          break ;
        }
        result.plusAssignOperation(GGS_String (" arg_").add_operation (enumerator_28605.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 720)) ;
        enumerator_28605.gotoNextObject () ;
      }
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = constinArgument_inHasCompilerArgument.boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            test_3 = var_first_28566.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 723)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              result.plusAssignOperation(GGS_String (",\n           "), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 724)) ;
            }
          }
          result.plusAssignOperation(GGS_String ("Compiler *"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 726)) ;
          var_first_28566 = GGS_Bool (false) ;
        }
      }
      GGS_String temp_4 ;
      const GalgasBool test_5 = var_first_28566.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        temp_4 = GGS_String ("LOCATION_ARGS") ;
      }else if (GalgasBool::boolFalse == test_5) {
        temp_4 = GGS_String (" COMMA_LOCATION_ARGS") ;
      }
      result.plusAssignOperation(temp_4.add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 729)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 729)) ;
      result.plusAssignOperation(var_suffix_27982.add_operation (GGS_String (" ;\n\n"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 730)) ;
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
                                                  const GGS__5B_TypedProperty_5D_ & constinArgument_current_5F_property_5F_list,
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_30735 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_30735.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30735.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 758)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_30735.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 758)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_30735.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: void setProperty_") ;
    str0.plusAssignOperation (enumerator_30735.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_30735.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 760)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) ;\n") ;
    }
  }
  str0.appendCString ("\n") ;
    enumerator_30735.gotoNextObject () ;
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
                                                          const GGS_GetterMap & constinArgument_getter_5F_map,
                                                          const GGS_InstanceMethodMap & constinArgument_instance_5F_method_5F_map,
                                                          const GGS_InitializerMap & constinArgument_initializer_5F_map,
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
  UpEnumerator_InitializerMap enumerator_32196 (constinArgument_initializer_5F_map) ;
  while (enumerator_32196.hasCurrentObject ()) {
  str0.appendCString ("  public: void ") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_32196.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 785)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_32196.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_32373 (enumerator_32196.current_mArgumentTypeList (HERE)) ;
    GGS_U_33__32_ index_32359 (uint32_t (0)) ;
    while (enumerator_32373.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_32373.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32373.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 789)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_32359.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 789)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32373.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 791)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_32359.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 791)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_32373.gotoNextObject () ;
      index_32359.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 787)) ;
    }
    str0.appendCString ("Compiler * inCompiler) ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_32748 (enumerator_32196.current_mArgumentTypeList (HERE)) ;
  GGS_U_33__32_ index_32734 (uint32_t (0)) ;
  while (enumerator_32748.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = enumerator_32748.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32748.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 798)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_32734.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 798)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32748.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 800)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_32734.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 800)), inCompiler COMMA_HERE) ;
  }
    enumerator_32748.gotoNextObject () ;
    if (enumerator_32748.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_32734.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 796)) ;
  }
  str0.appendCString (") ;\n") ;
  }
    enumerator_32196.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  UpEnumerator_GetterMap enumerator_33167 (constinArgument_getter_5F_map) ;
  while (enumerator_33167.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassGetterDeclaration (enumerator_33167.current_lkey (HERE), enumerator_33167.current_mArgumentTypeList (HERE), enumerator_33167.current_mHasCompilerArgument (HERE), enumerator_33167.current_mReturnedType (HERE), enumerator_33167.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 810)), inCompiler COMMA_HERE) ;
    enumerator_33167.gotoNextObject () ;
  }
  UpEnumerator_InstanceMethodMap enumerator_33360 (constinArgument_instance_5F_method_5F_map) ;
  while (enumerator_33360.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassInstanceMethodDeclaration (enumerator_33360.current_lkey (HERE), enumerator_33360.current_mParameterList (HERE), enumerator_33360.current_mHasCompilerArgument (HERE), enumerator_33360.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 813)), inCompiler COMMA_HERE) ;
    enumerator_33360.gotoNextObject () ;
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
                                                          const GGS__5B_TypedProperty_5D_ & constinArgument_current_5F_property_5F_list,
                                                          const GGS_Bool & constinArgument_is_5F_abstract,
                                                          const GGS__5B_TypedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--- Properties\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_34044 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_34044.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34044.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 830)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_34044.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 830)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_34044.gotoNextObject () ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_34456 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_34456.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34456.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 840)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_34456.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 840)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_34456.gotoNextObject () ;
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
                                                              const GGS__5B_TypedProperty_5D_ & constinArgument_current_5F_property_5F_list,
                                                              const GGS__5B_TypedProperty_5D_ & constinArgument_all_5F_property_5F_list,
                                                              const GGS_Bool & constinArgument_is_5F_abstract,
                                                              const GGS_String & constinArgument_constructor_5F_initialization_5F_code,
                                                              const GGS_Bool & constinArgument_generate_5F_synthetized_5F_initializer,
                                                              const GGS__5B_TypedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
                                                              const GGS__5B_TypedProperty_5D_ & constinArgument_inherited_5F_initializer_5F_argument_5F_list,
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_37805 (constinArgument_all_5F_property_5F_list) ;
    while (enumerator_37805.hasCurrentObject ()) {
    str0.appendCString ("    ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) result.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37805.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 916)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) inObject.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37805.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 916)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_37805.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_38427 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_38427.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38427.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 929)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_38427.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 929)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_38427.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_38918 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_38918.hasCurrentObject ()) {
    str0.appendCString ("in_") ;
    str0.plusAssignOperation (enumerator_38918.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 937)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_38918.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_39449 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_39449.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39449.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 952)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_39449.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 952)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_39449.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * /* inCompiler */) {\n") ;
    UpEnumerator__5B_TypedProperty_5D_ enumerator_39676 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_39676.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_39676.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_39676.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 957)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_39676.gotoNextObject () ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_40286 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_40286.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40286.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readProperty_") ;
  str0.plusAssignOperation (enumerator_40286.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  if (nullptr == mObjectPtr) {\n") ;
  str0.appendCString ("    return GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40286.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 976)), inCompiler COMMA_HERE) ;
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
  str0.plusAssignOperation (enumerator_40286.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 980)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
  str0.appendCString ("}\n\n") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = enumerator_40286.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setProperty_") ;
    str0.plusAssignOperation (enumerator_40286.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 985)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_40286.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 985)), inCompiler COMMA_HERE) ;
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
    str0.plusAssignOperation (enumerator_40286.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 989)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = inValue ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_40286.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_42214 (constinArgument_current_5F_property_5F_list) ;
    while (enumerator_42214.hasCurrentObject ()) {
    str0.appendCString (",\nmProperty_") ;
    str0.plusAssignOperation (enumerator_42214.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1007)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_42214.gotoNextObject () ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_42550 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_42550.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_42550.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1016)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_42550.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1016)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_42550.gotoNextObject () ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_42919 (constinArgument_inherited_5F_initializer_5F_argument_5F_list) ;
  while (enumerator_42919.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_42919.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1024)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_42919.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE)") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_43076 (constinArgument_current_5F_property_5F_list) ;
  while (enumerator_43076.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_43076.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1028)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_43076.gotoNextObject () ;
  }
  str0.appendCString (" {\n") ;
  str0.plusAssignOperation (constinArgument_constructor_5F_initialization_5F_code, inCompiler COMMA_HERE) ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_43245 (constinArgument_initializer_5F_argument_5F_list) ;
  while (enumerator_43245.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_43245.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1033)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = in_") ;
  str0.plusAssignOperation (enumerator_43245.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1033)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_43245.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_43771 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_43771.hasCurrentObject ()) {
    str0.appendCString ("mProperty_") ;
    str0.plusAssignOperation (enumerator_43771.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1045)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_43771.gotoNextObject () ;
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
//   Overriding extension proc @ExternTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ExternTypeDeclarationAST temp_0 = this ;
  const GGS_ExternTypeDeclarationAST temp_1 = this ;
  const GGS_ExternTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mExternTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 242)), GGS_Bool (false), GGS_String ("externtype-").add_operation (temp_2.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 244)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 244)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 245)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 237)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ExternTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternTypeDeclarationAST temp_0 = this ;
  const GGS_ExternTypeDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_10327 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 259)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ExternTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_10327, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 260)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ExternTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ExternTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ExternTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("extern @").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 266)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ExternTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                              const GGS_ExtensionInitializerForBuildingContext /* constinArgument__5F_inExtensionInitializerMapForBuildingContext */,
                                                                              const GGS_ExtensionMethodMapForBuildingContext /* constinArgument__5F_inExtensionMethodMapForBuildingContext */,
                                                                              const GGS_ExtensionGetterMapForBuildingContext /* constinArgument__5F_inExtensionGetterMapForBuildingContext */,
                                                                              const GGS_ExtensionSetterMapForBuildingContext /* constinArgument__5F_inExtensionSetterMapForBuildingContext */,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_SemanticContext & /* ioArgument__5F_ioSemanticContext */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GetterMap var_getterMap_11385 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_11385, inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 280)) ;
  }
  GGS_SetterMap var_setterMap_11456 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_11492 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_11565 = GGS_InitializerMap::init (HERE) ;
  const GGS_ExternTypeDeclarationAST temp_0 = this ;
  UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ enumerator_11631 (temp_0.readProperty_externTypeInitializerList ()) ;
  while (enumerator_11631.hasCurrentObject ()) {
    GGS__5B_FunctionSignatureElement_5D_ var_arguments_11680 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_TypeNameFormalParameterName_5D_ enumerator_11748 (enumerator_11631.current (HERE)) ;
    while (enumerator_11748.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_argumentTypeEntry_11835 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11748.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11835, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 290)) ;
      }
      var_arguments_11680.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_11748.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11835, enumerator_11748.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 291)) ;
      enumerator_11748.gotoNextObject () ;
    }
    const GGS_ExternTypeDeclarationAST temp_1 = this ;
    GGS_LocatedString var_initializerName_11999 = GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (enumerator_11631.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 294)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    var_initializerMap_11565.setter_insertKey (var_initializerName_11999, var_arguments_11680, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 295)) ;
    }
    enumerator_11631.gotoNextObject () ;
  }
  const GGS_ExternTypeDeclarationAST temp_2 = this ;
  UpEnumerator__5B_ExternTypeGetter_5D_ enumerator_12226 (temp_2.readProperty_mExternTypeGetterList ()) ;
  while (enumerator_12226.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_returnedTypeEntry_12310 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12226.current (HERE).readProperty_mResultTypeName (), var_returnedTypeEntry_12310, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 299)) ;
    }
    GGS__5B_FunctionSignatureElement_5D_ var_arguments_12349 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_TypeNameFormalParameterName_5D_ enumerator_12425 (enumerator_12226.current (HERE).readProperty_mParameterList ()) ;
    while (enumerator_12425.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_argumentTypeEntry_12515 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12425.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_12515, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 303)) ;
      }
      var_arguments_12349.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_12425.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_12515, enumerator_12425.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 304)) ;
      enumerator_12425.gotoNextObject () ;
    }
    {
    var_getterMap_11385.setter_insertKey (enumerator_12226.current (HERE).readProperty_mGetterName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 309)), var_arguments_12349, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 311)), GGS_Bool (true), var_returnedTypeEntry_12310, GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 314)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 307)) ;
    }
    enumerator_12226.gotoNextObject () ;
  }
  const GGS_ExternTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B_ExternTypeSetter_5D_ enumerator_12977 (temp_3.readProperty_mExternTypeSetterList ()) ;
  while (enumerator_12977.hasCurrentObject ()) {
    GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_13012 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_FormalParameterAST_5D_ enumerator_13102 (enumerator_12977.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13102.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_parameterTypeIndex_13238 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13102.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13238, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 321)) ;
      }
      var_routineSignature_13012.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_13102.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13238, enumerator_13102.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13102.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 325)) ;
      enumerator_13102.gotoNextObject () ;
    }
    {
    var_setterMap_11456.setter_insertKey (enumerator_12977.current (HERE).readProperty_mSetterName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 330)), var_routineSignature_13012, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 333)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 328)) ;
    }
    enumerator_12977.gotoNextObject () ;
  }
  const GGS_ExternTypeDeclarationAST temp_4 = this ;
  UpEnumerator__5B_ExternTypeMethod_5D_ enumerator_13689 (temp_4.readProperty_mExternTypeMethodList ()) ;
  while (enumerator_13689.hasCurrentObject ()) {
    GGS__5B_FormalParameterSignatureElement_5D_ var_routineSignature_13724 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_FormalParameterAST_5D_ enumerator_13811 (enumerator_13689.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13811.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_parameterTypeIndex_13927 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13811.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13927, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 340)) ;
      }
      var_routineSignature_13724.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_13811.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13927, enumerator_13811.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13811.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 344)) ;
      enumerator_13811.gotoNextObject () ;
    }
    {
    var_instanceMethodMap_11492.setter_insertKey (enumerator_13689.current (HERE).readProperty_mMethodName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 349)), var_routineSignature_13724, enumerator_13689.current (HERE).readProperty_mDeclarationLocation (), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 353)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 347)) ;
    }
    enumerator_13689.gotoNextObject () ;
  }
  GGS_TypeFeatures var_features_14407 = GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-extern.galgas4", 356)) ;
  {
  const GGS_ExternTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_mExternTypeName (), var_features_14407, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 357)) ;
  }
  const GGS_ExternTypeDeclarationAST temp_6 = this ;
  const GGS_ExternTypeDeclarationAST temp_7 = this ;
  const GGS_ExternTypeDeclarationAST temp_8 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_14695 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_mExternTypeName (), temp_7.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 370)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 371)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_11565, GGS_ClassFunctionMap::init (HERE), var_getterMap_11385, var_setterMap_11456, var_instanceMethodMap_11492, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 383)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_14407, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 389)), GGS_String ("externtype-").add_operation (temp_8.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 390)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 390)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 391)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_14695.readProperty_typeName (), var_typeDefinition_14695, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 393)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ExternTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternTypeDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_16418 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 406)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_16418, var_nameForUsefulness_16418, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 407)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ExternTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_16418  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 409)) ;
    }
  }
  const GGS_ExternTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ enumerator_16708 (temp_3.readProperty_externTypeInitializerList ()) ;
  while (enumerator_16708.hasCurrentObject ()) {
    const GGS_ExternTypeDeclarationAST temp_4 = this ;
    GGS_LocatedString var_initializerNameForUsefulness_16747 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mExternTypeName (), extensionGetter_initializerSignature (enumerator_16708.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 415)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 413)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_16747, var_initializerNameForUsefulness_16747, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 417)) ;
    }
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_16747, var_nameForUsefulness_16418 COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 418)) ;
    }
    enumerator_16708.gotoNextObject () ;
  }
  const GGS_ExternTypeDeclarationAST temp_5 = this ;
  const GGS_ExternTypeDeclarationAST temp_6 = this ;
  const GGS_ExternTypeDeclarationAST temp_7 = this ;
  const GGS_ExternTypeDeclarationAST temp_8 = this ;
  const GGS_ExternTypeDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ExternTypeDeclarationForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_String ("extern type ").add_operation (temp_5.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 422)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 423)), temp_7.readProperty_mExternTypeName ().readProperty_string (), temp_8.readProperty_mCppPreDeclarationCode (), temp_9.readProperty_mCppClassCode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 421)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ExternTypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ExternTypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_String & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ExternTypeDeclarationForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_18186 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 447)) ;
  const GGS_ExternTypeDeclarationForGeneration temp_1 = this ;
  const GGS_ExternTypeDeclarationForGeneration temp_2 = this ;
  const GGS_ExternTypeDeclarationForGeneration temp_3 = this ;
  outArgument_outHeader = function_externTypeHeader_31_ (var_selfTypeDefinition_18186.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 450)), temp_2.readProperty_mCppPreDeclarationCode (), temp_3.readProperty_mCppClassCode (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 448)) ;
  const GGS_ExternTypeDeclarationForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 455)), var_selfTypeDefinition_18186.readProperty_initializerMap (), var_selfTypeDefinition_18186.readProperty_classFunctionMap (), var_selfTypeDefinition_18186.readProperty_getterMap (), var_selfTypeDefinition_18186.readProperty_setterMap (), var_selfTypeDefinition_18186.readProperty_instanceMethodMap (), var_selfTypeDefinition_18186.readProperty_classMethodMap (), var_selfTypeDefinition_18186.readProperty_readSubscriptMap (), var_selfTypeDefinition_18186.readProperty_writeSubscriptMap (), var_selfTypeDefinition_18186.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_18186.readProperty_features (), var_selfTypeDefinition_18186.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_18186.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 454)) ;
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
                                                                             const GGS_LocatedString constinArgument_inAbstractExtensionSetterName,
                                                                             const GGS_DescendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_GenericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_UnifiedTypeMapEntry_5D_ var_descendantClasses_6690 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 155)) ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_6799 (var_descendantClasses_6690) ;
  while (enumerator_6799.hasCurrentObject ()) {
    GGS_LocatedString var_descendantClassName_6828 = extensionGetter_definition (enumerator_6799.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 157)).readProperty_typeName () ;
    GGS__5B_LocatedString_5D_ var_overridingMethods_6900 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_6828.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 158)) ;
    GGS_Bool var_found_7021 = GGS_Bool (false) ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_7059 (var_overridingMethods_6900) ;
    bool bool_0 = var_found_7021.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 160)).isValidAndTrue () ;
    if (enumerator_7059.hasCurrentObject () && bool_0) {
      while (enumerator_7059.hasCurrentObject () && bool_0) {
        var_found_7021 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionSetterName.readProperty_string ().objectCompare (enumerator_7059.current (HERE).readProperty_string ())) ;
        enumerator_7059.gotoNextObject () ;
        if (enumerator_7059.hasCurrentObject ()) {
          bool_0 = var_found_7021.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 160)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_7021.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 163)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_6799.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 164)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 164)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_6828.readProperty_string (), constinArgument_inAbstractExtensionSetterName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionMethodListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 165)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionSetterName.readProperty_location (), GGS_String ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionSetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 175)).add_operation (var_descendantClassName_6828.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)).add_operation (GGS_String ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 176)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 174)) ;
        }
      }
    }
    enumerator_6799.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionMethodDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_String constinArgument_inClassName,
                                                                             const GGS_LocatedString constinArgument_inAbstractExtensionMethodName,
                                                                             const GGS_DescendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_GenericExtensionMethodListMap constinArgument_inOverridingExtensionMethodListMap,
                                                                             const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_UnifiedTypeMapEntry_5D_ var_descendantClasses_8309 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 192)) ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_8418 (var_descendantClasses_8309) ;
  while (enumerator_8418.hasCurrentObject ()) {
    GGS_LocatedString var_descendantClassName_8447 = extensionGetter_definition (enumerator_8418.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 194)).readProperty_typeName () ;
    GGS__5B_LocatedString_5D_ var_overridingMethods_8519 = extensionGetter_listForKey (constinArgument_inOverridingExtensionMethodListMap, var_descendantClassName_8447.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 195)) ;
    GGS_Bool var_found_8640 = GGS_Bool (false) ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_8680 (var_overridingMethods_8519) ;
    bool bool_0 = var_found_8640.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 197)).isValidAndTrue () ;
    if (enumerator_8680.hasCurrentObject () && bool_0) {
      while (enumerator_8680.hasCurrentObject () && bool_0) {
        var_found_8640 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionMethodName.readProperty_string ().objectCompare (enumerator_8680.current (HERE).readProperty_string ())) ;
        enumerator_8680.gotoNextObject () ;
        if (enumerator_8680.hasCurrentObject ()) {
          bool_0 = var_found_8640.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 197)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_8640.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 200)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_8418.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 201)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 201)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_8447.readProperty_string (), constinArgument_inAbstractExtensionMethodName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionMethodListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 202)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionMethodName.readProperty_location (), GGS_String ("an abstract extension proc '").add_operation (constinArgument_inAbstractExtensionMethodName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 212)).add_operation (var_descendantClassName_8447.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)).add_operation (GGS_String ("' does not implement this proc"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 213)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 211)) ;
        }
      }
    }
    enumerator_8418.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkExtensionGetterDefinitionForClass??????
//--------------------------------------------------------------------------------------------------

void routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inClassNameForErrorSignaling,
                                                                             const GGS_String constinArgument_inClassName,
                                                                             const GGS_LocatedString constinArgument_inAbstractExtensionGetterName,
                                                                             const GGS_DescendantClassListMap constinArgument_inDescendantClassListMap,
                                                                             const GGS_GenericExtensionMethodListMap constinArgument_inOverridingExtensionGetterListMap,
                                                                             const GGS_UnifiedTypeMap constinArgument_inUnifiedTypeMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_UnifiedTypeMapEntry_5D_ var_descendantClasses_9932 = extensionGetter_listForKey (constinArgument_inDescendantClassListMap, constinArgument_inClassName, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 229)) ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_10045 (var_descendantClasses_9932) ;
  while (enumerator_10045.hasCurrentObject ()) {
    GGS_LocatedString var_descendantClassName_10074 = extensionGetter_definition (enumerator_10045.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 231)).readProperty_typeName () ;
    GGS__5B_LocatedString_5D_ var_overridingReaders_10150 = extensionGetter_listForKey (constinArgument_inOverridingExtensionGetterListMap, var_descendantClassName_10074.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 232)) ;
    GGS_Bool var_found_10271 = GGS_Bool (false) ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_10314 (var_overridingReaders_10150) ;
    bool bool_0 = var_found_10271.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 234)).isValidAndTrue () ;
    if (enumerator_10314.hasCurrentObject () && bool_0) {
      while (enumerator_10314.hasCurrentObject () && bool_0) {
        var_found_10271 = GGS_Bool (ComparisonKind::equal, constinArgument_inAbstractExtensionGetterName.readProperty_string ().objectCompare (enumerator_10314.current (HERE).readProperty_string ())) ;
        enumerator_10314.gotoNextObject () ;
        if (enumerator_10314.hasCurrentObject ()) {
          bool_0 = var_found_10271.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 234)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_found_10271.operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 237)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = extensionGetter_definition (enumerator_10045.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 238)).readProperty_isConcrete ().operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 238)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (constinArgument_inClassNameForErrorSignaling, var_descendantClassName_10074.readProperty_string (), constinArgument_inAbstractExtensionGetterName, constinArgument_inDescendantClassListMap, constinArgument_inOverridingExtensionGetterListMap, constinArgument_inUnifiedTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 239)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inAbstractExtensionGetterName.readProperty_location (), GGS_String ("an abstract extension func '").add_operation (constinArgument_inAbstractExtensionGetterName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_String ("' is defined for abstract class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (constinArgument_inClassNameForErrorSignaling, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)).add_operation (GGS_String ("', but concrete descendant class '@"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 249)).add_operation (var_descendantClassName_10074.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)).add_operation (GGS_String ("' does not implement this func"), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 250)), fixItArray3  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 248)) ;
        }
      }
    }
    enumerator_10045.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine performGalgas3ProjectGlobalCheckings&?
//--------------------------------------------------------------------------------------------------

void routine_performGalgas_33_ProjectGlobalCheckings_26__3F_ (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              const GGS__5B_SemanticDeclarationAST_5D_ constinArgument_inSemanticDeclarationList,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_quiet (SOURCE_FILE ("projectGlobalCheckings.galgas4", 260)).operator_not (SOURCE_FILE ("projectGlobalCheckings.galgas4", 260)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_println_3F_ (GGS_String ("*** Perform global checkings"), inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 261)) ;
      }
    }
  }
  GGS_DescendantClassListMap var_descendantClassListMap_11598 = GGS_DescendantClassListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator_InternalTypeMapEx enumerator_11676 (ioArgument_ioTypeMap.readProperty_mMapEx ()) ;
  while (enumerator_11676.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_superType_11695 = callExtensionGetter_definition ((const cPtr_UnifiedTypeMapElementClass *) enumerator_11676.current (HERE).readProperty_mElement ().ptr (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 267)).readProperty_superType () ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_superType_11695.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("projectGlobalCheckings.galgas4", 268)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        extensionSetter_insertKey (var_descendantClassListMap_11598, extensionGetter_definition (var_superType_11695, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 270)).readProperty_typeName ().readProperty_string (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_11676.current (HERE).readProperty_lkey (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 269)) ;
        }
      }
    }
    enumerator_11676.gotoNextObject () ;
  }
  GGS_GenericExtensionMethodListMap var_abstractExtensionMethodListMap_11982 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_extensionMethodListMap_12057 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingExtensionMethodListMap_12124 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingAbstractExtensionMethodListMap_12201 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_abstractExtensionGetterListMap_12286 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_extensionReaderListMap_12361 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingExtensionGetterListMap_12428 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingAbstractExtensionGetterListMap_12505 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_abstractExtensionSetterListMap_12590 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_extensionSetterListMap_12665 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingExtensionSetterListMap_12732 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_GenericExtensionMethodListMap var_overridingAbstractExtensionSetterListMap_12809 = GGS_GenericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_SemanticDeclarationAST_5D_ enumerator_12909 (constinArgument_inSemanticDeclarationList) ;
  while (enumerator_12909.hasCurrentObject ()) {
    callExtensionMethod_buildExtensionListMaps ((cPtr_SemanticDeclarationAST *) enumerator_12909.current (HERE).ptr (), var_abstractExtensionSetterListMap_12590, var_extensionSetterListMap_12665, var_overridingExtensionSetterListMap_12732, var_overridingAbstractExtensionSetterListMap_12809, var_abstractExtensionMethodListMap_11982, var_extensionMethodListMap_12057, var_overridingExtensionMethodListMap_12124, var_overridingAbstractExtensionMethodListMap_12201, var_abstractExtensionGetterListMap_12286, var_extensionReaderListMap_12361, var_overridingExtensionGetterListMap_12428, var_overridingAbstractExtensionGetterListMap_12505, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 289)) ;
    enumerator_12909.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("projectGlobalCheckings.galgas4", 305)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_13638 (var_abstractExtensionSetterListMap_12590.readProperty_dictionary ()) ;
      while (enumerator_13638.hasCurrentObject ()) {
        GGS_ExtensionSetterMapForGlobalCheckings var_extensionSetterMap_13708 = GGS_ExtensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_13791 (enumerator_13638.current_value (HERE)) ;
        while (enumerator_13791.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13708.setter_insertKey (enumerator_13791.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 310)) ;
          }
          enumerator_13791.gotoNextObject () ;
        }
        enumerator_13638.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_13960 (var_extensionSetterListMap_12665.readProperty_dictionary ()) ;
      while (enumerator_13960.hasCurrentObject ()) {
        GGS_ExtensionSetterMapForGlobalCheckings var_extensionSetterMap_14022 = GGS_ExtensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_14105 (enumerator_13960.current_value (HERE)) ;
        while (enumerator_14105.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14022.setter_insertKey (enumerator_14105.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 317)) ;
          }
          enumerator_14105.gotoNextObject () ;
        }
        enumerator_13960.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_14280 (var_overridingExtensionSetterListMap_12732.readProperty_dictionary ()) ;
      while (enumerator_14280.hasCurrentObject ()) {
        GGS_ExtensionSetterMapForGlobalCheckings var_extensionSetterMap_14352 = GGS_ExtensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_14435 (enumerator_14280.current_value (HERE)) ;
        while (enumerator_14435.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14352.setter_insertKey (enumerator_14435.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 324)) ;
          }
          enumerator_14435.gotoNextObject () ;
        }
        enumerator_14280.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_14619 (var_overridingAbstractExtensionMethodListMap_12201.readProperty_dictionary ()) ;
      while (enumerator_14619.hasCurrentObject ()) {
        GGS_ExtensionSetterMapForGlobalCheckings var_extensionSetterMap_14699 = GGS_ExtensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_14782 (enumerator_14619.current_value (HERE)) ;
        while (enumerator_14782.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14699.setter_insertKey (enumerator_14782.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 331)) ;
          }
          enumerator_14782.gotoNextObject () ;
        }
        enumerator_14619.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_15010 (var_abstractExtensionSetterListMap_12590.readProperty_dictionary ()) ;
      while (enumerator_15010.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_15087 (enumerator_15010.current_value (HERE)) ;
        while (enumerator_15087.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_15010.current_key (HERE), enumerator_15010.current_key (HERE), enumerator_15087.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionSetterListMap_12732, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 337)) ;
          }
          enumerator_15087.gotoNextObject () ;
        }
        enumerator_15010.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_15481 (var_overridingAbstractExtensionSetterListMap_12809.readProperty_dictionary ()) ;
      while (enumerator_15481.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_15570 (enumerator_15481.current_value (HERE)) ;
        while (enumerator_15570.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_15481.current_key (HERE), enumerator_15481.current_key (HERE), enumerator_15570.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionSetterListMap_12732, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 350)) ;
          }
          enumerator_15570.gotoNextObject () ;
        }
        enumerator_15481.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_15891 (var_abstractExtensionMethodListMap_11982.readProperty_dictionary ()) ;
      while (enumerator_15891.hasCurrentObject ()) {
        GGS_ExtensionMethodMapForGlobalCheckings var_extensionMethodMap_15959 = GGS_ExtensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_16042 (enumerator_15891.current_value (HERE)) ;
        while (enumerator_16042.hasCurrentObject ()) {
          {
          var_extensionMethodMap_15959.setter_insertKey (enumerator_16042.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 364)) ;
          }
          enumerator_16042.gotoNextObject () ;
        }
        enumerator_15891.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_16200 (var_extensionMethodListMap_12057.readProperty_dictionary ()) ;
      while (enumerator_16200.hasCurrentObject ()) {
        GGS_ExtensionMethodMapForGlobalCheckings var_extensionMethodMap_16260 = GGS_ExtensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_16343 (enumerator_16200.current_value (HERE)) ;
        while (enumerator_16343.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16260.setter_insertKey (enumerator_16343.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 371)) ;
          }
          enumerator_16343.gotoNextObject () ;
        }
        enumerator_16200.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_16507 (var_overridingExtensionMethodListMap_12124.readProperty_dictionary ()) ;
      while (enumerator_16507.hasCurrentObject ()) {
        GGS_ExtensionMethodMapForGlobalCheckings var_extensionMethodMap_16577 = GGS_ExtensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_16660 (enumerator_16507.current_value (HERE)) ;
        while (enumerator_16660.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16577.setter_insertKey (enumerator_16660.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 378)) ;
          }
          enumerator_16660.gotoNextObject () ;
        }
        enumerator_16507.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_16833 (var_overridingAbstractExtensionMethodListMap_12201.readProperty_dictionary ()) ;
      while (enumerator_16833.hasCurrentObject ()) {
        GGS_ExtensionMethodMapForGlobalCheckings var_extensionMethodMap_16911 = GGS_ExtensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_16994 (enumerator_16833.current_value (HERE)) ;
        while (enumerator_16994.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16911.setter_insertKey (enumerator_16994.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 385)) ;
          }
          enumerator_16994.gotoNextObject () ;
        }
        enumerator_16833.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_17202 (var_abstractExtensionMethodListMap_11982.readProperty_dictionary ()) ;
      while (enumerator_17202.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_17279 (enumerator_17202.current_value (HERE)) ;
        while (enumerator_17279.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17202.current_key (HERE), enumerator_17202.current_key (HERE), enumerator_17279.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionMethodListMap_12124, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 391)) ;
          }
          enumerator_17279.gotoNextObject () ;
        }
        enumerator_17202.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_17644 (var_overridingAbstractExtensionMethodListMap_12201.readProperty_dictionary ()) ;
      while (enumerator_17644.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_17731 (enumerator_17644.current_value (HERE)) ;
        while (enumerator_17731.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17644.current_key (HERE), enumerator_17644.current_key (HERE), enumerator_17731.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionMethodListMap_12124, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 404)) ;
          }
          enumerator_17731.gotoNextObject () ;
        }
        enumerator_17644.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_18199 (var_abstractExtensionGetterListMap_12286.readProperty_dictionary ()) ;
      while (enumerator_18199.hasCurrentObject ()) {
        GGS_ExtensionGetterMapForGlobalCheckings var_extensiongettermap_18269 = GGS_ExtensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_18352 (enumerator_18199.current_value (HERE)) ;
        while (enumerator_18352.hasCurrentObject ()) {
          {
          var_extensiongettermap_18269.setter_insertKey (enumerator_18352.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 420)) ;
          }
          enumerator_18352.gotoNextObject () ;
        }
        enumerator_18199.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_18512 (var_extensionReaderListMap_12361.readProperty_dictionary ()) ;
      while (enumerator_18512.hasCurrentObject ()) {
        GGS_ExtensionGetterMapForGlobalCheckings var_extensiongettermap_18574 = GGS_ExtensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_18657 (enumerator_18512.current_value (HERE)) ;
        while (enumerator_18657.hasCurrentObject ()) {
          {
          var_extensiongettermap_18574.setter_insertKey (enumerator_18657.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 427)) ;
          }
          enumerator_18657.gotoNextObject () ;
        }
        enumerator_18512.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_18823 (var_overridingExtensionGetterListMap_12428.readProperty_dictionary ()) ;
      while (enumerator_18823.hasCurrentObject ()) {
        GGS_ExtensionGetterMapForGlobalCheckings var_extensiongettermap_18895 = GGS_ExtensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_18978 (enumerator_18823.current_value (HERE)) ;
        while (enumerator_18978.hasCurrentObject ()) {
          {
          var_extensiongettermap_18895.setter_insertKey (enumerator_18978.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 434)) ;
          }
          enumerator_18978.gotoNextObject () ;
        }
        enumerator_18823.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_19163 (var_abstractExtensionGetterListMap_12286.readProperty_dictionary ()) ;
      while (enumerator_19163.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_19242 (enumerator_19163.current_value (HERE)) ;
        while (enumerator_19242.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19163.current_key (HERE), enumerator_19163.current_key (HERE), enumerator_19242.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionGetterListMap_12428, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 440)) ;
          }
          enumerator_19242.gotoNextObject () ;
        }
        enumerator_19163.gotoNextObject () ;
      }
      UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ enumerator_19584 (var_overridingAbstractExtensionGetterListMap_12505.readProperty_dictionary ()) ;
      while (enumerator_19584.hasCurrentObject ()) {
        UpEnumerator__5B_LocatedString_5D_ enumerator_19673 (enumerator_19584.current_value (HERE)) ;
        while (enumerator_19673.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19584.current_key (HERE), enumerator_19584.current_key (HERE), enumerator_19673.current (HERE), var_descendantClassListMap_11598, var_overridingExtensionGetterListMap_12428, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 453)) ;
          }
          enumerator_19673.gotoNextObject () ;
        }
        enumerator_19584.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInstructionList&?&&?&
//--------------------------------------------------------------------------------------------------

void routine_generateInstructionList_26__3F__26__26__3F__26_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                              const GGS__5B_SemanticInstructionForGeneration_5D_ constinArgument_inInstructionList,
                                                              GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                                              GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                              const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                              GGS_String & ioArgument_ioGeneratedCode,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  ioArgument_ioGeneratedCode.setter_incIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 35)) ;
  }
  UpEnumerator__5B_SemanticInstructionForGeneration_5D_ enumerator_1860 (constinArgument_inInstructionList) ;
  while (enumerator_1860.hasCurrentObject ()) {
    callExtensionMethod_generateInstruction ((cPtr_SemanticInstructionForGeneration *) enumerator_1860.current (HERE).ptr (), ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, constinArgument_inGenerateSyntaxDirectedTranslationString, ioArgument_ioGeneratedCode, inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 37)) ;
    enumerator_1860.gotoNextObject () ;
  }
  {
  ioArgument_ioGeneratedCode.setter_decIndentation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 45)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticTypeForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SemanticTypeForGeneration::getter_getImplementationCppFileName (Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_SemanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 232)).readProperty_headerFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticTypeForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SemanticTypeForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticTypeForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SemanticTypeForGeneration::getter_isPredefined (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_SemanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 244)).readProperty_isPredefined () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticTypeForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_SemanticTypeForGeneration::getter_headerKind (Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  const GGS_SemanticTypeForGeneration temp_0 = this ;
  result = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 250)).readProperty_headerKind () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticDeclarationWithHeaderForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_SemanticDeclarationWithHeaderForGeneration::getter_getImplementationCppFileName (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_SemanticDeclarationWithHeaderForGeneration temp_0 = this ;
  result = temp_0.readProperty_implementationCppFileName () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticDeclarationWithHeaderForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SemanticDeclarationWithHeaderForGeneration::getter_hasCppHeaderFile (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_SemanticDeclarationWithHeaderForGeneration temp_0 = this ;
  result = temp_0.readProperty_generateHeader () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticDeclarationWithHeaderForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_SemanticDeclarationWithHeaderForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_twoHeaders (SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 279)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @SemanticDeclarationWithHeaderForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SemanticDeclarationWithHeaderForGeneration::getter_isPredefined (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ProgramComponentForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

GGS_HeaderKind cPtr_ProgramComponentForGeneration::getter_headerKind (Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_HeaderKind result ; // Returned variable
  result = GGS_HeaderKind::class_func_noHeader (SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 356)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ProgramComponentForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ProgramComponentForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_String & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ProgramComponentForGeneration temp_0 = this ;
  ioArgument_ioInclusionSet.plusAssignOperation(temp_0.readProperty_mInclusionSet (), inCompiler  COMMA_SOURCE_FILE ("semanticsDecoratedTypes.galgas4", 364)) ;
  const GGS_ProgramComponentForGeneration temp_1 = this ;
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

static void buildRule_galgas_34_project (const GGS_LocatedString & inSourceFilePath,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  switch (executionMode ()) {
  case kExecutionModeNormal : {
    GGS_ProjectSettings parameter0 ;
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

static void buildRule_galgas_34_ (const GGS_LocatedString & inSourceFilePath,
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
    GGS_String var_creationProjectName_1418 = GGS_BuildOptionValue::class_func_create_5F_project (SOURCE_FILE ("galgasProgram.galgas4", 26)) ;
    {
    routine_projectCreation_3F_ (var_creationProjectName_1418, inCompiler  COMMA_SOURCE_FILE ("galgasProgram.galgas4", 27)) ;
    }
  }
  {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_BuildOptionValue::class_func_printPredefinedLexicalActions (SOURCE_FILE ("galgasProgram.galgas4", 33)).boolEnum () ;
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
      test_1 = GGS_BuildOptionValue::class_func_check_5F_big_5F_int (SOURCE_FILE ("galgasProgram.galgas4", 43)).boolEnum () ;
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
      test_2 = GGS_BuildOptionValue::class_func_displayUnicodeLexicalTestFunctions (SOURCE_FILE ("galgasProgram.galgas4", 53)).boolEnum () ;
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
        const GGS_LocatedString sourceFilePath (sfp, location) ;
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

