#include "all-declarations-16.h"
//--------------------------------------------------------------------------------------------------
//   Function extensionMethodAsFunctionImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_extensionMethodAsFunctionImplementation (const GGS_String & constinArgument_type_5F_name,
                                                             const GGS_String & constinArgument_method_5F_name,
                                                             const GGS_String & constinArgument_method_5F_implementation,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc @") ;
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
  GGS_AnyFilewrapper var_fw_1670 = GGS_libpmFileWrapper::class_func_contents (SOURCE_FILE ("libpmHandling.galgas4", 37)) ;
  UpEnumerator__5B_String_5D_ enumerator_1748 (var_fw_1670.getter_allDirectoryPaths (SOURCE_FILE ("libpmHandling.galgas4", 39))) ;
  while (enumerator_1748.hasCurrentObject ()) {
    GGS_String var_actualDirectory_1785 = constinArgument_inLIBPMPath.add_operation (enumerator_1748.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 40)) ;
    var_actualDirectory_1785.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 41)) ;
    enumerator_1748.gotoNextObject () ;
  }
  GGS_StringSet var_allNeededFileSet_1907 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_1948 (var_fw_1670.getter_allTextFilePaths (SOURCE_FILE ("libpmHandling.galgas4", 45))) ;
  while (enumerator_1948.hasCurrentObject ()) {
    GGS_String var_contents_1976 = var_fw_1670.getter_textFileContentsAtPath (enumerator_1948.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 46)) ;
    GGS_String var_actualFilePath_2029 = constinArgument_inLIBPMPath.add_operation (enumerator_1948.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 47)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_actualFilePath_2029.getter_pathExtension (SOURCE_FILE ("libpmHandling.galgas4", 48)).objectCompare (GGS_String ("py"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_Bool joker_2190 ; // Joker input parameter
        var_contents_1976.method_writeToExecutableFileWhenDifferentContents (var_actualFilePath_2029, joker_2190, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 49)) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_Bool joker_2268 ; // Joker input parameter
      var_contents_1976.method_writeToFileWhenDifferentContents (var_actualFilePath_2029, joker_2268, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 51)) ;
    }
    var_allNeededFileSet_1907.plusPlusAssignOperation (enumerator_1948.current (HERE)  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 53)) ;
    enumerator_1948.gotoNextObject () ;
  }
  UpEnumerator__5B_String_5D_ enumerator_2361 (var_fw_1670.getter_allBinaryFilePaths (SOURCE_FILE ("libpmHandling.galgas4", 56))) ;
  while (enumerator_2361.hasCurrentObject ()) {
    GGS_Data var_contents_2391 = var_fw_1670.getter_binaryFileContentsAtPath (enumerator_2361.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 57)) ;
    GGS_String var_actualFilePath_2446 = constinArgument_inLIBPMPath.add_operation (enumerator_2361.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 58)) ;
    GGS_Bool joker_2546 ; // Joker input parameter
    var_contents_2391.method_writeToFileWhenDifferentContents (var_actualFilePath_2446, joker_2546, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 59)) ;
    var_allNeededFileSet_1907.plusPlusAssignOperation (enumerator_2361.current (HERE)  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 60)) ;
    enumerator_2361.gotoNextObject () ;
  }
  GGS_StringSet var_allActualFileSet_2631 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_String_5D_ enumerator_2699 (constinArgument_inLIBPMPath.getter_regularFiles (GGS_Bool (true) COMMA_SOURCE_FILE ("libpmHandling.galgas4", 64))) ;
  while (enumerator_2699.hasCurrentObject ()) {
    var_allActualFileSet_2631.plusPlusAssignOperation (GGS_String ("/").add_operation (enumerator_2699.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 65))  COMMA_SOURCE_FILE ("libpmHandling.galgas4", 65)) ;
    enumerator_2699.gotoNextObject () ;
  }
  GGS_StringSet var_uselessFileSet_2753 = var_allActualFileSet_2631.subtract_operation (var_allNeededFileSet_1907, inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 67)) ;
  UpEnumerator_StringSet enumerator_2819 (var_uselessFileSet_2753) ;
  while (enumerator_2819.hasCurrentObject ()) {
    {
    GGS_String::class_method_deleteFile (constinArgument_inLIBPMPath.add_operation (enumerator_2819.current (HERE), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("libpmHandling.galgas4", 69)) ;
    }
    enumerator_2819.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkMethodSignatures????
//--------------------------------------------------------------------------------------------------

void routine_checkMethodSignatures_3F__3F__3F__3F_ (const GGS__5B_formalParameterForGeneration_5D_ constinArgument_inTestedSignature,
                                                    const GGS_Location constinArgument_inErrorLocation,
                                                    const GGS__5B_formalParameterSignatureElement_5D_ constinArgument_inReferenceSignature,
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
    UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_2117 (constinArgument_inReferenceSignature) ;
    UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_2149 (constinArgument_inTestedSignature) ;
    while (enumerator_2117.hasCurrentObject () && enumerator_2149.hasCurrentObject ()) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, enumerator_2117.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (enumerator_2149.current (HERE).readProperty_mFormalArgumentPassingMode ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (enumerator_2149.current (HERE).readProperty_mFormalArgumentName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_2149.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (GGS_String ("' formal parameter is declared as "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (extensionGetter_formalArgumentMessage (enumerator_2149.current (HERE).readProperty_mFormalArgumentPassingMode (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)).add_operation (GGS_String (", but overriden proc declares it as "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)).add_operation (extensionGetter_formalArgumentMessage (enumerator_2117.current (HERE).readProperty_mFormalArgumentPassingMode (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 37)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 36)) ;
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden proc is declared here"), fixItArray5  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 40)) ;
        }
      }
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_2149.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_2117.current (HERE).readProperty_mFormalSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_String var_s_2722 ;
          switch (enumerator_2117.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
          case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
            break ;
          case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
            {
              var_s_2722 = GGS_String ("\?") ;
            }
            break ;
          case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
            {
              var_s_2722 = GGS_String ("\?!") ;
            }
            break ;
          case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
            {
              var_s_2722 = GGS_String ("!") ;
            }
            break ;
          }
          GGS_String temp_7 ;
          const GalgasBool test_8 = GGS_Bool (ComparisonKind::notEqual, enumerator_2117.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            temp_7 = enumerator_2117.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 52)) ;
          }else if (GalgasBool::boolFalse == test_8) {
            temp_7 = GGS_String::makeEmptyString () ;
          }
          var_s_2722.plusAssignOperation(temp_7, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 52)) ;
          GenericArray <FixItDescription> fixItArray9 ;
          appendFixItActions (fixItArray9, EnumFixItKind::fixItReplace, var_s_2722) ;
          inCompiler->emitSemanticError (enumerator_2149.current (HERE).readProperty_mFormalSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_2722, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)), fixItArray9  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 53)) ;
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (enumerator_2149.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 55)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (enumerator_2117.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 55)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (enumerator_2149.current (HERE).readProperty_mFormalArgumentName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_2149.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (GGS_String ("' formal parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (extensionGetter_definition (enumerator_2149.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)).add_operation (GGS_String ("' type, but overriden proc declares with the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).add_operation (extensionGetter_definition (enumerator_2117.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 58)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 57)).add_operation (GGS_String ("' type"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 58)), fixItArray11  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 56)) ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden proc is declared here"), fixItArray12  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 59)) ;
        }
      }
      enumerator_2117.gotoNextObject () ;
      enumerator_2149.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine checkGetterSignatures??????
//--------------------------------------------------------------------------------------------------

void routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (const GGS__5B_formalInputParameterForGeneration_5D_ constinArgument_inTestedSignature,
                                                            const GGS_unifiedTypeMapEntry constinArgument_inReturnType,
                                                            const GGS_Location constinArgument_inErrorLocation,
                                                            const GGS__5B_functionSignatureElement_5D_ constinArgument_inReferenceSignature,
                                                            const GGS_unifiedTypeMapEntry constinArgument_inInheritedReturnType,
                                                            const GGS_Location constinArgument_inReferenceLocation,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (constinArgument_inReturnType, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 75)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (constinArgument_inInheritedReturnType, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 75)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("the return type is '@").add_operation (extensionGetter_definition (constinArgument_inReturnType, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 77)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 76)).add_operation (GGS_String ("', but overriden func names '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 77)).add_operation (extensionGetter_definition (constinArgument_inInheritedReturnType, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 78)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 77)).add_operation (GGS_String ("' as return type"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 78)), fixItArray1  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 76)) ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden func is declared here"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 79)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 81)).objectCompare (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 81)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (constinArgument_inErrorLocation, GGS_String ("this func declares ").add_operation (constinArgument_inTestedSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 82)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 82)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 82)).add_operation (GGS_String (" formal parameter(s), but overriden func declares "), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 82)).add_operation (constinArgument_inReferenceSignature.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 83)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 83)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 83)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 82)) ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden func is declared here"), fixItArray5  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 84)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_5064 (constinArgument_inReferenceSignature) ;
    UpEnumerator__5B_formalInputParameterForGeneration_5D_ enumerator_5096 (constinArgument_inTestedSignature) ;
    while (enumerator_5064.hasCurrentObject () && enumerator_5096.hasCurrentObject ()) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::notEqual, enumerator_5096.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (enumerator_5064.current (HERE).readProperty_mFormalSelector ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_String temp_7 ;
          const GalgasBool test_8 = GGS_Bool (ComparisonKind::notEqual, enumerator_5064.current (HERE).readProperty_mFormalSelector ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            temp_7 = enumerator_5064.current (HERE).readProperty_mFormalSelector ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 88)) ;
          }else if (GalgasBool::boolFalse == test_8) {
            temp_7 = GGS_String::makeEmptyString () ;
          }
          GGS_String var_s_5211 = GGS_String ("\?").add_operation (temp_7, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 88)) ;
          GenericArray <FixItDescription> fixItArray9 ;
          appendFixItActions (fixItArray9, EnumFixItKind::fixItReplace, var_s_5211) ;
          inCompiler->emitSemanticError (enumerator_5096.current (HERE).readProperty_mFormalSelector ().readProperty_location (), GGS_String ("the selector should be '").add_operation (var_s_5211, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 89)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 89)), fixItArray9  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 89)) ;
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = GGS_Bool (ComparisonKind::notEqual, extensionGetter_definition (enumerator_5096.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 91)).readProperty_typeName ().readProperty_string ().objectCompare (extensionGetter_definition (enumerator_5064.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 91)).readProperty_typeName ().readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (enumerator_5096.current (HERE).readProperty_mFormalArgumentName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_5096.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 92)).add_operation (GGS_String ("' formal parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 92)).add_operation (extensionGetter_definition (enumerator_5096.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 93)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 92)).add_operation (GGS_String ("' type, but overriden func declares with the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 93)).add_operation (extensionGetter_definition (enumerator_5064.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 94)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 93)).add_operation (GGS_String ("' type"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 94)), fixItArray11  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 92)) ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (constinArgument_inReferenceLocation, GGS_String ("overriden func is declared here"), fixItArray12  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 95)) ;
        }
      }
      enumerator_5064.gotoNextObject () ;
      enumerator_5096.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildLocalVariableMapAndSignature?&?&!
//--------------------------------------------------------------------------------------------------

void routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                                    GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                    const GGS__5B_formalParameterAST_5D_ constinArgument_inRoutineSignatureAST,
                                                                    GGS_localVarManager & ioArgument_ioVariableMap,
                                                                    GGS__5B_formalParameterForGeneration_5D_ & outArgument_outRoutineSignature,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outRoutineSignature.drop () ; // Release 'out' argument
  GGS__5B_formalParameterForGeneration_5D_ temp_0 = GGS__5B_formalParameterForGeneration_5D_::init (SOURCE_FILE ("semanticAnalysis.galgas4", 118)) ;
  outArgument_outRoutineSignature = temp_0 ;
  UpEnumerator__5B_formalParameterAST_5D_ enumerator_6952 (constinArgument_inRoutineSignatureAST) ;
  while (enumerator_6952.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_type_6985 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 120)) ;
    GGS_String var_formalArgumentCppName_7079 ;
    switch (enumerator_6952.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
      {
        var_formalArgumentCppName_7079 = GGS_String ("inArgument_").add_operation (enumerator_6952.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 125)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 124)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = enumerator_6952.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            extensionSetter_insertInputFormalArgumentDeclaredAsUnused (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 127)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          {
          extensionSetter_insertInputFormalArgument (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 134)) ;
          }
        }
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        var_formalArgumentCppName_7079 = GGS_String ("outArgument_").add_operation (enumerator_6952.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 142)) ;
        {
        extensionSetter_insertOutputFormalArgument (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 144)) ;
        }
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
      {
        var_formalArgumentCppName_7079 = GGS_String ("ioArgument_").add_operation (enumerator_6952.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 152)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 151)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = enumerator_6952.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            {
            extensionSetter_insertInputOutputFormalArgumentDeclaredAsUnused (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 154)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          {
          extensionSetter_insertInputOutputFormalArgument (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 161)) ;
          }
        }
      }
      break ;
    case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
      {
        var_formalArgumentCppName_7079 = GGS_String ("constinArgument_").add_operation (enumerator_6952.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 169)) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = enumerator_6952.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            {
            extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 172)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          {
          extensionSetter_insertConstantInputFormalArgument (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 179)) ;
          }
        }
      }
      break ;
    }
    outArgument_outRoutineSignature.plusPlusAssignOperation (GGS_formalParameterForGeneration::init_21__21__21__21__21_ (enumerator_6952.current (HERE).readProperty_mFormalSelector (), enumerator_6952.current (HERE).readProperty_mFormalArgumentPassingMode (), var_type_6985, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_formalArgumentCppName_7079, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 187)) ;
    enumerator_6952.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeRoutineBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (const GGS_lString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                     GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                     const GGS__5B_formalParameterAST_5D_ constinArgument_inRoutineSignatureAST,
                                                                     const GGS__5B_semanticInstructionAST_5D_ constinArgument_inInstructionList,
                                                                     const GGS_Location constinArgument_inEndOfMethodLocation,
                                                                     GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outSemanticInstructionListForGeneration,
                                                                     GGS__5B_formalParameterForGeneration_5D_ & outArgument_outRoutineSignature,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outRoutineSignature.drop () ; // Release 'out' argument
  GGS_localVarManager var_variableMap_10260 = GGS_localVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_selfAvailability_2D_available_3F_ wrapped_selfAvailable_10416 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2D_available unwrapped_selfAvailable_10416 = wrapped_selfAvailable_10416.unwrappedValue () ;
    if (!wrapped_selfAvailable_10416.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      UpEnumerator__5B_typedProperty_5D_ enumerator_10536 (extensionGetter_definition (unwrapped_selfAvailable_10416.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 205)).readProperty_allTypedPropertyList ()) ;
      while (enumerator_10536.hasCurrentObject ()) {
        GGS_Bool temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::equal, unwrapped_selfAvailable_10416.readProperty_selfMutability ().objectCompare (GGS_selfMutability::class_func_initializer (SOURCE_FILE ("semanticAnalysis.galgas4", 206)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_10536.current (HERE).readProperty_initialization ().objectCompare (GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("semanticAnalysis.galgas4", 207)))) ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_Bool (true) ;
        }
        GGS_Bool var_initialized_10570 = temp_1 ;
        {
        extensionSetter_insertInitializerSelfProperty (var_variableMap_10260, enumerator_10536.current (HERE).readProperty_name ().readProperty_string (), constinArgument_inEndOfMethodLocation, enumerator_10536.current (HERE).readProperty_typeEntry (), GGS_String ("<< unused >>"), GGS_String ("self.").add_operation (enumerator_10536.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 215)), var_initialized_10570, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 210)) ;
        }
        enumerator_10536.gotoNextObject () ;
      }
    }
  }
  {
  routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (constinArgument_inAnalysisContext.readProperty_semanticContext (), ioArgument_ioTypeMap, constinArgument_inRoutineSignatureAST, var_variableMap_10260, outArgument_outRoutineSignature, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 221)) ;
  }
  outArgument_outSemanticInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_semanticInstructionAST_5D_ enumerator_11293 (constinArgument_inInstructionList) ;
  while (enumerator_11293.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_semanticInstructionAST *) enumerator_11293.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outSemanticInstructionListForGeneration, var_variableMap_10260, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 231)) ;
    enumerator_11293.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_10260, constinArgument_inEndOfMethodLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 241)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeFunctionBody?&?&????!signatureIR!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (const GGS_lString constinArgument_inUsefulnessCallerEntityName,
                                                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                             const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             const GGS__5B_formalInputParameterAST_5D_ constinArgument_inFunctionSignature,
                                                                                             const GGS__5B_semanticInstructionAST_5D_ constinArgument_inInstructionList,
                                                                                             const GGS_lString constinArgument_inResultTypeName,
                                                                                             const GGS_Location constinArgument_inEndOfFunctionLocation,
                                                                                             GGS__5B_formalInputParameterForGeneration_5D_ & outArgument_outSignatureForGeneration,
                                                                                             GGS_unifiedTypeMapEntry & outArgument_outReturnedType,
                                                                                             GGS_String & outArgument_outResultVariableCppName,
                                                                                             GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outSemanticInstructionListForGeneration,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSignatureForGeneration.drop () ; // Release 'out' argument
  outArgument_outReturnedType.drop () ; // Release 'out' argument
  outArgument_outResultVariableCppName.drop () ; // Release 'out' argument
  outArgument_outSemanticInstructionListForGeneration.drop () ; // Release 'out' argument
  GGS_localVarManager var_variableMap_12601 = GGS_localVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  outArgument_outSignatureForGeneration = GGS__5B_formalInputParameterForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_formalInputParameterAST_5D_ enumerator_12806 (constinArgument_inFunctionSignature) ;
  while (enumerator_12806.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_parameterType_12837 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_12806.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 262)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_12806.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_cppName_12971 = GGS_String ("constinArgument_").add_operation (enumerator_12806.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 264)) ;
        outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_formalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_12806.current (HERE).readProperty_mFormalSelector (), var_parameterType_12837, var_cppName_12971, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), enumerator_12806.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 265)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = enumerator_12806.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (var_variableMap_12601, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12837, var_cppName_12971, var_cppName_12971, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 272)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          {
          extensionSetter_insertConstantInputFormalArgument (var_variableMap_12601, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12837, var_cppName_12971, var_cppName_12971, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 274)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_String var_cppName_13588 = GGS_String ("inArgument_").add_operation (enumerator_12806.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 277)) ;
      outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_formalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_12806.current (HERE).readProperty_mFormalSelector (), var_parameterType_12837, var_cppName_13588, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), enumerator_12806.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 278)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = enumerator_12806.current (HERE).readProperty_mIsUnused ().boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertInputFormalArgumentDeclaredAsUnused (var_variableMap_12601, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12837, var_cppName_13588, var_cppName_13588, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 285)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        {
        extensionSetter_insertInputFormalArgument (var_variableMap_12601, enumerator_12806.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12837, var_cppName_13588, var_cppName_13588, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 287)) ;
        }
      }
    }
    enumerator_12806.gotoNextObject () ;
  }
  outArgument_outReturnedType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inResultTypeName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 292)) ;
  outArgument_outResultVariableCppName = GGS_String ("result") ;
  {
  extensionSetter_insertOutputFormalArgument (var_variableMap_12601, GGS_String ("result").getter_nowhere (SOURCE_FILE ("semanticAnalysis.galgas4", 294)), outArgument_outReturnedType, outArgument_outResultVariableCppName, outArgument_outResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 294)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_selfAvailability_2D_available_3F_ wrapped_selfAvailable_14507 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_selfAvailability_2D_available unwrapped_selfAvailable_14507 = wrapped_selfAvailable_14507.unwrappedValue () ;
    if (!wrapped_selfAvailable_14507.isValuated ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      UpEnumerator__5B_typedProperty_5D_ enumerator_14627 (extensionGetter_definition (unwrapped_selfAvailable_14507.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 297)).readProperty_allTypedPropertyList ()) ;
      while (enumerator_14627.hasCurrentObject ()) {
        {
        extensionSetter_insertInitializerSelfProperty (var_variableMap_12601, enumerator_14627.current (HERE).readProperty_name ().readProperty_string (), constinArgument_inEndOfFunctionLocation, enumerator_14627.current (HERE).readProperty_typeEntry (), GGS_String ("<< unused >>"), GGS_String ("self.").add_operation (enumerator_14627.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 303)), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 298)) ;
        }
        enumerator_14627.gotoNextObject () ;
      }
    }
  }
  outArgument_outSemanticInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_semanticInstructionAST_5D_ enumerator_15035 (constinArgument_inInstructionList) ;
  while (enumerator_15035.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_semanticInstructionAST *) enumerator_15035.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outSemanticInstructionListForGeneration, var_variableMap_12601, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 311)) ;
    enumerator_15035.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_12601, constinArgument_inEndOfFunctionLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 321)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @galgas3SyntaxComponentAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_galgas_33_SyntaxComponentAST::method_semanticAnalysis (GGS__5B_lString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                 GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_semanticContext constinArgument_inSemanticContext,
                                                                 GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                                 GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_galgas_33_SyntaxComponentAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_15912 = function_syntaxNameForUsefulEntitiesGraph (temp_0.readProperty_mSyntaxComponentName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 336)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_15912, var_nameForUsefulness_15912, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 337)) ;
  }
  GGS_terminalMap var_terminalMap_16243 ;
  GGS__5B_indexingAST_5D_ var_indexingListAST_16280 ;
  const GGS_galgas_33_SyntaxComponentAST temp_1 = this ;
  GGS__5B_terminalDeclarationAST_5D_ joker_16301_3 ; // Joker input parameter
  GGS__5B_lexicalAttributeAST_5D_ joker_16301_2 ; // Joker input parameter
  GGS__5B_lexicalListDeclarationAST_5D_ joker_16301_1 ; // Joker input parameter
  constinArgument_inSemanticContext.readProperty_mLexiqueComponentMapForSemanticAnalysis ().method_searchKey (temp_1.readProperty_mLexiqueName (), var_terminalMap_16243, var_indexingListAST_16280, joker_16301_3, joker_16301_2, joker_16301_1, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 339)) ;
  GGS_StringSet var_indexNameSet_16388 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_indexingAST_5D_ enumerator_16422 (var_indexingListAST_16280) ;
  while (enumerator_16422.hasCurrentObject ()) {
    var_indexNameSet_16388.plusPlusAssignOperation (enumerator_16422.current (HERE).readProperty_mIndexName ().readProperty_string ()  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 348)) ;
    enumerator_16422.gotoNextObject () ;
  }
  GGS_Bool var_hasIndexing_16504 = GGS_Bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("semanticAnalysis.galgas4", 352)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_galgas_33_SyntaxComponentAST temp_3 = this ;
      GGS_String var_lexiqueName_16683 = temp_3.readProperty_mLexiqueName ().readProperty_string () ;
      GGS_syntaxDeclarationForGeneration var_syntaxDeclarationForGeneration_17142 ;
      {
      const GGS_galgas_33_SyntaxComponentAST temp_4 = this ;
      const GGS_galgas_33_SyntaxComponentAST temp_5 = this ;
      const GGS_galgas_33_SyntaxComponentAST temp_6 = this ;
      const GGS_galgas_33_SyntaxComponentAST temp_7 = this ;
      routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (var_nameForUsefulness_15912, ioArgument_ioUsefulEntitiesGraph, temp_4.readProperty_mNonterminalDeclarationList (), temp_5.readProperty_mRuleList (), temp_6.readProperty_mSyntaxComponentName ().readProperty_string (), var_lexiqueName_16683, constinArgument_inSemanticContext, ioArgument_ioTypeMap, constinArgument_inPredefinedTypes, var_terminalMap_16243, var_indexNameSet_16388, var_hasIndexing_16504, temp_7.readProperty_mHasTranslateFeature (), var_syntaxDeclarationForGeneration_17142, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 354)) ;
      }
      ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (var_syntaxDeclarationForGeneration_17142  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 370)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Function buildPredefinedTypes
//--------------------------------------------------------------------------------------------------

GGS_predefinedTypes function_buildPredefinedTypes (const GGS_unifiedTypeMap & constinArgument_inTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_predefinedTypes result ; // Returned variable
  result = GGS_predefinedTypes::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Location").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 383)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Bool").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 384)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 384)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Char").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 385)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 385)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("String").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 386)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 386)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("U32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 387)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 387)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("S32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 388)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("U64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 389)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 389)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("S64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 390)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 390)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("F64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 391)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 391)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedBool").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 392)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 392)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lChar").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 393)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lString").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 394)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 394)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lU32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 395)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lS32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 396)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lU64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 397)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lS64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 398)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 398)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lF64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 399)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("lBigInt").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 400)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 400)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("BigInt").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 401)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 401)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("StringSet").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 402)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 402)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("[String]").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 403)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 403)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("[lString]").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 404)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterNonterminalNonTerminalInMapAndCheck??&
//--------------------------------------------------------------------------------------------------

void routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (const GGS_lString constinArgument_inNonTerminalName,
                                                                   const GGS_nonterminalLabelMap constinArgument_inNonterminalLabelMap,
                                                                   GGS_nonterminalMap & ioArgument_ioNonterminalDeclarationMap,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_nonterminalMap_2D_element var_entry_20935 = ioArgument_ioNonterminalDeclarationMap.readSubscript__3F_ (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioNonterminalDeclarationMap.readSubscript__3F_ (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GGS_StringSet var_firstDeclarationLabelSet_21022 = var_entry_20935.readProperty_mLabelMap ().getter_keySet (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 459)) ;
      GGS_StringSet var_reDeclarationLabelSet_21091 = constinArgument_inNonterminalLabelMap.getter_keySet (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 460)) ;
      GGS_StringSet var_missingLabelSet_21163 = var_firstDeclarationLabelSet_21022.subtract_operation (var_reDeclarationLabelSet_21091, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 461)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::greaterThan, var_missingLabelSet_21163.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 462)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_String var_s_21286 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_21310 (var_missingLabelSet_21163) ;
          while (enumerator_21310.hasCurrentObject ()) {
            var_s_21286.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_21310.current (HERE), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 465)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 465)) ;
            enumerator_21310.gotoNextObject () ;
          }
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inNonTerminalName.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)).add_operation (GGS_String ("' nonterminal is redeclared without the following label(s):"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)).add_operation (var_s_21286, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 467)) ;
        }
      }
      GGS_StringSet var_newLabelSet_21527 = var_reDeclarationLabelSet_21091.subtract_operation (var_firstDeclarationLabelSet_21022, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 470)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::greaterThan, var_newLabelSet_21527.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 471)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          GGS_String var_s_21634 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_21658 (var_newLabelSet_21527) ;
          while (enumerator_21658.hasCurrentObject ()) {
            var_s_21634.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_21658.current (HERE), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 474)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 474)) ;
            enumerator_21658.gotoNextObject () ;
          }
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (constinArgument_inNonTerminalName.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)).add_operation (GGS_String ("' nonterminal is redeclared with the new label(s):"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)).add_operation (var_s_21634, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 476)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::equal, var_missingLabelSet_21163.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 479)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, var_newLabelSet_21527.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 479)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 479)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          UpEnumerator_nonterminalLabelMap enumerator_21937 (var_entry_20935.readProperty_mLabelMap ()) ;
          UpEnumerator_nonterminalLabelMap enumerator_21960 (constinArgument_inNonterminalLabelMap) ;
          while (enumerator_21937.hasCurrentObject () && enumerator_21960.hasCurrentObject ()) {
            GGS__5B_formalParameterSignatureElement_5D_ var_newSignature_22032 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
            UpEnumerator__5B_formalParameterSignatureElement_5D_ enumerator_22082 (enumerator_21960.current (HERE).readProperty_mSignature ()) ;
            while (enumerator_22082.hasCurrentObject ()) {
              var_newSignature_22032.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_22082.current (HERE).readProperty_mFormalSelector (), enumerator_22082.current (HERE).readProperty_mFormalArgumentType (), enumerator_22082.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_22082.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 483)) ;
              enumerator_22082.gotoNextObject () ;
            }
            {
            routine_checkMethodSignatures_3F__3F__3F__3F_ (enumerator_21937.current (HERE).readProperty_mSignatureForGeneration (), enumerator_21937.current (HERE).readProperty_mEndOfArgumentLocation (), var_newSignature_22032, enumerator_21960.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 485)) ;
            }
            enumerator_21937.gotoNextObject () ;
            enumerator_21960.gotoNextObject () ;
          }
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    ioArgument_ioNonterminalDeclarationMap.setter_insertKey (constinArgument_inNonTerminalName, constinArgument_inNonterminalLabelMap, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 494)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildNonterminalDeclarationsMap??&!
//--------------------------------------------------------------------------------------------------

void routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (const GGS__5B_nonterminalDeclarationAST_5D_ constinArgument_inNonterminalDeclarationList,
                                                              const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_nonterminalMap & outArgument_outNonterminalDeclarationMap,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNonterminalDeclarationMap.drop () ; // Release 'out' argument
  outArgument_outNonterminalDeclarationMap = GGS_nonterminalMap::init (HERE) ;
  UpEnumerator__5B_nonterminalDeclarationAST_5D_ enumerator_23033 (constinArgument_inNonterminalDeclarationList) ;
  while (enumerator_23033.hasCurrentObject ()) {
    GGS_nonterminalLabelMap var_nonterminalLabelMap_23073 = GGS_nonterminalLabelMap::init (HERE) ;
    UpEnumerator__5B_nonTerminalLabelAST_5D_ enumerator_23149 (enumerator_23033.current (HERE).readProperty_mLabels ()) ;
    while (enumerator_23149.hasCurrentObject ()) {
      GGS__5B_formalParameterForGeneration_5D_ var_signatureForGeneration_23170 = GGS__5B_formalParameterForGeneration_5D_::init (HERE) ;
      GGS__5B_formalParameterSignatureElement_5D_ var_signature_23240 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
      UpEnumerator__5B_formalParameterAST_5D_ enumerator_23317 (enumerator_23149.current (HERE).readProperty_mFormalArgumentList ()) ;
      while (enumerator_23317.hasCurrentObject ()) {
        GGS_unifiedTypeMapEntry var_t_23352 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_23317.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 513)) ;
        var_signatureForGeneration_23170.plusPlusAssignOperation (GGS_formalParameterForGeneration::init_21__21__21__21__21_ (enumerator_23317.current (HERE).readProperty_mFormalSelector (), enumerator_23317.current (HERE).readProperty_mFormalArgumentPassingMode (), var_t_23352, enumerator_23317.current (HERE).readProperty_mFormalArgumentName (), enumerator_23317.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 514)) ;
        var_signature_23240.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_23317.current (HERE).readProperty_mFormalSelector (), var_t_23352, enumerator_23317.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_23317.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 515)) ;
        enumerator_23317.gotoNextObject () ;
      }
      {
      var_nonterminalLabelMap_23073.setter_insertKey (enumerator_23149.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_23170, var_signature_23240, enumerator_23149.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 517)) ;
      }
      enumerator_23149.gotoNextObject () ;
    }
    {
    routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (enumerator_23033.current (HERE).readProperty_mNonterminalName (), var_nonterminalLabelMap_23073, outArgument_outNonterminalDeclarationMap, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 519)) ;
    }
    enumerator_23033.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @semanticInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_semanticInstructionAST::method_analyzeSyntaxInstruction (const GGS_lString constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                   GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                   const GGS_Bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                   const GGS_terminalMap /* constinArgument__5F_inTerminalMap */,
                                                                   const GGS_String /* constinArgument__5F_inLexiqueName */,
                                                                   const GGS_nonterminalMap /* constinArgument__5F_inNonterminalMap */,
                                                                   const GGS_String /* constinArgument__5F_inComponentName */,
                                                                   const GGS_StringSet /* constinArgument__5F_inIndexNameSet */,
                                                                   GGS__5B_semanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                   GGS_localVarManager & ioArgument_ioVariableMap,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_semanticInstructionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticInstruction ((cPtr_semanticInstructionAST *) temp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioInstructionListForGeneration, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 544)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputParameterAnonymousVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_inputParameterAnonymousVariable::method_analyzeInputParameter (const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                         GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                         const GGS_lexicalTypeEnum /* constinArgument__5F_inRequiredLexicalType */,
                                                                         const GGS_String /* constinArgument__5F_inLexicalAttributeName */,
                                                                         GGS__5B_terminalCheckAssignement_5D_ & /* ioArgument__5F_ioTerminalCheckAssignementList */,
                                                                         GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputParameterVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_inputParameterVariable::method_analyzeInputParameter (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                const GGS_lexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                const GGS_String constinArgument_inLexicalAttributeName,
                                                                GGS__5B_terminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                GGS_localVarManager & ioArgument_ioVariableMap,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_type_25995 ;
  GGS_String var_cppName_26014 ;
  {
  const GGS_inputParameterVariable temp_0 = this ;
  GGS_String joker_26023 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_0.readProperty_mActualParameterName (), var_type_25995, var_cppName_26014, joker_26023, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 574)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_26054 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_lexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_26054 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_26054.objectCompare (var_type_25995)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_inputParameterVariable temp_2 = this ;
      const GGS_inputParameterVariable temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (extensionGetter_identifierRepresentation (var_type_25995, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_26054, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 587)) ;
    }
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_terminalCheckAssignement::init_21__21__21_ (GGS_String::makeEmptyString (), var_cppName_26014, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 591)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputParameterDeclaredVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_inputParameterDeclaredVariable::method_analyzeInputParameter (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_lexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                        const GGS_String constinArgument_inLexicalAttributeName,
                                                                        GGS__5B_terminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_expectedType_27669 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_lexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_27669 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_inputParameterDeclaredVariable temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mActualParameterTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputParameterDeclaredVariable temp_2 = this ;
      GGS_unifiedTypeMapEntry var_type_28522 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 620)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_27669.objectCompare (var_type_28522)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_inputParameterDeclaredVariable temp_4 = this ;
          const GGS_inputParameterDeclaredVariable temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_4.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_5.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (GGS_String ("' formal argument has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (extensionGetter_definition (var_type_28522, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (extensionGetter_definition (var_expectedType_27669, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)), fixItArray6  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 622)) ;
        }
      }
    }
  }
  const GGS_inputParameterDeclaredVariable temp_7 = this ;
  const GGS_inputParameterDeclaredVariable temp_8 = this ;
  GGS_String var_cppName_28918 = GGS_String ("var_").add_operation (temp_7.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).add_operation (temp_8.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)) ;
  {
  const GGS_inputParameterDeclaredVariable temp_9 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_9.readProperty_mActualParameterName (), GGS_Bool (true), var_expectedType_27669, var_cppName_28918, var_cppName_28918, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 629)) ;
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_terminalCheckAssignement::init_21__21__21_ (extensionGetter_definition (var_expectedType_27669, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 637)).readProperty_typeName ().readProperty_string (), var_cppName_28918, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 636)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @inputParameterDeclaredConstant.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_inputParameterDeclaredConstant::method_analyzeInputParameter (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_lexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                        const GGS_String constinArgument_inLexicalAttributeName,
                                                                        GGS__5B_terminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                        GGS_localVarManager & ioArgument_ioVariableMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_expectedType_30154 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_lexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_lexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_30154 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_inputParameterDeclaredConstant temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mActualParameterTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_inputParameterDeclaredConstant temp_2 = this ;
      GGS_unifiedTypeMapEntry var_type_31010 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 664)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_30154.objectCompare (var_type_31010)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_inputParameterDeclaredConstant temp_4 = this ;
          const GGS_inputParameterDeclaredConstant temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_4.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_5.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (GGS_String ("' formal argument has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (extensionGetter_definition (var_type_31010, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (extensionGetter_definition (var_expectedType_30154, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)), fixItArray6  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 666)) ;
        }
      }
    }
  }
  const GGS_inputParameterDeclaredConstant temp_7 = this ;
  const GGS_inputParameterDeclaredConstant temp_8 = this ;
  GGS_String var_cppName_31406 = GGS_String ("var_").add_operation (temp_7.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).add_operation (temp_8.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)) ;
  {
  const GGS_inputParameterDeclaredConstant temp_9 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_9.readProperty_mActualParameterName (), var_expectedType_30154, var_cppName_31406, var_cppName_31406, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 673)) ;
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_terminalCheckAssignement::init_21__21__21_ (extensionGetter_definition (var_expectedType_30154, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 676)).readProperty_typeName ().readProperty_string (), var_cppName_31406, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 675)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultNone.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultNone::method_analyzeSDT (const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                    GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                    const GGS_Bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                                    GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationDropResult.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationDropResult::method_analyzeSDT (const GGS_analysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                    GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                    const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                    GGS_localVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 697)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationDropResult temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 698)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInVar.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar::method_analyzeSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                     GGS_unifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                     const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                     GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 709)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 710)) ;
    }
  }
  GGS_unifiedTypeMapEntry var_type_33308 ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_3 = this ;
  GGS_String joker_33314 ; // Joker input parameter
  GGS_String joker_33318 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_3.readProperty_mActualParameterName (), var_type_33308, joker_33314, joker_33318, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 712)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_33328 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_33328.objectCompare (var_type_33308)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_5 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_6.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (extensionGetter_identifierRepresentation (var_type_33308, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_33328, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)), fixItArray7  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 715)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_analyzeSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                             GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 728)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 729)) ;
    }
  }
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_3 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_4 = this ;
  GGS_String var_cppName_34205 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 731)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 731)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)) ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_5 = this ;
  GGS_unifiedTypeMapEntry var_type_34350 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 732)) ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_6 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), GGS_Bool (true), var_type_34350, var_cppName_34205, var_cppName_34205, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 733)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_34575 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_34575.objectCompare (var_type_34350)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_8 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (extensionGetter_identifierRepresentation (var_type_34350, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_34575, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)), fixItArray10  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 742)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_analyzeSDT (const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                               GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 755)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 756)) ;
    }
  }
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_3 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_4 = this ;
  GGS_String var_cppName_35445 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 758)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 758)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)) ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_5 = this ;
  GGS_unifiedTypeMapEntry var_type_35590 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 759)) ;
  {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_6 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), var_type_35590, var_cppName_35445, var_cppName_35445, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 760)) ;
  }
  GGS_unifiedTypeMapEntry var_expectedType_35766 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_35766.objectCompare (var_type_35590)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_8 = this ;
      const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (extensionGetter_identifierRepresentation (var_type_35590, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_35766, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)), fixItArray10  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 763)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultNone.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultNone::method_generateCode (const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
                                                                                      const GGS_String constinArgument_inAccessMethodName,
                                                                                      GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                                                                      GGS_String & ioArgument_ioGeneratedCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inGenerateSyntaxDirectedTranslationString.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioGeneratedCode.plusAssignOperation(function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE).add_operation (GGS_String (".appendString ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 777)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 777)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 777)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 777)) ;
      {
      ioArgument_ioUnusedVariableCppNameSet.setter_removeKey (function_gSyntaxDirectedTranslationResultVarName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 778)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationDropResult.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationDropResult::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                      const GGS_String /* constinArgument__5F_inAccessMethodName */,
                                                                                      GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                      GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInVar.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                       const GGS_String constinArgument_inAccessMethodName,
                                                                                       GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                       GGS_String & ioArgument_ioGeneratedCode,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_0 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
  GGS_String var_cppName_37420 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 798)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 798)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_cppName_37420.add_operation (GGS_String (" = GGS_String ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                               const GGS_String constinArgument_inAccessMethodName,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                               GGS_String & ioArgument_ioGeneratedCode,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_0 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
  GGS_String var_cppName_38008 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 809)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 809)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_String ").add_operation (var_cppName_38008, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                                 const GGS_String constinArgument_inAccessMethodName,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                                 GGS_String & ioArgument_ioGeneratedCode,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_0 = this ;
  const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
  GGS_String var_cppName_38601 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 820)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 820)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const GGS_String ").add_operation (var_cppName_38601, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeSyntaxInstructionList?&?&????????&&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (const GGS_lString constinArgument_inUsefulnessCallerEntityName,
                                                                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                       const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                       const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                       const GGS_terminalMap constinArgument_inTerminalMap,
                                                                                                       const GGS_String constinArgument_inLexiqueName,
                                                                                                       const GGS_nonterminalMap constinArgument_inNonterminalMap,
                                                                                                       const GGS_String constinArgument_inComponentName,
                                                                                                       const GGS__5B_syntaxInstructionAST_5D_ constinArgument_inSyntaxInstructionListAST,
                                                                                                       const GGS_Location constinArgument_inEndOfBranchLocation,
                                                                                                       const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                       GGS_localVarManager & ioArgument_ioVariableMap,
                                                                                                       GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                                                                       GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 844)) ;
  }
  UpEnumerator__5B_syntaxInstructionAST_5D_ enumerator_39776 (constinArgument_inSyntaxInstructionListAST) ;
  while (enumerator_39776.hasCurrentObject ()) {
    callExtensionMethod_analyzeSyntaxInstruction ((cPtr_syntaxInstructionAST *) enumerator_39776.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, constinArgument_inIndexNameSet, outArgument_outInstructionListForGeneration, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 847)) ;
    enumerator_39776.gotoNextObject () ;
  }
  {
  extensionSetter_closeBranch (ioArgument_ioVariableMap, constinArgument_inEndOfBranchLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 864)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfRuleLabel?&???&???????&!!!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (const GGS_lString constinArgument_inUsefulnessCallerEntityName,
                                                                                                              GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                              const GGS__5B_formalParameterAST_5D_ constinArgument_inFormalArguments,
                                                                                                              const GGS__5B_syntaxInstructionAST_5D_ constinArgument_inSyntaxInstructionList,
                                                                                                              const GGS_analysisContext constinArgument_inAnalysisContext,
                                                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                              const GGS_terminalMap constinArgument_inTerminalMap,
                                                                                                              const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                              const GGS_String constinArgument_inLexiqueName,
                                                                                                              const GGS_nonterminalMap constinArgument_inNonterminalMap,
                                                                                                              const GGS_String constinArgument_inComponentName,
                                                                                                              const GGS_Location constinArgument_inEndOfInstructionList,
                                                                                                              const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                              GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                                                                              GGS__5B_formalParameterForGeneration_5D_ & outArgument_outSignatureForGeneration,
                                                                                                              GGS__5B_formalParameterSignatureElement_5D_ & outArgument_outSignature,
                                                                                                              GGS__5B_semanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSignatureForGeneration.drop () ; // Release 'out' argument
  outArgument_outSignature.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  GGS_localVarManager var_variableMap_41325 = GGS_localVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  {
  routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (constinArgument_inAnalysisContext.readProperty_semanticContext (), ioArgument_ioTypeMap, constinArgument_inFormalArguments, var_variableMap_41325, outArgument_outSignatureForGeneration, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 893)) ;
  }
  outArgument_outSignature = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_formalParameterForGeneration_5D_ enumerator_41659 (outArgument_outSignatureForGeneration) ;
  while (enumerator_41659.hasCurrentObject ()) {
    outArgument_outSignature.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_41659.current (HERE).readProperty_mFormalSelector (), enumerator_41659.current (HERE).readProperty_mFormalArgumentType (), enumerator_41659.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_41659.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 903)) ;
    enumerator_41659.gotoNextObject () ;
  }
  outArgument_outInstructionListForGeneration = GGS__5B_semanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_syntaxInstructionAST_5D_ enumerator_41979 (constinArgument_inSyntaxInstructionList) ;
  while (enumerator_41979.hasCurrentObject ()) {
    callExtensionMethod_analyzeSyntaxInstruction ((cPtr_syntaxInstructionAST *) enumerator_41979.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, constinArgument_inIndexNameSet, outArgument_outInstructionListForGeneration, var_variableMap_41325, ioArgument_ioSelectMethodCount, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 908)) ;
    enumerator_41979.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_41325, constinArgument_inEndOfInstructionList, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 925)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfSyntaxComponent?&?????&?????!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (const GGS_lString constinArgument_inSyntaxComponentUsefulnessName,
                                                                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                        const GGS__5B_nonterminalDeclarationAST_5D_ constinArgument_inNonterminalDeclarationList,
                                                                                                        const GGS__5B_syntaxRuleAST_5D_ constinArgument_inRuleList,
                                                                                                        const GGS_String constinArgument_inSyntaxComponentName,
                                                                                                        const GGS_String constinArgument_inLexiqueName,
                                                                                                        const GGS_semanticContext constinArgument_inSemanticContext,
                                                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                        const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                                                                        const GGS_terminalMap constinArgument_inTerminalMap,
                                                                                                        const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                        const GGS_Bool constinArgument_inHasIndexing,
                                                                                                        const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                        GGS_syntaxDeclarationForGeneration & outArgument_outSyntaxDeclarationForGeneration,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSyntaxDeclarationForGeneration.drop () ; // Release 'out' argument
  GGS_nonterminalMap var_nonterminalMap_43556 ;
  {
  routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (constinArgument_inNonterminalDeclarationList, constinArgument_inSemanticContext, ioArgument_ioTypeMap, var_nonterminalMap_43556, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 951)) ;
  }
  UpEnumerator__5B_syntaxRuleAST_5D_ enumerator_43644 (constinArgument_inRuleList) ;
  while (enumerator_43644.hasCurrentObject ()) {
    GGS_nonterminalLabelMap var_nonterminalLabelMap_43687 = GGS_nonterminalLabelMap::init (HERE) ;
    UpEnumerator__5B_syntaxRuleLabelAST_5D_ enumerator_43737 (enumerator_43644.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_43737.hasCurrentObject ()) {
      GGS__5B_formalParameterForGeneration_5D_ var_signatureForGeneration_43793 = GGS__5B_formalParameterForGeneration_5D_::init (HERE) ;
      GGS__5B_formalParameterSignatureElement_5D_ var_signature_43867 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
      UpEnumerator__5B_formalParameterAST_5D_ enumerator_43910 (enumerator_43737.current (HERE).readProperty_mFormalArguments ()) ;
      while (enumerator_43910.hasCurrentObject ()) {
        GGS_unifiedTypeMapEntry var_type_43942 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_43910.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 964)) ;
        var_signatureForGeneration_43793.plusPlusAssignOperation (GGS_formalParameterForGeneration::init_21__21__21__21__21_ (enumerator_43910.current (HERE).readProperty_mFormalSelector (), enumerator_43910.current (HERE).readProperty_mFormalArgumentPassingMode (), var_type_43942, enumerator_43910.current (HERE).readProperty_mFormalArgumentName (), GGS_String ("argument_").add_operation (enumerator_43910.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 970)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 965)) ;
        var_signature_43867.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_43910.current (HERE).readProperty_mFormalSelector (), var_type_43942, enumerator_43910.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_43910.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 971)) ;
        enumerator_43910.gotoNextObject () ;
      }
      {
      var_nonterminalLabelMap_43687.setter_insertKey (enumerator_43737.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_43793, var_signature_43867, enumerator_43737.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 973)) ;
      }
      enumerator_43737.gotoNextObject () ;
    }
    {
    routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (enumerator_43644.current (HERE).readProperty_mNonterminalName (), var_nonterminalLabelMap_43687, var_nonterminalMap_43556, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 975)) ;
    }
    enumerator_43644.gotoNextObject () ;
  }
  GGS_analysisContext var_analysisContext_44646 = GGS_analysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_selfAvailability::class_func_none (SOURCE_FILE ("semanticAnalysis.galgas4", 982)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_selectMethodCount_44867 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS__5B_ruleDeclarationAST_5D_ var_ruleDeclarationList_44917 = GGS__5B_ruleDeclarationAST_5D_::init (HERE) ;
  GGS_U_33__32_ var_newRuleIndex_44954 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_syntaxRuleAST_5D_ enumerator_44986 (constinArgument_inRuleList) ;
  while (enumerator_44986.hasCurrentObject ()) {
    GGS__5B_ruleLabelImplementationAST_5D_ var_ruleLabelImplementationList_45046 = GGS__5B_ruleLabelImplementationAST_5D_::init (HERE) ;
    GGS_U_33__32_ var_localSelectMethodCount_45093 = var_selectMethodCount_44867 ;
    GGS_nonterminalLabelMap joker_45190 ; // Joker input parameter
    var_nonterminalMap_43556.method_searchKey (enumerator_44986.current (HERE).readProperty_mNonterminalName (), joker_45190, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 993)) ;
    UpEnumerator__5B_syntaxRuleLabelAST_5D_ enumerator_45218 (enumerator_44986.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_45218.hasCurrentObject ()) {
      var_localSelectMethodCount_45093 = var_selectMethodCount_44867 ;
      GGS__5B_formalParameterForGeneration_5D_ var_signatureForGeneration_45775 ;
      GGS__5B_formalParameterSignatureElement_5D_ var_signature_45812 ;
      GGS__5B_semanticInstructionForGeneration_5D_ var_instructionListForGeneration_45836 ;
      {
      routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (constinArgument_inSyntaxComponentUsefulnessName, ioArgument_ioUsefulEntitiesGraph, enumerator_45218.current (HERE).readProperty_mFormalArguments (), enumerator_45218.current (HERE).readProperty_mSyntaxInstructionList (), var_analysisContext_44646, ioArgument_ioTypeMap, constinArgument_inTerminalMap, constinArgument_inHasTranslateFeature, constinArgument_inLexiqueName.getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 1005)), var_nonterminalMap_43556, constinArgument_inSyntaxComponentName, enumerator_45218.current (HERE).readProperty_mEndOfInstructionList (), constinArgument_inIndexNameSet, var_localSelectMethodCount_45093, var_signatureForGeneration_45775, var_signature_45812, var_instructionListForGeneration_45836, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 996)) ;
      }
      var_ruleLabelImplementationList_45046.plusPlusAssignOperation (GGS_ruleLabelImplementationAST::init_21__21__21__21__21_ (enumerator_45218.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_45775, var_signature_45812, enumerator_45218.current (HERE).readProperty_mEndOfArgumentLocation (), var_instructionListForGeneration_45836, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1015)) ;
      enumerator_45218.gotoNextObject () ;
    }
    var_selectMethodCount_44867 = var_localSelectMethodCount_45093 ;
    GGS_nonterminalLabelMap joker_46178 ; // Joker input parameter
    var_nonterminalMap_43556.method_searchKey (enumerator_44986.current (HERE).readProperty_mNonterminalName (), joker_46178, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1023)) ;
    var_ruleDeclarationList_44917.plusPlusAssignOperation (GGS_ruleDeclarationAST::init_21__21__21_ (enumerator_44986.current (HERE).readProperty_mNonterminalName ().readProperty_string (), var_newRuleIndex_44954, var_ruleLabelImplementationList_45046, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1024)) ;
    var_newRuleIndex_44954.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1028)) ;
    enumerator_44986.gotoNextObject () ;
  }
  outArgument_outSyntaxDeclarationForGeneration = GGS_syntaxDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21__21_ (GGS_String::makeEmptyString (), constinArgument_inSyntaxComponentName, constinArgument_inLexiqueName, var_nonterminalMap_43556, var_ruleDeclarationList_44917, var_selectMethodCount_44867, constinArgument_inHasIndexing, constinArgument_inHasTranslateFeature, inCompiler COMMA_HERE) ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeArrayTypeName
//--------------------------------------------------------------------------------------------------

GGS_String function_makeArrayTypeName (const GGS_String & constinArgument_inTypeName,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("[").add_operation (constinArgument_inTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 23)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 23)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeArrayTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lString function_makeArrayTypeLName (const GGS_lString & constinArgument_inTypeName,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lString result ; // Returned variable
  result = GGS_lString::init_21__21_ (function_makeArrayTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 29)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_arrayTypeDeclarationAST temp_0 = this ;
  const GGS_arrayTypeDeclarationAST temp_1 = this ;
  const GGS_arrayTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_arrayTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-array.galgas4", 47)), GGS_Bool (false), GGS_String ("array-").add_operation (temp_2.readProperty_arrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-array.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 49)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-array.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 42)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @arrayTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_arrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_arrayTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("array [@").add_operation (temp_0.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 57)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 57)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_arrayTypeDeclarationAST temp_0 = this ;
  const GGS_arrayTypeDeclarationAST temp_1 = this ;
  GGS_lString var_key_3564 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 70)), temp_1.readProperty_arrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_arrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3564, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 71)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_3 = this ;
  const GGS_arrayTypeDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 72)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 72)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                             const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_uintType_4520 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("U32"), var_uintType_4520, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 86)) ;
  }
  GGS_unifiedTypeMapEntry var_elementType_4605 ;
  {
  const GGS_arrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_4605, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 88)) ;
  }
  GGS_getterMap var_getterMap_4695 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4695, inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 90)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 91)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 98)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 105)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("removingFirst"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), temp_3.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 112)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("removingLast"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), temp_4.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 120)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4695, ioArgument_ioTypeMap, GGS_String ("sublist"), GGS_String ("from"), GGS_String ("U32"), GGS_String ("inStartIndex"), GGS_String ("count"), GGS_String ("U32"), GGS_String ("inCount"), temp_5.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 128)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_6199 = GGS_instanceMethodMap::init (HERE) ;
  GGS_setterMap var_setterMap_6295 = GGS_setterMap::init (HERE) ;
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_6 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 144)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 142)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 143)), temp_6, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 141)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_7 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 151)) ;
  temp_7.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 151)), var_elementType_4605, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 151)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 151)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 149)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 150)), temp_7, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 148)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_8 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 158)) ;
  temp_8.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 158)), var_elementType_4605, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 158)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 158)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 156)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 157)), temp_8, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 155)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_9 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 165)) ;
  temp_9.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 165)), var_elementType_4605, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 165)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 165)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 163)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 164)), temp_9, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 162)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_10 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 173)) ;
  temp_10.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 172)), var_elementType_4605, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 172)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 172)) ;
  temp_10.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 173)), var_uintType_4520, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 173)), GGS_String ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 173)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 170)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 171)), temp_10, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 176)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 169)) ;
  }
  {
  GGS__5B_formalParameterSignatureElement_5D_ temp_11 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 183)) ;
  temp_11.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 182)), var_elementType_4605, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 182)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 182)) ;
  temp_11.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 183)), var_uintType_4520, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 183)), GGS_String ("inInsertionIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 183)) ;
  var_setterMap_6295.setter_insertKey (GGS_String ("insert").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 180)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 181)), temp_11, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 186)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 179)) ;
  }
  GGS_initializerMap var_initializerMap_7556 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_7613 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_arrayTypeDeclarationAST temp_12 = this ;
  var_initializerMap_7556.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7613, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 192)), temp_12.readProperty_arrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7613, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 191)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7852 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_13 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 198)) ;
  temp_13.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 198)), var_uintType_4520, GGS_String ("inIndex"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 198)) ;
  GGS__5B_functionSignatureElement_5D_ var_subscriptArgumentList_7911 = temp_13 ;
  {
  var_readSubscriptMap_7852.setter_insertKey (extensionGetter_subcriptSignature (var_subscriptArgumentList_7911, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 200)).getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 200)), var_subscriptArgumentList_7911, var_elementType_4605, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 199)) ;
  }
  GGS_writeSubscriptMap var_writeSubcriptMap_8171 = GGS_writeSubscriptMap::init (HERE) ;
  {
  var_writeSubcriptMap_8171.setter_insertKey (extensionGetter_subcriptSignature (var_subscriptArgumentList_7911, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 207)).getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 207)), var_subscriptArgumentList_7911, var_elementType_4605, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 206)) ;
  }
  {
  const GGS_arrayTypeDeclarationAST temp_14 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_14.readProperty_arrayTypeName (), GGS_Bool (false), var_initializerMap_7556, var_getterMap_4695, var_setterMap_6295, var_instanceMethodMap_6199, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 212)) ;
  }
  GGS_typeFeatures var_features_8811 = GGS_typeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-array.galgas4", 228)).operator_or (GGS_typeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-array.galgas4", 228)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 228)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-array.galgas4", 229)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 228)) ;
  {
  const GGS_arrayTypeDeclarationAST temp_15 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_15.readProperty_arrayTypeName (), var_features_8811, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 230)) ;
  }
  const GGS_arrayTypeDeclarationAST temp_16 = this ;
  const GGS_arrayTypeDeclarationAST temp_17 = this ;
  GGS__5B_enumerationDescriptor_5D_ temp_18 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 259)) ;
  const GGS_arrayTypeDeclarationAST temp_19 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_9154 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_arrayTypeName (), temp_17.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-array.galgas4", 243)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-array.galgas4", 244)), GGS_constantIndexMap::init (HERE), GGS_Bool (true), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_7556, GGS_classFunctionMap::init (HERE), var_getterMap_4695, var_setterMap_6295, var_instanceMethodMap_6199, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-array.galgas4", 256)), var_readSubscriptMap_7852, var_writeSubcriptMap_8171, temp_18, var_features_8811, GGS_Bool (false), var_elementType_4605, GGS_String ("array-").add_operation (temp_19.readProperty_arrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-array.galgas4", 263)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 263)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-array.galgas4", 264)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9154.readProperty_typeName (), var_typeDefinition_9154, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 266)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_arrayTypeDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_11074 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_arrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 284)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11074, var_nameForUsefulness_11074, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 285)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_arrayTypeDeclarationAST temp_2 = this ;
    GGS_Bool test_3 = temp_2.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_3.boolEnum ()) {
      const GGS_arrayTypeDeclarationAST temp_4 = this ;
      test_3 = temp_4.readProperty_isPredefined () ;
    }
    test_1 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11074  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 287)) ;
    }
  }
  const GGS_arrayTypeDeclarationAST temp_5 = this ;
  GGS_lString var_elementTypeNameForUsefulness_11338 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 289)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11074, var_elementTypeNameForUsefulness_11338 COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 290)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_arrayTypeDeclarationAST temp_7 = this ;
    GGS_Bool test_8 = temp_7.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_8.boolEnum ()) {
      const GGS_arrayTypeDeclarationAST temp_9 = this ;
      test_8 = temp_9.readProperty_isPredefined () ;
    }
    test_6 = test_8.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_11338  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 292)) ;
    }
  }
  const GGS_arrayTypeDeclarationAST temp_10 = this ;
  GGS_lString var_initializerNameForUsefulness_11716 = function_initializerNameForUsefulEntitiesGraph (temp_10.readProperty_arrayTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 295)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11716, var_initializerNameForUsefulness_11716, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 299)) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    const GGS_arrayTypeDeclarationAST temp_12 = this ;
    GGS_Bool test_13 = temp_12.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_13.boolEnum ()) {
      const GGS_arrayTypeDeclarationAST temp_14 = this ;
      test_13 = temp_14.readProperty_isPredefined () ;
    }
    test_11 = test_13.boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11716  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 301)) ;
    }
  }
  const GGS_arrayTypeDeclarationAST temp_15 = this ;
  GGS_unifiedTypeMapEntry var_selfType_12109 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_15.readProperty_arrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 304)) ;
  const GGS_arrayTypeDeclarationAST temp_16 = this ;
  const GGS_arrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_arrayTypeForGeneration::init_21_infoMessage_21__21_ (GGS_String ("array type ").add_operation (temp_16.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 306)), var_selfType_12109, extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_17.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 308)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 305)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_arrayTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13065 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 327)) ;
  const GGS_arrayTypeForGeneration temp_1 = this ;
  outArgument_outHeader = function_arrayTypeHeader_31_ (var_selfTypeDefinition_13065.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 330)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_13065.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 331)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 328)) ;
  const GGS_arrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 334)), var_selfTypeDefinition_13065.readProperty_initializerMap (), var_selfTypeDefinition_13065.readProperty_classFunctionMap (), var_selfTypeDefinition_13065.readProperty_getterMap (), var_selfTypeDefinition_13065.readProperty_setterMap (), var_selfTypeDefinition_13065.readProperty_instanceMethodMap (), var_selfTypeDefinition_13065.readProperty_classMethodMap (), var_selfTypeDefinition_13065.readProperty_readSubscriptMap (), var_selfTypeDefinition_13065.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13065.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13065.readProperty_features (), var_selfTypeDefinition_13065.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13065.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 333)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 333)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @arrayTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_arrayTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_arrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 355)) ;
  const GGS_arrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 356)) ;
  const GGS_arrayTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_14395 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 357)) ;
  const GGS_arrayTypeForGeneration temp_3 = this ;
  outArgument_outImplementation = function_arrayTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 359)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_14395.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 360)), var_selfTypeDefinition_14395.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-array.galgas4", 361)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 361)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 358)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function arrayTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_arrayTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                         const GGS_String & constinArgument_type_5F_identifier,
                                         const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: ").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 376)).add_operation (GGS_String (" array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 376)), inCompiler COMMA_HERE) ;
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
  str0.appendCString (" ;\n\n//--------------------------------- Direct access\n  public: void removeAll (void) ;\n  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }\n\n//--- Methods that every type should implement\n  public: bool isValid (void) const { return mIsValid ; }\n\n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function arrayTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_arrayTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                     const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                                     const GGS_Bool & constinArgument_generate_5F_comparison,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String ("Class for element of '@").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 467)).add_operation (GGS_String ("' array"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 467)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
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
  str0.appendCString ("::removeAll (void) {\n  mSharedArray.removeAll () ;\n  mIsValid = true ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusPlusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedArray.count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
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
  str0.appendCString (" result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = *this ;\n    result.mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::plusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mSharedArray.appendDataFromPointer (\n      inOperand.mSharedArray.unsafeArrayPointer (),\n      inOperand.mSharedArray.count ()\n    ) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_append (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid ()) {\n    mSharedArray.appendObject (inValue) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeAll (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * /* inCompiler */\n                                               ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  removeAll () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_insert (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_U_33__32_ inInsertionIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inInsertionIndex.isValid ()) {\n    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;\n    if (idx > mSharedArray.count ()) {\n      String errorMessage = \"'insert' setter call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString ("const GGS_U_33__32_ & inCount,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inCount.isValid ()) {\n    const int32_t n = int32_t (inCount.u32 ()) ;\n    const int32_t arrayLength = int32_t (count ()) ;\n    if (n == 0) {\n      result = *this ;\n    }else if (n < arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;\n    }else if (n == int32_t (count ())) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingFirst' getter call with argument \") ;\n      errorMessage.appendSigned (n) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (arrayLength) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_removingLast (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_U_33__32_ & inCount,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inCount.isValid ()) {\n    const int32_t n = int32_t (inCount.u32 ()) ;\n    const int32_t arrayLength = int32_t (count ()) ;\n    if (n == 0) {\n      result = *this ;\n    }else if (n < arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;\n    }else if (n == arrayLength) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    }else{\n      String errorMessage ;\n      errorMessage.appendCString (\"'removingLast' getter call with argument \") ;\n      errorMessage.appendSigned (n) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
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
  str0.appendCString (" result ;\n  if (isValid () && inIndex.isValid ()) {\n    const uint32_t idx = inIndex.u32 () ;\n    if (idx < uint32_t (mSharedArray.count ())) {\n      result = mSharedArray (int32_t (idx) COMMA_HERE) ;\n    }else{\n      String errorMessage = \"read subscript call with index \" ;\n      errorMessage.appendUnsigned (idx) ;\n      errorMessage.appendCString (\") too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_U_33__32_ inIndex,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inIndex.isValid ()) {\n    const int32_t idx = int32_t (inIndex.u32 ()) ;\n    if (idx >= mSharedArray.count ()) {\n      String errorMessage = \"write subscript call with index \" ;\n      errorMessage.appendSigned (idx) ;\n      errorMessage.appendCString (\" too large (array size is\") ;\n      errorMessage.appendSigned (mSharedArray.count ()) ;\n      errorMessage.appendCString (\")\") ;\n      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;\n    }else{\n      mSharedArray (idx COMMA_THERE) = inValue ;\n    }\n  }\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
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
//   Function makeDictionaryTypeName
//--------------------------------------------------------------------------------------------------

GGS_String function_makeDictionaryTypeName (const GGS_String & constinArgument_inKeyTypeName,
                                            const GGS_String & constinArgument_inValueTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("[").add_operation (constinArgument_inKeyTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (constinArgument_inValueTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 23)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeDictionaryTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lString function_makeDictionaryTypeLName (const GGS_lString & constinArgument_inKeyTypeName,
                                              const GGS_lString & constinArgument_inValueTypeName,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lString result ; // Returned variable
  result = GGS_lString::init_21__21_ (function_makeDictionaryTypeName (constinArgument_inKeyTypeName.readProperty_string (), constinArgument_inValueTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 30)), constinArgument_inKeyTypeName.readProperty_location ().getter_union (constinArgument_inValueTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 31)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  const GGS_dictionaryDeclarationAST temp_1 = this ;
  const GGS_dictionaryDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_dictionaryTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-dictionary.galgas4", 53)), GGS_Bool (false), GGS_String ("dictionary-").add_operation (temp_2.readProperty_dictionaryTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 55)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-dictionary.galgas4", 56)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 48)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @dictionaryDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_dictionaryDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  result = GGS_String ("dictionary ").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 63)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  GGS_lString joker_3380 ; // Joker input parameter
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_3380, temp_0.readProperty_valueTypeName (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 70)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  const GGS_dictionaryDeclarationAST temp_1 = this ;
  GGS_lString var_key_4136 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 84)), temp_1.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4136, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 85)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_3 = this ;
  const GGS_dictionaryDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 86)), temp_4.readProperty_keyTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 86)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_5 = this ;
  const GGS_dictionaryDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_valueTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 87)), temp_6.readProperty_valueTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 87)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                              const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                              const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                              const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                              const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                              GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_keyType_5193 ;
  {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName ().readProperty_string (), var_keyType_5193, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 101)) ;
  }
  GGS_unifiedTypeMapEntry var_valueType_5283 ;
  {
  const GGS_dictionaryDeclarationAST temp_1 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_1.readProperty_valueTypeName ().readProperty_string (), var_valueType_5283, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 103)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ temp_2 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  temp_2.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_keyType_5193, GGS_String ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  temp_2.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_valueType_5283, GGS_String ("value"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_5334 = temp_2 ;
  GGS_getterMap var_getterMap_5495 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5495, inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 107)) ;
  }
  {
  const GGS_dictionaryDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5495, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String::makeEmptyString (), temp_3.readProperty_keyTypeName ().readProperty_string (), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 109)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5495, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 117)) ;
  }
  GGS_setterMap var_setterMap_6002 = GGS_setterMap::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_4 = this ;
  GGS__5B_formalParameterSignatureElement_5D_ temp_5 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)) ;
  temp_5.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("key").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)), var_keyType_5193, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)), GGS_String ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)) ;
  var_setterMap_6002.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("remove"), temp_4.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-dictionary.galgas4", 128)), temp_5, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-dictionary.galgas4", 131)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 126)) ;
  }
  GGS_initializerMap var_initializerMap_6313 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_6370 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_6 = this ;
  var_initializerMap_6313.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_6370, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 137)), temp_6.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_6370, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 136)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_6615 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_dictionaryDeclarationAST temp_7 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_7.readProperty_dictionaryTypeName (), GGS_Bool (false), var_initializerMap_6313, var_getterMap_5495, var_setterMap_6002, var_instanceMethodMap_6615, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 143)) ;
  }
  GGS_typeFeatures var_features_7095 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_dictionaryDeclarationAST temp_9 = this ;
    test_8 = temp_9.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_features_7095.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 161)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 161)) ;
    }
  }
  {
  const GGS_dictionaryDeclarationAST temp_10 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_10.readProperty_dictionaryTypeName (), var_features_7095, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 163)) ;
  }
  const GGS_dictionaryDeclarationAST temp_11 = this ;
  GGS_lString var_optionalElementTypeName_7487 = function_makeOptionalTypeLName (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 171)) ;
  GGS_unifiedTypeMapEntry var_optionalElementType_7649 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_7487, var_optionalElementType_7649, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 172)) ;
  }
  GGS_readSubscriptMap var_readSubscriptMap_7719 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_12 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  temp_12.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)), var_keyType_5193, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  GGS__5B_functionSignatureElement_5D_ var_firstArgumentTypeList_7778 = temp_12 ;
  {
  var_readSubscriptMap_7719.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7778, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 177)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 177)), var_firstArgumentTypeList_7778, var_optionalElementType_7649, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 176)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_13 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  temp_13.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 182)), var_keyType_5193, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 182)) ;
  temp_13.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String ("default").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)), var_valueType_5283, GGS_String ("inDefaultValue"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  GGS__5B_functionSignatureElement_5D_ var_secondArgumentTypeList_8029 = temp_13 ;
  {
  var_readSubscriptMap_7719.setter_insertKey (extensionGetter_subcriptSignature (var_secondArgumentTypeList_8029, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)), var_secondArgumentTypeList_8029, var_valueType_5283, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 185)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_14 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)) ;
  temp_14.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String ("unwrap").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)), var_keyType_5193, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)) ;
  GGS__5B_functionSignatureElement_5D_ var_thirdArgumentTypeList_8350 = temp_14 ;
  {
  var_readSubscriptMap_7719.setter_insertKey (extensionGetter_subcriptSignature (var_thirdArgumentTypeList_8350, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 194)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 194)), var_thirdArgumentTypeList_8350, var_valueType_5283, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 193)) ;
  }
  GGS_writeSubscriptMap var_writeSubcriptMap_8624 = GGS_writeSubscriptMap::init (HERE) ;
  {
  var_writeSubcriptMap_8624.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7778, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)), var_firstArgumentTypeList_7778, var_valueType_5283, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 200)) ;
  }
  GGS__5B_functionSignatureElement_5D_ temp_15 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)) ;
  temp_15.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String ("unique").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)), var_keyType_5193, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)) ;
  GGS__5B_functionSignatureElement_5D_ var_writeUnique_5F_ArgumentTypeList_8824 = temp_15 ;
  {
  var_writeSubcriptMap_8624.setter_insertKey (extensionGetter_subcriptSignature (var_writeUnique_5F_ArgumentTypeList_8824, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 209)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 209)), var_writeUnique_5F_ArgumentTypeList_8824, var_valueType_5283, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 208)) ;
  }
  const GGS_dictionaryDeclarationAST temp_16 = this ;
  const GGS_dictionaryDeclarationAST temp_17 = this ;
  GGS__5B_typedProperty_5D_ temp_18 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 225)) ;
  const GGS_dictionaryDeclarationAST temp_19 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_9103 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_dictionaryTypeName (), temp_17.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 219)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-dictionary.galgas4", 220)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), temp_18, var_initializerMap_6313, GGS_classFunctionMap::init (HERE), var_getterMap_5495, var_setterMap_6002, var_instanceMethodMap_6615, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 232)), var_readSubscriptMap_7719, var_writeSubcriptMap_8624, var_enumerationDescriptor_5334, var_features_7095, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 238)), GGS_String ("dictionary-").add_operation (temp_19.readProperty_dictionaryTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 239)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-dictionary.galgas4", 240)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9103.readProperty_typeName (), var_typeDefinition_9103, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 242)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_keyType_10853 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 255)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_keyType_10853, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).operator_not (SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_dictionaryDeclarationAST temp_2 = this ;
      const GGS_dictionaryDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_keyTypeName ().readProperty_location (), GGS_String ("the @").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)).add_operation (GGS_String (" type is not comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_5 = this ;
  GGS_lString var_nameForUsefulness_11111 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 260)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11111, var_nameForUsefulness_11111, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 261)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_dictionaryDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11111  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 263)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_8 = this ;
  GGS_lString var_keyTypeNameForUsefulness_11362 = function_typeNameForUsefulEntitiesGraph (temp_8.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 265)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11111, var_keyTypeNameForUsefulness_11362 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 266)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_dictionaryDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_keyTypeNameForUsefulness_11362  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 268)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_11 = this ;
  GGS_lString var_valueTypeNameForUsefulness_11639 = function_typeNameForUsefulEntitiesGraph (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 270)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11111, var_valueTypeNameForUsefulness_11639 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 271)) ;
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    const GGS_dictionaryDeclarationAST temp_13 = this ;
    test_12 = temp_13.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_valueTypeNameForUsefulness_11639  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 273)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_14 = this ;
  GGS_lString var_initializerNameForUsefulness_11991 = function_initializerNameForUsefulEntitiesGraph (temp_14.readProperty_dictionaryTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 278)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 276)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11991, var_initializerNameForUsefulness_11991, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 280)) ;
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    const GGS_dictionaryDeclarationAST temp_16 = this ;
    test_15 = temp_16.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11991  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 282)) ;
    }
  }
  const GGS_dictionaryDeclarationAST temp_17 = this ;
  GGS_lString var_optionalElementTypeName_12393 = function_makeOptionalTypeLName (temp_17.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 285)) ;
  GGS_unifiedTypeMapEntry var_optionalElementType_12485 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_12393, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 286)) ;
  const GGS_dictionaryDeclarationAST temp_18 = this ;
  const GGS_dictionaryDeclarationAST temp_19 = this ;
  const GGS_dictionaryDeclarationAST temp_20 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_dictionaryTypeForGeneration::init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (GGS_String ("dictionary ").add_operation (temp_18.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 289)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_19.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 290)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_20.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 291)), var_keyType_10853, var_optionalElementType_12485, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 288)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_String & outArgument_outHeader,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_valueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 314)) ;
  const GGS_dictionaryTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_optionalValueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 315)) ;
  const GGS_dictionaryTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_13889 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 316)) ;
  const GGS_dictionaryTypeForGeneration temp_3 = this ;
  const GGS_dictionaryTypeForGeneration temp_4 = this ;
  const GGS_dictionaryTypeForGeneration temp_5 = this ;
  outArgument_outHeader = function_dictTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 318)), var_selfTypeDefinition_13889.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_4.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 320)), extensionGetter_identifierRepresentation (temp_5.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 321)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 317)) ;
  const GGS_dictionaryTypeForGeneration temp_6 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 324)), var_selfTypeDefinition_13889.readProperty_initializerMap (), var_selfTypeDefinition_13889.readProperty_classFunctionMap (), var_selfTypeDefinition_13889.readProperty_getterMap (), var_selfTypeDefinition_13889.readProperty_setterMap (), var_selfTypeDefinition_13889.readProperty_instanceMethodMap (), var_selfTypeDefinition_13889.readProperty_classMethodMap (), var_selfTypeDefinition_13889.readProperty_readSubscriptMap (), var_selfTypeDefinition_13889.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13889.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13889.readProperty_features (), var_selfTypeDefinition_13889.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13889.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 323)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 323)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @dictionaryTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_dictionaryTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                            GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_String & outArgument_outImplementation,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_dictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 345)) ;
  const GGS_dictionaryTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_15193 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 346)) ;
  const GGS_dictionaryTypeForGeneration temp_2 = this ;
  const GGS_dictionaryTypeForGeneration temp_3 = this ;
  const GGS_dictionaryTypeForGeneration temp_4 = this ;
  const GGS_dictionaryTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_dictTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 348)), var_selfTypeDefinition_15193.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_3.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 350)), extensionGetter_identifierRepresentation (temp_4.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 351)), extensionGetter_identifierRepresentation (temp_5.readProperty_optionalValueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 352)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 347)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function dictTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_dictTypeHeader_31_ (const GGS_String & constinArgument_type_5F_identifier,
                                        const GGS__5B_enumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
                                        const GGS_String & constinArgument_key_5F_type_5F_identifier,
                                        const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                        Compiler * inCompiler
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 368)).add_operation (GGS_String (" dictionary"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 368)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public : GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_key ;\n  public : GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_value ;\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n  mProperty_key (),\n  mProperty_value () {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue) :\n  mProperty_key (inKey),\n  mProperty_value (inValue) {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\n  mProperty_key (inSource.mProperty_key),\n  mProperty_value (inSource.mProperty_value) {\n  }\n\n  public: Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n    mProperty_key = inSource.mProperty_key ;\n    mProperty_value = inSource.mProperty_value ;\n    return *this ;\n  }\n\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: inline void gotoNextObject (void) { mIndex -= 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_17629 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_17629.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17629.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 410)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_17629.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 410)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n\n") ;
    enumerator_17629.gotoNextObject () ;
  }
  str0.appendCString ("\n//--- Private properties\n  private: GenericArray <SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand)  ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }\n\n  public: inline void gotoNextObject (void) { mIndex += 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_18652 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_18652.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18652.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 435)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_18652.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 435)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n") ;
    enumerator_18652.gotoNextObject () ;
  }
  str0.appendCString ("//--- Private properties\n  private: GenericArray <SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mArray ;\n  private: int32_t mIndex ;\n\n//--- No copy\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final : public GenericDictionary <GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (", Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> {\n\n//--------------------------------- Virtual destructor\n  public: virtual ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n//--------------------------------- Build\n  protected: static GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" buildEmptyDictionary (LOCATION_ARGS) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function dictTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_dictTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                    const GGS__5B_enumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
                                                    const GGS_String & constinArgument_key_5F_type_5F_identifier,
                                                    const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                                    const GGS_String & constinArgument_optional_5F_element_5F_type_5F_identifier,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::buildEmptyDictionary (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.build (THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (Compiler * COMMA_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::buildEmptyDictionary (THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_U_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_U_33__32_ (uint32_t (count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNotNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (object->mProperty_value) ;\n    }else{\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil () ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F__3F_default (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inDefaultValue,\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNotNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (object->mProperty_value) ;\n    }else{\n      result = inDefaultValue ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_unwrap (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> object = infoForKey (inKey) ;\n    if (object.isNil ()) {\n    //--- Build error message\n     const String message = \"unknown dictionary key\" ;\n//      String message = \"dictionary does not contains the '\" ;\n//      message.appendString (inKey.stringValue ()) ;\n//      message.appendString (\"' key\") ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      result = object->mProperty_value ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_ (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler *\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" object (inKey, inValue) ;\n    insertOrReplace (inKey, object COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::writeSubscript__3F_unique (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n     ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" object (inKey, inValue) ;\n    const bool overwrite = insertOrReplace (inKey, object COMMA_THERE) ;\n    if (overwrite) {\n    //--- Build error message\n     const String message = \"dictionary key overwrite\" ;\n//     String message = \"dictionary '\" ;\n//     message.appendString (inKey.stringValue ()) ;\n//     message.appendString (\"' key overwrite\") ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inKey\n           ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_Bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_Bool (hasKey (inKey)) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_remove (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_key_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inKey,\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <Node_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> removedObject\n                    = removeAndReturnRemovedInfo (inKey COMMA_THERE) ;\n    if (removedObject.isNil ()) { // Not found\n    //--- Build error message\n      const String message = \"cannot remove in dict: the key does not exist\" ;\n    //--- Emit error message\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n// Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmArray (inOperand.sortedInfoArray ()),\nmIndex (0) {\n}\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_26971 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_26971.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_26971.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 641)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_26971.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 641)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_26971.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 642)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_26971.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n// Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) :\nmArray (inOperand.sortedInfoArray ()),\nmIndex () {\n  mIndex = mArray.count () - 1 ;\n}\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_27877 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_27877.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27877.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 660)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_27877.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 660)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_27877.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 661)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_27877.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//
// Once function kForbiddenKeysForStruct
//
//--------------------------------------------------------------------------------------------------

static GGS_StringSet onceFunction_kForbiddenKeysForStruct (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  GGS_StringSet temp_0 = GGS_StringSet::init (SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("description")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("object")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("dynamicType")  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 62)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_kForbiddenKeysForStruct = false ;
static GGS_StringSet gOnceFunctionResult_kForbiddenKeysForStruct ;

//--------------------------------------------------------------------------------------------------

GGS_StringSet function_kForbiddenKeysForStruct (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_kForbiddenKeysForStruct) {
    gOnceFunctionResult_kForbiddenKeysForStruct = onceFunction_kForbiddenKeysForStruct (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_kForbiddenKeysForStruct = true ;
  }
  return gOnceFunctionResult_kForbiddenKeysForStruct ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_kForbiddenKeysForStruct (void) {
  gOnceFunctionResult_kForbiddenKeysForStruct.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_kForbiddenKeysForStruct (nullptr,
                                                                   releaseOnceFunctionResult_kForbiddenKeysForStruct) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_structDeclarationAST temp_0 = this ;
  const GGS_structDeclarationAST temp_1 = this ;
  const GGS_structDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-struct.galgas4", 89)), GGS_Bool (false), GGS_String ("struct-").add_operation (temp_2.readProperty_structTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 91)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 91)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-struct.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 84)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structDeclarationAST temp_0 = this ;
  const GGS_structDeclarationAST temp_1 = this ;
  GGS_lString var_key_4379 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 106)), temp_1.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_structDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4379, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 107)) ;
  }
  const GGS_structDeclarationAST temp_3 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_4533 (temp_3.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_4533.hasCurrentObject ()) {
    GGS_lString var_propertyKey_4572 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (enumerator_4533.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 109)), enumerator_4533.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4379, var_propertyKey_4572 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 110)) ;
    }
    enumerator_4533.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @structDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_structDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_structDeclarationAST temp_0 = this ;
  result = GGS_String ("struct @").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 117)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                          const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                          const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                          const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                          const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                          GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                          GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_unifiedTypeMapEntry var_structTypeIndex_5657 ;
  {
  const GGS_structDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), var_structTypeIndex_5657, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 131)) ;
  }
  GGS_propertyMap var_propertyMap_5736 = GGS_propertyMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_constructorPropertyTypeList_5790 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_typedPropertyList_5849 = GGS__5B_typedProperty_5D_::init (HERE) ;
  const GGS_structDeclarationAST temp_1 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_5898 (temp_1.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_5898.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_propertyTypeEntry_5980 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_5898.current (HERE).readProperty_typeName (), var_propertyTypeEntry_5980, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 137)) ;
    }
    GGS_String temp_2 ;
    const GalgasBool test_3 = enumerator_5898.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      temp_2 = enumerator_5898.current (HERE).readProperty_name ().readProperty_string () ;
    }else if (GalgasBool::boolFalse == test_3) {
      temp_2 = GGS_String::makeEmptyString () ;
    }
    GGS_lString var_selector_6009 = temp_2.getter_nowhere (SOURCE_FILE ("declaration-type-struct.galgas4", 138)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_5898.current (HERE).readProperty_initialization ().is (GGS_propertyInCollectionInitializationAST::Enumeration::enum_none).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_constructorPropertyTypeList_5790.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (var_selector_6009, var_propertyTypeEntry_5980, enumerator_5898.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 140)) ;
      }
    }
    var_typedPropertyList_5849.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_propertyTypeEntry_5980, enumerator_5898.current (HERE).readProperty_name (), enumerator_5898.current (HERE).readProperty_initialization (), enumerator_5898.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 146)), enumerator_5898.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 142)) ;
    {
    var_propertyMap_5736.setter_insertKey (enumerator_5898.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_5898.current (HERE).readProperty_accessControl (), var_structTypeIndex_5657, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 151)), enumerator_5898.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty), var_propertyTypeEntry_5980, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 149)) ;
    }
    enumerator_5898.gotoNextObject () ;
  }
  GGS_getterMap var_getterMap_6785 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6785, inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 157)) ;
  }
  GGS_setterMap var_setterMap_6838 = GGS_setterMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_6878 = GGS_initializerMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_6926 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_structDeclarationAST temp_5 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_5.readProperty_structTypeName (), GGS_Bool (false), var_initializerMap_6878, var_getterMap_6785, var_setterMap_6838, var_instanceMethodMap_6926, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 162)) ;
  }
  GGS_typeFeatures var_features_7385 = GGS_typeFeatures::init (HERE).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-struct.galgas4", 178)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 177)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, var_initializerMap_6878.getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 180)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_features_7385.orAssignOperation(GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 181)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 181)) ;
      {
      const GGS_structDeclarationAST temp_7 = this ;
      var_initializerMap_6878.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_5790, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 183)), temp_7.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_5790, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 182)) ;
      }
    }
  }
  const GGS_structDeclarationAST temp_8 = this ;
  switch (temp_8.readProperty_comparison ().enumValue ()) {
  case GGS_structComparison::Enumeration::invalid:
    break ;
  case GGS_structComparison::Enumeration::enum_none:
    break ;
  case GGS_structComparison::Enumeration::enum_equatable:
    {
      var_features_7385.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 192)) ;
    }
    break ;
  case GGS_structComparison::Enumeration::enum_comparable:
    {
      var_features_7385.orAssignOperation(GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 194)).operator_or (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 194)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 194)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 194)) ;
    }
    break ;
  }
  {
  const GGS_structDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_structTypeName (), var_features_7385, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 196)) ;
  }
  GGS_unifiedTypeMapEntry var_enumeratedType_8257 ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    const GGS_structDeclarationAST temp_11 = this ;
    test_10 = GGS_Bool (ComparisonKind::equal, temp_11.readProperty_enumeratedElementTypeName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      var_enumeratedType_8257 = GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 206)) ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    {
    const GGS_structDeclarationAST temp_12 = this ;
    extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_12.readProperty_enumeratedElementTypeName (), var_enumeratedType_8257, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 208)) ;
    }
  }
  const GGS_structDeclarationAST temp_13 = this ;
  const GGS_structDeclarationAST temp_14 = this ;
  const GGS_structDeclarationAST temp_15 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_8488 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_13.readProperty_structTypeName (), temp_14.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 216)), GGS_typeKindEnum::class_func_structType (SOURCE_FILE ("declaration-type-struct.galgas4", 217)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), var_typedPropertyList_5849, var_propertyMap_5736, var_typedPropertyList_5849, var_initializerMap_6878, GGS_classFunctionMap::init (HERE), var_getterMap_6785, var_setterMap_6838, var_instanceMethodMap_6926, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 229)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_7385, GGS_Bool (false), var_enumeratedType_8257, GGS_String ("struct-").add_operation (temp_15.readProperty_structTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 236)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-struct.galgas4", 237)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8488.readProperty_typeName (), var_typeDefinition_8488, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 239)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_structDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                         GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                         const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                         const GGS_semanticContext constinArgument_inSemanticContext,
                                                         GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                         const GGS_predefinedTypes constinArgument_inPredefinedTypes,
                                                         GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry var_structType_10101 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 252)) ;
  const GGS_structDeclarationAST temp_1 = this ;
  GGS_lString var_structNameForUsefulness_10174 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 253)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_structDeclarationAST temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mStructurePropertyListAST ().getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 255)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_structDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_structTypeName ().readProperty_location (), GGS_String ("a structure cannot be empty: it must have at least one property"), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 256)) ;
    }
  }
  GGS__5B_typedProperty_5D_ var_typedPropertyList_10447 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_constructorArgumentList_10496 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_propertyMap_10552 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_structDeclarationAST temp_6 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10595 (temp_6.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_10595.hasCurrentObject ()) {
    GGS_lString var_propertyTypeNameForUsefulness_10634 = function_typeNameForUsefulEntitiesGraph (enumerator_10595.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 262)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_structNameForUsefulness_10174, var_propertyTypeNameForUsefulness_10634 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 263)) ;
    }
    GGS_unifiedTypeMapEntry var_t_10834 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_10595.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 264)) ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = function_kForbiddenKeysForStruct (inCompiler COMMA_HERE).getter_contains (enumerator_10595.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 265)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GGS_String var_m_10978 = GGS_String ("an property cannot be named:") ;
        UpEnumerator_StringSet enumerator_11030 (function_kForbiddenKeysForStruct (inCompiler COMMA_HERE)) ;
        while (enumerator_11030.hasCurrentObject ()) {
          var_m_10978.plusAssignOperation(GGS_String (" ").add_operation (enumerator_11030.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 268)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 268)) ;
          enumerator_11030.gotoNextObject () ;
        }
        var_m_10978.plusAssignOperation(GGS_String ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 270)) ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_10595.current (HERE).readProperty_name ().readProperty_location (), var_m_10978, fixItArray8  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 271)) ;
      }
    }
    {
    var_propertyMap_10552.setter_insertKey (enumerator_10595.current (HERE).readProperty_name (), var_t_10834, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 273)) ;
    }
    switch (enumerator_10595.current (HERE).readProperty_initialization ().enumValue ()) {
    case GGS_propertyInCollectionInitializationAST::Enumeration::invalid:
      break ;
    case GGS_propertyInCollectionInitializationAST::Enumeration::enum_none:
      {
        var_constructorArgumentList_10496.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10834, enumerator_10595.current (HERE).readProperty_name (), enumerator_10595.current (HERE).readProperty_initialization (), enumerator_10595.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 280)), enumerator_10595.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 276)) ;
      }
      break ;
    case GGS_propertyInCollectionInitializationAST::Enumeration::enum_some:
      break ;
    }
    var_typedPropertyList_10447.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10834, enumerator_10595.current (HERE).readProperty_name (), enumerator_10595.current (HERE).readProperty_initialization (), enumerator_10595.current (HERE).readProperty_mutability ().is (GGS_propertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 288)), enumerator_10595.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 284)) ;
    const GGS_structDeclarationAST temp_9 = this ;
    switch (temp_9.readProperty_comparison ().enumValue ()) {
    case GGS_structComparison::Enumeration::invalid:
      break ;
    case GGS_structComparison::Enumeration::enum_none:
      break ;
    case GGS_structComparison::Enumeration::enum_equatable:
      {
        GGS_typeFeatures var_propertyFeatures_11865 = extensionGetter_definition (var_t_10834, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 295)).readProperty_features () ;
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = var_propertyFeatures_11865.getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 296)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_and (var_propertyFeatures_11865.getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 297)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 297)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 297)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_and (var_propertyFeatures_11865.getter_contains (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-struct.galgas4", 298)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 298)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 298)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 297)).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (enumerator_10595.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("the structure is not equatable, because '").add_operation (enumerator_10595.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 300)).add_operation (GGS_String ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 300)), fixItArray11  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 299)) ;
          }
        }
      }
      break ;
    case GGS_structComparison::Enumeration::enum_comparable:
      {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = extensionGetter_definition (var_t_10834, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 303)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 303)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 303)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 303)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticError (enumerator_10595.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("the structure is not comparable, because '").add_operation (enumerator_10595.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 305)).add_operation (GGS_String ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 305)), fixItArray13  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 304)) ;
          }
        }
      }
      break ;
    }
    enumerator_10595.gotoNextObject () ;
  }
  GGS_StringSet var_unusedVariableCppNameSet_12705 ;
  GGS_String var_initializationCode_12742 ;
  const GGS_structDeclarationAST temp_14 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_14.readProperty_mStructurePropertyListAST (), var_structNameForUsefulness_10174, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_12705, var_initializationCode_12742, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 310)) ;
  GGS_Bool var_constructorNeedsCompilerVar_12783 = var_unusedVariableCppNameSet_12705.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 320)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 320)) ;
  const GGS_structDeclarationAST temp_15 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_structTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_String ("struct ").add_operation (temp_15.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 322)), var_structType_10101, var_typedPropertyList_10447, var_constructorArgumentList_10496, var_initializationCode_12742, var_constructorNeedsCompilerVar_12783, extensionGetter_definition (var_structType_10101, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 328)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 328)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 328)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 321)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_structNameForUsefulness_10174, var_structNameForUsefulness_10174, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 331)) ;
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    const GGS_structDeclarationAST temp_17 = this ;
    GGS_Bool test_18 = temp_17.readProperty_isUsefullStruct () ;
    if (GalgasBool::boolTrue != test_18.boolEnum ()) {
      const GGS_structDeclarationAST temp_19 = this ;
      test_18 = temp_19.readProperty_isPredefined () ;
    }
    test_16 = test_18.boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_structNameForUsefulness_10174  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 333)) ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = extensionGetter_definition (var_structType_10101, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 336)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 336)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 336)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      const GGS_structDeclarationAST temp_21 = this ;
      GGS_lString var_initializerForUsefulness_13590 = function_initializerNameForUsefulEntitiesGraph (temp_21.readProperty_structTypeName (), extensionGetter_initializerSignature (var_constructorArgumentList_10496, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 337)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_13590, var_initializerForUsefulness_13590, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 341)) ;
      }
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_13590, var_structNameForUsefulness_10174 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 342)) ;
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_structDeclarationAST temp_23 = this ;
        GGS_Bool test_24 = temp_23.readProperty_isUsefullStruct () ;
        if (GalgasBool::boolTrue != test_24.boolEnum ()) {
          const GGS_structDeclarationAST temp_25 = this ;
          test_24 = temp_25.readProperty_isPredefined () ;
        }
        test_22 = test_24.boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_13590  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 344)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_structTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                 GGS_String & outArgument_outHeader,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_14945 (temp_0.readProperty_mTypedPropertyList ()) ;
  while (enumerator_14945.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName_31_ (enumerator_14945.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 368)) ;
    enumerator_14945.gotoNextObject () ;
  }
  const GGS_structTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_15046 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 370)) ;
  const GGS_structTypeForGeneration temp_2 = this ;
  const GGS_structTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_structTypeHeader_31_ (var_selfTypeDefinition_15046.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 373)), temp_3.readProperty_mTypedPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 371)) ;
  const GGS_structTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 377)), var_selfTypeDefinition_15046.readProperty_initializerMap (), var_selfTypeDefinition_15046.readProperty_classFunctionMap (), var_selfTypeDefinition_15046.readProperty_getterMap (), var_selfTypeDefinition_15046.readProperty_setterMap (), var_selfTypeDefinition_15046.readProperty_instanceMethodMap (), var_selfTypeDefinition_15046.readProperty_classMethodMap (), var_selfTypeDefinition_15046.readProperty_readSubscriptMap (), var_selfTypeDefinition_15046.readProperty_writeSubscriptMap (), var_selfTypeDefinition_15046.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_15046.readProperty_features (), var_selfTypeDefinition_15046.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_15046.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 376)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 376)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @structTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_structTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                        GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_String & outArgument_outImplementation,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_structTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 399)) ;
  const GGS_structTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_16201 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 400)) ;
  const GGS_structTypeForGeneration temp_2 = this ;
  const GGS_structTypeForGeneration temp_3 = this ;
  const GGS_structTypeForGeneration temp_4 = this ;
  const GGS_structTypeForGeneration temp_5 = this ;
  const GGS_structTypeForGeneration temp_6 = this ;
  const GGS_structTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_structTypeSpecificImplementation (var_selfTypeDefinition_16201.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 403)), temp_3.readProperty_mTypedPropertyList (), temp_4.readProperty_mConstructorArgumentList (), temp_5.readProperty_mConstructorInitializationCode (), temp_6.readProperty_mConstructorNeedsCompilerVar (), temp_7.readProperty_synthetizeAnInitializer (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_16201.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 409)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 401)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function structTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_structTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                          const GGS_String & constinArgument_type_5F_identifier,
                                          const GGS__5B_typedProperty_5D_ & constinArgument_property_5F_list,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 424)).add_operation (GGS_String (" struct"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 424)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_17429 (constinArgument_property_5F_list) ;
  while (enumerator_17429.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17429.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_17429.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  public: inline GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17429.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 432)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_17429.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 432)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("    return mProperty_") ;
  str0.plusAssignOperation (enumerator_17429.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 433)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_17429.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Accessors\n  public: bool isValid (void) const ;\n  public: void drop (void) ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Property setters\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_18126 (constinArgument_property_5F_list) ;
  while (enumerator_18126.hasCurrentObject ()) {
  str0.appendCString ("  public: inline void setter_set") ;
  str0.plusAssignOperation (enumerator_18126.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-struct.galgas4", 446)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 446)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18126.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 446)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue COMMA_UNUSED_LOCATION_ARGS) {\n") ;
  str0.appendCString ("    mProperty_") ;
  str0.plusAssignOperation (enumerator_18126.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 447)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_18126.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Set initialized properties\n  private: void setInitializedProperties (Compiler * inCompiler) ;\n\n//--------------------------------- Native constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_18709 (constinArgument_property_5F_list) ;
  while (enumerator_18709.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18709.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 455)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_18709.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 455)), inCompiler COMMA_HERE) ;
    enumerator_18709.gotoNextObject () ;
    if (enumerator_18709.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
  }
  str0.appendCString (") ;\n\n//--------------------------------- Copy constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Assignment operator\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function structTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_structTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_name,
                                                      const GGS_String & constinArgument_type_5F_identifier,
                                                      const GGS__5B_typedProperty_5D_ & constinArgument_property_5F_list,
                                                      const GGS__5B_typedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
                                                      const GGS_String & constinArgument_constructor_5F_initialization_5F_code,
                                                      const GGS_Bool & constinArgument_constructor_5F_needs_5F_compiler_5F_var,
                                                      const GGS_Bool & constinArgument_generate_5F_synthetized_5F_initializer,
                                                      const GGS_Bool & constinArgument_generate_5F_comparison,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_20126 (constinArgument_property_5F_list) ;
  while (enumerator_20126.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_20126.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 484)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_20126.gotoNextObject () ;
    if (enumerator_20126.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_20460 (constinArgument_property_5F_list) ;
  while (enumerator_20460.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_20460.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 494)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_20460.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 494)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_20460.gotoNextObject () ;
    if (enumerator_20460.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
  }
  str0.appendCString (" {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_20877 (constinArgument_property_5F_list) ;
  while (enumerator_20877.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_20877.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_20877.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_20877.gotoNextObject () ;
  }
  str0.appendCString ("  return *this ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_generate_5F_synthetized_5F_initializer.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//---Synthetized initializer -----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_initializer_5F_argument_5F_list, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 514)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 514)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_21365 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_21365.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_21365.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 516)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_21365.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 516)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_21365.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * inCompiler\n          ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  result.setInitializedProperties (inCompiler) ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_21714 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_21714.hasCurrentObject ()) {
    str0.appendCString ("  result.mProperty_") ;
    str0.plusAssignOperation (enumerator_21714.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 524)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_21714.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 524)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_21714.gotoNextObject () ;
    }
    str0.appendCString ("  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setInitializedProperties (") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_constructor_5F_needs_5F_compiler_5F_var.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("Compiler * inCompiler") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.appendCString ("Compiler * /* inCompiler */") ;
  }
  str0.appendCString (") {\n") ;
  str0.plusAssignOperation (constinArgument_constructor_5F_initialization_5F_code, inCompiler COMMA_HERE) ;
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22409 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_22393 (uint32_t (0)) ;
  while (enumerator_22409.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22409.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand") ;
  str0.plusAssignOperation (index_22393.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
    enumerator_22409.gotoNextObject () ;
    if (enumerator_22409.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_22393.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 544)) ;
  }
  str0.appendCString (") :\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_22569 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_22553 (uint32_t (0)) ;
  while (enumerator_22569.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_22569.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 549)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inOperand") ;
  str0.plusAssignOperation (index_22553.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 549)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_22569.gotoNextObject () ;
    if (enumerator_22569.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
    index_22553.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 548)) ;
  }
  str0.appendCString (" {\n}\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n   ComparisonResult result = ComparisonResult::operandEqual ;\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_23039 (constinArgument_property_5F_list) ;
    while (enumerator_23039.hasCurrentObject ()) {
    str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
    str0.appendCString ("    result = mProperty_") ;
    str0.plusAssignOperation (enumerator_23039.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inOperand.mProperty_") ;
    str0.plusAssignOperation (enumerator_23039.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (") ;\n") ;
    str0.appendCString ("  }\n") ;
      enumerator_23039.gotoNextObject () ;
    }
    str0.appendCString ("  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return ") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_23519 (constinArgument_property_5F_list) ;
  while (enumerator_23519.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_23519.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 572)), inCompiler COMMA_HERE) ;
  str0.appendCString (".isValid ()") ;
    enumerator_23519.gotoNextObject () ;
    if (enumerator_23519.hasCurrentObject ()) {
    str0.appendCString (" && ") ;
    }
  }
  str0.appendCString (" ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_23824 (constinArgument_property_5F_list) ;
  while (enumerator_23824.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_23824.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 582)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_23824.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = \"@") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("\" ;\n  }\n  return GGS_String (s) ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @enumDeclarationAST.associatedDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String_3F_ cPtr_enumDeclarationAST::getter_associatedDeclaration (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String_3F_ result ; // Returned variable
  GGS_String str0 ("") ;
  const GGS_enumDeclarationAST temp_1 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_4269 (temp_1.readProperty_mConstantList ()) ;
  while (enumerator_4269.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, enumerator_4269.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 119)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("struct @") ;
    const GGS_enumDeclarationAST temp_3 = this ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (temp_3.readProperty_enumTypeName ().readProperty_string (), enumerator_4269.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 120)), inCompiler COMMA_HERE) ;
    str0.appendCString (" {\n") ;
    UpEnumerator__5B_associatedValue_5D_ enumerator_4486 (enumerator_4269.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_4486.hasCurrentObject ()) {
    str0.appendCString ("  let @") ;
    str0.plusAssignOperation (enumerator_4486.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_4486.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString ("\n") ;
      enumerator_4486.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_4269.gotoNextObject () ;
  }
  str0.appendCString ("\n    ") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_enumDeclarationAST temp_0 = this ;
  const GGS_enumDeclarationAST temp_1 = this ;
  const GGS_enumDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_enumTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_enumType (SOURCE_FILE ("declaration-type-enum.galgas4", 138)), GGS_Bool (false), GGS_String ("enum-").add_operation (temp_2.readProperty_enumTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 140)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-enum.galgas4", 141)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 133)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @enumDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_enumDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_enumDeclarationAST temp_0 = this ;
  result = GGS_String ("enum @").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 148)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_5677 (temp_0.readProperty_mConstantList ()) ;
  while (enumerator_5677.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_5677.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 155)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_enumDeclarationAST temp_2 = this ;
        GGS_lString var_associatedTypeName_5763 = GGS_lString::init_21__21_ (function_makeEmbeddedTypeName (temp_2.readProperty_enumTypeName ().readProperty_string (), enumerator_5677.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 157)), enumerator_5677.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
        GGS__5B_propertyInCollectionAST_5D_ var_propertyListAST_5951 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
        UpEnumerator__5B_associatedValue_5D_ enumerator_6013 (enumerator_5677.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_6013.hasCurrentObject ()) {
          GGS_lString var_associatedValueTypeName_6054 = enumerator_6013.current (HERE).readProperty_typeName () ;
          var_propertyListAST_5951.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-enum.galgas4", 164)), var_associatedValueTypeName_6054, enumerator_6013.current (HERE).readProperty_valueName (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-enum.galgas4", 167)), GGS_Bool (false), GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-enum.galgas4", 169)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 163)) ;
          enumerator_6013.gotoNextObject () ;
        }
        const GGS_enumDeclarationAST temp_3 = this ;
        GGS_structDeclarationAST var_s_6397 = GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (false), var_associatedTypeName_5763, var_propertyListAST_5951, GGS_String::makeEmptyString (), temp_3.readProperty_comparison (), GGS_Bool (true), inCompiler COMMA_HERE) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (var_s_6397  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 179)) ;
        {
        GGS_lString joker_6742 ; // Joker input parameter
        extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_6742, var_associatedTypeName_5763, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 180)) ;
        }
      }
    }
    enumerator_5677.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_enterDeclarationInGraph (GGS_semanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_equatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_extensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_extensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                              GGS_extensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                              GGS_extensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                              GGS__5B_semanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  const GGS_enumDeclarationAST temp_1 = this ;
  GGS_lString var_key_7570 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 199)), temp_1.readProperty_enumTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_enumDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_7570, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 200)) ;
  }
  GGS_Bool var_circularReference_7798 = GGS_Bool (true) ;
  const GGS_enumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_7848 (temp_3.readProperty_mConstantList ()) ;
  bool bool_4 = var_circularReference_7798.isValidAndTrue () ;
  if (enumerator_7848.hasCurrentObject () && bool_4) {
    while (enumerator_7848.hasCurrentObject () && bool_4) {
      GGS_Bool var_namesCurrentType_7899 = GGS_Bool (false) ;
      UpEnumerator__5B_associatedValue_5D_ enumerator_7962 (enumerator_7848.current (HERE).readProperty_associatedValueTypeList ()) ;
      bool bool_5 = var_namesCurrentType_7899.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 205)).isValidAndTrue () ;
      if (enumerator_7962.hasCurrentObject () && bool_5) {
        while (enumerator_7962.hasCurrentObject () && bool_5) {
          GGS_lString var_propertyKey_8028 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (enumerator_7962.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 206)), enumerator_7962.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_Bool (ComparisonKind::equal, var_propertyKey_8028.readProperty_string ().objectCompare (var_key_7570.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_namesCurrentType_7899 = GGS_Bool (true) ;
            }
          }
          enumerator_7962.gotoNextObject () ;
          if (enumerator_7962.hasCurrentObject ()) {
            bool_5 = var_namesCurrentType_7899.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 205)).isValidAndTrue () ;
          }
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_namesCurrentType_7899.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 211)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_circularReference_7798 = GGS_Bool (false) ;
        }
      }
      enumerator_7848.gotoNextObject () ;
      if (enumerator_7848.hasCurrentObject ()) {
        bool_4 = var_circularReference_7798.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_circularReference_7798.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_enumDeclarationAST temp_9 = this ;
      UpEnumerator__5B_enumConstant_5D_ enumerator_8428 (temp_9.readProperty_mConstantList ()) ;
      while (enumerator_8428.hasCurrentObject ()) {
        UpEnumerator__5B_associatedValue_5D_ enumerator_8485 (enumerator_8428.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_8485.hasCurrentObject ()) {
          GGS_lString var_propertyKey_8526 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (enumerator_8485.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 219)), enumerator_8485.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            test_10 = GGS_Bool (ComparisonKind::notEqual, var_propertyKey_8526.readProperty_string ().objectCompare (var_key_7570.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              {
              ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_7570, var_propertyKey_8526 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 221)) ;
              }
            }
          }
          enumerator_8485.gotoNextObject () ;
        }
        enumerator_8428.gotoNextObject () ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_enterDeclarationInSemanticContext (GGS_equatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                        const GGS_extensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                        const GGS_extensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                        const GGS_extensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                        const GGS_extensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_semanticContext & ioArgument_ioSemanticContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_classFunctionMap var_classFunctionMap_9489 = GGS_classFunctionMap::init (HERE) ;
  GGS_setterMap var_setterMap_9531 = GGS_setterMap::init (HERE) ;
  GGS_unifiedTypeMapEntry var_enumTypeEntry_9629 ;
  {
  const GGS_enumDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_enumTypeName (), var_enumTypeEntry_9629, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 242)) ;
  }
  GGS_constantIndexMap var_constantMap_9694 = GGS_constantIndexMap::init (HERE) ;
  GGS_Bool var_hasAssociatedValues_9726 = GGS_Bool (false) ;
  const GGS_enumDeclarationAST temp_1 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_9779 (temp_1.readProperty_mConstantList ()) ;
  while (enumerator_9779.hasCurrentObject ()) {
    GGS__5B_associatedValueDescriptor_5D_ var_associatedTypeList_9835 = GGS__5B_associatedValueDescriptor_5D_::init (HERE) ;
    GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_9898 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_associatedValue_5D_ enumerator_9959 (enumerator_9779.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_9959.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_associatedTypeEntry_10048 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_9959.current (HERE).readProperty_typeName (), var_associatedTypeEntry_10048, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 250)) ;
      }
      var_argumentTypeList_9898.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_9959.current (HERE).readProperty_valueName (), var_associatedTypeEntry_10048, enumerator_9959.current (HERE).readProperty_typeName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 251)) ;
      var_associatedTypeList_9835.plusPlusAssignOperation (GGS_associatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_10048, enumerator_9959.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 252)) ;
      var_hasAssociatedValues_9726 = GGS_Bool (true) ;
      enumerator_9959.gotoNextObject () ;
    }
    {
    var_constantMap_9694.setter_insertKey (enumerator_9779.current (HERE).readProperty_name (), var_constantMap_9694.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 255)), var_associatedTypeList_9835, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 255)) ;
    }
    {
    var_classFunctionMap_9489.setter_insertOrReplace (enumerator_9779.current (HERE).readProperty_name (), var_argumentTypeList_9898, GGS_Bool (false), var_enumTypeEntry_9629 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 256)) ;
    }
    enumerator_9779.gotoNextObject () ;
  }
  GGS_getterMap var_getterMap_10676 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10676, inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 264)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_10730 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_10801 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_enumDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_enumTypeName (), GGS_Bool (false), var_initializerMap_10801, var_getterMap_10676, var_setterMap_9531, var_instanceMethodMap_10730, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 269)) ;
  }
  GGS_typeFeatures var_features_11272 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-enum.galgas4", 285)) ;
  const GGS_enumDeclarationAST temp_3 = this ;
  switch (temp_3.readProperty_comparison ().enumValue ()) {
  case GGS_structComparison::Enumeration::invalid:
    break ;
  case GGS_structComparison::Enumeration::enum_none:
    break ;
  case GGS_structComparison::Enumeration::enum_equatable:
    {
      var_features_11272.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 290)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 290)) ;
    }
    break ;
  case GGS_structComparison::Enumeration::enum_comparable:
    {
      var_features_11272.orAssignOperation(GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 292)).operator_or (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 292)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 292)) ;
    }
    break ;
  }
  {
  const GGS_enumDeclarationAST temp_4 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_4.readProperty_enumTypeName (), var_features_11272, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 294)) ;
  }
  const GGS_enumDeclarationAST temp_5 = this ;
  const GGS_enumDeclarationAST temp_6 = this ;
  const GGS_enumDeclarationAST temp_7 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_11741 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_5.readProperty_enumTypeName (), temp_6.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 307)), GGS_typeKindEnum::class_func_enumType (SOURCE_FILE ("declaration-type-enum.galgas4", 308)), var_constantMap_9694, GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_10801, var_classFunctionMap_9489, var_getterMap_10676, var_setterMap_9531, var_instanceMethodMap_10730, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 320)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_11272, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 326)), GGS_String ("enum-").add_operation (temp_7.readProperty_enumTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 327)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 327)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-enum.galgas4", 328)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_11741.readProperty_typeName (), var_typeDefinition_11741, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 330)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_enumDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                       GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                       GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                       GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_13449 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 343)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_13449, var_nameForUsefulness_13449, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 344)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_enumDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_13449  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 346)) ;
    }
  }
  GGS__5B_unifiedTypeMapEntry_5D_ var_associatedValuesTypes_13740 = GGS__5B_unifiedTypeMapEntry_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_constantList_13776 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_enumConstantForGeneration_5D_ var_enumConstantListForGeneration_13841 = GGS__5B_enumConstantForGeneration_5D_::init (HERE) ;
  GGS_constantIndexMap var_constantMap_13885 = GGS_constantIndexMap::init (HERE) ;
  const GGS_enumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_enumConstant_5D_ enumerator_13945 (temp_3.readProperty_mConstantList ()) ;
  while (enumerator_13945.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_13945.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 354)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_enumDeclarationAST temp_5 = this ;
        GGS_String var_associatedTypeName_14031 = function_makeEmbeddedTypeName (temp_5.readProperty_enumTypeName ().readProperty_string (), enumerator_13945.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 355)) ;
        GGS_String var_optionalTypeName_14136 = function_makeOptionalTypeName (var_associatedTypeName_14031, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 356)) ;
        GGS_unifiedTypeMapEntry var_associatedType_14224 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_lString::init_21__21_ (var_optionalTypeName_14136, enumerator_13945.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 357)) ;
        {
        var_associatedValuesTypes_13740.setter_append (var_associatedType_14224, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 358)) ;
        }
      }
    }
    var_constantList_13776.plusPlusAssignOperation (enumerator_13945.current (HERE).readProperty_name ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 360)) ;
    GGS__5B_associatedValueDescriptor_5D_ var_associatedTypeList_14457 = GGS__5B_associatedValueDescriptor_5D_::init (HERE) ;
    GGS_StringSet var_associatedValueNameSet_14503 = GGS_StringSet::init (HERE) ;
    UpEnumerator__5B_associatedValue_5D_ enumerator_14570 (enumerator_13945.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_14570.hasCurrentObject ()) {
      GGS_lString var_propertyTypeNameForUsefulness_14609 = function_typeNameForUsefulEntitiesGraph (enumerator_14570.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 364)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_13449, var_propertyTypeNameForUsefulness_14609 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 365)) ;
      }
      GGS_unifiedTypeMapEntry var_associatedTypeEntry_14814 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14570.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 366)) ;
      var_associatedTypeList_14457.plusPlusAssignOperation (GGS_associatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_14814, enumerator_14570.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 367)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_associatedValueNameSet_14503.getter_contains (enumerator_14570.current (HERE).readProperty_valueName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 368)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (enumerator_14570.current (HERE).readProperty_valueName ().readProperty_location (), GGS_String ("duplicated name"), fixItArray7  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 369)) ;
        }
      }
      var_associatedValueNameSet_14503.plusPlusAssignOperation (enumerator_14570.current (HERE).readProperty_valueName ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 371)) ;
      const GGS_enumDeclarationAST temp_8 = this ;
      switch (temp_8.readProperty_comparison ().enumValue ()) {
      case GGS_structComparison::Enumeration::invalid:
        break ;
      case GGS_structComparison::Enumeration::enum_none:
        break ;
      case GGS_structComparison::Enumeration::enum_equatable:
        {
          GGS_unifiedTypeDefinition var_associatedType_15312 = extensionGetter_definition (var_associatedTypeEntry_14814, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 376)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_associatedType_15312.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 377)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_and (var_associatedType_15312.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 378)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 378)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_and (var_associatedType_15312.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-enum.galgas4", 379)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 379)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 379)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_14570.current (HERE).readProperty_typeName ().readProperty_location (), GGS_String ("the @").add_operation (enumerator_14570.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)).add_operation (GGS_String (" should be equatable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)), fixItArray10  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)) ;
            }
          }
        }
        break ;
      case GGS_structComparison::Enumeration::enum_comparable:
        {
          GGS_unifiedTypeDefinition var_associatedType_15727 = extensionGetter_definition (var_associatedTypeEntry_14814, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 383)) ;
          GalgasBool test_11 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_11) {
            test_11 = var_associatedType_15727.readProperty_features ().getter_contains (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 384)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 384)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 384)).boolEnum () ;
            if (GalgasBool::boolTrue == test_11) {
              GenericArray <FixItDescription> fixItArray12 ;
              inCompiler->emitSemanticError (enumerator_14570.current (HERE).readProperty_typeName ().readProperty_location (), GGS_String ("the @").add_operation (enumerator_14570.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)).add_operation (GGS_String (" should be comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)) ;
            }
          }
        }
        break ;
      }
      enumerator_14570.gotoNextObject () ;
    }
    {
    var_constantMap_13885.setter_insertKey (enumerator_13945.current (HERE).readProperty_name (), var_constantMap_13885.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 389)), var_associatedTypeList_14457, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 389)) ;
    }
    var_enumConstantListForGeneration_13841.plusPlusAssignOperation (GGS_enumConstantForGeneration::init_21__21_ (enumerator_13945.current (HERE).readProperty_name ().readProperty_string (), var_associatedTypeList_14457, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 390)) ;
    enumerator_13945.gotoNextObject () ;
  }
  const GGS_enumDeclarationAST temp_13 = this ;
  GGS_unifiedTypeMapEntry var_selfType_16179 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_13.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 393)) ;
  const GGS_enumDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_enumTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("enum ").add_operation (temp_14.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 395)), var_selfType_16179, var_enumConstantListForGeneration_13841, var_associatedValuesTypes_13740, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 394)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_enumTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                               GGS_String & outArgument_outHeader,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_hasAssociatedValues_17548 = GGS_Bool (false) ;
  const GGS_enumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_17601 (temp_0.readProperty_constantList ()) ;
  bool bool_1 = var_hasAssociatedValues_17548.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 429)).isValidAndTrue () ;
  if (enumerator_17601.hasCurrentObject () && bool_1) {
    while (enumerator_17601.hasCurrentObject () && bool_1) {
      var_hasAssociatedValues_17548 = GGS_Bool (ComparisonKind::greaterThan, enumerator_17601.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 430)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_17601.gotoNextObject () ;
      if (enumerator_17601.hasCurrentObject ()) {
        bool_1 = var_hasAssociatedValues_17548.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 429)).isValidAndTrue () ;
      }
    }
  }
  const GGS_enumTypeForGeneration temp_2 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_17734 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 432)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_hasAssociatedValues_17548.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_enumTypeForGeneration temp_4 = this ;
      outArgument_outHeader = function_enumTypeHeader_31_WithAssociatedValues (var_selfTypeDefinition_17734.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 435)), var_selfTypeDefinition_17734.readProperty_typeName ().readProperty_string (), temp_4.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 434)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_enumTypeForGeneration temp_5 = this ;
    outArgument_outHeader = function_enumTypeHeader_31_NoAssociatedValues (var_selfTypeDefinition_17734.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 441)), temp_5.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 440)) ;
  }
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_17734.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 446)), var_selfTypeDefinition_17734.readProperty_initializerMap (), var_selfTypeDefinition_17734.readProperty_classFunctionMap (), var_selfTypeDefinition_17734.readProperty_getterMap (), var_selfTypeDefinition_17734.readProperty_setterMap (), var_selfTypeDefinition_17734.readProperty_instanceMethodMap (), var_selfTypeDefinition_17734.readProperty_classMethodMap (), var_selfTypeDefinition_17734.readProperty_readSubscriptMap (), var_selfTypeDefinition_17734.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17734.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17734.readProperty_features (), var_selfTypeDefinition_17734.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17734.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 445)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 445)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @enumTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_enumTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                      GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_String & outArgument_outImplementation,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_enumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_unifiedTypeMapEntry_5D_ enumerator_19179 (temp_0.readProperty_associatedValuesTypes ()) ;
  while (enumerator_19179.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_19179.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 468)) ;
    enumerator_19179.gotoNextObject () ;
  }
  GGS_Bool var_hasAssociatedValues_19274 = GGS_Bool (false) ;
  const GGS_enumTypeForGeneration temp_1 = this ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_19327 (temp_1.readProperty_constantList ()) ;
  bool bool_2 = var_hasAssociatedValues_19274.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 471)).isValidAndTrue () ;
  if (enumerator_19327.hasCurrentObject () && bool_2) {
    while (enumerator_19327.hasCurrentObject () && bool_2) {
      var_hasAssociatedValues_19274 = GGS_Bool (ComparisonKind::greaterThan, enumerator_19327.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 472)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_19327.gotoNextObject () ;
      if (enumerator_19327.hasCurrentObject ()) {
        bool_2 = var_hasAssociatedValues_19274.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 471)).isValidAndTrue () ;
      }
    }
  }
  const GGS_enumTypeForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName (temp_3.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 474)) ;
  const GGS_enumTypeForGeneration temp_4 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_19521 = extensionGetter_definition (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 475)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_hasAssociatedValues_19274.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_enumTypeForGeneration temp_6 = this ;
      outArgument_outImplementation = function_enumTypeSpecificImplementationWithAssociatedValues (var_selfTypeDefinition_19521.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19521.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 479)), temp_6.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19521.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 481)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 477)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_enumTypeForGeneration temp_7 = this ;
    outArgument_outImplementation = function_enumTypeSpecificImplementationNoAssociatedValues (var_selfTypeDefinition_19521.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19521.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 486)), temp_7.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19521.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 484)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Function enumTypeHeader1NoAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_String function_enumTypeHeader_31_NoAssociatedValues (const GGS_String & constinArgument_type_5F_identifier,
                                                          const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (no associated value)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Enumeration\n  public: enum class Enumeration : uint32_t {\n    invalid = 0") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_21278 (constinArgument_constant_5F_list) ;
  GGS_U_33__32_ index_21267 (uint32_t (0)) ;
  while (enumerator_21278.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_21278.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 516)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_21267.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 516)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 516)), inCompiler COMMA_HERE) ;
    enumerator_21278.gotoNextObject () ;
    index_21267.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 515)) ;
  }
  str0.appendCString ("\n  } ;\n  \n//--------------------------------- Private properties\n  private: Enumeration mEnumerationValue ;\n\n//--------------------------------- Value test\n  public: GGS_Bool is (const Enumeration inTestedValue) const ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const {\n    return Enumeration::invalid != mEnumerationValue ;\n  }\n\n  public: inline void drop (void) {\n    mEnumerationValue = Enumeration::invalid ;\n  }\n\n  public: inline Enumeration enumValue (void) const {\n    return mEnumerationValue ;\n  }\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeSpecificImplementationNoAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_String function_enumTypeSpecificImplementationNoAssociatedValues (const GGS_String & constinArgument_type_5F_name,
                                                                      const GGS_String & constinArgument_type_5F_identifier,
                                                                      const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                                      const GGS_Bool & constinArgument_generate_5F_comparison,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString (" (no associated value)\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmEnumerationValue (Enumeration::invalid) {\n}\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_22765 (constinArgument_constant_5F_list) ;
  while (enumerator_22765.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_22765.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 562)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_22765.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 564)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  return result ;\n}\n\n") ;
    enumerator_22765.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_constant_5F_list.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 573)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 573)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 573)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"(not built)\"") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_23401 (constinArgument_constant_5F_list) ;
  while (enumerator_23401.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_23401.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 576)), inCompiler COMMA_HERE) ;
    enumerator_23401.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::is (const Enumeration inTestedValue) const {\n  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;\n} \n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [size_t (mEnumerationValue)] ;\n  }\n  return GGS_String (s) ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mEnumerationValue < inOperand.mEnumerationValue) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mEnumerationValue > inOperand.mEnumerationValue) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeHeader1WithAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_String function_enumTypeHeader_31_WithAssociatedValues (const GGS_String & constinArgument_type_5F_identifier,
                                                            const GGS_String & constinArgument_type_5F_name,
                                                            const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (with associated values)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n//--------------------------------- Enumeration\n  public: enum class Enumeration : uint32_t {\n    invalid = 0") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_25789 (constinArgument_constant_5F_list) ;
  GGS_U_33__32_ index_25778 (uint32_t (0)) ;
  while (enumerator_25789.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_25789.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 637)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_25778.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 637)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 637)), inCompiler COMMA_HERE) ;
    enumerator_25789.gotoNextObject () ;
    index_25778.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 636)) ;
  }
  str0.appendCString ("\n  } ;\n\n//--------------------------------- Properties\n  private: Enumeration mEnumerationValue ;\n  private: SharedObject * mAssociatedValuesPtr ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n  \n//--------------------------------- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- Destructor\n  public: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Value test\n  public: GGS_Bool is (const Enumeration inTestedValue) const ;\n\n//--------------------------------- Associated values\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_26652 (constinArgument_constant_5F_list) ;
  while (enumerator_26652.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_26652.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 662)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_26652.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 663)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 663)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ getOptional_") ;
    str0.plusAssignOperation (enumerator_26652.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 663)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (void) const ;\n  public: void getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_26652.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 664)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_27011 (enumerator_26652.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_27011.hasCurrentObject ()) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27011.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 666)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_27011.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_27011.gotoNextObject () ;
      if (enumerator_27011.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const ;\n\n") ;
    }
  }
    enumerator_26652.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Accessors\n  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }\n\n  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }\n\n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function enumTypeSpecificImplementationWithAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_String function_enumTypeSpecificImplementationWithAssociatedValues (const GGS_String & constinArgument_type_5F_name,
                                                                        const GGS_String & constinArgument_type_5F_identifier,
                                                                        const GGS__5B_enumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                                        const GGS_Bool & constinArgument_generate_5F_comparison,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("  (with associated values)\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_28078 (constinArgument_constant_5F_list) ;
  while (enumerator_28078.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_28078.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 693)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nclass AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_28078.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 696)), inCompiler COMMA_HERE) ;
    str0.appendCString (" final : public SharedObject {\n\n  public: const GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_28078.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 698)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 698)), inCompiler COMMA_HERE) ;
    str0.appendCString (" mValue ;\n\n  public: AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_28078.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 700)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_28603 (enumerator_28078.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_U_33__32_ index_28576 (uint32_t (0)) ;
    while (enumerator_28603.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_28603.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 702)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inAssociatedValue") ;
    str0.plusAssignOperation (index_28576.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 702)), inCompiler COMMA_HERE) ;
      enumerator_28603.gotoNextObject () ;
      if (enumerator_28603.hasCurrentObject ()) {
      str0.appendCString (" ,\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_28576.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 701)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    str0.appendCString (") :\n  SharedObject (THERE),\n  mValue (GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_28078.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 708)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 708)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_28956 (enumerator_28078.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_U_33__32_ index_28943 (uint32_t (0)) ;
    while (enumerator_28956.hasCurrentObject ()) {
    str0.appendCString ("inAssociatedValue") ;
    str0.plusAssignOperation (index_28943.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 710)), inCompiler COMMA_HERE) ;
      enumerator_28956.gotoNextObject () ;
      if (enumerator_28956.hasCurrentObject ()) {
      str0.appendCString (", ") ;
      }
      index_28943.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 709)) ;
    }
    str0.appendCString (")) {\n  }\n\n} ;\n\n") ;
    }
  }
    enumerator_28078.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmEnumerationValue (Enumeration::invalid),\nmAssociatedValuesPtr (nullptr) {\n}\n  \n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmEnumerationValue (inSource.mEnumerationValue),\nmAssociatedValuesPtr (nullptr) {\n  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("& GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  mEnumerationValue = inSource.mEnumerationValue ;\n  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;\n  return *this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (":: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroDetachSharedObject (mAssociatedValuesPtr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mEnumerationValue = Enumeration::invalid ;\n  macroDetachSharedObject (mAssociatedValuesPtr) ;\n}\n\n") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_30535 (constinArgument_constant_5F_list) ;
  while (enumerator_30535.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_30535.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 760)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_30535.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 761)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
    str0.plusAssignOperation (enumerator_30535.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 764)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n  return result ;\n}\n\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_31039 (enumerator_30535.current (HERE).readProperty_associatedValueTypeList ()) ;
  GGS_U_33__32_ index_31012 (uint32_t (0)) ;
  while (enumerator_31039.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31039.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 771)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inAssociatedValue") ;
  str0.plusAssignOperation (index_31012.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 771)), inCompiler COMMA_HERE) ;
    enumerator_31039.gotoNextObject () ;
    if (enumerator_31039.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_31012.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 770)) ;
  }
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  str0.appendCString (") {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_30535.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 777)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_30535.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 778)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_31511 (enumerator_30535.current (HERE).readProperty_associatedValueTypeList ()) ;
  GGS_U_33__32_ index_31498 (uint32_t (0)) ;
  while (enumerator_31511.hasCurrentObject ()) {
  str0.appendCString ("inAssociatedValue") ;
  str0.plusAssignOperation (index_31498.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 780)), inCompiler COMMA_HERE) ;
    enumerator_31511.gotoNextObject () ;
    if (enumerator_31511.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
    index_31498.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 779)) ;
  }
  str0.appendCString (" COMMA_THERE)) ;\n  return result ;\n}\n\n") ;
  }
    enumerator_30535.gotoNextObject () ;
  }
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_31674 (constinArgument_constant_5F_list) ;
  while (enumerator_31674.hasCurrentObject ()) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, enumerator_31674.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 792)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31674.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 795)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getOptional_") ;
    str0.plusAssignOperation (enumerator_31674.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (void) const {\n  GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31674.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 796)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 796)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ result ;\n  if (mEnumerationValue == Enumeration::enum_") ;
    str0.plusAssignOperation (enumerator_31674.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 797)), inCompiler COMMA_HERE) ;
    str0.appendCString (") {\n    macroValidPointer (mAssociatedValuesPtr) ;\n    const auto ptr = (const AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_31674.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 799)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValuesPtr ;\n    result = ptr->mValue ;\n  }else if (mEnumerationValue != Enumeration::invalid) {\n    result = GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31674.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 802)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 802)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_::init_nil () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_31674.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 809)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_32868 (enumerator_31674.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_32868.hasCurrentObject ()) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32868.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 811)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_32868.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_32868.gotoNextObject () ;
      if (enumerator_32868.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const {\n") ;
    str0.appendCString ("  macroValidPointer (mAssociatedValuesPtr) ;\n") ;
    str0.appendCString ("  const auto ptr = (const AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_31674.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 816)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValuesPtr ;\n") ;
    UpEnumerator__5B_associatedValueDescriptor_5D_ enumerator_33260 (enumerator_31674.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_33260.hasCurrentObject ()) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_33260.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ptr->mValue.mProperty_") ;
    str0.plusAssignOperation (enumerator_33260.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 818)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_33260.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_31674.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::is (const Enumeration inTestedValue) const {\n  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;\n} \n\n//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_constant_5F_list.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 832)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 832)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 832)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"<not built>\"") ;
  UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_33964 (constinArgument_constant_5F_list) ;
  while (enumerator_33964.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_33964.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 835)), inCompiler COMMA_HERE) ;
    enumerator_33964.gotoNextObject () ;
  }
  str0.appendCString ("\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  return GGS_String (gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [uint32_t (mEnumerationValue)]) ;\n}\n\n") ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mEnumerationValue < inOperand.mEnumerationValue) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mEnumerationValue > inOperand.mEnumerationValue) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      switch (mEnumerationValue) {\n") ;
    UpEnumerator__5B_enumConstantForGeneration_5D_ enumerator_34996 (constinArgument_constant_5F_list) ;
    while (enumerator_34996.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, enumerator_34996.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 858)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
      str0.appendCString ("      case Enumeration::enum_") ;
      str0.plusAssignOperation (enumerator_34996.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 859)), inCompiler COMMA_HERE) ;
      str0.appendCString (": {\n") ;
      str0.appendCString ("        const auto leftPtr = (const AssociatedValues_") ;
      str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
      str0.appendCString ("_") ;
      str0.plusAssignOperation (enumerator_34996.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 860)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) mAssociatedValuesPtr ;\n") ;
      str0.appendCString ("        const auto rightPtr = (const AssociatedValues_") ;
      str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
      str0.appendCString ("_") ;
      str0.plusAssignOperation (enumerator_34996.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 861)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) inOperand.mAssociatedValuesPtr ;\n") ;
      str0.appendCString ("        result = leftPtr->mValue.objectCompare (rightPtr->mValue) ;\n") ;
      str0.appendCString ("        }break ;\n") ;
      }
    }
      enumerator_34996.gotoNextObject () ;
    }
    str0.appendCString ("      default:\n") ;
    str0.appendCString ("        result = ComparisonResult::operandEqual ;\n") ;
    str0.appendCString ("        break ;\n") ;
    str0.appendCString ("      }\n") ;
    str0.appendCString ("    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_optionSetDeclarationAST temp_0 = this ;
  const GGS_optionSetDeclarationAST temp_1 = this ;
  const GGS_optionSetDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mOptionSetTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 79)), GGS_Bool (false), GGS_String ("optionset-").add_operation (temp_2.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 82)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 74)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_key_4055 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 96)), temp_1.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4055, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 97)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @optionSetDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_optionSetDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_optionSetDeclarationAST temp_0 = this ;
  result = GGS_String ("optionset @").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 103)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_StringSet var_slotNameSet_5099 = GGS_StringSet::init (HERE) ;
  const GGS_optionSetDeclarationAST temp_0 = this ;
  UpEnumerator__5B_lString_5D_ enumerator_5142 (temp_0.readProperty_mFlagList ()) ;
  while (enumerator_5142.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_slotNameSet_5099.getter_contains (enumerator_5142.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 119)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_5142.current (HERE).readProperty_location (), GGS_String ("duplicated slot name"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 120)) ;
      }
    }
    var_slotNameSet_5099.plusPlusAssignOperation (enumerator_5142.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 122)) ;
    enumerator_5142.gotoNextObject () ;
  }
  GGS_unifiedTypeMapEntry var_optionSetType_5378 ;
  {
  const GGS_optionSetDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mOptionSetTypeName (), var_optionSetType_5378, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 125)) ;
  }
  GGS_getterMap var_getterMap_5470 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5470, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 127)) ;
  }
  {
  const GGS_optionSetDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5470, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String::makeEmptyString (), temp_4.readProperty_mOptionSetTypeName ().readProperty_string (), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 128)) ;
  }
  GGS_classFunctionMap var_classFunctionMap_5801 = GGS_classFunctionMap::init (HERE) ;
  const GGS_optionSetDeclarationAST temp_5 = this ;
  UpEnumerator__5B_lString_5D_ enumerator_5849 (temp_5.readProperty_mFlagList ()) ;
  while (enumerator_5849.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_classFunctionMap_5801.getter_contains (enumerator_5849.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 141)).operator_not (SOURCE_FILE ("declaration-type-optionset.galgas4", 141)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        {
        var_classFunctionMap_5801.setter_insertKey (enumerator_5849.current (HERE), GGS__5B_functionSignatureElement_5D_::init (HERE), GGS_Bool (false), var_optionSetType_5378, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 142)) ;
        }
      }
    }
    enumerator_5849.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_6181 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_6238 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_7 = this ;
  var_initializerMap_6181.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_6238, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 154)), temp_7.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_6238, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 153)) ;
  }
  GGS_setterMap var_setterMap_6476 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_6519 = GGS_instanceMethodMap::init (HERE) ;
  {
  const GGS_optionSetDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mOptionSetTypeName (), GGS_Bool (false), var_initializerMap_6181, var_getterMap_5470, var_setterMap_6476, var_instanceMethodMap_6519, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 161)) ;
  }
  GGS_typeFeatures var_features_7000 = GGS_typeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_typeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_typeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_typeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 178)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_typeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 179)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 178)).operator_or (GGS_typeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 180)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 179)).operator_or (GGS_typeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 181)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 180)).operator_or (GGS_typeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 182)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 181)).operator_or (GGS_typeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 183)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 182)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optionset.galgas4", 184)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 183)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isEquatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_features_7000.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optionset.galgas4", 186)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 186)) ;
    }
  }
  {
  const GGS_optionSetDeclarationAST temp_11 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_11.readProperty_mOptionSetTypeName (), var_features_7000, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 188)) ;
  }
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_7692 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_12.readProperty_mOptionSetTypeName (), temp_13.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 201)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 202)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_6181, var_classFunctionMap_5801, var_getterMap_5470, var_setterMap_6476, var_instanceMethodMap_6519, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 214)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_7000, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 220)), GGS_String ("optionset-").add_operation (temp_14.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 222)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7692.readProperty_typeName (), var_typeDefinition_7692, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 224)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_optionSetDeclarationAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 237)).objectCompare (GGS_U_33__32_ (uint32_t (64U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_optionSetDeclarationAST temp_2 = this ;
      GGS_Location var_s_9467 = temp_2.readProperty_mFlagList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (64U)), inCompiler COMMA_HERE).readProperty_location () ;
      const GGS_optionSetDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (var_s_9467, GGS_String ("max flags count is 64 (here: ").add_operation (temp_3.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 239)).getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_5 = this ;
  GGS_lString var_optionSetNameForUsefulness_9614 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 242)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_optionSetNameForUsefulness_9614, var_optionSetNameForUsefulness_9614, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 243)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_optionSetDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_optionSetNameForUsefulness_9614  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 245)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_8 = this ;
  GGS_lString var_initializerNameForUsefulness_9969 = function_initializerNameForUsefulEntitiesGraph (temp_8.readProperty_mOptionSetTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 250)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 248)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_9969, var_initializerNameForUsefulness_9969, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 252)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_optionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_9969  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 254)) ;
    }
  }
  const GGS_optionSetDeclarationAST temp_11 = this ;
  const GGS_optionSetDeclarationAST temp_12 = this ;
  const GGS_optionSetDeclarationAST temp_13 = this ;
  const GGS_optionSetDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionSetTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("optionset ").add_operation (temp_11.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 258)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_12.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 259)), temp_13.readProperty_mFlagList (), temp_14.readProperty_isEquatable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 257)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_String & outArgument_outHeader,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_11298 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 281)) ;
  outArgument_outHeader = function_optionSetTypeHeader_31_ (var_selfTypeDefinition_11298.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_11298.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 284)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 282)) ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_11298.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 287)), var_selfTypeDefinition_11298.readProperty_initializerMap (), var_selfTypeDefinition_11298.readProperty_classFunctionMap (), var_selfTypeDefinition_11298.readProperty_getterMap (), var_selfTypeDefinition_11298.readProperty_setterMap (), var_selfTypeDefinition_11298.readProperty_instanceMethodMap (), var_selfTypeDefinition_11298.readProperty_classMethodMap (), var_selfTypeDefinition_11298.readProperty_readSubscriptMap (), var_selfTypeDefinition_11298.readProperty_writeSubscriptMap (), var_selfTypeDefinition_11298.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_11298.readProperty_features (), var_selfTypeDefinition_11298.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_11298.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 286)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 286)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionSetTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_optionSetTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                           GGS_StringSet & ioArgument_ioInclusionSet,
                                                                           GGS_String & outArgument_outImplementation,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionSetTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 308)) ;
  const GGS_optionSetTypeForGeneration temp_1 = this ;
  const GGS_optionSetTypeForGeneration temp_2 = this ;
  const GGS_optionSetTypeForGeneration temp_3 = this ;
  const GGS_optionSetTypeForGeneration temp_4 = this ;
  const GGS_optionSetTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_optionSetTypeSpecificImplementation (extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 310)).readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 311)), temp_3.readProperty_mFlagList (), GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (temp_4.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 313)).subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 313)), temp_5.readProperty_equatable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 309)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function optionSetTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_optionSetTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                             const GGS_String & constinArgument_type_5F_identifier,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: optionset @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 328)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Properties\n  private: uint64_t mFlags ;\n  private: bool mIsValid ;\n\n//--------------------------------- Accessors\n  public: inline bool isValid (void) const { return mIsValid ; }\n  public: inline void drop (void) { mIsValid = false ; }\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Private constructor\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionSetTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_optionSetTypeSpecificImplementation (const GGS_String &,
                                                         const GGS_String & constinArgument_type_5F_identifier,
                                                         const GGS__5B_lString_5D_ & constinArgument_slot_5F_list,
                                                         const GGS_BigInt & constinArgument_full_5F_set,
                                                         const GGS_Bool & constinArgument_equatable,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmFlags (0),\nmIsValid (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const uint64_t inFlags) :\nmFlags (inFlags),\nmIsValid (true) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (0) ;\n}\n\n") ;
  UpEnumerator__5B_lString_5D_ enumerator_15066 (constinArgument_slot_5F_list) ;
  GGS_U_33__32_ index_15052 (uint32_t (0)) ;
  while (enumerator_15066.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_15066.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 380)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_15052.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 381)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n\n") ;
    enumerator_15066.gotoNextObject () ;
    index_15052.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 377)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_equatable.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n   ComparisonResult result = ComparisonResult::invalid ;\n   if (mIsValid && inOperand.mIsValid) {\n     result = ComparisonResult::operandEqual ;\n     if (mFlags < inOperand.mFlags) {\n       result = ComparisonResult::firstOperandLowerThanSecond ;\n     }else if (mFlags > inOperand.mFlags) {\n       result = ComparisonResult::firstOperandGreaterThanSecond ;\n     }\n   }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    bool first = true ;\n    s = \"[\" ;\n") ;
  UpEnumerator__5B_lString_5D_ enumerator_16340 (constinArgument_slot_5F_list) ;
  GGS_U_33__32_ index_16326 (uint32_t (0)) ;
  while (enumerator_16340.hasCurrentObject ()) {
  str0.appendCString ("    if ((mFlags & (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_16326.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 413)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) != 0) {\n      if (first) {\n        first = false ;\n      }else{\n        s.appendCString (\", \") ;\n      }\n      s.appendCString (\"") ;
  str0.plusAssignOperation (enumerator_16340.current (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n    }\n\n") ;
    enumerator_16340.gotoNextObject () ;
    index_16326.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 412)) ;
  }
  str0.appendCString ("    s.appendCString (\"]\") ;\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_Bool result ;\n  if (isValid () && inOperand.isValid ()) {\n    result = GGS_Bool ((mFlags & inOperand.mFlags) != 0) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::andAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::orAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags |= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::xorAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags ^= inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::minusAssignOperation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand,\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n          ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inOperand.isValid ()) {\n    mFlags &= ~ inOperand.mFlags ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_or (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags | inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_and (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_xor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand\n                                      ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags ^ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subtract_operation (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand,\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * /* inCompiler */\n                 ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid && inOperand.mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (mFlags & ~ inOperand.mFlags) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator_tilde (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (mIsValid) {\n    result = GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (") ;
  str0.plusAssignOperation (constinArgument_full_5F_set.getter_hexString (SOURCE_FILE ("declaration-type-optionset.galgas4", 528)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ^ mFlags) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_graphDeclarationAST temp_0 = this ;
  const GGS_graphDeclarationAST temp_1 = this ;
  const GGS_graphDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 101)), GGS_Bool (false), GGS_String ("graph-").add_operation (temp_2.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 103)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 103)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 104)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @graphDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_graphDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_graphDeclarationAST temp_0 = this ;
  result = GGS_String ("graph @").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 111)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_key_5372 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 124)), temp_1.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5372, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 125)) ;
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  const GGS_graphDeclarationAST temp_4 = this ;
  GGS_lString var_arrayTypeKey_5509 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 126)), temp_4.readProperty_mAssociatedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5372, var_arrayTypeKey_5509 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 127)) ;
  }
  GGS_lString var_lstringArrayTypeName_5695 = function_makeArrayTypeLName (GGS_String ("lString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 128)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 128)) ;
  GGS_lString var_lstringArrayTypeKey_5765 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (var_lstringArrayTypeName_5695.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 129)), var_lstringArrayTypeName_5695.readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5372, var_lstringArrayTypeKey_5765 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 130)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_unifiedTypeMapEntry var_stringTypeEntry_6752 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringTypeEntry_6752, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 143)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeEntry_6870 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("lString"), var_lstringTypeEntry_6870, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 145)) ;
  }
  {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_unifiedTypeMapEntry joker_6961 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), joker_6961, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 147)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedArrayType_7085 ;
  {
  const GGS_graphDeclarationAST temp_1 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_1.readProperty_mAssociatedArrayTypeName (), var_associatedArrayType_7085, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 149)) ;
  }
  GGS_unifiedTypeMapEntry var_associatedElementType_7230 ;
  {
  const GGS_graphDeclarationAST temp_2 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mAssociatedElementTypeName (), var_associatedElementType_7230, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 151)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_7386 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("lString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 153)).readProperty_string (), var_lstringArrayTypeEntry_7386, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 153)) ;
  }
  GGS_getterMap var_getterMap_7478 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_7478, inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 155)) ;
  }
  GGS_setterMap var_setterMap_7509 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_7552 = GGS_instanceMethodMap::init (HERE) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 161)), var_associatedArrayType_7085, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 163)), GGS_String ("outSortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 160)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 167)), var_lstringArrayTypeEntry_7386, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 169)), GGS_String ("outSortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 166)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 173)), var_associatedArrayType_7085, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 175)), GGS_String ("outUnsortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 172)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 179)), var_lstringArrayTypeEntry_7386, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 181)), GGS_String ("outUnsortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 178)) ;
  {
  var_instanceMethodMap_7552.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("topologicalSort"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 185)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 186)), var_formalParameterList_7647, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 188)), GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 184)) ;
  }
  {
  var_instanceMethodMap_7552.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("depthFirstTopologicalSort"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 193)), inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 194)), var_formalParameterList_7647, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 196)), GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 192)) ;
  }
  var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 203)), var_associatedArrayType_7085, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 205)), GGS_String ("outInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 202)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 209)), var_lstringArrayTypeEntry_7386, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 211)), GGS_String ("outLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 208)) ;
  {
  var_instanceMethodMap_7552.setter_insertKey (GGS_String ("circularities").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 215)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 216)), var_formalParameterList_7647, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 218)), GGS_Bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 214)) ;
  }
  {
  var_instanceMethodMap_7552.setter_insertKey (GGS_String ("nodesWithNoSuccessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 223)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 224)), var_formalParameterList_7647, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 226)), GGS_Bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 228)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 222)) ;
  }
  {
  var_instanceMethodMap_7552.setter_insertKey (GGS_String ("nodesWithNoPredecessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 231)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 232)), var_formalParameterList_7647, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 234)), GGS_Bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 230)) ;
  }
  {
  const GGS_graphDeclarationAST temp_3 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("nodeList"), temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 239)) ;
  }
  {
  const GGS_graphDeclarationAST temp_4 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("reversedGraph"), temp_4.readProperty_mGraphTypeName ().readProperty_string (), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 247)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("undefinedNodeCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 255)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("undefinedNodeKeyList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 263)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("undefinedNodeReferenceList"), GGS_String ("[lString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 271)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("graphviz"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 279)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("isNodeDefined"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 287)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("locationForKey"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 297)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("keyList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 307)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("lkeyList"), GGS_String ("[lString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 315)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("edges"), GGS_String ("[StringString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 323)) ;
  }
  {
  const GGS_graphDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("subgraphFromNodes"), GGS_String::makeEmptyString (), GGS_String ("[lString]"), GGS_String ("inStartNodeLStringList"), GGS_String::makeEmptyString (), GGS_String ("StringSet"), GGS_String ("inNodesToExclude"), temp_5.readProperty_mGraphTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 331)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7478, ioArgument_ioTypeMap, GGS_String ("accessibleNodesFrom"), GGS_String::makeEmptyString (), GGS_String ("[lString]"), GGS_String ("inStartNodeStringList"), GGS_String::makeEmptyString (), GGS_String ("StringSet"), GGS_String ("inNodesToExclude"), GGS_String ("[lString]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 345)) ;
  }
  var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 357)), var_lstringTypeEntry_6870, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 359)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 356)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 363)), var_associatedElementType_7230, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 365)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 362)) ;
  const GGS_graphDeclarationAST temp_6 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_13660 (temp_6.readProperty_mInsertModifierList ()) ;
  while (enumerator_13660.hasCurrentObject ()) {
    {
    var_setterMap_7509.setter_insertOrReplace (enumerator_13660.current (HERE).readProperty_mInsertModifierName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 371)), var_formalParameterList_7647, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 374)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 369)) ;
    }
    enumerator_13660.gotoNextObject () ;
  }
  {
  var_setterMap_7509.setter_insertKey (GGS_String ("removeEdgesToDominators").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 379)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 380)), GGS__5B_formalParameterSignatureElement_5D_::init (HERE), GGS_Bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 378)) ;
  }
  var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 387)), var_stringTypeEntry_6752, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 387)), GGS_String ("inNodeName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 387)) ;
  {
  var_setterMap_7509.setter_insertKey (GGS_String ("removeEdgesToNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 389)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 390)), var_formalParameterList_7647, GGS_Bool (true), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 388)) ;
  }
  var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("from").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 397)), var_lstringTypeEntry_6870, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 397)), GGS_String ("inSourceNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 397)) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("to").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 398)), var_lstringTypeEntry_6870, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 398)), GGS_String ("inTargetNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 398)) ;
  {
  var_setterMap_7509.setter_insertKey (GGS_String ("addEdge").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 400)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 401)), var_formalParameterList_7647, GGS_Bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 399)) ;
  }
  var_formalParameterList_7647 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7647.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 409)), var_lstringTypeEntry_6870, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 411)), GGS_String ("inNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 408)) ;
  {
  var_setterMap_7509.setter_insertKey (GGS_String ("noteNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 415)), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 416)), var_formalParameterList_7647, GGS_Bool (false), GGS_methodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 419)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 414)) ;
  }
  GGS_initializerMap var_initializerMap_15381 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_constructorPropertyTypeList_15438 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_graphDeclarationAST temp_7 = this ;
  var_initializerMap_15381.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_15438, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 425)), temp_7.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_15438, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 424)) ;
  }
  {
  const GGS_graphDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mGraphTypeName (), GGS_Bool (false), var_initializerMap_15381, var_getterMap_7478, var_setterMap_7509, var_instanceMethodMap_7552, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 430)) ;
  }
  GGS_typeFeatures var_features_16118 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-graph.galgas4", 445)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-graph.galgas4", 446)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 445)) ;
  {
  const GGS_graphDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_mGraphTypeName (), var_features_16118, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 447)) ;
  }
  const GGS_graphDeclarationAST temp_10 = this ;
  const GGS_graphDeclarationAST temp_11 = this ;
  const GGS_graphDeclarationAST temp_12 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_16444 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_10.readProperty_mGraphTypeName (), temp_11.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 460)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 461)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_15381, GGS_classFunctionMap::init (HERE), var_getterMap_7478, var_setterMap_7509, var_instanceMethodMap_7552, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 473)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_16118, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 479)), GGS_String ("graph-").add_operation (temp_12.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 480)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 481)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_16444.readProperty_typeName (), var_typeDefinition_16444, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 483)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                        GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_18148 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 496)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_18148, var_nameForUsefulness_18148, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 497)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_graphDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_18148  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 499)) ;
    }
  }
  const GGS_graphDeclarationAST temp_3 = this ;
  GGS_lString var_associatedTypeNameForUsefulness_18396 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 501)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_18148, var_associatedTypeNameForUsefulness_18396 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 502)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_graphDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_associatedTypeNameForUsefulness_18396  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 504)) ;
    }
  }
  const GGS_graphDeclarationAST temp_6 = this ;
  GGS_lString var_initializerNameForUsefulness_18775 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_mGraphTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 509)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 507)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_18775, var_initializerNameForUsefulness_18775, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 511)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_graphDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_18775  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 513)) ;
    }
  }
  const GGS_graphDeclarationAST temp_9 = this ;
  GGS_unifiedTypeMapEntry var_graphTypeEntry_19152 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 516)) ;
  const GGS_graphDeclarationAST temp_10 = this ;
  GGS_unifiedTypeMapEntry var_associatedArrayType_19229 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 517)) ;
  const GGS_graphDeclarationAST temp_11 = this ;
  GGS_unifiedTypeMapEntry var_associatedListElementTypeEntry_19321 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mAssociatedElementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 518)) ;
  GGS_unifiedTypeMapEntry var_lstringArrayTypeEntry_19426 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("lString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 519)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 519)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 519)) ;
  GGS_unifiedTypeMapEntry var_stringArrayTypeEntry_19529 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 520)) ;
  GGS_StringSet temp_12 = GGS_StringSet::init (SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  temp_12.plusPlusAssignOperation (GGS_String ("noteNode")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  temp_12.plusPlusAssignOperation (GGS_String ("addArc")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  GGS_StringSet var_reservedModifierNames_19672 = temp_12 ;
  const GGS_graphDeclarationAST temp_13 = this ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_19748 (temp_13.readProperty_mInsertModifierList ()) ;
  while (enumerator_19748.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_reservedModifierNames_19672.getter_contains (enumerator_19748.current (HERE).readProperty_mInsertModifierName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 524)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_19748.current (HERE).readProperty_mInsertModifierName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_19748.current (HERE).readProperty_mInsertModifierName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 526)).add_operation (GGS_String ("' mutating proc name is reserved for a graph type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 526)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 525)) ;
      }
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_19748.current (HERE).readProperty_mInsertErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 528)) ;
    }
    enumerator_19748.gotoNextObject () ;
  }
  const GGS_graphDeclarationAST temp_16 = this ;
  const GGS_graphDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_graphDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_String ("graph ").add_operation (temp_16.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 532)), var_graphTypeEntry_19152, var_associatedArrayType_19229, var_associatedListElementTypeEntry_19321, var_lstringArrayTypeEntry_19426, var_stringArrayTypeEntry_19529, temp_17.readProperty_mInsertModifierList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 531)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outHeader,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_21348 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 561)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 562)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_2.readProperty_mLStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 563)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_3.readProperty_mStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 564)) ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_graphTypeHeader_31_ (var_selfTypeDefinition_21348.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 567)), temp_5.readProperty_mAssociatedArrayTypeEntry (), temp_6.readProperty_mAssociatedElementTypeEntry (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 565)) ;
  const GGS_graphDeclarationForGeneration temp_9 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 574)), var_selfTypeDefinition_21348.readProperty_initializerMap (), var_selfTypeDefinition_21348.readProperty_classFunctionMap (), var_selfTypeDefinition_21348.readProperty_getterMap (), var_selfTypeDefinition_21348.readProperty_setterMap (), var_selfTypeDefinition_21348.readProperty_instanceMethodMap (), var_selfTypeDefinition_21348.readProperty_classMethodMap (), var_selfTypeDefinition_21348.readProperty_readSubscriptMap (), var_selfTypeDefinition_21348.readProperty_writeSubscriptMap (), var_selfTypeDefinition_21348.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_21348.readProperty_features (), var_selfTypeDefinition_21348.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_21348.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 573)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 573)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @graphDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_graphDeclarationForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_String & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_graphDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 595)) ;
  const GGS_graphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 596)) ;
  const GGS_graphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mAssociatedElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 597)) ;
  const GGS_graphDeclarationForGeneration temp_3 = this ;
  const GGS_graphDeclarationForGeneration temp_4 = this ;
  const GGS_graphDeclarationForGeneration temp_5 = this ;
  const GGS_graphDeclarationForGeneration temp_6 = this ;
  const GGS_graphDeclarationForGeneration temp_7 = this ;
  const GGS_graphDeclarationForGeneration temp_8 = this ;
  outArgument_outImplementation = function_graphTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 599)), temp_4.readProperty_mAssociatedArrayTypeEntry (), temp_5.readProperty_mAssociatedElementTypeEntry (), temp_6.readProperty_mInsertModifierList (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 598)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function graphTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_graphTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                         const GGS_String & constinArgument_type_5F_identifier,
                                         const GGS_unifiedTypeMapEntry & constinArgument_associated_5F_array_5F_type,
                                         const GGS_unifiedTypeMapEntry & constinArgument_associated_5F_element_5F_type,
                                         const GGS_unifiedTypeMapEntry & constinArgument_lstring_5F_array_5F_type,
                                         const GGS_unifiedTypeMapEntry & constinArgument_string_5F_array_5F_type,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 623)).add_operation (GGS_String (" graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 623)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--- Private Data member\n  private: class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSharedGraph ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Destructor\n  public: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- count\n  public: uint32_t count (void) const ;\n\n//--- isValid\n  public: inline bool isValid (void) const {\n    return mSharedGraph != nullptr ;\n  }\n\n//--- drop\n  public: void drop (void) ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Create a new list\n  protected: void makeNewEmptyGraph (LOCATION_ARGS) ;\n\n//--------------------------------- Getters\n  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;\n\n  public: class GGS_Bool getter_isNodeDefined (const GGS_String & inKey COMMA_LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 659)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_keyList (LOCATION_ARGS) const ;\n\n  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 661)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_lkeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_U_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;\n\n  public: class GGS__5B_String_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_Location getter_locationForKey (const GGS_String & inKey,\n                                                    Compiler * inCompiler\n                                                    COMMA_LOCATION_ARGS) const ;\n\n  public: GGS_String getter_graphviz (UNUSED_LOCATION_ARGS) const ;\n\n  public: GGS__5B_StringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;\n\n//--------------------------------- Setters\n  public: void setter_addEdge (const class GGS_lString & inSourceNodeKey,\n                               const class GGS_lString & inTargetNodeKey\n                               COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToNode (const GGS_String & inNodeName,\n                                         Compiler * inCompiler\n                                         COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;\n\n//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const ;\n\n//--- Internal methods for handling graph\n  protected: void reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                          COMMA_LOCATION_ARGS) ;\n\n  protected: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 694)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const class GGS_StringSet & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const ;\n\n\n  protected: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 700)), inCompiler COMMA_HERE) ;
  str0.appendCString (" graph (void) const ;\n\n  private: void insulateGraph (LOCATION_ARGS) ;\n\n  protected: void internalAddNode (const GGS_lString & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 706)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) ;\n\n  public: void setter_noteNode (const GGS_lString & inKey\n                                COMMA_LOCATION_ARGS) ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 713)), inCompiler COMMA_HERE) ;
  str0.appendCString (" getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;\n\n  protected: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 715)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 716)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 717)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 718)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                           Compiler * inCompiler\n                                           COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 722)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 723)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                             COMMA_UNUSED_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 726)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 727)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                  COMMA_LOCATION_ARGS) const ;\n\n  protected: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 730)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 731)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList\n                                                COMMA_LOCATION_ARGS) const ;\n\n\n  protected: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 735)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 736)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 737)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 738)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const ;\n\n  friend class SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function graphTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_graphTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_associated_5F_array_5F_type,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_associated_5F_element_5F_type,
                                                     const GGS__5B_graphInsertModifier_5D_ & constinArgument_insert_5F_modifier_5F_list,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_lstring_5F_array_5F_type,
                                                     const GGS_unifiedTypeMapEntry & constinArgument_string_5F_array_5F_type,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String ("'@").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 758)).add_operation (GGS_String ("' graph"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 758)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mInfPtr ;\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mSupPtr ;\n  public: int32_t mBalance ;\n  public: const String mKey ;\n  public: const uint32_t mNodeID ;\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 767)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mElement ;\n  public: GGS_Location mDefinitionLocation ;\n  public: GenericUniqueArray <GGS_Location> mReferenceLocationArray ;\n  public: bool mIsDefined ;\n\n//--- Constructors\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                        const uint32_t inNodeID) ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) ;\n\n  public: void accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 778)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n//--- Destructor\n  public: ~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- No copy\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mInfPtr) ;\n  macroMyDelete (mSupPtr) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nclass SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" : public SharedObject {\n//--------------------------------- Attributes\n  private: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * mRoot ;\n  public: inline const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * root (void) const { return mRoot ; }\n  private: DirectedGraph mDirectedGraph ;\n  private: GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> mNodeArray ;\n\n//--- Constructor\n  public: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) ;\n\n//--- Destructor\n  public: virtual ~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Count\n  public: inline uint32_t allNodeCount (void) const { return (uint32_t) mNodeArray.count () ; }\n\n//--- isNodeDefined\n  public: bool isNodeDefined (const String & inKey) const ;\n\n//--- locationForKey\n  public: GGS_Location locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const ;\n\n//--- Internal methods\n  public: String internalDescription (void) const ;\n\n  public: void copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: void copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) ;\n\n  public: int32_t graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const ;\n\n  public: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findOrAddNodeForKey (const String & inKey) ;\n\n  protected: GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                          const String & inKey,\n                                          bool & ioExtension) ;\n\n  public: void internalAddNode (const GGS_lString & inKey,\n                                const char * inErrorMessage,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 838)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) ;\n\n  public: void addEdge (const String & inSourceNodeKey,\n                        const GGS_Location & inSourceNodeLocation,\n                        const String & inTargetNodeKey,\n                        const GGS_Location & inTargetNodeLocation) ;\n\n  public: void removeEdgesToDominators (LOCATION_ARGS) ;\n\n  public: void removeEdgesToNode (const String & inNodeName,\n                                  Compiler * inCompiler\n                                  COMMA_LOCATION_ARGS) ;\n\n  public: void internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 853)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 854)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 855)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                        GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 856)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n\n  public: void internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 859)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                          GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 860)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 862)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 863)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 865)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 866)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const ;\n\n  public: void internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 868)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 869)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 870)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const ;\n\n  public: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                         const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 874)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                         const GGS_StringSet & inNodesToExclude,\n                         Compiler * inCompiler\n                         COMMA_LOCATION_ARGS) const ;\n\n  public: void graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 879)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 881)), inCompiler COMMA_HERE) ;
  str0.appendCString (" keyList (void) const ;\n\n  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 883)), inCompiler COMMA_HERE) ;
  str0.appendCString (" lkeyList (void) const ;\n\n  public: String getter_graphviz (void) const ;\n\n  public: void edges (GGS__5B_StringString_5D_ & ioList) const ;\n\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    public: void checkGraph (LOCATION_ARGS) const ;\n  #endif\n\n//--- No copy\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) :\nSharedObject (THERE),\nmRoot (nullptr),\nmDirectedGraph (),\nmNodeArray () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nSharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroMyDelete (mRoot) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Copy\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (inNode->mBalance),\nmKey (inNode->mKey),\nmNodeID (inNode->mNodeID),\nmElement (inNode->mElement),\nmDefinitionLocation (inNode->mDefinitionLocation),\nmReferenceLocationArray (),\nmIsDefined (inNode->mIsDefined) {\n  mReferenceLocationArray.setCapacity (inNode->mReferenceLocationArray.count ()) ;\n  for (int32_t i=0 ; i<inNode->mReferenceLocationArray.count () ; i++) {\n    mReferenceLocationArray.appendObject (inNode->mReferenceLocationArray (i COMMA_HERE)) ;\n  }\n  if (nullptr != inNode->mInfPtr) {\n    macroMyNew (mInfPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mInfPtr)) ;\n  }\n  if (nullptr != inNode->mSupPtr) {\n    macroMyNew (mSupPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inNode->mSupPtr)) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildNodeArray (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                            GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> & ioNodeArray) {\n  if (nullptr != inNode) {\n    macroAssert (ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) == nullptr, \"ioNodeArray (%lld COMMA_HERE) != nullptr\", inNode->mNodeID, 0) ;\n    ioNodeArray ((int32_t) inNode->mNodeID COMMA_HERE) = inNode ;\n    buildNodeArray (inNode->mInfPtr, ioNodeArray) ;\n    buildNodeArray (inNode->mSupPtr, ioNodeArray) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDescription (void) const {\n  String s ;\n  const uint32_t n = mDirectedGraph.nodeCount () ;\n  s.appendUnsigned (n) ;\n  s.appendCString (\" node\") ;\n  if (n > 1) {\n    s.appendCString (\"s\") ;\n  }\n  const uint32_t edgeCount = mDirectedGraph.edgeCount () ;\n  s.appendCString (\", \") ;\n  s.appendUnsigned (edgeCount) ;\n  s.appendCString (\" edge\") ;\n  if (edgeCount > 1) {\n    s.appendCString (\"s\") ;\n  }\n  return s ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifndef DO_NOT_GENERATE_CHECKINGS\n  void SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::checkGraph (LOCATION_ARGS) const {\n    GenericUniqueArray <GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" *> nodeArray (mNodeArray.count () COMMA_HERE) ;\n    nodeArray.appendObjects (mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, nodeArray) ;\n    macroAssertThere (nodeArray.count() == mNodeArray.count (), \"nodeArray.count() == %lld != mNodeArray.count () %lld\", nodeArray.count(), mNodeArray.count ()) ;\n    for (int32_t i=0 ; i<nodeArray.count() ; i++) {\n      macroAssertThere (nodeArray (i COMMA_HERE) == mNodeArray (i COMMA_HERE), \"nodeArray.(%lld) != mNodeArray.(%lld)\", i, i) ;\n      macroAssertThere (mDirectedGraph.isNodeDefined ((uint32_t) i), \"! mDirectedGraph.isNodeDefined (i) : %lld != 0\", i, 0) ;\n    }\n  }\n#endif\n\n//--------------------------------------------------------------------------------------------------\n//    GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedGraph (nullptr) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedGraph (nullptr) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  macroAssignSharedObject (mSharedGraph, inSource.mSharedGraph) ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::makeNewEmptyGraph (LOCATION_ARGS) {\n  macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    s = mSharedGraph->internalDescription () ;\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nuint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count () const {\n  uint32_t result = 0 ;\n  if (isValid ()) {\n    result = mSharedGraph->allNodeCount () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  return GGS_U_33__32_ (count ()) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  macroDetachSharedObject (mSharedGraph) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::insulateGraph (LOCATION_ARGS) {\n  if ((mSharedGraph != nullptr) && !mSharedGraph->isUniquelyReferenced ()) {\n    SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = nullptr ;\n    macroMyNew (p, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    p->copyFrom (mSharedGraph) ;\n    macroAssignSharedObject (mSharedGraph, p) ;\n    macroDetachSharedObject (p) ;\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_hasKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_isNodeDefined (const GGS_String & inKey\n                                                   COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_Bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->isNodeDefined (inKey.stringValue ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isNodeDefined (const String & inKey) const {\n  bool result = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !result ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    result = p->mIsDefined && (p->mKey == inKey) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_locationForKey\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Location GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (const GGS_String & inKey,\n                                                     Compiler * inCompiler\n                                                     COMMA_LOCATION_ARGS) const {\n  GGS_Location result ;\n  if (isValid () && inKey.isValid ()) {\n    result = mSharedGraph->locationForKey (inKey.stringValue (), inCompiler COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Location SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::locationForKey (const String & inKey,\n                                          Compiler * inCompiler\n                                          COMMA_LOCATION_ARGS) const {\n  GGS_Location result ;\n  bool found = false ;\n  bool ok = false ;\n  for (int32_t i=0 ; (i<mNodeArray.count ()) && !found ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    found = p->mKey == inKey ;\n    if (found && p->mIsDefined) {\n      ok = true ;\n      result = p->mDefinitionLocation ;\n    }\n  }\n  if (!ok) {\n    inCompiler->emitSemanticError (\n      GGS_Location (),\n      String (\"graph locationForKey: node '\") + inKey + String (\"' is undefined\"),\n      GenericArray <FixItDescription> ()\n      COMMA_THERE\n    ) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_keyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1169)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::keyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1170)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1170)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    result.plusPlusAssignOperation (mNodeArray (i COMMA_HERE)->mKey COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1179)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_string_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1180)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->keyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_lkeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1195)), inCompiler COMMA_HERE) ;
  str0.appendCString (" SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::lkeyList (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1196)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1196)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    GGS_Location loc = p->mDefinitionLocation ;\n    if (! loc.isValid ()) {\n      loc = GGS_Location::class_func_nowhere (HERE) ;\n    }\n    result.plusPlusAssignOperation (GGS_lString (p->mKey, loc) COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1210)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_lkeyList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1211)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = mSharedGraph->lkeyList () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalFindNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * findNode (const String & inKey,\n                                   const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode) {\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * result = nullptr ;\n  while ((nullptr != inNode) && (result == nullptr)) {\n    const int32_t r = inKey.compare (inNode->mKey) ;\n    if (r < 0) {\n      inNode = inNode->mInfPtr ;\n    }else if (r > 0) {\n      inNode = inNode->mSupPtr ;\n    }else{\n      result = inNode ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::accumulateNodes (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1250)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  outNodeList.plusPlusAssignOperation (mElement COMMA_HERE) ;\n  if (mInfPtr != nullptr) {\n    mInfPtr->accumulateNodes (outNodeList) ;\n  }\n  if (mSupPtr != nullptr) {\n    mSupPtr->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1262)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeList) const {\n  if (mRoot != nullptr) {\n    mRoot->accumulateNodes (outNodeList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1270)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graph (void) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1271)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    mSharedGraph->graph (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark subGraph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1287)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const GGS_StringSet & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const {\n//--- Build start node set\n  UInt32Set startNodeSet ;\n  UpEnumerator_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1293)), inCompiler COMMA_HERE) ;
  str0.appendCString (" enumerator1 (inStartNodes) ;\n  while (enumerator1.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator1.current (THERE).mProperty_string.stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator1.current (THERE).mProperty_string.stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot start from it\") ;\n      inCompiler->emitSemanticError (\n        enumerator1.current (THERE).mProperty_location,\n        message,\n        GenericArray <FixItDescription> ()\n        COMMA_THERE\n      ) ;\n    }else{\n      startNodeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator1.gotoNextObject () ;\n  }\n//--- Build node to exclude set\n  UInt32Set nodesToExcludeSet ;\n  UpEnumerator_StringSet enumerator2 (inNodesToExclude) ;\n  while (enumerator2.hasCurrentObject ()) {\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = findNode (enumerator2.current_key (THERE).stringValue(), root()) ;\n    if (nullptr == nodePtr) {\n      String message (\"subgraphFromNodes: '\") ;\n      message.appendString (enumerator2.current_key (THERE).stringValue()) ;\n      message.appendCString (\"' is not a declared node, cannot be excluded\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      nodesToExcludeSet.add (nodePtr->mNodeID) ;\n    }\n    enumerator2.gotoNextObject () ;\n  }\n//--- Build sub graph\n  const DirectedGraph theSubGraph = mDirectedGraph.subGraphFromNodes (\n    startNodeSet,\n    nodesToExcludeSet\n  ) ;\n//--- Enter nodes\n  GenericUniqueArray <uint32_t> nodeArray ; theSubGraph.getNodeValueArray (nodeArray) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_string = nodePtr->mKey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    outResultingGraph.internalAddNode (\n      lkey,\n      \"subgraphFromNodes Internal error\",\n      nodePtr->mElement,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n//--- Enter edges\n  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;\n    GGS_lString source ;\n    source.mProperty_string = sourceNodePtr->mKey ;\n    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;\n    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;\n    GGS_lString target ;\n    target.mProperty_string = targetNodePtr->mKey ;\n    target.mProperty_location = targetNodePtr->mDefinitionLocation ;\n    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                                const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1367)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                                const GGS_StringSet & inNodesToExclude,\n                                Compiler * inCompiler\n                                COMMA_LOCATION_ARGS) const {\n  if (isValid () && inStartNodes.isValid () && inNodesToExclude.isValid ()) {\n    outResultingGraph.makeNewEmptyGraph (THERE) ;\n    mSharedGraph->subGraph (\n      outResultingGraph,\n      inStartNodes,\n      inNodesToExclude,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Reversed Graph\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::copyReversedGraphFrom (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inSource) {\n  macroUniqueSharedObject (this) ;\n  if (nullptr != inSource->mRoot) {\n    macroMyNew (mRoot, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource->mRoot)) ;\n    mNodeArray.appendObjects (inSource->mNodeArray.count (), nullptr) ;\n    buildNodeArray (mRoot, mNodeArray) ;\n    mDirectedGraph = inSource->mDirectedGraph.reversedGraph () ;\n  }\n  #ifndef DO_NOT_GENERATE_CHECKINGS\n    checkGraph (HERE) ;\n  #endif\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                              COMMA_LOCATION_ARGS) {\n  macroDetachSharedObject (mSharedGraph) ;\n  if (inGraph.isValid ()) {\n    macroMyNew (mSharedGraph, SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (THERE)) ;\n    mSharedGraph->copyReversedGraphFrom (inGraph.mSharedGraph) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Object Compare\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::graphCompare (const SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inOperand) const {\n  const int32_t r = int32_t (allNodeCount ()) - int32_t (inOperand->allNodeCount ()) ;\n  return r ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    const int32_t r = mSharedGraph->graphCompare (inOperand.mSharedGraph) ;\n    if (r < 0) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (r > 0) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Node Insertion\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateLeft (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mSupPtr ;\n  ioRootPtr->mSupPtr = b->mInfPtr ;\n  b->mInfPtr = ioRootPtr;\n\n  if (b->mBalance >= 0) {\n    ioRootPtr->mBalance += 1 ;\n  }else{\n    ioRootPtr->mBalance += 1 - b->mBalance ;\n  }\n\n  if (ioRootPtr->mBalance > 0) {\n    b->mBalance += ioRootPtr->mBalance + 1 ;\n  }else{\n    b->mBalance += 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void rotateRight (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * b = ioRootPtr->mInfPtr ;\n  ioRootPtr->mInfPtr = b->mSupPtr ;\n  b->mSupPtr = ioRootPtr ;\n\n  if (b->mBalance > 0) {\n    ioRootPtr->mBalance += -b->mBalance - 1 ;\n  }else{\n    ioRootPtr->mBalance -= 1 ;\n  }\n  if (ioRootPtr->mBalance >= 0) {\n    b->mBalance -= 1 ;\n  }else{\n    b->mBalance += ioRootPtr->mBalance - 1 ;\n  }\n  ioRootPtr = b ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const String & inKey,\n                                                            const uint32_t inNodeID) :\nmInfPtr (nullptr),\nmSupPtr (nullptr),\nmBalance (0),\nmKey (inKey),\nmNodeID (inNodeID),\nmElement (),\nmDefinitionLocation (),\nmReferenceLocationArray (),\nmIsDefined (false) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalInsert (GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * & ioRootPtr,\n                                         const String & inKey,\n                                         bool & ioExtension) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * matchingEntry = nullptr ;\n  if (ioRootPtr == nullptr) {\n    macroMyNew (ioRootPtr, GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (inKey, (uint32_t) mNodeArray.count ())) ;\n    mDirectedGraph.addNode ((uint32_t) mNodeArray.count ()) ;\n    mNodeArray.appendObject (ioRootPtr) ;\n    ioExtension = true ;\n    matchingEntry = ioRootPtr ;\n  }else{\n    macroValidPointer (ioRootPtr) ;\n    const int32_t comparaison = ioRootPtr->mKey.compare (inKey) ;\n    if (comparaison > 0) {\n      matchingEntry = internalInsert (ioRootPtr->mInfPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance += 1 ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false;\n        }else if (ioRootPtr->mBalance == 2) {\n          if (ioRootPtr->mInfPtr->mBalance == -1) {\n            rotateLeft (ioRootPtr->mInfPtr) ;\n          }\n          rotateRight (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else if (comparaison < 0) {\n      matchingEntry = internalInsert (ioRootPtr->mSupPtr, inKey, ioExtension) ;\n      if (ioExtension) {\n        ioRootPtr->mBalance-- ;\n        if (ioRootPtr->mBalance == 0) {\n          ioExtension = false ;\n        }else if (ioRootPtr->mBalance == -2) {\n          if (ioRootPtr->mSupPtr->mBalance == 1) {\n            rotateRight (ioRootPtr->mSupPtr) ;\n          }\n          rotateLeft (ioRootPtr) ;\n          ioExtension = false;\n        }\n      }\n    }else{ // Entry already exists\n      matchingEntry = ioRootPtr ;\n      ioExtension = false ;\n    }\n  }\n  return matchingEntry ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark internalAddNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nGraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findOrAddNodeForKey (const String & inKey) {\n  bool extension = false ; // Unused here\n  return internalInsert (mRoot, inKey, extension) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lString & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1575)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;\n  if (!node->mIsDefined) { // Node exists, but is undefined\n    node->mElement = inElement ;\n    node->mDefinitionLocation = inKey.mProperty_location ;\n    node->mIsDefined = true ;\n  }else{ // Error : node redefinition\n    GGS_lString existingKey ;\n    existingKey.mProperty_location = node->mDefinitionLocation ;\n    existingKey.mProperty_string = GGS_String (node->mKey) ;\n    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_lString & inKey,\n                                       const char * inErrorMessage,\n                                       const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1595)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                       Compiler * inCompiler\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid () && inElement.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark modifier noteNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_noteNode (const GGS_lString & inKey\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = (nullptr == mSharedGraph)\n      ? nullptr\n      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())\n    ;\n    if (nullptr != node) {\n      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier addEdge\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::addEdge (const String & inSourceNodeKey,\n                           const GGS_Location & inSourceNodeLocation,\n                           const String & inTargetNodeKey,\n                           const GGS_Location & inTargetNodeLocation) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;\n  macroValidPointer (sourceNode) ;\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;\n  macroValidPointer (targetNode) ;\n  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;\n  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;\n  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_addEdge (const GGS_lString & inSourceNodeKey,\n                                      const GGS_lString & inTargetNodeKey\n                                      COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),\n                             inSourceNodeKey.mProperty_location,\n                             inTargetNodeKey.mProperty_string.stringValue (),\n                             inTargetNodeKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output graphviz text\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (void) const {\n  GenericUniqueArray <String> nodeNameArray ;\n  for (int32_t i=0 ; i<mNodeArray.count () ; i++) {\n    nodeNameArray.appendObject (mNodeArray (i COMMA_HERE)->mKey) ;\n  }\n  return mDirectedGraph.graphvizString (nodeNameArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_graphviz (UNUSED_LOCATION_ARGS) const {\n  GGS_String result ;\n  if (isValid ()) {\n    result = GGS_String (mSharedGraph->getter_graphviz ()) ;\n  }\n  return result ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output arc list\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::edges (GGS__5B_StringString_5D_ & ioList) const {\n  GenericUniqueArray <GraphEdge> edgeArray ; mDirectedGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const GraphEdge edge = edgeArray (i COMMA_HERE) ;\n    const GGS_StringString v = GGS_StringString (\n      mNodeArray ((int32_t) edge.mSource COMMA_HERE)->mKey,\n      mNodeArray ((int32_t) edge.mTarget COMMA_HERE)->mKey\n    ) ;\n    ioList.plusPlusAssignOperation (v COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_StringString_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_edges (LOCATION_ARGS) const {\n  GGS__5B_StringString_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_StringString_5D_::init (THERE) ;\n    mSharedGraph->edges (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeCount\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void countUndefinedNodeCount (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, uint32_t & ioCount) {\n  if (nullptr != inNode) {\n    countUndefinedNodeCount (inNode->mInfPtr, ioCount) ;\n    if (! inNode->mIsDefined) {\n      ioCount += 1 ;\n    }\n    countUndefinedNodeCount (inNode->mSupPtr, ioCount) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeCount (UNUSED_LOCATION_ARGS) const {\n  GGS_U_33__32_ result ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    result = GGS_U_33__32_ (undefinedNodeCount) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeKeyList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeKeyList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode, GGS__5B_String_5D_ & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeKeyList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      ioResult.plusPlusAssignOperation (GGS_String (inNode->mKey) COMMA_HERE) ;\n    }\n    buildUndefinedNodeKeyList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_String_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeKeyList (LOCATION_ARGS) const {\n  GGS__5B_String_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_String_5D_::init (THERE) ;\n    buildUndefinedNodeKeyList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Find circularities\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1803)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1804)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesInvolvedInCircularities (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1808)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalFindCircularities (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1822)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                 GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1823)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                 COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalFindCircularities (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no predecessor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1839)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1840)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoPredecessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1844)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoPredecessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1858)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                      GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1859)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                      COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoPredecessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Nodes with no successor\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1875)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1876)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList) const {\n  GenericUniqueArray <uint32_t> nodeArray ; mDirectedGraph.getNodesWithNoSuccessor (nodeArray) ;\n//--- Add nodes\n  outInfoList.removeAll () ;\n  outNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1880)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<nodeArray.count () ; i++) {\n    const uint32_t nodeIndex = nodeArray (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalNodesWithNoSuccessor (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1894)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                                                    GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1895)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outNodeKeyList\n                                                    COMMA_UNUSED_LOCATION_ARGS) const {\n  outNodeKeyList.drop () ;\n  if (isValid ()) {\n    mSharedGraph->internalNodesWithNoSuccessor (outInfoList, outNodeKeyList) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Breath First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1911)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1912)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1913)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                           GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1914)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.topologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1920)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1932)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1946)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1947)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1948)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                               GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1949)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                               Compiler * inCompiler\n                                               COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Depth First Topological sort\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1981)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1982)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1983)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                     GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1984)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList) const {\n  GenericUniqueArray <uint32_t> sortedNodes ;\n  GenericUniqueArray <uint32_t> unsortedNodes ;\n  mDirectedGraph.depthFirstTopologicalSort (sortedNodes, unsortedNodes) ;\n//--- Add sorted nodes\n  outSortedList.removeAll () ;\n  outSortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1990)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<sortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = sortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2002)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_lString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalDepthFirstTopologicalSort (GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2016)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2017)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedNodeKeyList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2018)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                                                         GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2019)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedNodeKeyList,\n                                                         Compiler * inCompiler\n                                                         COMMA_LOCATION_ARGS) const {\n  outSortedNodeKeyList.drop () ;\n  outUnsortedNodeKeyList.drop () ;\n  if (isValid ()) {\n    uint32_t undefinedNodeCount = 0 ;\n    countUndefinedNodeCount (mSharedGraph->root (), undefinedNodeCount) ;\n    if (0 != undefinedNodeCount) {\n      String s (\"Cannot apply graph topologicalSort: there \") ;\n      if (undefinedNodeCount > 1) {\n        s.appendCString (\"are \") ;\n        s.appendUnsigned (undefinedNodeCount) ;\n        s.appendCString (\" undefined nodes\") ;\n      }else{\n        s.appendCString (\"is 1 undefined node\") ;\n      }\n      inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n    }else{\n      mSharedGraph->internalDepthFirstTopologicalSort (outSortedList, outSortedNodeKeyList, outUnsortedList, outUnsortedNodeKeyList) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark getter_undefinedNodeReferenceList\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nstatic void buildUndefinedNodeReferenceList (const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * inNode,\n                                             GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2052)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      GGS_lString lkey ;\n      lkey.mProperty_string = GGS_String (inNode->mKey) ;\n      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {\n        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;\n        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;\n      }\n    }\n    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2069)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_undefinedNodeReferenceList (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2070)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid ()) {\n    result = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2072)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (THERE) ;\n    buildUndefinedNodeReferenceList (mSharedGraph->root (), result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToNode (const GGS_String & inNodeName,\n                                                Compiler * inCompiler\n                                                COMMA_LOCATION_ARGS) {\n  if (isValid () && inNodeName.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToNode (inNodeName.stringValue (), inCompiler COMMA_THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToNode (const String & inNodeName,\n                                     Compiler * inCompiler\n                                     COMMA_LOCATION_ARGS) {\n//--- Find node\n  const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findNode (inNodeName, mRoot) ;\n  if (nullptr == node) {\n    String s (\"graph removeEdgesToNode: node '\") ;\n    s.appendString (inNodeName) ;\n    s.appendCString (\"' does not exist\") ;\n    inCompiler->onTheFlyRunTimeError (s COMMA_THERE) ;\n  }else{\n    const uint32_t nodeIndex = node->mNodeID ;\n    mDirectedGraph.removeEdgesToNode (nodeIndex COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier removeEdgesToDominators\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_removeEdgesToDominators (LOCATION_ARGS) {\n  if (isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->removeEdgesToDominators (THERE) ;\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::removeEdgesToDominators (LOCATION_ARGS) {\n//--- Find start nodes\n  GenericUniqueArray <uint32_t> startNodes ; mDirectedGraph.getNodesWithNoPredecessor (startNodes) ;\n//--- Add a dummy start node for handling case where there several start nodes\n  const uint32_t dummyNodeIndex = mDirectedGraph.unusedNodeIndex () ;\n//--- Add edges from dummy node to start nodes\n  for (int32_t i=0 ; i<startNodes.count () ; i++) {\n    mDirectedGraph.addEdge (dummyNodeIndex, startNodes (i COMMA_HERE)) ;\n  }\n//--- Remove edge to dominator\n  mDirectedGraph.removeEdgesToDominator (THERE) ;\n//--- Remove dummy node\n  mDirectedGraph.removeNode (dummyNodeIndex) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.makeNewEmptyGraph (THERE) ;\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_graphInsertModifier_5D_ enumerator_89816 (constinArgument_insert_5F_modifier_5F_list) ;
  while (enumerator_89816.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_89816.current (HERE).readProperty_mInsertModifierName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 2162)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lString inKey") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2163)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement") ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_89816.current (HERE).readProperty_mInsertErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-graph.galgas4", 2166)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;\n}\n") ;
    enumerator_89816.gotoNextObject () ;
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_topologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2174)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2175)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2176)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2177)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2180)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2181)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2183)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2184)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_depthFirstTopologicalSort (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2189)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2190)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outSortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2191)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2192)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outUnsortedKeyList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2195)), inCompiler COMMA_HERE) ;
  str0.appendCString (" sortedList ;\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2196)), inCompiler COMMA_HERE) ;
  str0.appendCString (" unsortedList ;\n  internalDepthFirstTopologicalSort (sortedList, outSortedKeyList, unsortedList, outUnsortedKeyList, inCompiler COMMA_THERE) ;\n  outSortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2198)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (sortedList) ;\n  outUnsortedList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2199)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (unsortedList) ;\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_reversedGraph (LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.reversedGraphFromGraph (*this COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_circularities (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2213)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2214)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2216)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalFindCircularities (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2218)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoSuccessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2223)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2224)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2226)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoSuccessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2228)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_nodesWithNoPredecessor (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2233)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outInfoList,\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2234)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outKeyList\n                       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2236)), inCompiler COMMA_HERE) ;
  str0.appendCString (" infoList ;\n  internalNodesWithNoPredecessor (infoList, outKeyList COMMA_THERE) ;\n  outInfoList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2238)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (infoList) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_subgraphFromNodes (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2243)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_StringSet & inKeysToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  subGraph (result, inStartKeyList, inKeysToExclude, inCompiler COMMA_THERE) ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2254)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_nodeList (UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2255)), inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingList ;\n  if (isValid ()) {\n    resultingList = graph () ;\n  }\n  return resultingList ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2264)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_accessibleNodesFrom (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2264)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartKeyList,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("const GGS_StringSet & inNodesToExclude,\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n                                        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2268)), inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" resultingGraph ;\n  subGraph (\n    resultingGraph,\n    inStartKeyList,\n    inNodesToExclude,\n    inCompiler\n    COMMA_THERE\n  ) ;\n  if (resultingGraph.isValid ()) {\n    result = resultingGraph.getter_lkeyList (THERE) ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_optionalTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 33)), GGS_Bool (false), GGS_String ("optional-").add_operation (temp_2.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 35)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 35)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 28)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @optionalTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_optionalTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("optional @").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 43)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_selfKey_2908 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 56)), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_selfKey_2908, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 57)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_lString var_unwrappedKey_3057 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_unwrappedTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 58)), temp_4.readProperty_unwrappedTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_selfKey_2908, var_unwrappedKey_3057 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 59)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_getterMap var_getterMap_3938 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3938, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 72)) ;
  }
  GGS_unifiedTypeMapEntry var_boolTypeEntry_4016 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("Bool").getter_nowhere (SOURCE_FILE ("declaration-type-optional.galgas4", 74)), var_boolTypeEntry_4016, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 74)) ;
  }
  GGS_propertyMap var_propertyMap_4052 = GGS_propertyMap::init (HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  var_propertyMap_4052.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("isSome"), temp_0.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 78)), GGS_Bool (true), var_boolTypeEntry_4016, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 76)) ;
  }
  {
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  var_propertyMap_4052.setter_insertKey (GGS_lString::init_21__21_ (GGS_String ("isNil"), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 84)), GGS_Bool (true), var_boolTypeEntry_4016, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 82)) ;
  }
  GGS_instanceMethodMap var_instanceMethodMap_4379 = GGS_instanceMethodMap::init (HERE) ;
  GGS_setterMap var_setterMap_4422 = GGS_setterMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_4462 = GGS_initializerMap::init (HERE) ;
  {
  const GGS_optionalTypeDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_optionalTypeName (), GGS_Bool (false), var_initializerMap_4462, var_getterMap_3938, var_setterMap_4422, var_instanceMethodMap_4379, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 92)) ;
  }
  GGS_unifiedTypeMapEntry var_unwrappedType_4997 ;
  {
  const GGS_optionalTypeDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_unwrappedTypeName (), var_unwrappedType_4997, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 108)) ;
  }
  GGS_typeFeatures var_features_5037 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optional.galgas4", 110)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_unwrappedType_4997, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).readProperty_features ().getter_contains (GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)).operator_or (GGS_typeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).operator_or (GGS_typeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_features_5037.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 112)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 112)) ;
    }
  }
  {
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_optionalTypeName (), var_features_5037, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 114)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  const GGS_optionalTypeDeclarationAST temp_7 = this ;
  const GGS_optionalTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_5464 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_optionalTypeName (), temp_7.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 127)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 128)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), var_propertyMap_4052, GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_4462, GGS_classFunctionMap::init (HERE), var_getterMap_3938, var_setterMap_4422, var_instanceMethodMap_4379, GGS_classMethodMap::init (HERE), var_unwrappedType_4997, GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_5037, GGS_Bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 146)), GGS_String ("optional-").add_operation (temp_8.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 147)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 148)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_5464.readProperty_typeName (), var_typeDefinition_5464, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 150)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                               GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_7234 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 169)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7234, var_nameForUsefulness_7234, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 170)) ;
  }
  const GGS_optionalTypeDeclarationAST temp_1 = this ;
  GGS_lString var_unwrappedTypeNameForUsefulness_7392 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 171)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_7234, var_unwrappedTypeNameForUsefulness_7392 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 172)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isUsefull ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_7234  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 174)) ;
    }
  }
  const GGS_optionalTypeDeclarationAST temp_4 = this ;
  GGS_unifiedTypeMapEntry var_optionalType_7685 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_4.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 177)) ;
  const GGS_optionalTypeDeclarationAST temp_5 = this ;
  GGS_unifiedTypeMapEntry var_unwrappedType_7762 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 178)) ;
  const GGS_optionalTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_optionalTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("optional type ").add_operation (temp_6.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 180)), var_optionalType_7685, var_unwrappedType_7762, GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 183)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 179)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_String & outArgument_outHeader,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 203)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_8881 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 204)) ;
  const GGS_optionalTypeForGeneration temp_2 = this ;
  const GGS_optionalTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_optionalTypeHeader_31_ (var_selfTypeDefinition_8881.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 207)), extensionGetter_identifierRepresentation (temp_3.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 205)) ;
  const GGS_optionalTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 211)), var_selfTypeDefinition_8881.readProperty_initializerMap (), var_selfTypeDefinition_8881.readProperty_classFunctionMap (), var_selfTypeDefinition_8881.readProperty_getterMap (), var_selfTypeDefinition_8881.readProperty_setterMap (), var_selfTypeDefinition_8881.readProperty_instanceMethodMap (), var_selfTypeDefinition_8881.readProperty_classMethodMap (), var_selfTypeDefinition_8881.readProperty_readSubscriptMap (), var_selfTypeDefinition_8881.readProperty_writeSubscriptMap (), var_selfTypeDefinition_8881.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_8881.readProperty_features (), var_selfTypeDefinition_8881.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_8881.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 210)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 210)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @optionalTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_optionalTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                          GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_String & outArgument_outImplementation,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_optionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 232)) ;
  const GGS_optionalTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 233)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_optionalTypeForGeneration temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_weakType ().objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 234)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_optionalTypeForGeneration temp_4 = this ;
      extensionMethod_addHeaderFileName (temp_4.readProperty_weakType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 235)) ;
    }
  }
  const GGS_optionalTypeForGeneration temp_5 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_10298 = extensionGetter_definition (temp_5.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 237)) ;
  const GGS_optionalTypeForGeneration temp_6 = this ;
  const GGS_optionalTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_optionalTypeSpecificImplementation (var_selfTypeDefinition_10298.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 240)), extensionGetter_identifierRepresentation (temp_7.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 241)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_10298.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 238)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function optionalTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_optionalTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                            const GGS_String & constinArgument_type_5F_identifier,
                                            const GGS_String & constinArgument_unwrapped_5F_type_5F_identifier,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: ").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 257)).add_operation (GGS_String (" optional"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 257)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" {\n//--------------------------------- Private property\n  private: GGS_") ;
  str0.plusAssignOperation (constinArgument_unwrapped_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" mValue ;\n  private: OptionalState mState ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Constructor from unwrapped type\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_unwrapped_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--------------------------------- nil initializer\n  public: static GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" init_nil (void) ;\n\n  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }\n\n  public: bool isValuated (void) const ;\n  public: inline GGS_") ;
  str0.plusAssignOperation (constinArgument_unwrapped_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" unwrappedValue (void) const {\n    return mValue ;\n  }\n\n//--------------------------------- GALGAS read only properties\n  public: inline GGS_Bool readProperty_isNil (void) const {\n    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;\n  }\n\n  public: inline GGS_Bool readProperty_isSome (void) const {\n    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;\n  }\n\n  \n//--- Methods that every type should implement\n  public: bool isValid (void) const ;\n  \n  public: void drop (void) ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function optionalTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_optionalTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_name,
                                                        const GGS_String & constinArgument_type_5F_identifier,
                                                        const GGS_String & constinArgument_unwrapped_5F_type_5F_identifier,
                                                        const GGS_Bool & constinArgument_generate_5F_comparison,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String ("Optional @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 307)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmValue (),\nmState (OptionalState::invalid) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_unwrapped_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmValue (inSource),\nmState (OptionalState::valuated) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil (void) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mState = OptionalState::isNil ;\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  bool result = false ;\n  switch (mState) {\n  case OptionalState::invalid :\n    break ;\n  case OptionalState::isNil :\n    result = true ;\n    break ;\n  case OptionalState::valuated :\n    result = mValue.isValid () ;\n    break ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValuated (void) const {\n  return (mState == OptionalState::valuated) && mValue.isValid () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n  mState = OptionalState::invalid ;\n  mValue = GGS_") ;
  str0.plusAssignOperation (constinArgument_unwrapped_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" () ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (mState < inOperand.mState) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (mState > inOperand.mState) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else if (mState == OptionalState::valuated) {\n      result = mValue.objectCompare (inOperand.mValue) ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n    }\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  GGS_String result ;\n  switch (mState) {\n  case OptionalState::invalid :\n    result = GGS_String (\"<not built>\") ;\n    break ;\n  case OptionalState::isNil :\n    result = GGS_String (\"<nil>\") ;\n    break ;\n  case OptionalState::valuated :\n    result = mValue.getter_description (HERE) ;\n    break ;\n  }\n  return result ;\n}\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lString function_makeEmbeddedTypeLName (const GGS_lString & constinArgument_inOuterTypeName,
                                            const GGS_lString & constinArgument_inInnerTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lString result ; // Returned variable
  result = GGS_lString::init_21__21_ (function_makeEmbeddedTypeName (constinArgument_inOuterTypeName.readProperty_string (), constinArgument_inInnerTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 25)), constinArgument_inOuterTypeName.readProperty_location ().getter_union (constinArgument_inInnerTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 26)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedTypeName
//--------------------------------------------------------------------------------------------------

GGS_String function_makeEmbeddedTypeName (const GGS_String & constinArgument_inOuterTypeName,
                                          const GGS_String & constinArgument_inInnerTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = constinArgument_inOuterTypeName.add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 34)).add_operation (constinArgument_inInnerTypeName, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 34)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeOptionalTypeName
//--------------------------------------------------------------------------------------------------

GGS_String function_makeOptionalTypeName (const GGS_String & constinArgument_inTypeName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = constinArgument_inTypeName.add_operation (GGS_String ("\?"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 42)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeOptionalTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lString function_makeOptionalTypeLName (const GGS_lString & constinArgument_inTypeName,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lString result ; // Returned variable
  result = constinArgument_inTypeName ;
  result.mProperty_string.plusAssignOperation(GGS_String ("\?"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 49)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedElementTypeName
//--------------------------------------------------------------------------------------------------

GGS_String function_makeEmbeddedElementTypeName (const GGS_String & constinArgument_inTypeName,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = function_makeEmbeddedTypeName (constinArgument_inTypeName, GGS_String ("element"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 57)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function makeEmbeddedElementTypeLName
//--------------------------------------------------------------------------------------------------

GGS_lString function_makeEmbeddedElementTypeLName (const GGS_lString & constinArgument_inTypeName,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lString result ; // Returned variable
  result = GGS_lString::init_21__21_ (function_makeEmbeddedElementTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 63)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_declareType (GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_mapDeclarationAST temp_0 = this ;
  const GGS_mapDeclarationAST temp_1 = this ;
  const GGS_mapDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mMapTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 207)), GGS_Bool (false), GGS_String ("map-").add_operation (temp_2.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 209)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 210)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 202)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @mapDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_mapDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_mapDeclarationAST temp_0 = this ;
  result = GGS_String ("map @").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 217)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_addAssociatedElement (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_propertyInCollectionAST_5D_ var_structAttributeList_8371 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
  var_structAttributeList_8371.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-map.galgas4", 225)), GGS_String ("lString").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 226)), GGS_String ("lkey").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 227)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 228)), GGS_Bool (false), GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 230)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  const GGS_mapDeclarationAST temp_0 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_8665 (temp_0.readProperty_mPropertyList ()) ;
  while (enumerator_8665.hasCurrentObject ()) {
    var_structAttributeList_8371.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_propertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-type-map.galgas4", 234)), enumerator_8665.current (HERE).readProperty_typeName (), enumerator_8665.current (HERE).readProperty_name (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 237)), enumerator_8665.current (HERE).readProperty_hasSelector (), enumerator_8665.current (HERE).readProperty_initialization (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 233)) ;
    enumerator_8665.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lString var_elementTypeName_8962 = function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 242)) ;
  const GGS_mapDeclarationAST temp_2 = this ;
  const GGS_mapDeclarationAST temp_3 = this ;
  GGS_structComparison temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_equatable ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_structComparison::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 248)) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_structComparison::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 248)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (temp_2.readProperty_isPredefined (), var_elementTypeName_8962, var_structAttributeList_8371, GGS_String::makeEmptyString (), temp_4, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 243)) ;
  {
  GGS_lString joker_9396 ; // Joker input parameter
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_9396, var_elementTypeName_8962, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 252)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.enterDeclarationInGraph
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
  GGS_lString var_key_10363 = GGS_lString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 264)), temp_1.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_mapDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_10363, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 265)) ;
  }
  const GGS_mapDeclarationAST temp_3 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_10513 (temp_3.readProperty_mPropertyList ()) ;
  while (enumerator_10513.hasCurrentObject ()) {
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_lString::init_21__21_ (GGS_String ("@").add_operation (enumerator_10513.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 267)), enumerator_10513.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 267)) ;
    }
    enumerator_10513.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.enterDeclarationInSemanticContext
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
  GGS_unifiedTypeMapEntry var_selfType_11365 ;
  {
  const GGS_mapDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mMapTypeName (), var_selfType_11365, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 282)) ;
  }
  GGS_unifiedTypeMapEntry var_stringTypeIndex_11453 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringTypeIndex_11453, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 284)) ;
  }
  GGS_unifiedTypeMapEntry var_lstringTypeIndex_11550 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("lString"), var_lstringTypeIndex_11550, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 286)) ;
  }
  GGS__5B_enumerationDescriptor_5D_ temp_1 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 288)) ;
  temp_1.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_lstringTypeIndex_11550, GGS_String ("lkey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 288)) ;
  GGS__5B_enumerationDescriptor_5D_ var_enumerationDescriptor_11633 = temp_1 ;
  GGS_classFunctionMap var_classFunctionMap_11721 = GGS_classFunctionMap::init (HERE) ;
  GGS_getterMap var_getterMap_11805 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_11805, inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 291)) ;
  }
  GGS_setterMap var_setterMap_11835 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_11878 = GGS_instanceMethodMap::init (HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_mapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      {
      routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("levels"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 296)) ;
      }
      {
      routine_enterBaseGetterWith_32_Arguments_26__26__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("containsAtLevel"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("U32"), GGS_String ("inLevel"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 303)) ;
      }
      {
      const GGS_mapDeclarationAST temp_4 = this ;
      routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("overriddenMap"), temp_4.readProperty_mMapTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 314)) ;
      }
    }
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("keySet"), GGS_String ("StringSet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 322)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("keyList"), GGS_String ("[lString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 329)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 336)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("locationForKey"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 345)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11805, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 354)) ;
  }
  GGS__5B_formalParameterSignatureElement_5D_ var_insertMethodFormalArgumentList_13675 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  GGS__5B_typedProperty_5D_ var_typedPropertyList_13754 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS__5B_optionalMethodSignatureElement_5D_ var_optionalMethodSignature_13836 = GGS__5B_optionalMethodSignatureElement_5D_::init (HERE) ;
  var_optionalMethodSignature_13836.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_Bool (true), GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 367)), var_stringTypeIndex_11453, GGS_String ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 365)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeListForAddAssignWithFieldExpressionList_14005 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  var_argumentTypeListForAddAssignWithFieldExpressionList_14005.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 372)), var_lstringTypeIndex_11550, GGS_String ("lkey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 371)) ;
  var_insertMethodFormalArgumentList_13675.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 377)), var_lstringTypeIndex_11550, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 379)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 376)) ;
  GGS__5B_formalParameterSignatureElement_5D_ var_removeMethodFormalArgumentList_14393 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
  var_removeMethodFormalArgumentList_14393.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 383)), var_lstringTypeIndex_11550, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 385)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 382)) ;
  GGS__5B_unifiedTypeMapEntry_5D_ var_typesToIncludeInHeaderCompilation_14617 = GGS__5B_unifiedTypeMapEntry_5D_::init (HERE) ;
  const GGS_mapDeclarationAST temp_5 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_14682 (temp_5.readProperty_mPropertyList ()) ;
  while (enumerator_14682.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = enumerator_14682.current (HERE).readProperty_initialization ().is (GGS_propertyInCollectionInitializationAST::Enumeration::enum_some).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_14682.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("property initialization is not handled for a map"), fixItArray7  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 390)) ;
      }
    }
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_14889 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_14682.current (HERE).readProperty_typeName (), var_attributeTypeIndex_14889, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 392)) ;
    }
    var_argumentTypeListForAddAssignWithFieldExpressionList_14005.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 393)), var_attributeTypeIndex_14889, enumerator_14682.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 393)) ;
    var_typedPropertyList_13754.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_14889, enumerator_14682.current (HERE).readProperty_name (), enumerator_14682.current (HERE).readProperty_initialization (), GGS_Bool (true), enumerator_14682.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 394)) ;
    var_typesToIncludeInHeaderCompilation_14617.plusPlusAssignOperation (var_attributeTypeIndex_14889  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 395)) ;
    var_enumerationDescriptor_11633.plusPlusAssignOperation (GGS_enumerationDescriptor::init_21__21_ (var_attributeTypeIndex_14889, enumerator_14682.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 396)) ;
    GGS_lString temp_8 ;
    const GalgasBool test_9 = enumerator_14682.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      temp_8 = enumerator_14682.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_9) {
      temp_8 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 398)) ;
    }
    var_insertMethodFormalArgumentList_13675.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_8, var_attributeTypeIndex_14889, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 400)), enumerator_14682.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 397)) ;
    GGS_lString temp_10 ;
    const GalgasBool test_11 = enumerator_14682.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      temp_10 = enumerator_14682.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_11) {
      temp_10 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 404)) ;
    }
    var_removeMethodFormalArgumentList_14393.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (temp_10, var_attributeTypeIndex_14889, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-map.galgas4", 406)), enumerator_14682.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 403)) ;
    GGS_lString temp_12 ;
    const GalgasBool test_13 = enumerator_14682.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      temp_12 = enumerator_14682.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_13) {
      temp_12 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 411)) ;
    }
    var_optionalMethodSignature_13836.plusPlusAssignOperation (GGS_optionalMethodSignatureElement::init_21__21__21__21_ (GGS_Bool (false), temp_12, var_attributeTypeIndex_14889, enumerator_14682.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 409)) ;
    enumerator_14682.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_14 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_15985 (temp_14.readProperty_mInsertSetterList ()) ;
  while (enumerator_15985.hasCurrentObject ()) {
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = var_setterMap_11835.getter_contains (enumerator_15985.current (HERE).readProperty_mInsertMethodName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 418)).boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_15985.current (HERE).readProperty_mInsertMethodName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_15985.current (HERE).readProperty_mInsertMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)).add_operation (GGS_String ("' insert proc is already declared"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)), fixItArray16  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)) ;
      }
    }
    if (GalgasBool::boolFalse == test_15) {
      {
      var_setterMap_11835.setter_insertOrReplace (enumerator_15985.current (HERE).readProperty_mInsertMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 423)), var_insertMethodFormalArgumentList_13675, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 426)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 421)) ;
      }
    }
    enumerator_15985.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_17 = this ;
  GGS_lString var_elementTypeName_16462 = function_makeEmbeddedElementTypeLName (temp_17.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 431)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_16612 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_elementTypeName_16462, var_elementTypeEntry_16612, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 432)) ;
  }
  const GGS_mapDeclarationAST temp_18 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_16688 (temp_18.readProperty_mReplaceSetterList ()) ;
  while (enumerator_16688.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ temp_19 = GGS__5B_formalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 439)) ;
    temp_19.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("with").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 439)), var_elementTypeEntry_16612, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 439)), GGS_String ("inEntry"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 439)) ;
    GGS__5B_formalParameterSignatureElement_5D_ var_replaceSetterFormalArgumentList_16755 = temp_19 ;
    {
    var_setterMap_11835.setter_insertOrReplace (enumerator_16688.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 443)), var_replaceSetterFormalArgumentList_16755, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 446)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 441)) ;
    }
    enumerator_16688.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_20 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_17098 (temp_20.readProperty_mRemoveSetterList ()) ;
  while (enumerator_17098.hasCurrentObject ()) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_setterMap_11835.getter_contains (enumerator_17098.current (HERE).readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 451)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_17098.current (HERE).readProperty_mName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_17098.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 453)).add_operation (GGS_String ("' proc is already declared as an insert mutating proc or a remove mutating proc"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 453)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 452)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      {
      var_setterMap_11835.setter_insertOrReplace (enumerator_17098.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 458)), var_removeMethodFormalArgumentList_14393, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 461)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 456)) ;
      }
    }
    enumerator_17098.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_23 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_17597 (temp_23.readProperty_mSearchMethodList ()) ;
  while (enumerator_17597.hasCurrentObject ()) {
    {
    var_instanceMethodMap_11878.setter_insertKey (enumerator_17597.current (HERE).readProperty_mName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 469)), var_removeMethodFormalArgumentList_14393, enumerator_17597.current (HERE).readProperty_mName ().readProperty_location (), GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 473)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 467)) ;
    }
    enumerator_17597.gotoNextObject () ;
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_mapDeclarationAST temp_25 = this ;
    test_24 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_25.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 477)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      const GGS_mapDeclarationAST temp_26 = this ;
      GGS_Location var_insertOrReplaceLocation_17960 = temp_26.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 478)) ;
      {
      var_setterMap_11835.setter_insertOrReplace (GGS_lString::init_21__21_ (GGS_String ("insertOrReplace"), var_insertOrReplaceLocation_17960, inCompiler COMMA_HERE), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 481)), var_insertMethodFormalArgumentList_13675, GGS_Bool (false), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 484)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 479)) ;
      }
    }
  }
  const GGS_mapDeclarationAST temp_27 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_18346 (temp_27.readProperty_mPropertyList ()) ;
  while (enumerator_18346.hasCurrentObject ()) {
    GGS_lString var_accessorName_18373 = GGS_lString::init_21__21_ (GGS_String ("set").add_operation (enumerator_18346.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 490)).add_operation (GGS_String ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 490)), enumerator_18346.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_unifiedTypeMapEntry var_attributeTypeIndex_18604 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_18346.current (HERE).readProperty_typeName (), var_attributeTypeIndex_18604, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 493)) ;
    }
    GGS__5B_formalParameterSignatureElement_5D_ var_accessorFormalArgumentList_18676 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    var_accessorFormalArgumentList_18676.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 498)), var_attributeTypeIndex_18604, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 498)), enumerator_18346.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 498)) ;
    var_accessorFormalArgumentList_18676.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 499)), var_stringTypeIndex_11453, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 499)), GGS_String ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 499)) ;
    {
    var_setterMap_11835.setter_insertOrReplace (var_accessorName_18373, GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 502)), var_accessorFormalArgumentList_18676, GGS_Bool (true), GGS_methodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 505)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 500)) ;
    }
    enumerator_18346.gotoNextObject () ;
  }
  GGS_initializerMap var_initializerMap_19162 = GGS_initializerMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ var_emptyArgumentList_19219 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_mapDeclarationAST temp_28 = this ;
  var_initializerMap_19162.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_19219, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 512)), temp_28.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_19219, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 511)) ;
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    const GGS_mapDeclarationAST temp_30 = this ;
    test_29 = temp_30.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
      GGS__5B_functionSignatureElement_5D_ temp_31 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 517)) ;
      temp_31.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String ("overridenMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 517)), var_selfType_11365, GGS_String ("inMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 517)).readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 517)) ;
      GGS__5B_functionSignatureElement_5D_ var_argumentList_19476 = temp_31 ;
      {
      const GGS_mapDeclarationAST temp_32 = this ;
      var_initializerMap_19162.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_initializerSignature (var_argumentList_19476, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 519)), temp_32.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_argumentList_19476, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 518)) ;
      }
    }
  }
  GGS_typeFeatures var_features_19751 = GGS_typeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-map.galgas4", 525)).operator_or (GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-map.galgas4", 525)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 525)) ;
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    const GGS_mapDeclarationAST temp_34 = this ;
    test_33 = temp_34.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      var_features_19751.orAssignOperation(GGS_typeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 527)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 527)) ;
    }
  }
  {
  const GGS_mapDeclarationAST temp_35 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_35.readProperty_mMapTypeName (), var_features_19751, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 529)) ;
  }
  {
  const GGS_mapDeclarationAST temp_36 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_36.readProperty_mMapTypeName (), GGS_Bool (false), var_initializerMap_19162, var_getterMap_11805, var_setterMap_11835, var_instanceMethodMap_11878, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 537)) ;
  }
  GGS_lString var_optionalElementTypeName_20585 = function_makeOptionalTypeLName (var_elementTypeName_16462, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 553)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_20757 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_20585, var_optionalElementTypeEntry_20757, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 554)) ;
  }
  GGS_readSubscriptMap var_readSubcriptMap_20837 = GGS_readSubscriptMap::init (HERE) ;
  GGS__5B_functionSignatureElement_5D_ temp_37 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 560)) ;
  temp_37.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 560)), var_stringTypeIndex_11453, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 560)) ;
  GGS__5B_functionSignatureElement_5D_ var_argumentTypeList_20895 = temp_37 ;
  {
  var_readSubcriptMap_20837.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_subcriptSignature (var_argumentTypeList_20895, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 562)), GGS_Location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 562)), inCompiler COMMA_HERE), var_argumentTypeList_20895, var_optionalElementTypeEntry_20757, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 561)) ;
  }
  const GGS_mapDeclarationAST temp_38 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_21143 (temp_38.readProperty_mSearchSubcriptList ()) ;
  while (enumerator_21143.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ temp_39 = GGS__5B_functionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 567)) ;
    temp_39.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_21143.current (HERE).readProperty_mName (), var_lstringTypeIndex_11550, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 567)) ;
    GGS__5B_functionSignatureElement_5D_ var_subcriptArgumentTypeList_21205 = temp_39 ;
    {
    var_readSubcriptMap_20837.setter_insertKey (GGS_lString::init_21__21_ (extensionGetter_subcriptSignature (var_subcriptArgumentTypeList_21205, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 569)), GGS_Location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 569)), inCompiler COMMA_HERE), var_subcriptArgumentTypeList_21205, var_elementTypeEntry_16612, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 568)) ;
    }
    enumerator_21143.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_40 = this ;
  const GGS_mapDeclarationAST temp_41 = this ;
  const GGS_mapDeclarationAST temp_42 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_21502 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_40.readProperty_mMapTypeName (), temp_41.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 580)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 581)), GGS_constantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), var_typedPropertyList_13754, var_initializerMap_19162, var_classFunctionMap_11721, var_getterMap_11805, var_setterMap_11835, var_instanceMethodMap_11878, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 593)), var_readSubcriptMap_20837, GGS_writeSubscriptMap::init (HERE), var_enumerationDescriptor_11633, var_features_19751, GGS_Bool (false), var_elementTypeEntry_16612, GGS_String ("map-").add_operation (temp_42.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 600)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 600)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 601)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_21502.readProperty_typeName (), var_typeDefinition_21502, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 603)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_mapDeclarationAST::method_semanticAnalysis (GGS__5B_lString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                      GGS_usefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                      const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                      const GGS_semanticContext /* constinArgument__5F_inSemanticContext */,
                                                      GGS_unifiedTypeMap & ioArgument_ioTypeMap,
                                                      const GGS_predefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                      GGS__5B_semanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapDeclarationAST temp_0 = this ;
  GGS_lString var_nameForUsefulness_23256 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 616)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_23256, var_nameForUsefulness_23256, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 617)) ;
  }
  const GGS_mapDeclarationAST temp_1 = this ;
  GGS_lString var_elementTypeNameForUsefulness_23410 = function_typeNameForUsefulEntitiesGraph (function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 618)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_23256, var_elementTypeNameForUsefulness_23410 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 621)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_mapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_23256  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 623)) ;
    }
  }
  const GGS_mapDeclarationAST temp_4 = this ;
  GGS_lString var_initializerNameForUsefulness_30__23799 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mMapTypeName (), extensionGetter_initializerSignature (GGS__5B_formalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 626)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_30__23799, var_initializerNameForUsefulness_30__23799, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 630)) ;
  }
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_30__23799, var_nameForUsefulness_23256 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 631)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_mapDeclarationAST temp_6 = this ;
    test_5 = temp_6.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_30__23799  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 633)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_mapDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS__5B_formalInputParameterAST_5D_ temp_9 = GGS__5B_formalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 637)) ;
      const GGS_mapDeclarationAST temp_10 = this ;
      temp_9.plusPlusAssignOperation (GGS_formalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("overridenMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 637)), temp_10.readProperty_mMapTypeName (), GGS_String ("inMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 637)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 637)) ;
      GGS__5B_formalInputParameterAST_5D_ var_formalParameterList_24400 = temp_9 ;
      const GGS_mapDeclarationAST temp_11 = this ;
      GGS_lString var_initializerNameForUsefulness_31__24510 = function_initializerNameForUsefulEntitiesGraph (temp_11.readProperty_mMapTypeName (), extensionGetter_initializerSignature (var_formalParameterList_24400, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 640)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 638)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_31__24510, var_initializerNameForUsefulness_31__24510, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 642)) ;
      }
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_31__24510, var_nameForUsefulness_23256 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 643)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_mapDeclarationAST temp_13 = this ;
        test_12 = temp_13.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_31__24510  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 645)) ;
        }
      }
    }
  }
  GGS__5B_typedProperty_5D_ var_typedAttributeList_25035 = GGS__5B_typedProperty_5D_::init (HERE) ;
  GGS_propertyIndexMap var_attributeMap_25086 = GGS_propertyIndexMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_14 = this ;
  UpEnumerator__5B_propertyInCollectionAST_5D_ enumerator_25130 (temp_14.readProperty_mPropertyList ()) ;
  while (enumerator_25130.hasCurrentObject ()) {
    GGS_lString var_propertyTypeNameForUsefulness_25157 = function_typeNameForUsefulEntitiesGraph (enumerator_25130.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 652)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_23256, var_propertyTypeNameForUsefulness_25157 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 653)) ;
    }
    GGS_unifiedTypeMapEntry var_t_25372 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_25130.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 654)) ;
    GGS_Bool var_hasSelector_25436 = GGS_Bool (false) ;
    var_typedAttributeList_25035.plusPlusAssignOperation (GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_25372, enumerator_25130.current (HERE).readProperty_name (), enumerator_25130.current (HERE).readProperty_initialization (), GGS_Bool (true), var_hasSelector_25436, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 656)) ;
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = function_kForbiddenKeysForMap (inCompiler COMMA_HERE).getter_contains (enumerator_25130.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 662)).boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GGS_String var_m_25703 = GGS_String ("a property cannot be named:") ;
        UpEnumerator_StringSet enumerator_25754 (function_kForbiddenKeysForMap (inCompiler COMMA_HERE)) ;
        while (enumerator_25754.hasCurrentObject ()) {
          var_m_25703.plusAssignOperation(GGS_String (" ").add_operation (enumerator_25754.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 665)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 665)) ;
          enumerator_25754.gotoNextObject () ;
        }
        var_m_25703.plusAssignOperation(GGS_String ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 667)) ;
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_25130.current (HERE).readProperty_name ().readProperty_location (), var_m_25703, fixItArray16  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 668)) ;
      }
    }
    {
    var_attributeMap_25086.setter_insertKey (enumerator_25130.current (HERE).readProperty_name (), var_t_25372, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 670)) ;
    }
    enumerator_25130.gotoNextObject () ;
  }
  GGS_insertMethodMap var_insertMethodMap_26009 = GGS_insertMethodMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_17 = this ;
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_26060 (temp_17.readProperty_mInsertSetterList ()) ;
  while (enumerator_26060.hasCurrentObject ()) {
    {
    var_insertMethodMap_26009.setter_insertKey (enumerator_26060.current (HERE).readProperty_mInsertMethodName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 675)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_26060.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 676)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_26060.current (HERE).readProperty_mShadowErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 677)) ;
    }
    enumerator_26060.gotoNextObject () ;
  }
  GGS_searchMethodMap var_searchMethodMap_26342 = GGS_searchMethodMap::init (HERE) ;
  const GGS_mapDeclarationAST temp_18 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_26393 (temp_18.readProperty_mSearchMethodList ()) ;
  while (enumerator_26393.hasCurrentObject ()) {
    {
    var_searchMethodMap_26342.setter_insertKey (enumerator_26393.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 682)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_26393.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 683)) ;
    }
    enumerator_26393.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_19 = this ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_26596 (temp_19.readProperty_mRemoveSetterList ()) ;
  while (enumerator_26596.hasCurrentObject ()) {
    {
    var_insertMethodMap_26009.setter_insertKey (enumerator_26596.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 687)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_26596.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 688)) ;
    }
    enumerator_26596.gotoNextObject () ;
  }
  const GGS_mapDeclarationAST temp_20 = this ;
  UpEnumerator__5B_Location_5D_ enumerator_26868 (temp_20.readProperty_mInsertOrReplaceDeclarationListAST ()) ;
  GGS_U_33__32_ index_26821 (uint32_t (0)) ;
  while (enumerator_26868.hasCurrentObject ()) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::greaterThan, index_26821.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticWarning (enumerator_26868.current (HERE), GGS_String ("the 'insertOrReplace' mutating proc is already declared"), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 693)) ;
      }
    }
    enumerator_26868.gotoNextObject () ;
    index_26821.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 691)) ;
  }
  const GGS_mapDeclarationAST temp_23 = this ;
  GGS_Bool var_hasInsertOrReplaceModifier_27075 = GGS_Bool (ComparisonKind::greaterThan, temp_23.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 696)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = var_hasInsertOrReplaceModifier_27075.operator_and (var_insertMethodMap_26009.getter_contains (GGS_String ("insertOrReplace") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 697)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 697)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      const GGS_mapDeclarationAST temp_25 = this ;
      GGS_Location var_insertOrReplaceDeclarationLocation_27250 = temp_25.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 698)) ;
      GenericArray <FixItDescription> fixItArray26 ;
      inCompiler->emitSemanticError (var_insertOrReplaceDeclarationLocation_27250, GGS_String ("the insertOrReplace' mutating proc cannot be declared : an insert mutating proc or a remove mutating proc has been declared with this name"), fixItArray26  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 699)) ;
    }
  }
  const GGS_mapDeclarationAST temp_27 = this ;
  GGS_lString var_elementTypeName_27581 = function_makeEmbeddedElementTypeLName (temp_27.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 703)) ;
  GGS_unifiedTypeMapEntry var_elementTypeEntry_27656 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_elementTypeName_27581, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 704)) ;
  GGS_lString var_optionalElementTypeName_27731 = function_makeOptionalTypeLName (var_elementTypeName_27581, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 705)) ;
  GGS_unifiedTypeMapEntry var_optionalElementTypeEntry_27820 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_27731, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 706)) ;
  const GGS_mapDeclarationAST temp_28 = this ;
  const GGS_mapDeclarationAST temp_29 = this ;
  const GGS_mapDeclarationAST temp_30 = this ;
  const GGS_mapDeclarationAST temp_31 = this ;
  const GGS_mapDeclarationAST temp_32 = this ;
  const GGS_mapDeclarationAST temp_33 = this ;
  const GGS_mapDeclarationAST temp_34 = this ;
  const GGS_mapDeclarationAST temp_35 = this ;
  const GGS_mapDeclarationAST temp_36 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_mapTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_String ("map ").add_operation (temp_28.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 709)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_29.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 710)), var_elementTypeEntry_27656, temp_30.readProperty_mMapTypeName (), var_typedAttributeList_25035, temp_31.readProperty_mInsertSetterList (), temp_32.readProperty_mSearchMethodList (), temp_33.readProperty_mSearchSubcriptList (), temp_34.readProperty_mRemoveSetterList (), temp_35.readProperty_mReplaceSetterList (), var_hasInsertOrReplaceModifier_27075, var_optionalElementTypeEntry_27820, temp_36.readProperty_overridable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 708)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine check_K_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const GGS_lString constinArgument_inString,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_String_5D_ enumerator_28815 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_String ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 732))) ;
  while (enumerator_28815.hasCurrentObject ()) {
    GGS__5B_String_5D_ var_explodedArray_28838 = enumerator_28815.current (HERE).getter_componentsSeparatedByString (GGS_String ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 733)) ;
    {
    GGS_String joker_28932 ; // Joker input parameter
    var_explodedArray_28838.setter_removeFirst (joker_28932, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 734)) ;
    }
    UpEnumerator__5B_String_5D_ enumerator_28953 (var_explodedArray_28838) ;
    while (enumerator_28953.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_28953.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 736)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_Char var_c_29018 = enumerator_28953.current (HERE).getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 737)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, var_c_29018.objectCompare (GGS_Char (utf32 (75)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_String ("only '%K' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 739)) ;
            }
          }
        }
      }
      enumerator_28953.gotoNextObject () ;
    }
    enumerator_28815.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine check_K_L_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const GGS_lString constinArgument_inString,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_String_5D_ enumerator_29491 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_String ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 749))) ;
  while (enumerator_29491.hasCurrentObject ()) {
    GGS__5B_String_5D_ var_explodedArray_29514 = enumerator_29491.current (HERE).getter_componentsSeparatedByString (GGS_String ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 750)) ;
    {
    GGS_String joker_29608 ; // Joker input parameter
    var_explodedArray_29514.setter_removeFirst (joker_29608, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 751)) ;
    }
    UpEnumerator__5B_String_5D_ enumerator_29629 (var_explodedArray_29514) ;
    while (enumerator_29629.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_29629.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 753)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_Char var_c_29694 = enumerator_29629.current (HERE).getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 754)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, var_c_29694.objectCompare (GGS_Char (utf32 (75)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_c_29694.objectCompare (GGS_Char (utf32 (76)))) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 755)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_String ("only '%K', '%L' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 756)) ;
            }
          }
        }
      }
      enumerator_29629.gotoNextObject () ;
    }
    enumerator_29491.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//
// Once function kForbiddenKeysForMap
//
//--------------------------------------------------------------------------------------------------

static GGS_StringSet onceFunction_kForbiddenKeysForMap (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  GGS_StringSet temp_0 = GGS_StringSet::init (SOURCE_FILE ("declaration-type-map.galgas4", 765)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("lkey")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 765)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("description")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 765)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("object")  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 765)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_kForbiddenKeysForMap = false ;
static GGS_StringSet gOnceFunctionResult_kForbiddenKeysForMap ;

//--------------------------------------------------------------------------------------------------

GGS_StringSet function_kForbiddenKeysForMap (Compiler * inCompiler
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
//   Overriding extension proc @mapTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                              GGS_String & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_31152 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 789)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_mapTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 791)), var_selfTypeDefinition_31152.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_31152.readProperty_typeForEnumeratedElement (), extensionGetter_identifierRepresentation (temp_2.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 794)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_31152.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 795)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 790)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 798)), var_selfTypeDefinition_31152.readProperty_initializerMap (), var_selfTypeDefinition_31152.readProperty_classFunctionMap (), var_selfTypeDefinition_31152.readProperty_getterMap (), var_selfTypeDefinition_31152.readProperty_setterMap (), var_selfTypeDefinition_31152.readProperty_instanceMethodMap (), var_selfTypeDefinition_31152.readProperty_classMethodMap (), var_selfTypeDefinition_31152.readProperty_readSubscriptMap (), var_selfTypeDefinition_31152.readProperty_writeSubscriptMap (), var_selfTypeDefinition_31152.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_31152.readProperty_features (), var_selfTypeDefinition_31152.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_31152.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 797)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 797)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @mapTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_mapTypeForGeneration::method_appendSpecificImplementation (const GGS_unifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_String & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_mapTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 819)) ;
  const GGS_mapTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mOptionalElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 820)) ;
  const GGS_mapTypeForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 821)) ;
  const GGS_mapTypeForGeneration temp_3 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_32671 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 822)) ;
  const GGS_mapTypeForGeneration temp_4 = this ;
  const GGS_mapTypeForGeneration temp_5 = this ;
  const GGS_mapTypeForGeneration temp_6 = this ;
  const GGS_mapTypeForGeneration temp_7 = this ;
  const GGS_mapTypeForGeneration temp_8 = this ;
  const GGS_mapTypeForGeneration temp_9 = this ;
  const GGS_mapTypeForGeneration temp_10 = this ;
  const GGS_mapTypeForGeneration temp_11 = this ;
  const GGS_mapTypeForGeneration temp_12 = this ;
  const GGS_mapTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_mapTypeSpecificImplementation (var_selfTypeDefinition_32671.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 824)), temp_4.readProperty_mTypedAttributeList (), extensionGetter_identifierRepresentation (temp_5.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 826)), temp_6.readProperty_mInsertSetterList (), extensionGetter_identifierRepresentation (temp_7.readProperty_mOptionalElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 828)), temp_8.readProperty_mSearchMethodList (), temp_9.readProperty_mSearchSubcriptList (), temp_10.readProperty_mRemoveSetterList (), temp_11.readProperty_mReplaceSetterList (), temp_12.readProperty_mHasInsertOrReplaceModifier (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_32671.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 834)), temp_13.readProperty_overridable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 823)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function mapTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_mapTypeHeader_31_ (const GGS_String & constinArgument_type_5F_identifier,
                                       const GGS__5B_enumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
                                       const GGS_unifiedTypeMapEntry & constinArgument_enumerated_5F_object_5F_type,
                                       const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                       const GGS_Bool & constinArgument_generate_5F_comparison,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_identifier, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 852)).add_operation (GGS_String (" map"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 852)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\ntemplate <typename INFO> class GenericMapRoot ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n  public: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) ;\n\n  public: ~ DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }\n\n  public: inline void gotoNextObject (void) { mIndex -= 1 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_34747 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_34747.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34747.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_34747.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n\n") ;
    enumerator_34747.gotoNextObject () ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_enumerated_5F_object_5F_type.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 873)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_enumerated_5F_object_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 874)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n  public: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap)  ;\n\n  public: ~ UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) = default ;\n\n  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }\n\n  public: inline void gotoNextObject (void) { mIndex += 1 ; }\n\n  public: inline void rewind (void) { mIndex = 0 ; }\n\n") ;
  UpEnumerator__5B_enumerationDescriptor_5D_ enumerator_36016 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_36016.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36016.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 899)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_36016.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 899)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n") ;
    enumerator_36016.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, constinArgument_enumerated_5F_object_5F_type.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 901)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_enumerated_5F_object_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 902)), inCompiler COMMA_HERE) ;
    str0.appendCString (" current (LOCATION_ARGS) const ;\n") ;
    }
  }
  str0.appendCString ("\n  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mInfoArray ;\n  private: int32_t mIndex ;\n\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n  private: UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" &) = delete ;\n} ;\n\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n//--- Private property\n  private: OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> mSharedRoot ;\n\n//--- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Destructor\n  public: ~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--- Handle copy\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) ;\n\n//--- Build\n  protected: void build (LOCATION_ARGS) ;\n\n//--- isValid\n  public: bool isValid (void) const ;\n\n//--- Drop\n  public: void drop (void) ;\n\n") ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Compare\n  public: ComparisonResult objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const ;\n\n") ;
    }
  }
  str0.appendCString ("\n\n//--- performInsert\n  protected: void performInsert (const class GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) ;\n\n//--- infoForKey\n  protected: const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> infoForKey (const String & inKey) const ;\n\n//--- Count\n  public: int32_t count (void) const ;\n\n//--- sortedInfoArray\n  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> sortedInfoArray (void) const ;\n\n//--- findNearestKey\n  protected: void findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const ;\n\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function mapTypeSpecificImplementation
//--------------------------------------------------------------------------------------------------

GGS_String function_mapTypeSpecificImplementation (const GGS_String & constinArgument_type_5F_identifier,
                                                   const GGS__5B_typedProperty_5D_ & constinArgument_property_5F_list,
                                                   const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                                   const GGS__5B_insertSetterAST_5D_ & constinArgument_insert_5F_setter_5F_list,
                                                   const GGS_String & constinArgument_optional_5F_element_5F_type_5F_identifier,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_search_5F_method_5F_list,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_search_5F_subcript_5F_list,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_remove_5F_setter_5F_list,
                                                   const GGS__5B_mapAccessorAST_5D_ & constinArgument_replace_5F_setter_5F_list,
                                                   const GGS_Bool & constinArgument_has_5F_insert_5F_or_5F_replace,
                                                   const GGS_Bool & constinArgument_generate_5F_comparison,
                                                   const GGS_Bool & constinArgument_overridable,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Map type @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n#include \"GenericMapRoot.h\"\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) :\nmSharedRoot () {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::~ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) :\nmSharedRoot (inSource.mSharedRoot) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::operator = (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inSource) {\n  mSharedRoot = inSource.mSharedRoot ;\n  return * this ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.build (THERE) ;\n  return result ;\n}\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_overridable.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::init_21_overridenMap (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inMapToOverride\n                 ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  if (inMapToOverride.isValid ()) {\n    result.mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (">>::make (inMapToOverride.mSharedRoot COMMA_THERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getter_overriddenMap (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("Compiler * inCompiler\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  if (isValid ()) {\n    result.mSharedRoot = mSharedRoot->overriddenRoot () ;\n    if (result.mSharedRoot.isNil ()) {\n      inCompiler->onTheFlySemanticError (\"getter 'overriddenMap': no overriden map\" COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getter_levels (UNUSED_LOCATION_ARGS) const {\n  GGS_U_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_U_33__32_ (mSharedRoot->levels ()) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getter_containsAtLevel (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("const GGS_String & inKey,\n            ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("const GGS_U_33__32_ & inLevel\n            ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_Bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), inLevel.u32 ())) ;\n  }\n  return result ;\n}\n") ;
    }
  }
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nGGS_String GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_description (UNUSED_LOCATION_ARGS) const {\n  String s ;\n  if (!isValid ()) {\n    s = \"<not built>\" ;\n  }else{\n    const int32_t n = mSharedRoot->count () ;\n    s.appendSigned (n) ;\n    s.appendCString (\" element\") ;\n    if (n > 1) {\n      s.appendCString (\"s\") ;\n    }\n  }\n  return GGS_String (s) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_contains (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_String & inKey\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_Bool result ;\n  if (isValid () && inKey.isValid ()) {\n    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_U_33__32_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_count (UNUSED_LOCATION_ARGS) const {\n  GGS_U_33__32_ result ;\n  if (isValid ()) {\n    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_Location GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_locationForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_String & inKey,\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n            ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_Location result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      String message = \"'locationForKey' map reader run-time error: the '\" ;\n      message.appendString (inKey.stringValue ()) ;\n      message.appendCString (\"' does not exist in map\") ;\n      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_lkey.mProperty_location ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_lString_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (LOCATION_ARGS) const {\n  GGS__5B_lString_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_lString_5D_::init (THERE) ;\n    mSharedRoot->populateKeyList (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return mSharedRoot.isNotNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void)  {\n  mSharedRoot.setToNil () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::build (LOCATION_ARGS) {\n  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">>::make (THERE) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::performInsert (const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                 const char * inInsertErrorMessage,\n                                 const char * inShadowErrorMessage,\n                                 Compiler * inCompiler\n                                 COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.mProperty_lkey.isValid ()) {\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> existingNode ;\n    const bool allowReplacing = false ;\n    mSharedRoot.insulate (THERE) ;\n    mSharedRoot->insertOrReplaceInfo (\n      inElement,\n      allowReplacing,\n      existingNode\n      COMMA_THERE\n    ) ;\n    const GGS_lString lkey = inElement.mProperty_lkey ;\n    if (existingNode.isNotNil ()) {\n      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;\n      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {\n      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;\n      if (existingInfo.isNotNil ()) {\n        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;\n        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n      }\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nconst SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::infoForKey (const String & inKey) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->infoForKey (inKey) ;\n  }else{\n    return SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nint32_t GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::count (void) const  {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->count () ;\n  }else{\n    return 0 ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">>\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::sortedInfoArray (void) const {\n  if (mSharedRoot.isNotNil ()) {\n    return mSharedRoot->sortedInfoArray () ;\n  }else{\n    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> () ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_StringSet GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keySet (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("Compiler * inCompiler\n        ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_StringSet result ;\n  if (isValid ()) {\n    result = GGS_StringSet::init (THERE) ;\n    mSharedRoot->populateKeySet (result, inCompiler) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::findNearestKey (const String & inKey,\n                                  GenericUniqueArray <String> & outNearestKeyArray) const {\n  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_ (const class GGS_String & inKey,\n                      Compiler * /* inCompiler */\n                      COMMA_UNUSED_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inKey.isValid ()) {\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      result = GGS_") ;
  str0.plusAssignOperation (constinArgument_optional_5F_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::init_nil () ;\n    }else{\n      GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" element ;\n      element.mProperty_lkey = info->mProperty_lkey ;\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_50182 (constinArgument_property_5F_list) ;
  while (enumerator_50182.hasCurrentObject ()) {
  str0.appendCString ("      element.mProperty_") ;
  str0.plusAssignOperation (enumerator_50182.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1251)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_50182.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1251)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_50182.gotoNextObject () ;
  }
  str0.appendCString ("      result = element ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_50436 (constinArgument_search_5F_subcript_5F_list) ;
  while (enumerator_50436.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_") ;
  str0.plusAssignOperation (enumerator_50436.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1262)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_lString & inLKey,\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNotNil ()) {\n      result = info.value () ;\n    }else{\n      const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_50436.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1272)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
    enumerator_50436.gotoNextObject () ;
  }
  UpEnumerator__5B_insertSetterAST_5D_ enumerator_51480 (constinArgument_insert_5F_setter_5F_list) ;
  while (enumerator_51480.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_51480.current (HERE).readProperty_mInsertMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1287)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lString inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51749 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_51733 (uint32_t (0)) ;
  while (enumerator_51749.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_51749.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1289)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_51733.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1289)), inCompiler COMMA_HERE) ;
    enumerator_51749.gotoNextObject () ;
    index_51733.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1288)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n  ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" element (inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_51999 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_51990 (uint32_t (0)) ;
  while (enumerator_51999.hasCurrentObject ()) {
  str0.appendCString (", inArgument") ;
  str0.plusAssignOperation (index_51990.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1294)), inCompiler COMMA_HERE) ;
    enumerator_51999.gotoNextObject () ;
    index_51990.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1294)) ;
  }
  str0.appendCString (") ;\n  const char * kInsertErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_51480.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1295)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_51480.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 1297)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  const char * kShadowErrorMessage = nullptr ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.appendCString ("  const char * kShadowErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_51480.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1300)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  }
  str0.appendCString ("  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;\n}\n\n") ;
    enumerator_51480.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_52523 (constinArgument_search_5F_method_5F_list) ;
  while (enumerator_52523.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_") ;
  str0.plusAssignOperation (enumerator_52523.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1310)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lString inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_52782 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_52766 (uint32_t (0)) ;
  while (enumerator_52782.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_52782.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1312)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_52766.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1312)), inCompiler COMMA_HERE) ;
    enumerator_52782.gotoNextObject () ;
    index_52766.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1311)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    info = infoForKey (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      const char * kSearchErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_52523.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1323)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53586 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_53577 (uint32_t (0)) ;
  while (enumerator_53586.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53577.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1329)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_53586.gotoNextObject () ;
    index_53577.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1328)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_53695 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_53679 (uint32_t (0)) ;
  while (enumerator_53695.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53679.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_53695.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_53695.gotoNextObject () ;
    index_53679.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1332)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_52523.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_53865 (constinArgument_remove_5F_setter_5F_list) ;
  while (enumerator_53865.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("void GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_53865.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1342)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_lString inLKey") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_54135 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_54119 (uint32_t (0)) ;
  while (enumerator_54135.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_54135.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1344)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_54119.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1344)), inCompiler COMMA_HERE) ;
    enumerator_54135.gotoNextObject () ;
    index_54119.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1343)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const char * kRemoveErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_53865.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1350)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inLKey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (THERE) ;\n    info = mSharedRoot->removeAndReturnRemovedInfo (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kRemoveErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_54997 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_54988 (uint32_t (0)) ;
  while (enumerator_54997.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_54988.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1362)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_54997.gotoNextObject () ;
    index_54988.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1361)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_55106 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_55090 (uint32_t (0)) ;
  while (enumerator_55106.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_55090.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1366)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_55106.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1366)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_55106.gotoNextObject () ;
    index_55090.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1365)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_53865.gotoNextObject () ;
  }
  UpEnumerator__5B_mapAccessorAST_5D_ enumerator_55277 (constinArgument_replace_5F_setter_5F_list) ;
  while (enumerator_55277.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_55277.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1377)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.isValid ()) {\n    const char * kReplaceErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_55277.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1381)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (\n        inElement.mProperty_lkey,\n        nearestKeyArray,\n        kReplaceErrorMessage\n        COMMA_THERE\n      ) ;\n    }else{\n      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">::make (inElement COMMA_THERE) ;\n    }\n  }\n}\n") ;
    enumerator_55277.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_has_5F_insert_5F_or_5F_replace.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
    str0.appendCString ("void GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setter_insertOrReplace (") ;
    column0 = str0.currentColumn () ;
    str0.appendCString ("GGS_lString inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_56694 (constinArgument_property_5F_list) ;
    GGS_U_33__32_ index_56678 (uint32_t (0)) ;
    while (enumerator_56694.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56694.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1406)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_56678.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1406)), inCompiler COMMA_HERE) ;
      enumerator_56694.gotoNextObject () ;
      index_56678.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1405)) ;
    }
    str0.appendCString ("\n ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" element (inLKey") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_56921 (constinArgument_property_5F_list) ;
    GGS_U_33__32_ index_56912 (uint32_t (0)) ;
    while (enumerator_56921.hasCurrentObject ()) {
    str0.appendCString (", inArgument") ;
    str0.plusAssignOperation (index_56912.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1410)), inCompiler COMMA_HERE) ;
      enumerator_56921.gotoNextObject () ;
      index_56912.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1410)) ;
    }
    str0.appendCString (") ;\n  OptionalSharedRef <GenericMapNode <GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (">> unusedExistingNode ;\n  const bool allowReplacing = true ;\n  mSharedRoot.insulate (THERE) ;\n  mSharedRoot->insertOrReplaceInfo (element, allowReplacing, unusedExistingNode COMMA_THERE) ;\n}\n\n") ;
    }
  }
  UpEnumerator__5B_typedProperty_5D_ enumerator_57266 (constinArgument_property_5F_list) ;
  while (enumerator_57266.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_set") ;
  str0.plusAssignOperation (enumerator_57266.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 1423)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1423)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57266.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1423)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_String inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      String message = \"cannot write property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      node->mSharedInfo->mProperty_") ;
  str0.plusAssignOperation (enumerator_57266.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1437)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n    }\n  }\n}\n") ;
    enumerator_57266.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_generate_5F_comparison.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nComparisonResult GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::objectCompare (const GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand) const {\n  ComparisonResult result = ComparisonResult::invalid ;\n  if (isValid () && inOperand.isValid ()) {\n    if (count () < inOperand.count ()) {\n      result = ComparisonResult::firstOperandLowerThanSecond ;\n    }else if (count () > inOperand.count ()) {\n      result = ComparisonResult::firstOperandGreaterThanSecond ;\n    }else{\n      result = ComparisonResult::operandEqual ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (">> left = sortedInfoArray () ;\n      const GenericArray <SharedGenericPtrWithValueSemantics <GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (">> right = inOperand.sortedInfoArray () ;\n      for (int32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {\n        result = left (i COMMA_HERE).value ().objectCompare (right (i COMMA_HERE).value ()) ;\n      }\n    }\n  }\n  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Down Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nDownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n  mIndex = mInfoArray.count () - 1 ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lString DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_60399 (constinArgument_property_5F_list) ;
  while (enumerator_60399.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_60399.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1492)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_60399.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1492)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_60399.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1493)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_60399.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//  Up Enumerator for @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nUpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inMap) :\nmInfoArray (inMap.sortedInfoArray ()),\nmIndex (0) {\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_lString UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_61754 (constinArgument_property_5F_list) ;
  while (enumerator_61754.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_61754.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_61754.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_61754.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_61754.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


