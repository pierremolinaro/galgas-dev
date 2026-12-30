#include "all-declarations-16.h"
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
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   Extension proc @") ;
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
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_19195 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_19195.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, enumerator_19195.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 404)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19195.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 405)), inCompiler COMMA_HERE) ;
    str0.appendCString (" constin_") ;
    str0.plusAssignOperation (enumerator_19195.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 405)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_19195.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 406)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19195.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 407)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & io_") ;
    str0.plusAssignOperation (enumerator_19195.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 407)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, enumerator_19195.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 408)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19195.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 409)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_19195.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 409)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_19195.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 411)), inCompiler COMMA_HERE) ;
  str0.appendCString (" in_") ;
  str0.plusAssignOperation (enumerator_19195.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 411)), inCompiler COMMA_HERE) ;
  }
  }
  }
    enumerator_19195.gotoNextObject () ;
  }
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_20150 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_20150.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, enumerator_20150.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 418)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_20150.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 419)), inCompiler COMMA_HERE) ;
    str0.appendCString (".drop () ;\n") ;
    }
  }
    enumerator_20150.gotoNextObject () ;
  }
  str0.appendCString ("  if (nullptr != inObject) {\n    macroValidSharedObject (inObject, cPtr_") ;
  str0.plusAssignOperation (constinArgument_class_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 423)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n    inObject->method_") ;
  str0.plusAssignOperation (constinArgument_method_5F_name.getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 424)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_20554 (constinArgument_formal_5F_argument_5F_list) ;
  while (enumerator_20554.hasCurrentObject ()) {
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, enumerator_20554.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("extension-method.galgas4", 426)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
    str0.appendCString ("constin_") ;
    str0.plusAssignOperation (enumerator_20554.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 427)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, enumerator_20554.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("extension-method.galgas4", 428)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("io_") ;
    str0.plusAssignOperation (enumerator_20554.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 429)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, enumerator_20554.current (HERE).readProperty_mFormalArgumentPassingMode ().objectCompare (GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("extension-method.galgas4", 430)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
    str0.appendCString ("out_") ;
    str0.plusAssignOperation (enumerator_20554.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 431)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_20554.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("extension-method.galgas4", 433)), inCompiler COMMA_HERE) ;
  }
  }
  }
  str0.appendCString (", ") ;
    enumerator_20554.gotoNextObject () ;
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
  GGS_AnyFilewrapper var_fw_1670 = GGS_LibpmFileWrapper::class_func_contents (SOURCE_FILE ("libpmHandling.galgas4", 37)) ;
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
    UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_2117 (constinArgument_inReferenceSignature) ;
    UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_2149 (constinArgument_inTestedSignature) ;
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
          case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
            {
              var_s_2722 = GGS_String ("\?") ;
            }
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
            {
              var_s_2722 = GGS_String ("\?!") ;
            }
            break ;
          case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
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

void routine_checkGetterSignatures_3F__3F__3F__3F__3F__3F_ (const GGS__5B_FormalInputParameterForGeneration_5D_ constinArgument_inTestedSignature,
                                                            const GGS_UnifiedTypeMapEntry constinArgument_inReturnType,
                                                            const GGS_Location constinArgument_inErrorLocation,
                                                            const GGS__5B_FunctionSignatureElement_5D_ constinArgument_inReferenceSignature,
                                                            const GGS_UnifiedTypeMapEntry constinArgument_inInheritedReturnType,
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
    UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_5064 (constinArgument_inReferenceSignature) ;
    UpEnumerator__5B_FormalInputParameterForGeneration_5D_ enumerator_5096 (constinArgument_inTestedSignature) ;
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

void routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                                    GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                    const GGS__5B_FormalParameterAST_5D_ constinArgument_inRoutineSignatureAST,
                                                                    GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                    GGS__5B_FormalParameterForGeneration_5D_ & outArgument_outRoutineSignature,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outRoutineSignature.drop () ; // Release 'out' argument
  GGS__5B_FormalParameterForGeneration_5D_ temp_0 = GGS__5B_FormalParameterForGeneration_5D_::init (SOURCE_FILE ("semanticAnalysis.galgas4", 118)) ;
  outArgument_outRoutineSignature = temp_0 ;
  UpEnumerator__5B_FormalParameterAST_5D_ enumerator_6952 (constinArgument_inRoutineSignatureAST) ;
  while (enumerator_6952.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_type_6985 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 120)) ;
    GGS_String var_formalArgumentCppName_7079 ;
    switch (enumerator_6952.current (HERE).readProperty_mFormalArgumentPassingMode ().enumValue ()) {
    case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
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
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
      {
        var_formalArgumentCppName_7079 = GGS_String ("outArgument_").add_operation (enumerator_6952.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 143)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 142)) ;
        {
        extensionSetter_insertOutputFormalArgument (ioArgument_ioVariableMap, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_type_6985, var_formalArgumentCppName_7079, var_formalArgumentCppName_7079, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 144)) ;
        }
      }
      break ;
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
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
    case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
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
    outArgument_outRoutineSignature.plusPlusAssignOperation (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (enumerator_6952.current (HERE).readProperty_mFormalSelector (), enumerator_6952.current (HERE).readProperty_mFormalArgumentPassingMode (), var_type_6985, enumerator_6952.current (HERE).readProperty_mFormalArgumentName (), var_formalArgumentCppName_7079, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 187)) ;
    enumerator_6952.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeRoutineBody?&?&???!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeRoutineBody_3F__26__3F__26__3F__3F__3F__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                     GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                     const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                     GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                     const GGS__5B_FormalParameterAST_5D_ constinArgument_inRoutineSignatureAST,
                                                                     const GGS__5B_SemanticInstructionAST_5D_ constinArgument_inInstructionList,
                                                                     const GGS_Location constinArgument_inEndOfMethodLocation,
                                                                     GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outSemanticInstructionListForGeneration,
                                                                     GGS__5B_FormalParameterForGeneration_5D_ & outArgument_outRoutineSignature,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSemanticInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outRoutineSignature.drop () ; // Release 'out' argument
  GGS_LocalVarManager var_variableMap_10266 = GGS_LocalVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_SelfAvailability_2D_AVAILABLE_3F_ wrapped_selfAvailable_10422 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_2D_AVAILABLE unwrapped_selfAvailable_10422 = wrapped_selfAvailable_10422.unwrappedValue () ;
    if (!wrapped_selfAvailable_10422.isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      UpEnumerator__5B_TypedProperty_5D_ enumerator_10542 (extensionGetter_definition (unwrapped_selfAvailable_10422.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 205)).readProperty_allTypedPropertyList ()) ;
      while (enumerator_10542.hasCurrentObject ()) {
        GGS_Bool temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::equal, unwrapped_selfAvailable_10422.readProperty_selfMutability ().objectCompare (GGS_SelfMutability::class_func_initializer (SOURCE_FILE ("semanticAnalysis.galgas4", 206)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_10542.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("semanticAnalysis.galgas4", 207)))) ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_Bool (true) ;
        }
        GGS_Bool var_initialized_10576 = temp_1 ;
        {
        extensionSetter_insertInitializerSelfProperty (var_variableMap_10266, enumerator_10542.current (HERE).readProperty_name ().readProperty_string (), constinArgument_inEndOfMethodLocation, enumerator_10542.current (HERE).readProperty_typeEntry (), GGS_String ("<< unused >>"), GGS_String ("self.").add_operation (enumerator_10542.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 215)), var_initialized_10576, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 210)) ;
        }
        enumerator_10542.gotoNextObject () ;
      }
    }
  }
  {
  routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (constinArgument_inAnalysisContext.readProperty_semanticContext (), ioArgument_ioTypeMap, constinArgument_inRoutineSignatureAST, var_variableMap_10266, outArgument_outRoutineSignature, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 221)) ;
  }
  outArgument_outSemanticInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticInstructionAST_5D_ enumerator_11299 (constinArgument_inInstructionList) ;
  while (enumerator_11299.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_SemanticInstructionAST *) enumerator_11299.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outSemanticInstructionListForGeneration, var_variableMap_10266, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 231)) ;
    enumerator_11299.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_10266, constinArgument_inEndOfMethodLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 241)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine analyzeFunctionBody?&?&????!signatureIR!!!
//--------------------------------------------------------------------------------------------------

void routine_analyzeFunctionBody_3F__26__3F__26__3F__3F__3F__3F__21_signatureIR_21__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                             const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             const GGS__5B_FormalInputParameterAST_5D_ constinArgument_inFunctionSignature,
                                                                                             const GGS__5B_SemanticInstructionAST_5D_ constinArgument_inInstructionList,
                                                                                             const GGS_LocatedString constinArgument_inResultTypeName,
                                                                                             const GGS_Location constinArgument_inEndOfFunctionLocation,
                                                                                             GGS__5B_FormalInputParameterForGeneration_5D_ & outArgument_outSignatureForGeneration,
                                                                                             GGS_UnifiedTypeMapEntry & outArgument_outReturnedType,
                                                                                             GGS_String & outArgument_outResultVariableCppName,
                                                                                             GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outSemanticInstructionListForGeneration,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSignatureForGeneration.drop () ; // Release 'out' argument
  outArgument_outReturnedType.drop () ; // Release 'out' argument
  outArgument_outResultVariableCppName.drop () ; // Release 'out' argument
  outArgument_outSemanticInstructionListForGeneration.drop () ; // Release 'out' argument
  GGS_LocalVarManager var_variableMap_12619 = GGS_LocalVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  outArgument_outSignatureForGeneration = GGS__5B_FormalInputParameterForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_12824 (constinArgument_inFunctionSignature) ;
  while (enumerator_12824.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_parameterType_12855 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_12824.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 262)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = enumerator_12824.current (HERE).readProperty_mIsConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_cppName_12989 = GGS_String ("constinArgument_").add_operation (enumerator_12824.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 264)) ;
        outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_12824.current (HERE).readProperty_mFormalSelector (), var_parameterType_12855, var_cppName_12989, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), enumerator_12824.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 265)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = enumerator_12824.current (HERE).readProperty_mIsUnused ().boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            extensionSetter_insertConstantInputFormalArgumentDeclaredAsUnused (var_variableMap_12619, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12855, var_cppName_12989, var_cppName_12989, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 272)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          {
          extensionSetter_insertConstantInputFormalArgument (var_variableMap_12619, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12855, var_cppName_12989, var_cppName_12989, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 274)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GGS_String var_cppName_13606 = GGS_String ("inArgument_").add_operation (enumerator_12824.current (HERE).readProperty_mFormalArgumentName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 277)) ;
      outArgument_outSignatureForGeneration.plusPlusAssignOperation (GGS_FormalInputParameterForGeneration::init_21__21__21__21__21_ (enumerator_12824.current (HERE).readProperty_mFormalSelector (), var_parameterType_12855, var_cppName_13606, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), enumerator_12824.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 278)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = enumerator_12824.current (HERE).readProperty_mIsUnused ().boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertInputFormalArgumentDeclaredAsUnused (var_variableMap_12619, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12855, var_cppName_13606, var_cppName_13606, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 285)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        {
        extensionSetter_insertInputFormalArgument (var_variableMap_12619, enumerator_12824.current (HERE).readProperty_mFormalArgumentName (), var_parameterType_12855, var_cppName_13606, var_cppName_13606, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 287)) ;
        }
      }
    }
    enumerator_12824.gotoNextObject () ;
  }
  outArgument_outReturnedType = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, constinArgument_inResultTypeName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 292)) ;
  outArgument_outResultVariableCppName = GGS_String ("result") ;
  {
  extensionSetter_insertOutputFormalArgument (var_variableMap_12619, GGS_String ("result").getter_nowhere (SOURCE_FILE ("semanticAnalysis.galgas4", 294)), outArgument_outReturnedType, outArgument_outResultVariableCppName, outArgument_outResultVariableCppName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 294)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_SelfAvailability_2D_AVAILABLE_3F_ wrapped_selfAvailable_14525 = constinArgument_inAnalysisContext.readProperty_selfAvailability ().getOptional_available () ;
    const GGS_SelfAvailability_2D_AVAILABLE unwrapped_selfAvailable_14525 = wrapped_selfAvailable_14525.unwrappedValue () ;
    if (!wrapped_selfAvailable_14525.isValuated ()) {
      test_3 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_3) {
      UpEnumerator__5B_TypedProperty_5D_ enumerator_14645 (extensionGetter_definition (unwrapped_selfAvailable_14525.readProperty_type (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 297)).readProperty_allTypedPropertyList ()) ;
      while (enumerator_14645.hasCurrentObject ()) {
        {
        extensionSetter_insertInitializerSelfProperty (var_variableMap_12619, enumerator_14645.current (HERE).readProperty_name ().readProperty_string (), constinArgument_inEndOfFunctionLocation, enumerator_14645.current (HERE).readProperty_typeEntry (), GGS_String ("<< unused >>"), GGS_String ("self.").add_operation (enumerator_14645.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 303)), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 298)) ;
        }
        enumerator_14645.gotoNextObject () ;
      }
    }
  }
  outArgument_outSemanticInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_SemanticInstructionAST_5D_ enumerator_15053 (constinArgument_inInstructionList) ;
  while (enumerator_15053.hasCurrentObject ()) {
    callExtensionMethod_analyzeSemanticInstruction ((cPtr_SemanticInstructionAST *) enumerator_15053.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, outArgument_outSemanticInstructionListForGeneration, var_variableMap_12619, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 311)) ;
    enumerator_15053.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_12619, constinArgument_inEndOfFunctionLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 321)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @Galgas3SyntaxComponentAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_SyntaxComponentAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & /* ioArgument__5F_ioUsefulnessRootEntities */,
                                                                 GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                 const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                                 const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                 GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                 const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                                 GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Galgas_33_SyntaxComponentAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_15936 = function_syntaxNameForUsefulEntitiesGraph (temp_0.readProperty_mSyntaxComponentName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 336)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_15936, var_nameForUsefulness_15936, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 337)) ;
  }
  GGS_TerminalMap var_terminalMap_16267 ;
  GGS__5B_IndexingAST_5D_ var_indexingListAST_16304 ;
  const GGS_Galgas_33_SyntaxComponentAST temp_1 = this ;
  GGS__5B_TerminalDeclarationAST_5D_ joker_16325_3 ; // Joker input parameter
  GGS__5B_LexicalAttributeAST_5D_ joker_16325_2 ; // Joker input parameter
  GGS__5B_LexicalListDeclarationAST_5D_ joker_16325_1 ; // Joker input parameter
  constinArgument_inSemanticContext.readProperty_mLexiqueComponentMapForSemanticAnalysis ().method_searchKey (temp_1.readProperty_mLexiqueName (), var_terminalMap_16267, var_indexingListAST_16304, joker_16325_3, joker_16325_2, joker_16325_1, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 339)) ;
  GGS_StringSet var_indexNameSet_16412 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_IndexingAST_5D_ enumerator_16446 (var_indexingListAST_16304) ;
  while (enumerator_16446.hasCurrentObject ()) {
    var_indexNameSet_16412.plusPlusAssignOperation (enumerator_16446.current (HERE).readProperty_mIndexName ().readProperty_string ()  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 348)) ;
    enumerator_16446.gotoNextObject () ;
  }
  GGS_Bool var_hasIndexing_16528 = GGS_Bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("semanticAnalysis.galgas4", 352)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Galgas_33_SyntaxComponentAST temp_3 = this ;
      GGS_String var_lexiqueName_16707 = temp_3.readProperty_mLexiqueName ().readProperty_string () ;
      GGS_SyntaxDeclarationForGeneration var_syntaxDeclarationForGeneration_17166 ;
      {
      const GGS_Galgas_33_SyntaxComponentAST temp_4 = this ;
      const GGS_Galgas_33_SyntaxComponentAST temp_5 = this ;
      const GGS_Galgas_33_SyntaxComponentAST temp_6 = this ;
      const GGS_Galgas_33_SyntaxComponentAST temp_7 = this ;
      routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (var_nameForUsefulness_15936, ioArgument_ioUsefulEntitiesGraph, temp_4.readProperty_mNonterminalDeclarationList (), temp_5.readProperty_mRuleList (), temp_6.readProperty_mSyntaxComponentName ().readProperty_string (), var_lexiqueName_16707, constinArgument_inSemanticContext, ioArgument_ioTypeMap, constinArgument_inPredefinedTypes, var_terminalMap_16267, var_indexNameSet_16412, var_hasIndexing_16528, temp_7.readProperty_mHasTranslateFeature (), var_syntaxDeclarationForGeneration_17166, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 354)) ;
      }
      ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (var_syntaxDeclarationForGeneration_17166  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 370)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Function buildPredefinedTypes
//--------------------------------------------------------------------------------------------------

GGS_PredefinedTypes function_buildPredefinedTypes (const GGS_UnifiedTypeMap & constinArgument_inTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PredefinedTypes result ; // Returned variable
  result = GGS_PredefinedTypes::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Location").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 383)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Bool").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 384)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 384)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("Char").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 385)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 385)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("String").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 386)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 386)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("U32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 387)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 387)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("S32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 388)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("U64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 389)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 389)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("S64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 390)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 390)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("F64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 391)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 391)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedBool").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 392)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 392)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedChar").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 393)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedString").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 394)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 394)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedU32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 395)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedS32").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 396)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedU64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 397)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedS64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 398)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 398)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedF64").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 399)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("LocatedBigInt").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 400)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 400)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("BigInt").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 401)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 401)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("StringSet").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 402)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 402)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("[String]").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 403)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 403)), extensionGetter_typeMapEntryForLKey (constinArgument_inTypeMap, GGS_String ("[LocatedString]").getter_here (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 404)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine enterNonterminalNonTerminalInMapAndCheck??&
//--------------------------------------------------------------------------------------------------

void routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (const GGS_LocatedString constinArgument_inNonTerminalName,
                                                                   const GGS_NonterminalLabelMap constinArgument_inNonterminalLabelMap,
                                                                   GGS_NonterminalMap & ioArgument_ioNonterminalDeclarationMap,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_NonterminalMap_2D_ELEMENT var_entry_21025 = ioArgument_ioNonterminalDeclarationMap.readSubscript__3F_ (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_HERE).unwrappedValue () ;
    if (!ioArgument_ioNonterminalDeclarationMap.readSubscript__3F_ (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_HERE).isValuated ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      GGS_StringSet var_firstDeclarationLabelSet_21112 = var_entry_21025.readProperty_mLabelMap ().getter_keySet (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 459)) ;
      GGS_StringSet var_reDeclarationLabelSet_21181 = constinArgument_inNonterminalLabelMap.getter_keySet (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 460)) ;
      GGS_StringSet var_missingLabelSet_21253 = var_firstDeclarationLabelSet_21112.subtract_operation (var_reDeclarationLabelSet_21181, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 461)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::greaterThan, var_missingLabelSet_21253.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 462)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_String var_s_21376 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_21400 (var_missingLabelSet_21253) ;
          while (enumerator_21400.hasCurrentObject ()) {
            var_s_21376.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_21400.current (HERE), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 465)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 465)) ;
            enumerator_21400.gotoNextObject () ;
          }
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inNonTerminalName.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)).add_operation (GGS_String ("' nonterminal is redeclared without the following label(s):"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)).add_operation (var_s_21376, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 468)), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 467)) ;
        }
      }
      GGS_StringSet var_newLabelSet_21617 = var_reDeclarationLabelSet_21181.subtract_operation (var_firstDeclarationLabelSet_21112, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 470)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::greaterThan, var_newLabelSet_21617.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 471)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          GGS_String var_s_21724 = GGS_String::makeEmptyString () ;
          UpEnumerator_StringSet enumerator_21748 (var_newLabelSet_21617) ;
          while (enumerator_21748.hasCurrentObject ()) {
            var_s_21724.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_21748.current (HERE), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 474)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 474)) ;
            enumerator_21748.gotoNextObject () ;
          }
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (constinArgument_inNonTerminalName.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inNonTerminalName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)).add_operation (GGS_String ("' nonterminal is redeclared with the new label(s):"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)).add_operation (var_s_21724, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 477)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 476)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::equal, var_missingLabelSet_21253.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 479)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::equal, var_newLabelSet_21617.getter_count (SOURCE_FILE ("semanticAnalysis.galgas4", 479)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 479)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          UpEnumerator_NonterminalLabelMap enumerator_22027 (var_entry_21025.readProperty_mLabelMap ()) ;
          UpEnumerator_NonterminalLabelMap enumerator_22050 (constinArgument_inNonterminalLabelMap) ;
          while (enumerator_22027.hasCurrentObject () && enumerator_22050.hasCurrentObject ()) {
            GGS__5B_FormalParameterSignatureElement_5D_ var_newSignature_22122 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
            UpEnumerator__5B_FormalParameterSignatureElement_5D_ enumerator_22172 (enumerator_22050.current (HERE).readProperty_mSignature ()) ;
            while (enumerator_22172.hasCurrentObject ()) {
              var_newSignature_22122.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_22172.current (HERE).readProperty_mFormalSelector (), enumerator_22172.current (HERE).readProperty_mFormalArgumentType (), enumerator_22172.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_22172.current (HERE).readProperty_mFormalArgumentName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 483)) ;
              enumerator_22172.gotoNextObject () ;
            }
            {
            routine_checkMethodSignatures_3F__3F__3F__3F_ (enumerator_22027.current (HERE).readProperty_mSignatureForGeneration (), enumerator_22027.current (HERE).readProperty_mEndOfArgumentLocation (), var_newSignature_22122, enumerator_22050.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 485)) ;
            }
            enumerator_22027.gotoNextObject () ;
            enumerator_22050.gotoNextObject () ;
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

void routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (const GGS__5B_NonterminalDeclarationAST_5D_ constinArgument_inNonterminalDeclarationList,
                                                              const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                              GGS_NonterminalMap & outArgument_outNonterminalDeclarationMap,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNonterminalDeclarationMap.drop () ; // Release 'out' argument
  outArgument_outNonterminalDeclarationMap = GGS_NonterminalMap::init (HERE) ;
  UpEnumerator__5B_NonterminalDeclarationAST_5D_ enumerator_23123 (constinArgument_inNonterminalDeclarationList) ;
  while (enumerator_23123.hasCurrentObject ()) {
    GGS_NonterminalLabelMap var_nonterminalLabelMap_23163 = GGS_NonterminalLabelMap::init (HERE) ;
    UpEnumerator__5B_NonTerminalLabelAST_5D_ enumerator_23239 (enumerator_23123.current (HERE).readProperty_mLabels ()) ;
    while (enumerator_23239.hasCurrentObject ()) {
      GGS__5B_FormalParameterForGeneration_5D_ var_signatureForGeneration_23260 = GGS__5B_FormalParameterForGeneration_5D_::init (HERE) ;
      GGS__5B_FormalParameterSignatureElement_5D_ var_signature_23330 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
      UpEnumerator__5B_FormalParameterAST_5D_ enumerator_23407 (enumerator_23239.current (HERE).readProperty_mFormalArgumentList ()) ;
      while (enumerator_23407.hasCurrentObject ()) {
        GGS_UnifiedTypeMapEntry var_t_23442 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_23407.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 513)) ;
        var_signatureForGeneration_23260.plusPlusAssignOperation (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (enumerator_23407.current (HERE).readProperty_mFormalSelector (), enumerator_23407.current (HERE).readProperty_mFormalArgumentPassingMode (), var_t_23442, enumerator_23407.current (HERE).readProperty_mFormalArgumentName (), enumerator_23407.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 514)) ;
        var_signature_23330.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_23407.current (HERE).readProperty_mFormalSelector (), var_t_23442, enumerator_23407.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_23407.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 515)) ;
        enumerator_23407.gotoNextObject () ;
      }
      {
      var_nonterminalLabelMap_23163.setter_insertKey (enumerator_23239.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_23260, var_signature_23330, enumerator_23239.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 517)) ;
      }
      enumerator_23239.gotoNextObject () ;
    }
    {
    routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (enumerator_23123.current (HERE).readProperty_mNonterminalName (), var_nonterminalLabelMap_23163, outArgument_outNonterminalDeclarationMap, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 519)) ;
    }
    enumerator_23123.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @SemanticInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticInstructionAST::method_analyzeSyntaxInstruction (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                   GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                   const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                   GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                   const GGS_Bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                   const GGS_TerminalMap /* constinArgument__5F_inTerminalMap */,
                                                                   const GGS_String /* constinArgument__5F_inLexiqueName */,
                                                                   const GGS_NonterminalMap /* constinArgument__5F_inNonterminalMap */,
                                                                   const GGS_String /* constinArgument__5F_inComponentName */,
                                                                   const GGS_StringSet /* constinArgument__5F_inIndexNameSet */,
                                                                   GGS__5B_SemanticInstructionForGeneration_5D_ & ioArgument_ioInstructionListForGeneration,
                                                                   GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioSelectMethodCount */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_SemanticInstructionAST temp_0 = this ;
  callExtensionMethod_analyzeSemanticInstruction ((cPtr_SemanticInstructionAST *) temp_0.ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, ioArgument_ioInstructionListForGeneration, ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 544)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputParameterAnonymousVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterAnonymousVariable::method_analyzeInputParameter (const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                         GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                         const GGS_LexicalTypeEnum /* constinArgument__5F_inRequiredLexicalType */,
                                                                         const GGS_String /* constinArgument__5F_inLexicalAttributeName */,
                                                                         GGS__5B_TerminalCheckAssignement_5D_ & /* ioArgument__5F_ioTerminalCheckAssignementList */,
                                                                         GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputParameterVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterVariable::method_analyzeInputParameter (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                const GGS_LexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                const GGS_String constinArgument_inLexicalAttributeName,
                                                                GGS__5B_TerminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_type_26091 ;
  GGS_String var_cppName_26110 ;
  {
  const GGS_InputParameterVariable temp_0 = this ;
  GGS_String joker_26119 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_0.readProperty_mActualParameterName (), var_type_26091, var_cppName_26110, joker_26119, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 574)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_26150 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_26150 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_26150.objectCompare (var_type_26091)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_InputParameterVariable temp_2 = this ;
      const GGS_InputParameterVariable temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (extensionGetter_identifierRepresentation (var_type_26091, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 588)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_26150, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 589)), fixItArray4  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 587)) ;
    }
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_TerminalCheckAssignement::init_21__21__21_ (GGS_String::makeEmptyString (), var_cppName_26110, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 591)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputParameterDeclaredVariable.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterDeclaredVariable::method_analyzeInputParameter (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_LexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                        const GGS_String constinArgument_inLexicalAttributeName,
                                                                        GGS__5B_TerminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_expectedType_27765 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_27765 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_InputParameterDeclaredVariable temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mActualParameterTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputParameterDeclaredVariable temp_2 = this ;
      GGS_UnifiedTypeMapEntry var_type_28618 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 620)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_27765.objectCompare (var_type_28618)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_InputParameterDeclaredVariable temp_4 = this ;
          const GGS_InputParameterDeclaredVariable temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_4.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_5.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (GGS_String ("' formal argument has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (extensionGetter_definition (var_type_28618, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 623)).add_operation (extensionGetter_definition (var_expectedType_27765, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 624)), fixItArray6  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 622)) ;
        }
      }
    }
  }
  const GGS_InputParameterDeclaredVariable temp_7 = this ;
  const GGS_InputParameterDeclaredVariable temp_8 = this ;
  GGS_String var_cppName_29014 = GGS_String ("var_").add_operation (temp_7.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).add_operation (temp_8.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 628)) ;
  {
  const GGS_InputParameterDeclaredVariable temp_9 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_9.readProperty_mActualParameterName (), GGS_Bool (true), var_expectedType_27765, var_cppName_29014, var_cppName_29014, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 629)) ;
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_TerminalCheckAssignement::init_21__21__21_ (extensionGetter_definition (var_expectedType_27765, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 637)).readProperty_typeName ().readProperty_string (), var_cppName_29014, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 636)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @InputParameterDeclaredConstant.analyzeInputParameter
//--------------------------------------------------------------------------------------------------

void cPtr_InputParameterDeclaredConstant::method_analyzeInputParameter (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        const GGS_LexicalTypeEnum constinArgument_inRequiredLexicalType,
                                                                        const GGS_String constinArgument_inLexicalAttributeName,
                                                                        GGS__5B_TerminalCheckAssignement_5D_ & ioArgument_ioTerminalCheckAssignementList,
                                                                        GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_expectedType_30250 ;
  switch (constinArgument_inRequiredLexicalType.enumValue ()) {
  case GGS_LexicalTypeEnum::Enumeration::invalid:
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_string:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLStringType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_char:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLCharType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_33__32_:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_u_36__34_:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLUInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_33__32_:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSIntType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_s_36__34_:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLSInt_36__34_Type () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_f_36__34_:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLDoubleType () ;
    }
    break ;
  case GGS_LexicalTypeEnum::Enumeration::enum_lexicalType_5F_bigint:
    {
      var_expectedType_30250 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mLBigIntType () ;
    }
    break ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_InputParameterDeclaredConstant temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mActualParameterTypeName ().readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_InputParameterDeclaredConstant temp_2 = this ;
      GGS_UnifiedTypeMapEntry var_type_31106 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_2.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 664)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_30250.objectCompare (var_type_31106)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_InputParameterDeclaredConstant temp_4 = this ;
          const GGS_InputParameterDeclaredConstant temp_5 = this ;
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (temp_4.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_5.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (GGS_String ("' formal argument has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (extensionGetter_definition (var_type_31106, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 667)).add_operation (extensionGetter_definition (var_expectedType_30250, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 668)), fixItArray6  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 666)) ;
        }
      }
    }
  }
  const GGS_InputParameterDeclaredConstant temp_7 = this ;
  const GGS_InputParameterDeclaredConstant temp_8 = this ;
  GGS_String var_cppName_31502 = GGS_String ("var_").add_operation (temp_7.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).add_operation (temp_8.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 672)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 672)) ;
  {
  const GGS_InputParameterDeclaredConstant temp_9 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_9.readProperty_mActualParameterName (), var_expectedType_30250, var_cppName_31502, var_cppName_31502, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 673)) ;
  }
  ioArgument_ioTerminalCheckAssignementList.plusPlusAssignOperation (GGS_TerminalCheckAssignement::init_21__21__21_ (extensionGetter_definition (var_expectedType_30250, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 676)).readProperty_typeName ().readProperty_string (), var_cppName_31502, constinArgument_inLexicalAttributeName, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 675)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultNone.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::method_analyzeSDT (const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                    GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                    const GGS_Bool /* constinArgument__5F_inHasTranslateFeature */,
                                                                                    GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationDropResult.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::method_analyzeSDT (const GGS_AnalysisContext /* constinArgument__5F_inAnalysisContext */,
                                                                                    GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                    const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                    GGS_LocalVarManager & /* ioArgument__5F_ioVariableMap */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 697)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationDropResult temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mLocation (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 698)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInVar.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::method_analyzeSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                     GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                                                     const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                     GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 709)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 710)) ;
    }
  }
  GGS_UnifiedTypeMapEntry var_type_33404 ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_3 = this ;
  GGS_String joker_33410 ; // Joker input parameter
  GGS_String joker_33414 ; // Joker input parameter
  extensionSetter_searchForWriteAccess (ioArgument_ioVariableMap, temp_3.readProperty_mActualParameterName (), var_type_33404, joker_33410, joker_33414, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 712)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_33424 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_33424.objectCompare (var_type_33404)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_5 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_6.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (extensionGetter_identifierRepresentation (var_type_33404, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 716)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_33424, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 717)), fixItArray7  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 715)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_analyzeSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                             const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                             GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 728)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the syntax component to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 729)) ;
    }
  }
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_3 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_4 = this ;
  GGS_String var_cppName_34301 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 731)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 731)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 731)) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_5 = this ;
  GGS_UnifiedTypeMapEntry var_type_34446 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 732)) ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_6 = this ;
  extensionSetter_insertInitializedLocalVariable (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), GGS_Bool (true), var_type_34446, var_cppName_34301, var_cppName_34301, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 733)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_34671 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_34671.objectCompare (var_type_34446)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_8 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (extensionGetter_identifierRepresentation (var_type_34446, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 743)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_34671, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 744)), fixItArray10  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 742)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.analyzeSDT
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_analyzeSDT (const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                               const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                               GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasTranslateFeature.operator_not (SOURCE_FILE ("semanticAnalysis.galgas4", 755)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the ':>' construct requires the grammar to be declared with 'translate' feature"), fixItArray2  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 756)) ;
    }
  }
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_3 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_4 = this ;
  GGS_String var_cppName_35541 = GGS_String ("var_").add_operation (temp_3.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 758)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).add_operation (temp_4.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 758)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 758)) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_5 = this ;
  GGS_UnifiedTypeMapEntry var_type_35686 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_mActualParameterTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 759)) ;
  {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_6 = this ;
  extensionSetter_insertInitializedLocalConstant (ioArgument_ioVariableMap, temp_6.readProperty_mActualParameterName (), var_type_35686, var_cppName_35541, var_cppName_35541, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 760)) ;
  }
  GGS_UnifiedTypeMapEntry var_expectedType_35862 = constinArgument_inAnalysisContext.readProperty_predefinedTypes ().readProperty_mStringType () ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_expectedType_35862.objectCompare (var_type_35686)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_8 = this ;
      const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mActualParameterName ().readProperty_location (), GGS_String ("the '").add_operation (temp_9.readProperty_mActualParameterName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (GGS_String ("' parameter has the '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (extensionGetter_identifierRepresentation (var_type_35686, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (GGS_String (", bit an '@"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 764)).add_operation (extensionGetter_identifierRepresentation (var_expectedType_35862, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)).add_operation (GGS_String ("' parameter is required here"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 765)), fixItArray10  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 763)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultNone.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::method_generateCode (const GGS_Bool constinArgument_inGenerateSyntaxDirectedTranslationString,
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
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationDropResult.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                      const GGS_String /* constinArgument__5F_inAccessMethodName */,
                                                                                      GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                      GGS_String & /* ioArgument__5F_ioGeneratedCode */,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInVar.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                       const GGS_String constinArgument_inAccessMethodName,
                                                                                       GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                       GGS_String & ioArgument_ioGeneratedCode,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_0 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar temp_1 = this ;
  GGS_String var_cppName_37516 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 798)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 798)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 798)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_cppName_37516.add_operation (GGS_String (" = GGS_String ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 799)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                               const GGS_String constinArgument_inAccessMethodName,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                               GGS_String & ioArgument_ioGeneratedCode,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_0 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar temp_1 = this ;
  GGS_String var_cppName_38104 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 809)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 809)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 809)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GGS_String ").add_operation (var_cppName_38104, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 810)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::method_generateCode (const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                                                                                 const GGS_String constinArgument_inAccessMethodName,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUnusedVariableCppNameSet */,
                                                                                                 GGS_String & ioArgument_ioGeneratedCode,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_0 = this ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst temp_1 = this ;
  GGS_String var_cppName_38697 = GGS_String ("var_").add_operation (temp_0.readProperty_mActualParameterName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 820)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).add_operation (temp_1.readProperty_mActualParameterName ().readProperty_location ().getter_startLocationIndex (inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)).getter_string (SOURCE_FILE ("semanticAnalysis.galgas4", 820)), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 820)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("const GGS_String ").add_operation (var_cppName_38697, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (constinArgument_inAccessMethodName, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 821)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeSyntaxInstructionList?&?&????????&&!
//--------------------------------------------------------------------------------------------------

void routine_analyzeSyntaxInstructionList_3F__26__3F__26__3F__3F__3F__3F__3F__3F__3F__3F__26__26__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                       const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                       const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                       const GGS_TerminalMap constinArgument_inTerminalMap,
                                                                                                       const GGS_String constinArgument_inLexiqueName,
                                                                                                       const GGS_NonterminalMap constinArgument_inNonterminalMap,
                                                                                                       const GGS_String constinArgument_inComponentName,
                                                                                                       const GGS__5B_SyntaxInstructionAST_5D_ constinArgument_inSyntaxInstructionListAST,
                                                                                                       const GGS_Location constinArgument_inEndOfBranchLocation,
                                                                                                       const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                       GGS_LocalVarManager & ioArgument_ioVariableMap,
                                                                                                       GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                                                                       GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  {
  extensionSetter_openBranch (ioArgument_ioVariableMap, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 844)) ;
  }
  UpEnumerator__5B_SyntaxInstructionAST_5D_ enumerator_39878 (constinArgument_inSyntaxInstructionListAST) ;
  while (enumerator_39878.hasCurrentObject ()) {
    callExtensionMethod_analyzeSyntaxInstruction ((cPtr_SyntaxInstructionAST *) enumerator_39878.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, constinArgument_inIndexNameSet, outArgument_outInstructionListForGeneration, ioArgument_ioVariableMap, ioArgument_ioSelectMethodCount, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 847)) ;
    enumerator_39878.gotoNextObject () ;
  }
  {
  extensionSetter_closeBranch (ioArgument_ioVariableMap, constinArgument_inEndOfBranchLocation, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 864)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfRuleLabel?&???&???????&!!!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (const GGS_LocatedString constinArgument_inUsefulnessCallerEntityName,
                                                                                                              GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                              const GGS__5B_FormalParameterAST_5D_ constinArgument_inFormalArguments,
                                                                                                              const GGS__5B_SyntaxInstructionAST_5D_ constinArgument_inSyntaxInstructionList,
                                                                                                              const GGS_AnalysisContext constinArgument_inAnalysisContext,
                                                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                              const GGS_TerminalMap constinArgument_inTerminalMap,
                                                                                                              const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                              const GGS_String constinArgument_inLexiqueName,
                                                                                                              const GGS_NonterminalMap constinArgument_inNonterminalMap,
                                                                                                              const GGS_String constinArgument_inComponentName,
                                                                                                              const GGS_Location constinArgument_inEndOfInstructionList,
                                                                                                              const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                              GGS_U_33__32_ & ioArgument_ioSelectMethodCount,
                                                                                                              GGS__5B_FormalParameterForGeneration_5D_ & outArgument_outSignatureForGeneration,
                                                                                                              GGS__5B_FormalParameterSignatureElement_5D_ & outArgument_outSignature,
                                                                                                              GGS__5B_SemanticInstructionForGeneration_5D_ & outArgument_outInstructionListForGeneration,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSignatureForGeneration.drop () ; // Release 'out' argument
  outArgument_outSignature.drop () ; // Release 'out' argument
  outArgument_outInstructionListForGeneration.drop () ; // Release 'out' argument
  GGS_LocalVarManager var_variableMap_41433 = GGS_LocalVarManager::init_21_ (constinArgument_inAnalysisContext.readProperty_semanticContext ().readProperty_mGlobalConstantMap (), inCompiler COMMA_HERE) ;
  {
  routine_buildLocalVariableMapAndSignature_3F__26__3F__26__21_ (constinArgument_inAnalysisContext.readProperty_semanticContext (), ioArgument_ioTypeMap, constinArgument_inFormalArguments, var_variableMap_41433, outArgument_outSignatureForGeneration, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 893)) ;
  }
  outArgument_outSignature = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_FormalParameterForGeneration_5D_ enumerator_41767 (outArgument_outSignatureForGeneration) ;
  while (enumerator_41767.hasCurrentObject ()) {
    outArgument_outSignature.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_41767.current (HERE).readProperty_mFormalSelector (), enumerator_41767.current (HERE).readProperty_mFormalArgumentType (), enumerator_41767.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_41767.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 903)) ;
    enumerator_41767.gotoNextObject () ;
  }
  outArgument_outInstructionListForGeneration = GGS__5B_SemanticInstructionForGeneration_5D_::init (HERE) ;
  UpEnumerator__5B_SyntaxInstructionAST_5D_ enumerator_42087 (constinArgument_inSyntaxInstructionList) ;
  while (enumerator_42087.hasCurrentObject ()) {
    callExtensionMethod_analyzeSyntaxInstruction ((cPtr_SyntaxInstructionAST *) enumerator_42087.current (HERE).ptr (), constinArgument_inUsefulnessCallerEntityName, ioArgument_ioUsefulEntitiesGraph, constinArgument_inAnalysisContext, ioArgument_ioTypeMap, constinArgument_inHasTranslateFeature, constinArgument_inTerminalMap, constinArgument_inLexiqueName, constinArgument_inNonterminalMap, constinArgument_inComponentName, constinArgument_inIndexNameSet, outArgument_outInstructionListForGeneration, var_variableMap_41433, ioArgument_ioSelectMethodCount, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 908)) ;
    enumerator_42087.gotoNextObject () ;
  }
  extensionMethod_checkAutomatonStates (var_variableMap_41433, constinArgument_inEndOfInstructionList, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 925)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine semanticAnalysisOfSyntaxComponent?&?????&?????!
//--------------------------------------------------------------------------------------------------

void routine_semanticAnalysisOfSyntaxComponent_3F__26__3F__3F__3F__3F__3F__26__3F__3F__3F__3F__3F__21_ (const GGS_LocatedString constinArgument_inSyntaxComponentUsefulnessName,
                                                                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                                                                        const GGS__5B_NonterminalDeclarationAST_5D_ constinArgument_inNonterminalDeclarationList,
                                                                                                        const GGS__5B_SyntaxRuleAST_5D_ constinArgument_inRuleList,
                                                                                                        const GGS_String constinArgument_inSyntaxComponentName,
                                                                                                        const GGS_String constinArgument_inLexiqueName,
                                                                                                        const GGS_SemanticContext constinArgument_inSemanticContext,
                                                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                                        const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                                                                        const GGS_TerminalMap constinArgument_inTerminalMap,
                                                                                                        const GGS_StringSet constinArgument_inIndexNameSet,
                                                                                                        const GGS_Bool constinArgument_inHasIndexing,
                                                                                                        const GGS_Bool constinArgument_inHasTranslateFeature,
                                                                                                        GGS_SyntaxDeclarationForGeneration & outArgument_outSyntaxDeclarationForGeneration,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSyntaxDeclarationForGeneration.drop () ; // Release 'out' argument
  GGS_NonterminalMap var_nonterminalMap_43670 ;
  {
  routine_buildNonterminalDeclarationsMap_3F__3F__26__21_ (constinArgument_inNonterminalDeclarationList, constinArgument_inSemanticContext, ioArgument_ioTypeMap, var_nonterminalMap_43670, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 951)) ;
  }
  UpEnumerator__5B_SyntaxRuleAST_5D_ enumerator_43758 (constinArgument_inRuleList) ;
  while (enumerator_43758.hasCurrentObject ()) {
    GGS_NonterminalLabelMap var_nonterminalLabelMap_43801 = GGS_NonterminalLabelMap::init (HERE) ;
    UpEnumerator__5B_SyntaxRuleLabelAST_5D_ enumerator_43851 (enumerator_43758.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_43851.hasCurrentObject ()) {
      GGS__5B_FormalParameterForGeneration_5D_ var_signatureForGeneration_43907 = GGS__5B_FormalParameterForGeneration_5D_::init (HERE) ;
      GGS__5B_FormalParameterSignatureElement_5D_ var_signature_43981 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
      UpEnumerator__5B_FormalParameterAST_5D_ enumerator_44024 (enumerator_43851.current (HERE).readProperty_mFormalArguments ()) ;
      while (enumerator_44024.hasCurrentObject ()) {
        GGS_UnifiedTypeMapEntry var_type_44056 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_44024.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 964)) ;
        var_signatureForGeneration_43907.plusPlusAssignOperation (GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (enumerator_44024.current (HERE).readProperty_mFormalSelector (), enumerator_44024.current (HERE).readProperty_mFormalArgumentPassingMode (), var_type_44056, enumerator_44024.current (HERE).readProperty_mFormalArgumentName (), GGS_String ("argument_").add_operation (enumerator_44024.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 970)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 965)) ;
        var_signature_43981.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (enumerator_44024.current (HERE).readProperty_mFormalSelector (), var_type_44056, enumerator_44024.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_44024.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 971)) ;
        enumerator_44024.gotoNextObject () ;
      }
      {
      var_nonterminalLabelMap_43801.setter_insertKey (enumerator_43851.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_43907, var_signature_43981, enumerator_43851.current (HERE).readProperty_mEndOfArgumentLocation (), inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 973)) ;
      }
      enumerator_43851.gotoNextObject () ;
    }
    {
    routine_enterNonterminalNonTerminalInMapAndCheck_3F__3F__26_ (enumerator_43758.current (HERE).readProperty_mNonterminalName (), var_nonterminalLabelMap_43801, var_nonterminalMap_43670, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 975)) ;
    }
    enumerator_43758.gotoNextObject () ;
  }
  GGS_AnalysisContext var_analysisContext_44760 = GGS_AnalysisContext::init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, GGS_String::makeEmptyString (), GGS_SelfAvailability::class_func_none (SOURCE_FILE ("semanticAnalysis.galgas4", 982)), GGS_String::makeEmptyString (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_selectMethodCount_44981 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS__5B_RuleDeclarationAST_5D_ var_ruleDeclarationList_45031 = GGS__5B_RuleDeclarationAST_5D_::init (HERE) ;
  GGS_U_33__32_ var_newRuleIndex_45068 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_SyntaxRuleAST_5D_ enumerator_45100 (constinArgument_inRuleList) ;
  while (enumerator_45100.hasCurrentObject ()) {
    GGS__5B_RuleLabelImplementationAST_5D_ var_ruleLabelImplementationList_45160 = GGS__5B_RuleLabelImplementationAST_5D_::init (HERE) ;
    GGS_U_33__32_ var_localSelectMethodCount_45207 = var_selectMethodCount_44981 ;
    GGS_NonterminalLabelMap joker_45304 ; // Joker input parameter
    var_nonterminalMap_43670.method_searchKey (enumerator_45100.current (HERE).readProperty_mNonterminalName (), joker_45304, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 993)) ;
    UpEnumerator__5B_SyntaxRuleLabelAST_5D_ enumerator_45332 (enumerator_45100.current (HERE).readProperty_mLabelList ()) ;
    while (enumerator_45332.hasCurrentObject ()) {
      var_localSelectMethodCount_45207 = var_selectMethodCount_44981 ;
      GGS__5B_FormalParameterForGeneration_5D_ var_signatureForGeneration_45889 ;
      GGS__5B_FormalParameterSignatureElement_5D_ var_signature_45926 ;
      GGS__5B_SemanticInstructionForGeneration_5D_ var_instructionListForGeneration_45950 ;
      {
      routine_semanticAnalysisOfRuleLabel_3F__26__3F__3F__3F__26__3F__3F__3F__3F__3F__3F__3F__26__21__21__21_ (constinArgument_inSyntaxComponentUsefulnessName, ioArgument_ioUsefulEntitiesGraph, enumerator_45332.current (HERE).readProperty_mFormalArguments (), enumerator_45332.current (HERE).readProperty_mSyntaxInstructionList (), var_analysisContext_44760, ioArgument_ioTypeMap, constinArgument_inTerminalMap, constinArgument_inHasTranslateFeature, constinArgument_inLexiqueName.getter_identifierRepresentation (SOURCE_FILE ("semanticAnalysis.galgas4", 1005)), var_nonterminalMap_43670, constinArgument_inSyntaxComponentName, enumerator_45332.current (HERE).readProperty_mEndOfInstructionList (), constinArgument_inIndexNameSet, var_localSelectMethodCount_45207, var_signatureForGeneration_45889, var_signature_45926, var_instructionListForGeneration_45950, inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 996)) ;
      }
      var_ruleLabelImplementationList_45160.plusPlusAssignOperation (GGS_RuleLabelImplementationAST::init_21__21__21__21__21_ (enumerator_45332.current (HERE).readProperty_mLabelName (), var_signatureForGeneration_45889, var_signature_45926, enumerator_45332.current (HERE).readProperty_mEndOfArgumentLocation (), var_instructionListForGeneration_45950, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1015)) ;
      enumerator_45332.gotoNextObject () ;
    }
    var_selectMethodCount_44981 = var_localSelectMethodCount_45207 ;
    GGS_NonterminalLabelMap joker_46292 ; // Joker input parameter
    var_nonterminalMap_43670.method_searchKey (enumerator_45100.current (HERE).readProperty_mNonterminalName (), joker_46292, inCompiler COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1023)) ;
    var_ruleDeclarationList_45031.plusPlusAssignOperation (GGS_RuleDeclarationAST::init_21__21__21_ (enumerator_45100.current (HERE).readProperty_mNonterminalName ().readProperty_string (), var_newRuleIndex_45068, var_ruleLabelImplementationList_45160, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1024)) ;
    var_newRuleIndex_45068.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("semanticAnalysis.galgas4", 1028)) ;
    enumerator_45100.gotoNextObject () ;
  }
  outArgument_outSyntaxDeclarationForGeneration = GGS_SyntaxDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21__21_ (GGS_String::makeEmptyString (), constinArgument_inSyntaxComponentName, constinArgument_inLexiqueName, var_nonterminalMap_43670, var_ruleDeclarationList_45031, var_selectMethodCount_44981, constinArgument_inHasIndexing, constinArgument_inHasTranslateFeature, inCompiler COMMA_HERE) ;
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

GGS_LocatedString function_makeArrayTypeLName (const GGS_LocatedString & constinArgument_inTypeName,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (function_makeArrayTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 29)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ArrayTypeDeclarationAST temp_0 = this ;
  const GGS_ArrayTypeDeclarationAST temp_1 = this ;
  const GGS_ArrayTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_arrayTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-array.galgas4", 47)), GGS_Bool (false), GGS_String ("array-").add_operation (temp_2.readProperty_arrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-array.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 49)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-array.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 42)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ArrayTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ArrayTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ArrayTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("array [@").add_operation (temp_0.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 57)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 57)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ArrayTypeDeclarationAST temp_0 = this ;
  const GGS_ArrayTypeDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_3588 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 70)), temp_1.readProperty_arrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_ArrayTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_3588, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 71)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_3 = this ;
  const GGS_ArrayTypeDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_elementTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 72)), temp_4.readProperty_elementTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 72)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                             const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_uintType_4556 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("U32"), var_uintType_4556, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 86)) ;
  }
  GGS_UnifiedTypeMapEntry var_elementType_4641 ;
  {
  const GGS_ArrayTypeDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_elementTypeName (), var_elementType_4641, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 88)) ;
  }
  GGS_GetterMap var_getterMap_4731 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_4731, inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 90)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 91)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_1 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("first"), temp_1.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 98)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_2 = this ;
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("last"), temp_2.readProperty_elementTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 105)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("removingFirst"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), temp_3.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 112)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("removingLast"), GGS_String::makeEmptyString (), GGS_String ("U32"), GGS_String ("inCount"), temp_4.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 120)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_4731, ioArgument_ioTypeMap, GGS_String ("sublist"), GGS_String ("from"), GGS_String ("U32"), GGS_String ("inStartIndex"), GGS_String ("count"), GGS_String ("U32"), GGS_String ("inCount"), temp_5.readProperty_arrayTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 128)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_6235 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_6331 = GGS_SetterMap::init (HERE) ;
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_6 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 144)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("removeAll").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 142)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 143)), temp_6, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 141)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_7 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 151)) ;
  temp_7.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 151)), var_elementType_4641, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 151)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 151)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("append").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 149)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 150)), temp_7, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 148)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_8 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 158)) ;
  temp_8.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 158)), var_elementType_4641, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 158)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 158)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("removeFirst").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 156)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 157)), temp_8, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 160)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 155)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_9 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 165)) ;
  temp_9.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 165)), var_elementType_4641, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 165)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 165)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("removeLast").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 163)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 164)), temp_9, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 162)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_10 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 173)) ;
  temp_10.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 172)), var_elementType_4641, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-array.galgas4", 172)), GGS_String ("outElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 172)) ;
  temp_10.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 173)), var_uintType_4556, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 173)), GGS_String ("inIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 173)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("remove").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 170)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 171)), temp_10, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 176)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 169)) ;
  }
  {
  GGS__5B_FormalParameterSignatureElement_5D_ temp_11 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 183)) ;
  temp_11.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 182)), var_elementType_4641, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 182)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 182)) ;
  temp_11.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("at").getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 183)), var_uintType_4556, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-array.galgas4", 183)), GGS_String ("inInsertionIndex"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 183)) ;
  var_setterMap_6331.setter_insertKey (GGS_String ("insert").getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 180)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-array.galgas4", 181)), temp_11, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-array.galgas4", 186)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 179)) ;
  }
  GGS_InitializerMap var_initializerMap_7592 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_7649 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_ArrayTypeDeclarationAST temp_12 = this ;
  var_initializerMap_7592.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_7649, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 192)), temp_12.readProperty_arrayTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_7649, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 191)) ;
  }
  GGS_ReadSubscriptMap var_readSubscriptMap_7888 = GGS_ReadSubscriptMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ temp_13 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 198)) ;
  temp_13.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 198)), var_uintType_4556, GGS_String ("inIndex"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 198)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_subscriptArgumentList_7947 = temp_13 ;
  {
  var_readSubscriptMap_7888.setter_insertKey (extensionGetter_subcriptSignature (var_subscriptArgumentList_7947, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 200)).getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 200)), var_subscriptArgumentList_7947, var_elementType_4641, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 199)) ;
  }
  GGS_WriteSubscriptMap var_writeSubcriptMap_8207 = GGS_WriteSubscriptMap::init (HERE) ;
  {
  var_writeSubcriptMap_8207.setter_insertKey (extensionGetter_subcriptSignature (var_subscriptArgumentList_7947, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 207)).getter_nowhere (SOURCE_FILE ("declaration-type-array.galgas4", 207)), var_subscriptArgumentList_7947, var_elementType_4641, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 206)) ;
  }
  {
  const GGS_ArrayTypeDeclarationAST temp_14 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_14.readProperty_arrayTypeName (), GGS_Bool (false), var_initializerMap_7592, var_getterMap_4731, var_setterMap_6331, var_instanceMethodMap_6235, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 212)) ;
  }
  GGS_TypeFeatures var_features_8847 = GGS_TypeFeatures::class_func_infixAddOperator (SOURCE_FILE ("declaration-type-array.galgas4", 228)).operator_or (GGS_TypeFeatures::class_func_plusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-array.galgas4", 228)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 228)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-array.galgas4", 229)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 228)) ;
  {
  const GGS_ArrayTypeDeclarationAST temp_15 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_15.readProperty_arrayTypeName (), var_features_8847, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 230)) ;
  }
  const GGS_ArrayTypeDeclarationAST temp_16 = this ;
  const GGS_ArrayTypeDeclarationAST temp_17 = this ;
  GGS__5B_EnumerationDescriptor_5D_ temp_18 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-array.galgas4", 259)) ;
  const GGS_ArrayTypeDeclarationAST temp_19 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_9190 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_arrayTypeName (), temp_17.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-array.galgas4", 243)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-array.galgas4", 244)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (true), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_7592, GGS_ClassFunctionMap::init (HERE), var_getterMap_4731, var_setterMap_6331, var_instanceMethodMap_6235, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-array.galgas4", 256)), var_readSubscriptMap_7888, var_writeSubcriptMap_8207, temp_18, var_features_8847, GGS_Bool (false), var_elementType_4641, GGS_String ("array-").add_operation (temp_19.readProperty_arrayTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-array.galgas4", 263)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 263)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-array.galgas4", 264)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9190.readProperty_typeName (), var_typeDefinition_9190, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 266)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ArrayTypeDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_11116 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_arrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 284)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11116, var_nameForUsefulness_11116, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 285)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ArrayTypeDeclarationAST temp_2 = this ;
    GGS_Bool test_3 = temp_2.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_3.boolEnum ()) {
      const GGS_ArrayTypeDeclarationAST temp_4 = this ;
      test_3 = temp_4.readProperty_isPredefined () ;
    }
    test_1 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11116  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 287)) ;
    }
  }
  const GGS_ArrayTypeDeclarationAST temp_5 = this ;
  GGS_LocatedString var_elementTypeNameForUsefulness_11380 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 289)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11116, var_elementTypeNameForUsefulness_11380 COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 290)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ArrayTypeDeclarationAST temp_7 = this ;
    GGS_Bool test_8 = temp_7.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_8.boolEnum ()) {
      const GGS_ArrayTypeDeclarationAST temp_9 = this ;
      test_8 = temp_9.readProperty_isPredefined () ;
    }
    test_6 = test_8.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_elementTypeNameForUsefulness_11380  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 292)) ;
    }
  }
  const GGS_ArrayTypeDeclarationAST temp_10 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_11758 = function_initializerNameForUsefulEntitiesGraph (temp_10.readProperty_arrayTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 295)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_11758, var_initializerNameForUsefulness_11758, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 299)) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    const GGS_ArrayTypeDeclarationAST temp_12 = this ;
    GGS_Bool test_13 = temp_12.readProperty_isUsefull () ;
    if (GalgasBool::boolTrue != test_13.boolEnum ()) {
      const GGS_ArrayTypeDeclarationAST temp_14 = this ;
      test_13 = temp_14.readProperty_isPredefined () ;
    }
    test_11 = test_13.boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_11758  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 301)) ;
    }
  }
  const GGS_ArrayTypeDeclarationAST temp_15 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_12151 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_15.readProperty_arrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 304)) ;
  const GGS_ArrayTypeDeclarationAST temp_16 = this ;
  const GGS_ArrayTypeDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_ArrayTypeForGeneration::init_21_infoMessage_21__21_ (GGS_String ("array type ").add_operation (temp_16.readProperty_arrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 306)), var_selfType_12151, extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_17.readProperty_elementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 308)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 305)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                GGS_String & outArgument_outHeader,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ArrayTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_13107 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 327)) ;
  const GGS_ArrayTypeForGeneration temp_1 = this ;
  outArgument_outHeader = function_arrayTypeHeader_31_ (var_selfTypeDefinition_13107.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 330)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_13107.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 331)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 328)) ;
  const GGS_ArrayTypeForGeneration temp_2 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 334)), var_selfTypeDefinition_13107.readProperty_initializerMap (), var_selfTypeDefinition_13107.readProperty_classFunctionMap (), var_selfTypeDefinition_13107.readProperty_getterMap (), var_selfTypeDefinition_13107.readProperty_setterMap (), var_selfTypeDefinition_13107.readProperty_instanceMethodMap (), var_selfTypeDefinition_13107.readProperty_classMethodMap (), var_selfTypeDefinition_13107.readProperty_readSubscriptMap (), var_selfTypeDefinition_13107.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13107.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13107.readProperty_features (), var_selfTypeDefinition_13107.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13107.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 333)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 333)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ArrayTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_ArrayTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                       GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outImplementation,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ArrayTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_elementType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 355)) ;
  const GGS_ArrayTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 356)) ;
  const GGS_ArrayTypeForGeneration temp_2 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_14437 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 357)) ;
  const GGS_ArrayTypeForGeneration temp_3 = this ;
  outArgument_outImplementation = function_arrayTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 359)), extensionGetter_identifierRepresentation (var_selfTypeDefinition_14437.readProperty_typeForEnumeratedElement (), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 360)), var_selfTypeDefinition_14437.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-array.galgas4", 361)) COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 361)), inCompiler COMMA_SOURCE_FILE ("declaration-type-array.galgas4", 358)) ;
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

GGS_LocatedString function_makeDictionaryTypeLName (const GGS_LocatedString & constinArgument_inKeyTypeName,
                                                    const GGS_LocatedString & constinArgument_inValueTypeName,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (function_makeDictionaryTypeName (constinArgument_inKeyTypeName.readProperty_string (), constinArgument_inValueTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 30)), constinArgument_inKeyTypeName.readProperty_location ().getter_union (constinArgument_inValueTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 31)), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  const GGS_DictionaryDeclarationAST temp_1 = this ;
  const GGS_DictionaryDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_dictionaryTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-dictionary.galgas4", 53)), GGS_Bool (false), GGS_String ("dictionary-").add_operation (temp_2.readProperty_dictionaryTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 55)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-dictionary.galgas4", 56)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 48)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @DictionaryDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_DictionaryDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  result = GGS_String ("dictionary ").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 63)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  GGS_LocatedString joker_3416 ; // Joker input parameter
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_3416, temp_0.readProperty_valueTypeName (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 70)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                    GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                    GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                    GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                    GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                    GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                    GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  const GGS_DictionaryDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_4172 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 84)), temp_1.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_DictionaryDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4172, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 85)) ;
  }
  {
  const GGS_DictionaryDeclarationAST temp_3 = this ;
  const GGS_DictionaryDeclarationAST temp_4 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 86)), temp_4.readProperty_keyTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 86)) ;
  }
  {
  const GGS_DictionaryDeclarationAST temp_5 = this ;
  const GGS_DictionaryDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_5.readProperty_valueTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 87)), temp_6.readProperty_valueTypeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 87)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                              const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                              const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                              const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                              const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                              GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                              GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_keyType_5247 ;
  {
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName ().readProperty_string (), var_keyType_5247, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 101)) ;
  }
  GGS_UnifiedTypeMapEntry var_valueType_5337 ;
  {
  const GGS_DictionaryDeclarationAST temp_1 = this ;
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_1.readProperty_valueTypeName ().readProperty_string (), var_valueType_5337, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 103)) ;
  }
  GGS__5B_EnumerationDescriptor_5D_ temp_2 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  temp_2.plusPlusAssignOperation (GGS_EnumerationDescriptor::init_21__21_ (var_keyType_5247, GGS_String ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  temp_2.plusPlusAssignOperation (GGS_EnumerationDescriptor::init_21__21_ (var_valueType_5337, GGS_String ("value"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 105)) ;
  GGS__5B_EnumerationDescriptor_5D_ var_enumerationDescriptor_5388 = temp_2 ;
  GGS_GetterMap var_getterMap_5549 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5549, inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 107)) ;
  }
  {
  const GGS_DictionaryDeclarationAST temp_3 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5549, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String::makeEmptyString (), temp_3.readProperty_keyTypeName ().readProperty_string (), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 109)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5549, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 117)) ;
  }
  GGS_SetterMap var_setterMap_6056 = GGS_SetterMap::init (HERE) ;
  {
  const GGS_DictionaryDeclarationAST temp_4 = this ;
  GGS__5B_FormalParameterSignatureElement_5D_ temp_5 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)) ;
  temp_5.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("key").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)), var_keyType_5247, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)), GGS_String ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 129)) ;
  var_setterMap_6056.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("remove"), temp_4.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-dictionary.galgas4", 128)), temp_5, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-dictionary.galgas4", 131)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 126)) ;
  }
  GGS_InitializerMap var_initializerMap_6367 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_6424 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_DictionaryDeclarationAST temp_6 = this ;
  var_initializerMap_6367.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_6424, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 137)), temp_6.readProperty_dictionaryTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_6424, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 136)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_6669 = GGS_InstanceMethodMap::init (HERE) ;
  {
  const GGS_DictionaryDeclarationAST temp_7 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_7.readProperty_dictionaryTypeName (), GGS_Bool (false), var_initializerMap_6367, var_getterMap_5549, var_setterMap_6056, var_instanceMethodMap_6669, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 143)) ;
  }
  GGS_TypeFeatures var_features_7149 = GGS_TypeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 159)) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_DictionaryDeclarationAST temp_9 = this ;
    test_8 = temp_9.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_features_7149.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 161)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 161)) ;
    }
  }
  {
  const GGS_DictionaryDeclarationAST temp_10 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_10.readProperty_dictionaryTypeName (), var_features_7149, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 163)) ;
  }
  const GGS_DictionaryDeclarationAST temp_11 = this ;
  GGS_LocatedString var_optionalElementTypeName_7541 = function_makeOptionalTypeLName (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 171)) ;
  GGS_UnifiedTypeMapEntry var_optionalElementType_7703 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_7541, var_optionalElementType_7703, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 172)) ;
  }
  GGS_ReadSubscriptMap var_readSubscriptMap_7773 = GGS_ReadSubscriptMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ temp_12 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  temp_12.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)), var_keyType_5247, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 175)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_firstArgumentTypeList_7832 = temp_12 ;
  {
  var_readSubscriptMap_7773.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7832, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 177)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 177)), var_firstArgumentTypeList_7832, var_optionalElementType_7703, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 176)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ temp_13 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  temp_13.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 182)), var_keyType_5247, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 182)) ;
  temp_13.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String ("default").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)), var_valueType_5337, GGS_String ("inDefaultValue"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 183)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_secondArgumentTypeList_8083 = temp_13 ;
  {
  var_readSubscriptMap_7773.setter_insertKey (extensionGetter_subcriptSignature (var_secondArgumentTypeList_8083, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 186)), var_secondArgumentTypeList_8083, var_valueType_5337, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 185)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ temp_14 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)) ;
  temp_14.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String ("unwrap").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)), var_keyType_5247, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 191)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_thirdArgumentTypeList_8404 = temp_14 ;
  {
  var_readSubscriptMap_7773.setter_insertKey (extensionGetter_subcriptSignature (var_thirdArgumentTypeList_8404, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 194)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 194)), var_thirdArgumentTypeList_8404, var_valueType_5337, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 193)) ;
  }
  GGS_WriteSubscriptMap var_writeSubcriptMap_8678 = GGS_WriteSubscriptMap::init (HERE) ;
  {
  var_writeSubcriptMap_8678.setter_insertKey (extensionGetter_subcriptSignature (var_firstArgumentTypeList_7832, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 201)), var_firstArgumentTypeList_7832, var_valueType_5337, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 200)) ;
  }
  GGS__5B_FunctionSignatureElement_5D_ temp_15 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)) ;
  temp_15.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String ("unique").getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)), var_keyType_5247, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 206)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_writeUnique_5F_ArgumentTypeList_8878 = temp_15 ;
  {
  var_writeSubcriptMap_8678.setter_insertKey (extensionGetter_subcriptSignature (var_writeUnique_5F_ArgumentTypeList_8878, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 209)).getter_nowhere (SOURCE_FILE ("declaration-type-dictionary.galgas4", 209)), var_writeUnique_5F_ArgumentTypeList_8878, var_valueType_5337, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 208)) ;
  }
  const GGS_DictionaryDeclarationAST temp_16 = this ;
  const GGS_DictionaryDeclarationAST temp_17 = this ;
  GGS__5B_TypedProperty_5D_ temp_18 = GGS__5B_TypedProperty_5D_::init (SOURCE_FILE ("declaration-type-dictionary.galgas4", 225)) ;
  const GGS_DictionaryDeclarationAST temp_19 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_9157 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_16.readProperty_dictionaryTypeName (), temp_17.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 219)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-dictionary.galgas4", 220)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), temp_18, var_initializerMap_6367, GGS_ClassFunctionMap::init (HERE), var_getterMap_5549, var_setterMap_6056, var_instanceMethodMap_6669, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 232)), var_readSubscriptMap_7773, var_writeSubcriptMap_8678, var_enumerationDescriptor_5388, var_features_7149, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-dictionary.galgas4", 238)), GGS_String ("dictionary-").add_operation (temp_19.readProperty_dictionaryTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 239)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-dictionary.galgas4", 240)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_9157.readProperty_typeName (), var_typeDefinition_9157, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 242)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                             GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                             const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                             const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                             const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                             GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DictionaryDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_keyType_10913 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 255)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = extensionGetter_definition (var_keyType_10913, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)) COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).operator_not (SOURCE_FILE ("declaration-type-dictionary.galgas4", 256)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_DictionaryDeclarationAST temp_2 = this ;
      const GGS_DictionaryDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_keyTypeName ().readProperty_location (), GGS_String ("the @").add_operation (temp_3.readProperty_keyTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)).add_operation (GGS_String (" type is not comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 257)) ;
    }
  }
  const GGS_DictionaryDeclarationAST temp_5 = this ;
  GGS_LocatedString var_nameForUsefulness_11171 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 260)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_11171, var_nameForUsefulness_11171, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 261)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_DictionaryDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_11171  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 263)) ;
    }
  }
  const GGS_DictionaryDeclarationAST temp_8 = this ;
  GGS_LocatedString var_keyTypeNameForUsefulness_11422 = function_typeNameForUsefulEntitiesGraph (temp_8.readProperty_keyTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 265)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11171, var_keyTypeNameForUsefulness_11422 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 266)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_DictionaryDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_keyTypeNameForUsefulness_11422  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 268)) ;
    }
  }
  const GGS_DictionaryDeclarationAST temp_11 = this ;
  GGS_LocatedString var_valueTypeNameForUsefulness_11699 = function_typeNameForUsefulEntitiesGraph (temp_11.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 270)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_11171, var_valueTypeNameForUsefulness_11699 COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 271)) ;
  }
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    const GGS_DictionaryDeclarationAST temp_13 = this ;
    test_12 = temp_13.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_valueTypeNameForUsefulness_11699  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 273)) ;
    }
  }
  const GGS_DictionaryDeclarationAST temp_14 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_12051 = function_initializerNameForUsefulEntitiesGraph (temp_14.readProperty_dictionaryTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 278)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 276)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_12051, var_initializerNameForUsefulness_12051, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 280)) ;
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    const GGS_DictionaryDeclarationAST temp_16 = this ;
    test_15 = temp_16.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_12051  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 282)) ;
    }
  }
  const GGS_DictionaryDeclarationAST temp_17 = this ;
  GGS_LocatedString var_optionalElementTypeName_12453 = function_makeOptionalTypeLName (temp_17.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 285)) ;
  GGS_UnifiedTypeMapEntry var_optionalElementType_12545 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_12453, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 286)) ;
  const GGS_DictionaryDeclarationAST temp_18 = this ;
  const GGS_DictionaryDeclarationAST temp_19 = this ;
  const GGS_DictionaryDeclarationAST temp_20 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_DictionaryTypeForGeneration::init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (GGS_String ("dictionary ").add_operation (temp_18.readProperty_dictionaryTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 289)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_19.readProperty_dictionaryTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 290)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_20.readProperty_valueTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 291)), var_keyType_10913, var_optionalElementType_12545, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 288)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_String & outArgument_outHeader,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_valueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 314)) ;
  const GGS_DictionaryTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_optionalValueType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 315)) ;
  const GGS_DictionaryTypeForGeneration temp_2 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_13949 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 316)) ;
  const GGS_DictionaryTypeForGeneration temp_3 = this ;
  const GGS_DictionaryTypeForGeneration temp_4 = this ;
  const GGS_DictionaryTypeForGeneration temp_5 = this ;
  outArgument_outHeader = function_dictTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 318)), var_selfTypeDefinition_13949.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_4.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 320)), extensionGetter_identifierRepresentation (temp_5.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 321)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 317)) ;
  const GGS_DictionaryTypeForGeneration temp_6 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 324)), var_selfTypeDefinition_13949.readProperty_initializerMap (), var_selfTypeDefinition_13949.readProperty_classFunctionMap (), var_selfTypeDefinition_13949.readProperty_getterMap (), var_selfTypeDefinition_13949.readProperty_setterMap (), var_selfTypeDefinition_13949.readProperty_instanceMethodMap (), var_selfTypeDefinition_13949.readProperty_classMethodMap (), var_selfTypeDefinition_13949.readProperty_readSubscriptMap (), var_selfTypeDefinition_13949.readProperty_writeSubscriptMap (), var_selfTypeDefinition_13949.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_13949.readProperty_features (), var_selfTypeDefinition_13949.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_13949.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 323)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 323)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @DictionaryTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_DictionaryTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                            GGS_StringSet & ioArgument_ioInclusionSet,
                                                                            GGS_String & outArgument_outImplementation,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_DictionaryTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 345)) ;
  const GGS_DictionaryTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_15253 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 346)) ;
  const GGS_DictionaryTypeForGeneration temp_2 = this ;
  const GGS_DictionaryTypeForGeneration temp_3 = this ;
  const GGS_DictionaryTypeForGeneration temp_4 = this ;
  const GGS_DictionaryTypeForGeneration temp_5 = this ;
  outArgument_outImplementation = function_dictTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 348)), var_selfTypeDefinition_15253.readProperty_enumerationDescriptorList (), extensionGetter_identifierRepresentation (temp_3.readProperty_keyType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 350)), extensionGetter_identifierRepresentation (temp_4.readProperty_valueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 351)), extensionGetter_identifierRepresentation (temp_5.readProperty_optionalValueType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 352)), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 347)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function dictTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_dictTypeHeader_31_ (const GGS_String & constinArgument_type_5F_identifier,
                                        const GGS__5B_EnumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_17689 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_17689.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17689.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 410)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_17689.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 410)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n\n") ;
    enumerator_17689.gotoNextObject () ;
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_18712 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_18712.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18712.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 435)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_18712.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 435)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const ;\n") ;
    enumerator_18712.gotoNextObject () ;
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
                                                    const GGS__5B_EnumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_27031 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_27031.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27031.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 641)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_27031.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 641)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_27031.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 642)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_27031.gotoNextObject () ;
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_27937 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_27937.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27937.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-dictionary.galgas4", 660)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_27937.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 660)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) const {\n  return mArray (mIndex COMMA_HERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_27937.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-dictionary.galgas4", 661)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_27937.gotoNextObject () ;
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
//   Overriding extension proc @StructDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_StructDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_StructDeclarationAST temp_0 = this ;
  const GGS_StructDeclarationAST temp_1 = this ;
  const GGS_StructDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-struct.galgas4", 89)), GGS_Bool (false), GGS_String ("struct-").add_operation (temp_2.readProperty_structTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 91)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 91)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-struct.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 84)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @StructDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_StructDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_StructDeclarationAST temp_0 = this ;
  const GGS_StructDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_4391 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 106)), temp_1.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_StructDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4391, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 107)) ;
  }
  const GGS_StructDeclarationAST temp_3 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_4551 (temp_3.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_4551.hasCurrentObject ()) {
    GGS_LocatedString var_propertyKey_4590 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_4551.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 109)), enumerator_4551.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_4391, var_propertyKey_4590 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 110)) ;
    }
    enumerator_4551.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @StructDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_StructDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_StructDeclarationAST temp_0 = this ;
  result = GGS_String ("struct @").add_operation (temp_0.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 117)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @StructDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_StructDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                          const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                          const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                          const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                          const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                          GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                          GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_structTypeIndex_5681 ;
  {
  const GGS_StructDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), var_structTypeIndex_5681, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 131)) ;
  }
  GGS_PropertyMap var_propertyMap_5760 = GGS_PropertyMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_constructorPropertyTypeList_5814 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  GGS__5B_TypedProperty_5D_ var_typedPropertyList_5873 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  const GGS_StructDeclarationAST temp_1 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_5922 (temp_1.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_5922.hasCurrentObject ()) {
    GGS_UnifiedTypeMapEntry var_propertyTypeEntry_6004 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_5922.current (HERE).readProperty_typeName (), var_propertyTypeEntry_6004, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 137)) ;
    }
    GGS_String temp_2 ;
    const GalgasBool test_3 = enumerator_5922.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      temp_2 = enumerator_5922.current (HERE).readProperty_name ().readProperty_string () ;
    }else if (GalgasBool::boolFalse == test_3) {
      temp_2 = GGS_String::makeEmptyString () ;
    }
    GGS_LocatedString var_selector_6033 = temp_2.getter_nowhere (SOURCE_FILE ("declaration-type-struct.galgas4", 138)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = enumerator_5922.current (HERE).readProperty_initialization ().is (GGS_PropertyInCollectionInitializationAST::Enumeration::enum_none).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_constructorPropertyTypeList_5814.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (var_selector_6033, var_propertyTypeEntry_6004, enumerator_5922.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 140)) ;
      }
    }
    var_typedPropertyList_5873.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_propertyTypeEntry_6004, enumerator_5922.current (HERE).readProperty_name (), enumerator_5922.current (HERE).readProperty_initialization (), enumerator_5922.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 146)), enumerator_5922.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 142)) ;
    {
    var_propertyMap_5760.setter_insertKey (enumerator_5922.current (HERE).readProperty_name (), extensionGetter_accessControl (enumerator_5922.current (HERE).readProperty_accessControl (), var_structTypeIndex_5681, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 151)), enumerator_5922.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty), var_propertyTypeEntry_6004, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 149)) ;
    }
    enumerator_5922.gotoNextObject () ;
  }
  GGS_GetterMap var_getterMap_6809 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_6809, inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 157)) ;
  }
  GGS_SetterMap var_setterMap_6862 = GGS_SetterMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_6902 = GGS_InitializerMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_6950 = GGS_InstanceMethodMap::init (HERE) ;
  {
  const GGS_StructDeclarationAST temp_5 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_5.readProperty_structTypeName (), GGS_Bool (false), var_initializerMap_6902, var_getterMap_6809, var_setterMap_6862, var_instanceMethodMap_6950, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 162)) ;
  }
  GGS_TypeFeatures var_features_7409 = GGS_TypeFeatures::init (HERE).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-struct.galgas4", 178)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 177)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::equal, var_initializerMap_6902.getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 180)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_features_7409.orAssignOperation(GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 181)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 181)) ;
      {
      const GGS_StructDeclarationAST temp_7 = this ;
      var_initializerMap_6902.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_5814, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 183)), temp_7.readProperty_structTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_5814, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 182)) ;
      }
    }
  }
  const GGS_StructDeclarationAST temp_8 = this ;
  switch (temp_8.readProperty_comparison ().enumValue ()) {
  case GGS_StructComparison::Enumeration::invalid:
    break ;
  case GGS_StructComparison::Enumeration::enum_none:
    break ;
  case GGS_StructComparison::Enumeration::enum_equatable:
    {
      var_features_7409.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 192)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 192)) ;
    }
    break ;
  case GGS_StructComparison::Enumeration::enum_comparable:
    {
      var_features_7409.orAssignOperation(GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 194)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 194)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 194)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 194)) ;
    }
    break ;
  }
  {
  const GGS_StructDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_structTypeName (), var_features_7409, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 196)) ;
  }
  GGS_UnifiedTypeMapEntry var_enumeratedType_8281 ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    const GGS_StructDeclarationAST temp_11 = this ;
    test_10 = GGS_Bool (ComparisonKind::equal, temp_11.readProperty_enumeratedElementTypeName ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      var_enumeratedType_8281 = GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 206)) ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    {
    const GGS_StructDeclarationAST temp_12 = this ;
    extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, temp_12.readProperty_enumeratedElementTypeName (), var_enumeratedType_8281, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 208)) ;
    }
  }
  const GGS_StructDeclarationAST temp_13 = this ;
  const GGS_StructDeclarationAST temp_14 = this ;
  const GGS_StructDeclarationAST temp_15 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_8512 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_13.readProperty_structTypeName (), temp_14.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 216)), GGS_TypeKindEnum::class_func_structType (SOURCE_FILE ("declaration-type-struct.galgas4", 217)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), var_typedPropertyList_5873, var_propertyMap_5760, var_typedPropertyList_5873, var_initializerMap_6902, GGS_ClassFunctionMap::init (HERE), var_getterMap_6809, var_setterMap_6862, var_instanceMethodMap_6950, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-struct.galgas4", 229)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_7409, GGS_Bool (false), var_enumeratedType_8281, GGS_String ("struct-").add_operation (temp_15.readProperty_structTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 236)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-struct.galgas4", 237)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_8512.readProperty_typeName (), var_typeDefinition_8512, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 239)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @StructDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_StructDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                         GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                         const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                         const GGS_SemanticContext constinArgument_inSemanticContext,
                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                         const GGS_PredefinedTypes constinArgument_inPredefinedTypes,
                                                         GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_StructDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry var_structType_10131 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_0.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 252)) ;
  const GGS_StructDeclarationAST temp_1 = this ;
  GGS_LocatedString var_structNameForUsefulness_10204 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_structTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 253)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_StructDeclarationAST temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mStructurePropertyListAST ().getter_count (SOURCE_FILE ("declaration-type-struct.galgas4", 255)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_StructDeclarationAST temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_structTypeName ().readProperty_location (), GGS_String ("a structure cannot be empty: it must have at least one property"), fixItArray5  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 256)) ;
    }
  }
  GGS__5B_TypedProperty_5D_ var_typedPropertyList_10477 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS__5B_TypedProperty_5D_ var_constructorArgumentList_10526 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS_PropertyIndexMap var_propertyMap_10582 = GGS_PropertyIndexMap::init (HERE) ;
  const GGS_StructDeclarationAST temp_6 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_10625 (temp_6.readProperty_mStructurePropertyListAST ()) ;
  while (enumerator_10625.hasCurrentObject ()) {
    GGS_LocatedString var_propertyTypeNameForUsefulness_10664 = function_typeNameForUsefulEntitiesGraph (enumerator_10625.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 262)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_structNameForUsefulness_10204, var_propertyTypeNameForUsefulness_10664 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 263)) ;
    }
    GGS_UnifiedTypeMapEntry var_t_10864 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_10625.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 264)) ;
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = function_kForbiddenKeysForStruct (inCompiler COMMA_HERE).getter_contains (enumerator_10625.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 265)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GGS_String var_m_11008 = GGS_String ("an property cannot be named:") ;
        UpEnumerator_StringSet enumerator_11060 (function_kForbiddenKeysForStruct (inCompiler COMMA_HERE)) ;
        while (enumerator_11060.hasCurrentObject ()) {
          var_m_11008.plusAssignOperation(GGS_String (" ").add_operation (enumerator_11060.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 268)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 268)) ;
          enumerator_11060.gotoNextObject () ;
        }
        var_m_11008.plusAssignOperation(GGS_String ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 270)) ;
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_10625.current (HERE).readProperty_name ().readProperty_location (), var_m_11008, fixItArray8  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 271)) ;
      }
    }
    {
    var_propertyMap_10582.setter_insertKey (enumerator_10625.current (HERE).readProperty_name (), var_t_10864, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 273)) ;
    }
    switch (enumerator_10625.current (HERE).readProperty_initialization ().enumValue ()) {
    case GGS_PropertyInCollectionInitializationAST::Enumeration::invalid:
      break ;
    case GGS_PropertyInCollectionInitializationAST::Enumeration::enum_none:
      {
        var_constructorArgumentList_10526.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10864, enumerator_10625.current (HERE).readProperty_name (), enumerator_10625.current (HERE).readProperty_initialization (), enumerator_10625.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 280)), enumerator_10625.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 276)) ;
      }
      break ;
    case GGS_PropertyInCollectionInitializationAST::Enumeration::enum_some:
      break ;
    }
    var_typedPropertyList_10477.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_10864, enumerator_10625.current (HERE).readProperty_name (), enumerator_10625.current (HERE).readProperty_initialization (), enumerator_10625.current (HERE).readProperty_mutability ().is (GGS_PropertyMutability::Enumeration::enum_constantProperty).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 288)), enumerator_10625.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 284)) ;
    const GGS_StructDeclarationAST temp_9 = this ;
    switch (temp_9.readProperty_comparison ().enumValue ()) {
    case GGS_StructComparison::Enumeration::invalid:
      break ;
    case GGS_StructComparison::Enumeration::enum_none:
      break ;
    case GGS_StructComparison::Enumeration::enum_equatable:
      {
        GGS_TypeFeatures var_propertyFeatures_11895 = extensionGetter_definition (var_t_10864, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 295)).readProperty_features () ;
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          test_10 = var_propertyFeatures_11895.getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 296)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_and (var_propertyFeatures_11895.getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 297)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 297)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 297)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 296)).operator_and (var_propertyFeatures_11895.getter_contains (GGS_TypeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-struct.galgas4", 298)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 298)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 298)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 297)).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (enumerator_10625.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("the structure is not equatable, because '").add_operation (enumerator_10625.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 300)).add_operation (GGS_String ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 300)), fixItArray11  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 299)) ;
          }
        }
      }
      break ;
    case GGS_StructComparison::Enumeration::enum_comparable:
      {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = extensionGetter_definition (var_t_10864, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 303)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 303)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 303)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 303)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticError (enumerator_10625.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("the structure is not comparable, because '").add_operation (enumerator_10625.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 305)).add_operation (GGS_String ("' is not"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 305)), fixItArray13  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 304)) ;
          }
        }
      }
      break ;
    }
    enumerator_10625.gotoNextObject () ;
  }
  GGS_StringSet var_unusedVariableCppNameSet_12735 ;
  GGS_String var_initializationCode_12772 ;
  const GGS_StructDeclarationAST temp_14 = this ;
  extensionMethod_buildPropertyInitializationCode (temp_14.readProperty_mStructurePropertyListAST (), var_structNameForUsefulness_10204, constinArgument_inSemanticContext, constinArgument_inPredefinedTypes, ioArgument_ioUsefulEntitiesGraph, ioArgument_ioTypeMap, var_unusedVariableCppNameSet_12735, var_initializationCode_12772, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 310)) ;
  GGS_Bool var_constructorNeedsCompilerVar_12813 = var_unusedVariableCppNameSet_12735.getter_contains (function_gCompilerCppName (inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 320)).operator_not (SOURCE_FILE ("declaration-type-struct.galgas4", 320)) ;
  const GGS_StructDeclarationAST temp_15 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_StructTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_String ("struct ").add_operation (temp_15.readProperty_structTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 322)), var_structType_10131, var_typedPropertyList_10477, var_constructorArgumentList_10526, var_initializationCode_12772, var_constructorNeedsCompilerVar_12813, extensionGetter_definition (var_structType_10131, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 328)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 328)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 328)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 321)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_structNameForUsefulness_10204, var_structNameForUsefulness_10204, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 331)) ;
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    const GGS_StructDeclarationAST temp_17 = this ;
    GGS_Bool test_18 = temp_17.readProperty_isUsefullStruct () ;
    if (GalgasBool::boolTrue != test_18.boolEnum ()) {
      const GGS_StructDeclarationAST temp_19 = this ;
      test_18 = temp_19.readProperty_isPredefined () ;
    }
    test_16 = test_18.boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_structNameForUsefulness_10204  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 333)) ;
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = extensionGetter_definition (var_structType_10131, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 336)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_generateSynthetizedInitializer (SOURCE_FILE ("declaration-type-struct.galgas4", 336)) COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 336)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      const GGS_StructDeclarationAST temp_21 = this ;
      GGS_LocatedString var_initializerForUsefulness_13620 = function_initializerNameForUsefulEntitiesGraph (temp_21.readProperty_structTypeName (), extensionGetter_initializerSignature (var_constructorArgumentList_10526, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 337)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerForUsefulness_13620, var_initializerForUsefulness_13620, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 341)) ;
      }
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerForUsefulness_13620, var_structNameForUsefulness_10204 COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 342)) ;
      }
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_StructDeclarationAST temp_23 = this ;
        GGS_Bool test_24 = temp_23.readProperty_isUsefullStruct () ;
        if (GalgasBool::boolTrue != test_24.boolEnum ()) {
          const GGS_StructDeclarationAST temp_25 = this ;
          test_24 = temp_25.readProperty_isPredefined () ;
        }
        test_22 = test_24.boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerForUsefulness_13620  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 344)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @StructTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_StructTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                 GGS_String & outArgument_outHeader,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_StructTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_14975 (temp_0.readProperty_mTypedPropertyList ()) ;
  while (enumerator_14975.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName_31_ (enumerator_14975.current (HERE).readProperty_typeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 368)) ;
    enumerator_14975.gotoNextObject () ;
  }
  const GGS_StructTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_15076 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 370)) ;
  const GGS_StructTypeForGeneration temp_2 = this ;
  const GGS_StructTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_structTypeHeader_31_ (var_selfTypeDefinition_15076.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 373)), temp_3.readProperty_mTypedPropertyList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 371)) ;
  const GGS_StructTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 377)), var_selfTypeDefinition_15076.readProperty_initializerMap (), var_selfTypeDefinition_15076.readProperty_classFunctionMap (), var_selfTypeDefinition_15076.readProperty_getterMap (), var_selfTypeDefinition_15076.readProperty_setterMap (), var_selfTypeDefinition_15076.readProperty_instanceMethodMap (), var_selfTypeDefinition_15076.readProperty_classMethodMap (), var_selfTypeDefinition_15076.readProperty_readSubscriptMap (), var_selfTypeDefinition_15076.readProperty_writeSubscriptMap (), var_selfTypeDefinition_15076.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_15076.readProperty_features (), var_selfTypeDefinition_15076.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_15076.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 376)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 376)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @StructTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_StructTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                        GGS_StringSet & ioArgument_ioInclusionSet,
                                                                        GGS_String & outArgument_outImplementation,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_StructTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 399)) ;
  const GGS_StructTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_16231 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 400)) ;
  const GGS_StructTypeForGeneration temp_2 = this ;
  const GGS_StructTypeForGeneration temp_3 = this ;
  const GGS_StructTypeForGeneration temp_4 = this ;
  const GGS_StructTypeForGeneration temp_5 = this ;
  const GGS_StructTypeForGeneration temp_6 = this ;
  const GGS_StructTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_structTypeSpecificImplementation (var_selfTypeDefinition_16231.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 403)), temp_3.readProperty_mTypedPropertyList (), temp_4.readProperty_mConstructorArgumentList (), temp_5.readProperty_mConstructorInitializationCode (), temp_6.readProperty_mConstructorNeedsCompilerVar (), temp_7.readProperty_synthetizeAnInitializer (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_16231.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 409)), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 401)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function structTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_structTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                          const GGS_String & constinArgument_type_5F_identifier,
                                          const GGS__5B_TypedProperty_5D_ & constinArgument_property_5F_list,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_String (" Phase 1: @").add_operation (constinArgument_type_5F_name, inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 424)).add_operation (GGS_String (" struct"), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 424)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n//--------------------------------- Properties\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_17459 (constinArgument_property_5F_list) ;
  while (enumerator_17459.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17459.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_17459.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 431)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  public: inline GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_17459.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 432)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_17459.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 432)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("    return mProperty_") ;
  str0.plusAssignOperation (enumerator_17459.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 433)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_17459.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Accessors\n  public: bool isValid (void) const ;\n  public: void drop (void) ;\n\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//--------------------------------- Property setters\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_18156 (constinArgument_property_5F_list) ;
  while (enumerator_18156.hasCurrentObject ()) {
  str0.appendCString ("  public: inline void setter_set") ;
  str0.plusAssignOperation (enumerator_18156.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-struct.galgas4", 446)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 446)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18156.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 446)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inValue COMMA_UNUSED_LOCATION_ARGS) {\n") ;
  str0.appendCString ("    mProperty_") ;
  str0.plusAssignOperation (enumerator_18156.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 447)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n") ;
  str0.appendCString ("  }\n\n") ;
    enumerator_18156.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------- Set initialized properties\n  private: void setInitializedProperties (Compiler * inCompiler) ;\n\n//--------------------------------- Native constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_18739 (constinArgument_property_5F_list) ;
  while (enumerator_18739.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_18739.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 455)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_18739.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 455)), inCompiler COMMA_HERE) ;
    enumerator_18739.gotoNextObject () ;
    if (enumerator_18739.hasCurrentObject ()) {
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
                                                      const GGS__5B_TypedProperty_5D_ & constinArgument_property_5F_list,
                                                      const GGS__5B_TypedProperty_5D_ & constinArgument_initializer_5F_argument_5F_list,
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_20156 (constinArgument_property_5F_list) ;
  while (enumerator_20156.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_20156.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 484)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_20156.gotoNextObject () ;
    if (enumerator_20156.hasCurrentObject ()) {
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_20490 (constinArgument_property_5F_list) ;
  while (enumerator_20490.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_20490.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 494)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_20490.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 494)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_20490.gotoNextObject () ;
    if (enumerator_20490.hasCurrentObject ()) {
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_20907 (constinArgument_property_5F_list) ;
  while (enumerator_20907.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_20907.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inSource.mProperty_") ;
  str0.plusAssignOperation (enumerator_20907.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 505)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_20907.gotoNextObject () ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_21395 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_21395.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_21395.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 516)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_21395.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 516)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_21395.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * inCompiler\n          ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  result.setInitializedProperties (inCompiler) ;\n") ;
    UpEnumerator__5B_TypedProperty_5D_ enumerator_21744 (constinArgument_initializer_5F_argument_5F_list) ;
    while (enumerator_21744.hasCurrentObject ()) {
    str0.appendCString ("  result.mProperty_") ;
    str0.plusAssignOperation (enumerator_21744.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 524)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_21744.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 524)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_21744.gotoNextObject () ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_22439 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_22423 (uint32_t (0)) ;
  while (enumerator_22439.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_22439.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand") ;
  str0.plusAssignOperation (index_22423.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 545)), inCompiler COMMA_HERE) ;
    enumerator_22439.gotoNextObject () ;
    if (enumerator_22439.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_22423.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 544)) ;
  }
  str0.appendCString (") :\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_22599 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_22583 (uint32_t (0)) ;
  while (enumerator_22599.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_22599.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 549)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (inOperand") ;
  str0.plusAssignOperation (index_22583.getter_string (SOURCE_FILE ("declaration-type-struct.galgas4", 549)), inCompiler COMMA_HERE) ;
  str0.appendCString (")") ;
    enumerator_22599.gotoNextObject () ;
    if (enumerator_22599.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    }
    index_22583.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 548)) ;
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
    UpEnumerator__5B_TypedProperty_5D_ enumerator_23069 (constinArgument_property_5F_list) ;
    while (enumerator_23069.hasCurrentObject ()) {
    str0.appendCString ("  if (result == ComparisonResult::operandEqual) {\n") ;
    str0.appendCString ("    result = mProperty_") ;
    str0.plusAssignOperation (enumerator_23069.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (".objectCompare (inOperand.mProperty_") ;
    str0.plusAssignOperation (enumerator_23069.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 561)), inCompiler COMMA_HERE) ;
    str0.appendCString (") ;\n") ;
    str0.appendCString ("  }\n") ;
      enumerator_23069.gotoNextObject () ;
    }
    str0.appendCString ("  return result ;\n}\n\n") ;
    }
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::isValid (void) const {\n  return ") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_23549 (constinArgument_property_5F_list) ;
  while (enumerator_23549.hasCurrentObject ()) {
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_23549.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 572)), inCompiler COMMA_HERE) ;
  str0.appendCString (".isValid ()") ;
    enumerator_23549.gotoNextObject () ;
    if (enumerator_23549.hasCurrentObject ()) {
    str0.appendCString (" && ") ;
    }
  }
  str0.appendCString (" ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::drop (void) {\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_23854 (constinArgument_property_5F_list) ;
  while (enumerator_23854.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_23854.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-struct.galgas4", 582)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_23854.gotoNextObject () ;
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
//   Overriding extension func @EnumDeclarationAST.associatedDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String_3F_ cPtr_EnumDeclarationAST::getter_associatedDeclaration (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String_3F_ result ; // Returned variable
  GGS_String str0 ("") ;
  const GGS_EnumDeclarationAST temp_1 = this ;
  UpEnumerator__5B_EnumConstant_5D_ enumerator_4293 (temp_1.readProperty_mConstantList ()) ;
  while (enumerator_4293.hasCurrentObject ()) {
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, enumerator_4293.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 119)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("struct @") ;
    const GGS_EnumDeclarationAST temp_3 = this ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (temp_3.readProperty_enumTypeName ().readProperty_string (), enumerator_4293.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 120)), inCompiler COMMA_HERE) ;
    str0.appendCString (" {\n") ;
    UpEnumerator__5B_AssociatedValue_5D_ enumerator_4510 (enumerator_4293.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_4510.hasCurrentObject ()) {
    str0.appendCString ("  let @") ;
    str0.plusAssignOperation (enumerator_4510.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString (" ") ;
    str0.plusAssignOperation (enumerator_4510.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE) ;
    str0.appendCString ("\n") ;
      enumerator_4510.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_4293.gotoNextObject () ;
  }
  str0.appendCString ("\n    ") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_EnumDeclarationAST temp_0 = this ;
  const GGS_EnumDeclarationAST temp_1 = this ;
  const GGS_EnumDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_enumTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_enumType (SOURCE_FILE ("declaration-type-enum.galgas4", 138)), GGS_Bool (false), GGS_String ("enum-").add_operation (temp_2.readProperty_enumTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 140)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-enum.galgas4", 141)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 133)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @EnumDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_EnumDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_EnumDeclarationAST temp_0 = this ;
  result = GGS_String ("enum @").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 148)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumDeclarationAST temp_0 = this ;
  UpEnumerator__5B_EnumConstant_5D_ enumerator_5701 (temp_0.readProperty_mConstantList ()) ;
  while (enumerator_5701.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_5701.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 155)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_EnumDeclarationAST temp_2 = this ;
        GGS_LocatedString var_associatedTypeName_5787 = GGS_LocatedString::init_21__21_ (function_makeEmbeddedTypeName (temp_2.readProperty_enumTypeName ().readProperty_string (), enumerator_5701.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 157)), enumerator_5701.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
        GGS__5B_PropertyInCollectionAST_5D_ var_propertyListAST_5981 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
        UpEnumerator__5B_AssociatedValue_5D_ enumerator_6043 (enumerator_5701.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_6043.hasCurrentObject ()) {
          GGS_LocatedString var_associatedValueTypeName_6084 = enumerator_6043.current (HERE).readProperty_typeName () ;
          var_propertyListAST_5981.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-enum.galgas4", 164)), var_associatedValueTypeName_6084, enumerator_6043.current (HERE).readProperty_valueName (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-enum.galgas4", 167)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-enum.galgas4", 169)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 163)) ;
          enumerator_6043.gotoNextObject () ;
        }
        const GGS_EnumDeclarationAST temp_3 = this ;
        GGS_StructDeclarationAST var_s_6427 = GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (false), var_associatedTypeName_5787, var_propertyListAST_5981, GGS_String::makeEmptyString (), temp_3.readProperty_comparison (), GGS_Bool (true), inCompiler COMMA_HERE) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (var_s_6427  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 179)) ;
        {
        GGS_LocatedString joker_6772 ; // Joker input parameter
        extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_6772, var_associatedTypeName_5787, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 180)) ;
        }
      }
    }
    enumerator_5701.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                              GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                              GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                              GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                              GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                              GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                              GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumDeclarationAST temp_0 = this ;
  const GGS_EnumDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_7600 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 199)), temp_1.readProperty_enumTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_EnumDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_7600, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 200)) ;
  }
  GGS_Bool var_circularReference_7834 = GGS_Bool (true) ;
  const GGS_EnumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_EnumConstant_5D_ enumerator_7884 (temp_3.readProperty_mConstantList ()) ;
  bool bool_4 = var_circularReference_7834.isValidAndTrue () ;
  if (enumerator_7884.hasCurrentObject () && bool_4) {
    while (enumerator_7884.hasCurrentObject () && bool_4) {
      GGS_Bool var_namesCurrentType_7935 = GGS_Bool (false) ;
      UpEnumerator__5B_AssociatedValue_5D_ enumerator_7998 (enumerator_7884.current (HERE).readProperty_associatedValueTypeList ()) ;
      bool bool_5 = var_namesCurrentType_7935.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 205)).isValidAndTrue () ;
      if (enumerator_7998.hasCurrentObject () && bool_5) {
        while (enumerator_7998.hasCurrentObject () && bool_5) {
          GGS_LocatedString var_propertyKey_8064 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_7998.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 206)), enumerator_7998.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_Bool (ComparisonKind::equal, var_propertyKey_8064.readProperty_string ().objectCompare (var_key_7600.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_namesCurrentType_7935 = GGS_Bool (true) ;
            }
          }
          enumerator_7998.gotoNextObject () ;
          if (enumerator_7998.hasCurrentObject ()) {
            bool_5 = var_namesCurrentType_7935.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 205)).isValidAndTrue () ;
          }
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_namesCurrentType_7935.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 211)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_circularReference_7834 = GGS_Bool (false) ;
        }
      }
      enumerator_7884.gotoNextObject () ;
      if (enumerator_7884.hasCurrentObject ()) {
        bool_4 = var_circularReference_7834.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_circularReference_7834.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_EnumDeclarationAST temp_9 = this ;
      UpEnumerator__5B_EnumConstant_5D_ enumerator_8470 (temp_9.readProperty_mConstantList ()) ;
      while (enumerator_8470.hasCurrentObject ()) {
        UpEnumerator__5B_AssociatedValue_5D_ enumerator_8527 (enumerator_8470.current (HERE).readProperty_associatedValueTypeList ()) ;
        while (enumerator_8527.hasCurrentObject ()) {
          GGS_LocatedString var_propertyKey_8568 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_8527.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 219)), enumerator_8527.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) ;
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            test_10 = GGS_Bool (ComparisonKind::notEqual, var_propertyKey_8568.readProperty_string ().objectCompare (var_key_7600.readProperty_string ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              {
              ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_7600, var_propertyKey_8568 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 221)) ;
              }
            }
          }
          enumerator_8527.gotoNextObject () ;
        }
        enumerator_8470.gotoNextObject () ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                        const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                        const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                        const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                        const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                        GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ClassFunctionMap var_classFunctionMap_9537 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_SetterMap var_setterMap_9579 = GGS_SetterMap::init (HERE) ;
  GGS_UnifiedTypeMapEntry var_enumTypeEntry_9677 ;
  {
  const GGS_EnumDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_enumTypeName (), var_enumTypeEntry_9677, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 242)) ;
  }
  GGS_ConstantIndexMap var_constantMap_9742 = GGS_ConstantIndexMap::init (HERE) ;
  GGS_Bool var_hasAssociatedValues_9774 = GGS_Bool (false) ;
  const GGS_EnumDeclarationAST temp_1 = this ;
  UpEnumerator__5B_EnumConstant_5D_ enumerator_9827 (temp_1.readProperty_mConstantList ()) ;
  while (enumerator_9827.hasCurrentObject ()) {
    GGS__5B_AssociatedValueDescriptor_5D_ var_associatedTypeList_9883 = GGS__5B_AssociatedValueDescriptor_5D_::init (HERE) ;
    GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_9946 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_AssociatedValue_5D_ enumerator_10007 (enumerator_9827.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_10007.hasCurrentObject ()) {
      GGS_UnifiedTypeMapEntry var_associatedTypeEntry_10096 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10007.current (HERE).readProperty_typeName (), var_associatedTypeEntry_10096, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 250)) ;
      }
      var_argumentTypeList_9946.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_10007.current (HERE).readProperty_valueName (), var_associatedTypeEntry_10096, enumerator_10007.current (HERE).readProperty_typeName ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 251)) ;
      var_associatedTypeList_9883.plusPlusAssignOperation (GGS_AssociatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_10096, enumerator_10007.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 252)) ;
      var_hasAssociatedValues_9774 = GGS_Bool (true) ;
      enumerator_10007.gotoNextObject () ;
    }
    {
    var_constantMap_9742.setter_insertKey (enumerator_9827.current (HERE).readProperty_name (), var_constantMap_9742.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 255)), var_associatedTypeList_9883, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 255)) ;
    }
    {
    var_classFunctionMap_9537.setter_insertOrReplace (enumerator_9827.current (HERE).readProperty_name (), var_argumentTypeList_9946, GGS_Bool (false), var_enumTypeEntry_9677 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 256)) ;
    }
    enumerator_9827.gotoNextObject () ;
  }
  GGS_GetterMap var_getterMap_10724 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10724, inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 264)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_10778 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_10849 = GGS_InitializerMap::init (HERE) ;
  {
  const GGS_EnumDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_enumTypeName (), GGS_Bool (false), var_initializerMap_10849, var_getterMap_10724, var_setterMap_9579, var_instanceMethodMap_10778, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 269)) ;
  }
  GGS_TypeFeatures var_features_11320 = GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-enum.galgas4", 285)) ;
  const GGS_EnumDeclarationAST temp_3 = this ;
  switch (temp_3.readProperty_comparison ().enumValue ()) {
  case GGS_StructComparison::Enumeration::invalid:
    break ;
  case GGS_StructComparison::Enumeration::enum_none:
    break ;
  case GGS_StructComparison::Enumeration::enum_equatable:
    {
      var_features_11320.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 290)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 290)) ;
    }
    break ;
  case GGS_StructComparison::Enumeration::enum_comparable:
    {
      var_features_11320.orAssignOperation(GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 292)).operator_or (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 292)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 292)) ;
    }
    break ;
  }
  {
  const GGS_EnumDeclarationAST temp_4 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_4.readProperty_enumTypeName (), var_features_11320, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 294)) ;
  }
  const GGS_EnumDeclarationAST temp_5 = this ;
  const GGS_EnumDeclarationAST temp_6 = this ;
  const GGS_EnumDeclarationAST temp_7 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_11789 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_5.readProperty_enumTypeName (), temp_6.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 307)), GGS_TypeKindEnum::class_func_enumType (SOURCE_FILE ("declaration-type-enum.galgas4", 308)), var_constantMap_9742, GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_10849, var_classFunctionMap_9537, var_getterMap_10724, var_setterMap_9579, var_instanceMethodMap_10778, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 320)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_11320, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-enum.galgas4", 326)), GGS_String ("enum-").add_operation (temp_7.readProperty_enumTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 327)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 327)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-enum.galgas4", 328)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_11789.readProperty_typeName (), var_typeDefinition_11789, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 330)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_EnumDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                       GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                       const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                       const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                       GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_13503 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 343)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_13503, var_nameForUsefulness_13503, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 344)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_EnumDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_13503  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 346)) ;
    }
  }
  GGS__5B_UnifiedTypeMapEntry_5D_ var_associatedValuesTypes_13794 = GGS__5B_UnifiedTypeMapEntry_5D_::init (HERE) ;
  GGS__5B_String_5D_ var_constantList_13830 = GGS__5B_String_5D_::init (HERE) ;
  GGS__5B_EnumConstantForGeneration_5D_ var_enumConstantListForGeneration_13895 = GGS__5B_EnumConstantForGeneration_5D_::init (HERE) ;
  GGS_ConstantIndexMap var_constantMap_13939 = GGS_ConstantIndexMap::init (HERE) ;
  const GGS_EnumDeclarationAST temp_3 = this ;
  UpEnumerator__5B_EnumConstant_5D_ enumerator_13999 (temp_3.readProperty_mConstantList ()) ;
  while (enumerator_13999.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::greaterThan, enumerator_13999.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 354)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_EnumDeclarationAST temp_5 = this ;
        GGS_String var_associatedTypeName_14085 = function_makeEmbeddedTypeName (temp_5.readProperty_enumTypeName ().readProperty_string (), enumerator_13999.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 355)) ;
        GGS_String var_optionalTypeName_14190 = function_makeOptionalTypeName (var_associatedTypeName_14085, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 356)) ;
        GGS_UnifiedTypeMapEntry var_associatedType_14278 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, GGS_LocatedString::init_21__21_ (var_optionalTypeName_14190, enumerator_13999.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 357)) ;
        {
        var_associatedValuesTypes_13794.setter_append (var_associatedType_14278, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 358)) ;
        }
      }
    }
    var_constantList_13830.plusPlusAssignOperation (enumerator_13999.current (HERE).readProperty_name ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 360)) ;
    GGS__5B_AssociatedValueDescriptor_5D_ var_associatedTypeList_14511 = GGS__5B_AssociatedValueDescriptor_5D_::init (HERE) ;
    GGS_StringSet var_associatedValueNameSet_14557 = GGS_StringSet::init (HERE) ;
    UpEnumerator__5B_AssociatedValue_5D_ enumerator_14624 (enumerator_13999.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_14624.hasCurrentObject ()) {
      GGS_LocatedString var_propertyTypeNameForUsefulness_14663 = function_typeNameForUsefulEntitiesGraph (enumerator_14624.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 364)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_13503, var_propertyTypeNameForUsefulness_14663 COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 365)) ;
      }
      GGS_UnifiedTypeMapEntry var_associatedTypeEntry_14868 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_14624.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 366)) ;
      var_associatedTypeList_14511.plusPlusAssignOperation (GGS_AssociatedValueDescriptor::init_21__21_ (var_associatedTypeEntry_14868, enumerator_14624.current (HERE).readProperty_valueName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 367)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_associatedValueNameSet_14557.getter_contains (enumerator_14624.current (HERE).readProperty_valueName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 368)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (enumerator_14624.current (HERE).readProperty_valueName ().readProperty_location (), GGS_String ("duplicated name"), fixItArray7  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 369)) ;
        }
      }
      var_associatedValueNameSet_14557.plusPlusAssignOperation (enumerator_14624.current (HERE).readProperty_valueName ().readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 371)) ;
      const GGS_EnumDeclarationAST temp_8 = this ;
      switch (temp_8.readProperty_comparison ().enumValue ()) {
      case GGS_StructComparison::Enumeration::invalid:
        break ;
      case GGS_StructComparison::Enumeration::enum_none:
        break ;
      case GGS_StructComparison::Enumeration::enum_equatable:
        {
          GGS_UnifiedTypeDefinition var_associatedType_15366 = extensionGetter_definition (var_associatedTypeEntry_14868, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 376)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_associatedType_15366.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 377)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_and (var_associatedType_15366.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 378)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 378)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 377)).operator_and (var_associatedType_15366.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-enum.galgas4", 379)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 379)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 379)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 378)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_14624.current (HERE).readProperty_typeName ().readProperty_location (), GGS_String ("the @").add_operation (enumerator_14624.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)).add_operation (GGS_String (" should be equatable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)), fixItArray10  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 380)) ;
            }
          }
        }
        break ;
      case GGS_StructComparison::Enumeration::enum_comparable:
        {
          GGS_UnifiedTypeDefinition var_associatedType_15781 = extensionGetter_definition (var_associatedTypeEntry_14868, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 383)) ;
          GalgasBool test_11 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_11) {
            test_11 = var_associatedType_15781.readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 384)) COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 384)).operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 384)).boolEnum () ;
            if (GalgasBool::boolTrue == test_11) {
              GenericArray <FixItDescription> fixItArray12 ;
              inCompiler->emitSemanticError (enumerator_14624.current (HERE).readProperty_typeName ().readProperty_location (), GGS_String ("the @").add_operation (enumerator_14624.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)).add_operation (GGS_String (" should be comparable"), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)), fixItArray12  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 385)) ;
            }
          }
        }
        break ;
      }
      enumerator_14624.gotoNextObject () ;
    }
    {
    var_constantMap_13939.setter_insertKey (enumerator_13999.current (HERE).readProperty_name (), var_constantMap_13939.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 389)), var_associatedTypeList_14511, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 389)) ;
    }
    var_enumConstantListForGeneration_13895.plusPlusAssignOperation (GGS_EnumConstantForGeneration::init_21__21_ (enumerator_13999.current (HERE).readProperty_name ().readProperty_string (), var_associatedTypeList_14511, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 390)) ;
    enumerator_13999.gotoNextObject () ;
  }
  const GGS_EnumDeclarationAST temp_13 = this ;
  GGS_UnifiedTypeMapEntry var_selfType_16233 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_13.readProperty_enumTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 393)) ;
  const GGS_EnumDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_EnumTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("enum ").add_operation (temp_14.readProperty_enumTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 395)), var_selfType_16233, var_enumConstantListForGeneration_13895, var_associatedValuesTypes_13794, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 394)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_EnumTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                               GGS_String & outArgument_outHeader,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_hasAssociatedValues_17602 = GGS_Bool (false) ;
  const GGS_EnumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_17655 (temp_0.readProperty_constantList ()) ;
  bool bool_1 = var_hasAssociatedValues_17602.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 429)).isValidAndTrue () ;
  if (enumerator_17655.hasCurrentObject () && bool_1) {
    while (enumerator_17655.hasCurrentObject () && bool_1) {
      var_hasAssociatedValues_17602 = GGS_Bool (ComparisonKind::greaterThan, enumerator_17655.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 430)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_17655.gotoNextObject () ;
      if (enumerator_17655.hasCurrentObject ()) {
        bool_1 = var_hasAssociatedValues_17602.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 429)).isValidAndTrue () ;
      }
    }
  }
  const GGS_EnumTypeForGeneration temp_2 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_17788 = extensionGetter_definition (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 432)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_hasAssociatedValues_17602.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_EnumTypeForGeneration temp_4 = this ;
      outArgument_outHeader = function_enumTypeHeader_31_WithAssociatedValues (var_selfTypeDefinition_17788.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 435)), var_selfTypeDefinition_17788.readProperty_typeName ().readProperty_string (), temp_4.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 434)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    const GGS_EnumTypeForGeneration temp_5 = this ;
    outArgument_outHeader = function_enumTypeHeader_31_NoAssociatedValues (var_selfTypeDefinition_17788.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 441)), temp_5.readProperty_constantList (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 440)) ;
  }
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_17788.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 446)), var_selfTypeDefinition_17788.readProperty_initializerMap (), var_selfTypeDefinition_17788.readProperty_classFunctionMap (), var_selfTypeDefinition_17788.readProperty_getterMap (), var_selfTypeDefinition_17788.readProperty_setterMap (), var_selfTypeDefinition_17788.readProperty_instanceMethodMap (), var_selfTypeDefinition_17788.readProperty_classMethodMap (), var_selfTypeDefinition_17788.readProperty_readSubscriptMap (), var_selfTypeDefinition_17788.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17788.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17788.readProperty_features (), var_selfTypeDefinition_17788.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17788.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 445)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 445)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @EnumTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_EnumTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                      GGS_StringSet & ioArgument_ioInclusionSet,
                                                                      GGS_String & outArgument_outImplementation,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_EnumTypeForGeneration temp_0 = this ;
  UpEnumerator__5B_UnifiedTypeMapEntry_5D_ enumerator_19233 (temp_0.readProperty_associatedValuesTypes ()) ;
  while (enumerator_19233.hasCurrentObject ()) {
    extensionMethod_addHeaderFileName (enumerator_19233.current (HERE), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 468)) ;
    enumerator_19233.gotoNextObject () ;
  }
  GGS_Bool var_hasAssociatedValues_19328 = GGS_Bool (false) ;
  const GGS_EnumTypeForGeneration temp_1 = this ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_19381 (temp_1.readProperty_constantList ()) ;
  bool bool_2 = var_hasAssociatedValues_19328.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 471)).isValidAndTrue () ;
  if (enumerator_19381.hasCurrentObject () && bool_2) {
    while (enumerator_19381.hasCurrentObject () && bool_2) {
      var_hasAssociatedValues_19328 = GGS_Bool (ComparisonKind::greaterThan, enumerator_19381.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 472)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_19381.gotoNextObject () ;
      if (enumerator_19381.hasCurrentObject ()) {
        bool_2 = var_hasAssociatedValues_19328.operator_not (SOURCE_FILE ("declaration-type-enum.galgas4", 471)).isValidAndTrue () ;
      }
    }
  }
  const GGS_EnumTypeForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName (temp_3.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 474)) ;
  const GGS_EnumTypeForGeneration temp_4 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_19575 = extensionGetter_definition (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 475)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_hasAssociatedValues_19328.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_EnumTypeForGeneration temp_6 = this ;
      outArgument_outImplementation = function_enumTypeSpecificImplementationWithAssociatedValues (var_selfTypeDefinition_19575.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19575.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 479)), temp_6.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19575.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 481)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 477)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_EnumTypeForGeneration temp_7 = this ;
    outArgument_outImplementation = function_enumTypeSpecificImplementationNoAssociatedValues (var_selfTypeDefinition_19575.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_19575.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 486)), temp_7.readProperty_constantList (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_19575.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 488)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 484)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Function enumTypeHeader1NoAssociatedValues
//--------------------------------------------------------------------------------------------------

GGS_String function_enumTypeHeader_31_NoAssociatedValues (const GGS_String & constinArgument_type_5F_identifier,
                                                          const GGS__5B_EnumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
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
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_21332 (constinArgument_constant_5F_list) ;
  GGS_U_33__32_ index_21321 (uint32_t (0)) ;
  while (enumerator_21332.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_21332.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 516)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_21321.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 516)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 516)), inCompiler COMMA_HERE) ;
    enumerator_21332.gotoNextObject () ;
    index_21321.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 515)) ;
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
                                                                      const GGS__5B_EnumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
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
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_22819 (constinArgument_constant_5F_list) ;
  while (enumerator_22819.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_22819.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 562)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_22819.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 564)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  return result ;\n}\n\n") ;
    enumerator_22819.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_constant_5F_list.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 573)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 573)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 573)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"(not built)\"") ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_23455 (constinArgument_constant_5F_list) ;
  while (enumerator_23455.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_23455.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 576)), inCompiler COMMA_HERE) ;
    enumerator_23455.gotoNextObject () ;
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
                                                            const GGS__5B_EnumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//   enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (with associated values)\n//--------------------------------------------------------------------------------------------------\n\nclass GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" final {\n\n//--------------------------------- Enumeration\n  public: enum class Enumeration : uint32_t {\n    invalid = 0") ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_25843 (constinArgument_constant_5F_list) ;
  GGS_U_33__32_ index_25832 (uint32_t (0)) ;
  while (enumerator_25843.hasCurrentObject ()) {
  str0.appendCString (",\n    enum_") ;
  str0.plusAssignOperation (enumerator_25843.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 637)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = ") ;
  str0.plusAssignOperation (index_25832.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 637)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 637)), inCompiler COMMA_HERE) ;
    enumerator_25843.gotoNextObject () ;
    index_25832.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 636)) ;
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
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_26706 (constinArgument_constant_5F_list) ;
  while (enumerator_26706.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_26706.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 662)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("  public: class GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_26706.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 663)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 663)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ getOptional_") ;
    str0.plusAssignOperation (enumerator_26706.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 663)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (void) const ;\n  public: void getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_26706.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 664)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_27065 (enumerator_26706.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_27065.hasCurrentObject ()) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_27065.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 666)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_27065.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_27065.gotoNextObject () ;
      if (enumerator_27065.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const ;\n\n") ;
    }
  }
    enumerator_26706.gotoNextObject () ;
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
                                                                        const GGS__5B_EnumConstantForGeneration_5D_ & constinArgument_constant_5F_list,
                                                                        const GGS_Bool & constinArgument_generate_5F_comparison,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_String str0 ("//--------------------------------------------------------------------------------------------------\n//  Enum @") ;
  str0.plusAssignOperation (constinArgument_type_5F_name, inCompiler COMMA_HERE) ;
  str0.appendCString ("  (with associated values)\n") ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_28132 (constinArgument_constant_5F_list) ;
  while (enumerator_28132.hasCurrentObject ()) {
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, enumerator_28132.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 693)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nclass AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_28132.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 696)), inCompiler COMMA_HERE) ;
    str0.appendCString (" final : public SharedObject {\n\n  public: const GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_28132.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 698)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 698)), inCompiler COMMA_HERE) ;
    str0.appendCString (" mValue ;\n\n  public: AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_28132.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 700)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_28657 (enumerator_28132.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_U_33__32_ index_28630 (uint32_t (0)) ;
    while (enumerator_28657.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_28657.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 702)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inAssociatedValue") ;
    str0.plusAssignOperation (index_28630.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 702)), inCompiler COMMA_HERE) ;
      enumerator_28657.gotoNextObject () ;
      if (enumerator_28657.hasCurrentObject ()) {
      str0.appendCString (" ,\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
      index_28630.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 701)) ;
    }
    str0.appendCString ("\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS") ;
    str0.appendCString (") :\n  SharedObject (THERE),\n  mValue (GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_28132.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 708)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 708)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_29010 (enumerator_28132.current (HERE).readProperty_associatedValueTypeList ()) ;
    GGS_U_33__32_ index_28997 (uint32_t (0)) ;
    while (enumerator_29010.hasCurrentObject ()) {
    str0.appendCString ("inAssociatedValue") ;
    str0.plusAssignOperation (index_28997.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 710)), inCompiler COMMA_HERE) ;
      enumerator_29010.gotoNextObject () ;
      if (enumerator_29010.hasCurrentObject ()) {
      str0.appendCString (", ") ;
      }
      index_28997.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 709)) ;
    }
    str0.appendCString (")) {\n  }\n\n} ;\n\n") ;
    }
  }
    enumerator_28132.gotoNextObject () ;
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
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_30589 (constinArgument_constant_5F_list) ;
  while (enumerator_30589.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_30589.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 760)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_30589.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 761)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("UNUSED_LOCATION_ARGS) {\n  GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
    str0.plusAssignOperation (enumerator_30589.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 764)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n  return result ;\n}\n\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_31093 (enumerator_30589.current (HERE).readProperty_associatedValueTypeList ()) ;
  GGS_U_33__32_ index_31066 (uint32_t (0)) ;
  while (enumerator_31093.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31093.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 771)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inAssociatedValue") ;
  str0.plusAssignOperation (index_31066.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 771)), inCompiler COMMA_HERE) ;
    enumerator_31093.gotoNextObject () ;
    if (enumerator_31093.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_31066.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 770)) ;
  }
  str0.appendCString ("\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS") ;
  str0.appendCString (") {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  result.mEnumerationValue = Enumeration::enum_") ;
  str0.plusAssignOperation (enumerator_30589.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 777)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_30589.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 778)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_31565 (enumerator_30589.current (HERE).readProperty_associatedValueTypeList ()) ;
  GGS_U_33__32_ index_31552 (uint32_t (0)) ;
  while (enumerator_31565.hasCurrentObject ()) {
  str0.appendCString ("inAssociatedValue") ;
  str0.plusAssignOperation (index_31552.getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 780)), inCompiler COMMA_HERE) ;
    enumerator_31565.gotoNextObject () ;
    if (enumerator_31565.hasCurrentObject ()) {
    str0.appendCString (", ") ;
    }
    index_31552.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 779)) ;
  }
  str0.appendCString (" COMMA_THERE)) ;\n  return result ;\n}\n\n") ;
  }
    enumerator_30589.gotoNextObject () ;
  }
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_31728 (constinArgument_constant_5F_list) ;
  while (enumerator_31728.hasCurrentObject ()) {
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::greaterThan, enumerator_31728.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 792)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31728.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 795)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getOptional_") ;
    str0.plusAssignOperation (enumerator_31728.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 795)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (void) const {\n  GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31728.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 796)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 796)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_ result ;\n  if (mEnumerationValue == Enumeration::enum_") ;
    str0.plusAssignOperation (enumerator_31728.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 797)), inCompiler COMMA_HERE) ;
    str0.appendCString (") {\n    macroValidPointer (mAssociatedValuesPtr) ;\n    const auto ptr = (const AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_31728.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 799)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValuesPtr ;\n    result = ptr->mValue ;\n  }else if (mEnumerationValue != Enumeration::invalid) {\n    result = GGS_") ;
    str0.plusAssignOperation (function_makeEmbeddedTypeName (constinArgument_type_5F_name, enumerator_31728.current (HERE).readProperty_name (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 802)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 802)), inCompiler COMMA_HERE) ;
    str0.appendCString ("_3F_::init_nil () ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("::getAssociatedValuesFor_") ;
    str0.plusAssignOperation (enumerator_31728.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 809)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_32922 (enumerator_31728.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_32922.hasCurrentObject ()) {
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_32922.current (HERE).readProperty_type (), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 811)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & out_") ;
    str0.plusAssignOperation (enumerator_32922.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
      enumerator_32922.gotoNextObject () ;
      if (enumerator_32922.hasCurrentObject ()) {
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    str0.appendCString (") const {\n") ;
    str0.appendCString ("  macroValidPointer (mAssociatedValuesPtr) ;\n") ;
    str0.appendCString ("  const auto ptr = (const AssociatedValues_") ;
    str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString ("_") ;
    str0.plusAssignOperation (enumerator_31728.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 816)), inCompiler COMMA_HERE) ;
    str0.appendCString (" *) mAssociatedValuesPtr ;\n") ;
    UpEnumerator__5B_AssociatedValueDescriptor_5D_ enumerator_33314 (enumerator_31728.current (HERE).readProperty_associatedValueTypeList ()) ;
    while (enumerator_33314.hasCurrentObject ()) {
    str0.appendCString ("  out_") ;
    str0.plusAssignOperation (enumerator_33314.current (HERE).readProperty_name (), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ptr->mValue.mProperty_") ;
    str0.plusAssignOperation (enumerator_33314.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 818)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_33314.gotoNextObject () ;
    }
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_31728.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_Bool GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::is (const Enumeration inTestedValue) const {\n  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;\n} \n\n//--------------------------------------------------------------------------------------------------\n\nstatic const char * gEnumNameArrayFor_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" [") ;
  str0.plusAssignOperation (constinArgument_constant_5F_list.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 832)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 832)).getter_string (SOURCE_FILE ("declaration-type-enum.galgas4", 832)), inCompiler COMMA_HERE) ;
  str0.appendCString ("] = {\n  \"<not built>\"") ;
  UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_34018 (constinArgument_constant_5F_list) ;
  while (enumerator_34018.hasCurrentObject ()) {
  str0.appendCString (",\n  ") ;
  str0.plusAssignOperation (enumerator_34018.current (HERE).readProperty_name ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-enum.galgas4", 835)), inCompiler COMMA_HERE) ;
    enumerator_34018.gotoNextObject () ;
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
    UpEnumerator__5B_EnumConstantForGeneration_5D_ enumerator_35050 (constinArgument_constant_5F_list) ;
    while (enumerator_35050.hasCurrentObject ()) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, enumerator_35050.current (HERE).readProperty_associatedValueTypeList ().getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 858)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
      str0.appendCString ("      case Enumeration::enum_") ;
      str0.plusAssignOperation (enumerator_35050.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 859)), inCompiler COMMA_HERE) ;
      str0.appendCString (": {\n") ;
      str0.appendCString ("        const auto leftPtr = (const AssociatedValues_") ;
      str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
      str0.appendCString ("_") ;
      str0.plusAssignOperation (enumerator_35050.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 860)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) mAssociatedValuesPtr ;\n") ;
      str0.appendCString ("        const auto rightPtr = (const AssociatedValues_") ;
      str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
      str0.appendCString ("_") ;
      str0.plusAssignOperation (enumerator_35050.current (HERE).readProperty_name ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-enum.galgas4", 861)), inCompiler COMMA_HERE) ;
      str0.appendCString (" *) inOperand.mAssociatedValuesPtr ;\n") ;
      str0.appendCString ("        result = leftPtr->mValue.objectCompare (rightPtr->mValue) ;\n") ;
      str0.appendCString ("        }break ;\n") ;
      }
    }
      enumerator_35050.gotoNextObject () ;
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
//   Overriding extension proc @OptionSetDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OptionSetDeclarationAST temp_0 = this ;
  const GGS_OptionSetDeclarationAST temp_1 = this ;
  const GGS_OptionSetDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mOptionSetTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 79)), GGS_Bool (false), GGS_String ("optionset-").add_operation (temp_2.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 81)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 82)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 74)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionSetDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                   GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                   GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                   GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                   GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                   GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                   GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionSetDeclarationAST temp_0 = this ;
  const GGS_OptionSetDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_4079 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 96)), temp_1.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_OptionSetDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_4079, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 97)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OptionSetDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OptionSetDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OptionSetDeclarationAST temp_0 = this ;
  result = GGS_String ("optionset @").add_operation (temp_0.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 103)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionSetDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                             const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                             const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                             const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                             const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                             GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                             GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_slotNameSet_5129 = GGS_StringSet::init (HERE) ;
  const GGS_OptionSetDeclarationAST temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5172 (temp_0.readProperty_mFlagList ()) ;
  while (enumerator_5172.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_slotNameSet_5129.getter_contains (enumerator_5172.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 119)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_5172.current (HERE).readProperty_location (), GGS_String ("duplicated slot name"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 120)) ;
      }
    }
    var_slotNameSet_5129.plusPlusAssignOperation (enumerator_5172.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 122)) ;
    enumerator_5172.gotoNextObject () ;
  }
  GGS_UnifiedTypeMapEntry var_optionSetType_5408 ;
  {
  const GGS_OptionSetDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_mOptionSetTypeName (), var_optionSetType_5408, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 125)) ;
  }
  GGS_GetterMap var_getterMap_5500 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_5500, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 127)) ;
  }
  {
  const GGS_OptionSetDeclarationAST temp_4 = this ;
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argSelector_3F_argType_3F_argName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_5500, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String::makeEmptyString (), temp_4.readProperty_mOptionSetTypeName ().readProperty_string (), GGS_String ("inOperand"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 128)) ;
  }
  GGS_ClassFunctionMap var_classFunctionMap_5831 = GGS_ClassFunctionMap::init (HERE) ;
  const GGS_OptionSetDeclarationAST temp_5 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5879 (temp_5.readProperty_mFlagList ()) ;
  while (enumerator_5879.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_classFunctionMap_5831.getter_contains (enumerator_5879.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 141)).operator_not (SOURCE_FILE ("declaration-type-optionset.galgas4", 141)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        {
        var_classFunctionMap_5831.setter_insertKey (enumerator_5879.current (HERE), GGS__5B_FunctionSignatureElement_5D_::init (HERE), GGS_Bool (false), var_optionSetType_5408, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 142)) ;
        }
      }
    }
    enumerator_5879.gotoNextObject () ;
  }
  GGS_InitializerMap var_initializerMap_6211 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_6268 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_OptionSetDeclarationAST temp_7 = this ;
  var_initializerMap_6211.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_6268, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 154)), temp_7.readProperty_mOptionSetTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_6268, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 153)) ;
  }
  GGS_SetterMap var_setterMap_6506 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_6549 = GGS_InstanceMethodMap::init (HERE) ;
  {
  const GGS_OptionSetDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mOptionSetTypeName (), GGS_Bool (false), var_initializerMap_6211, var_getterMap_5500, var_setterMap_6506, var_instanceMethodMap_6549, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 161)) ;
  }
  GGS_TypeFeatures var_features_7030 = GGS_TypeFeatures::class_func_infixAndOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_TypeFeatures::class_func_infixOrOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_TypeFeatures::class_func_infixXorOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 177)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_TypeFeatures::class_func_prefixTildeOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 178)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 177)).operator_or (GGS_TypeFeatures::class_func_infixSubOperator (SOURCE_FILE ("declaration-type-optionset.galgas4", 179)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 178)).operator_or (GGS_TypeFeatures::class_func_andAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 180)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 179)).operator_or (GGS_TypeFeatures::class_func_orAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 181)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 180)).operator_or (GGS_TypeFeatures::class_func_xorAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 182)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 181)).operator_or (GGS_TypeFeatures::class_func_minusAssignOperatorWithExpression (SOURCE_FILE ("declaration-type-optionset.galgas4", 183)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 182)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optionset.galgas4", 184)) COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 183)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_OptionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isEquatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_features_7030.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optionset.galgas4", 186)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 186)) ;
    }
  }
  {
  const GGS_OptionSetDeclarationAST temp_11 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_11.readProperty_mOptionSetTypeName (), var_features_7030, GGS_Bool (true), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 188)) ;
  }
  const GGS_OptionSetDeclarationAST temp_12 = this ;
  const GGS_OptionSetDeclarationAST temp_13 = this ;
  const GGS_OptionSetDeclarationAST temp_14 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_7722 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_12.readProperty_mOptionSetTypeName (), temp_13.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 201)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optionset.galgas4", 202)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_6211, var_classFunctionMap_5831, var_getterMap_5500, var_setterMap_6506, var_instanceMethodMap_6549, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 214)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_7030, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optionset.galgas4", 220)), GGS_String ("optionset-").add_operation (temp_14.readProperty_mOptionSetTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 221)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optionset.galgas4", 222)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_7722.readProperty_typeName (), var_typeDefinition_7722, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 224)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionSetDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                            GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                            const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                            const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                            const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                            GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_OptionSetDeclarationAST temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 237)).objectCompare (GGS_U_33__32_ (uint32_t (64U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_OptionSetDeclarationAST temp_2 = this ;
      GGS_Location var_s_9503 = temp_2.readProperty_mFlagList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (64U)), inCompiler COMMA_HERE).readProperty_location () ;
      const GGS_OptionSetDeclarationAST temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (var_s_9503, GGS_String ("max flags count is 64 (here: ").add_operation (temp_3.readProperty_mFlagList ().getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 239)).getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 239)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 239)) ;
    }
  }
  const GGS_OptionSetDeclarationAST temp_5 = this ;
  GGS_LocatedString var_optionSetNameForUsefulness_9650 = function_typeNameForUsefulEntitiesGraph (temp_5.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 242)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_optionSetNameForUsefulness_9650, var_optionSetNameForUsefulness_9650, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 243)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_OptionSetDeclarationAST temp_7 = this ;
    test_6 = temp_7.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_optionSetNameForUsefulness_9650  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 245)) ;
    }
  }
  const GGS_OptionSetDeclarationAST temp_8 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_10005 = function_initializerNameForUsefulEntitiesGraph (temp_8.readProperty_mOptionSetTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 250)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 248)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_10005, var_initializerNameForUsefulness_10005, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 252)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_OptionSetDeclarationAST temp_10 = this ;
    test_9 = temp_10.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_10005  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 254)) ;
    }
  }
  const GGS_OptionSetDeclarationAST temp_11 = this ;
  const GGS_OptionSetDeclarationAST temp_12 = this ;
  const GGS_OptionSetDeclarationAST temp_13 = this ;
  const GGS_OptionSetDeclarationAST temp_14 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_OptionSetTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("optionset ").add_operation (temp_11.readProperty_mOptionSetTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 258)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_12.readProperty_mOptionSetTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 259)), temp_13.readProperty_mFlagList (), temp_14.readProperty_isEquatable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 257)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionSetTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                                    GGS_String & outArgument_outHeader,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionSetTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_11340 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 281)) ;
  outArgument_outHeader = function_optionSetTypeHeader_31_ (var_selfTypeDefinition_11340.readProperty_typeName ().readProperty_string (), var_selfTypeDefinition_11340.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 284)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 282)) ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (var_selfTypeDefinition_11340.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 287)), var_selfTypeDefinition_11340.readProperty_initializerMap (), var_selfTypeDefinition_11340.readProperty_classFunctionMap (), var_selfTypeDefinition_11340.readProperty_getterMap (), var_selfTypeDefinition_11340.readProperty_setterMap (), var_selfTypeDefinition_11340.readProperty_instanceMethodMap (), var_selfTypeDefinition_11340.readProperty_classMethodMap (), var_selfTypeDefinition_11340.readProperty_readSubscriptMap (), var_selfTypeDefinition_11340.readProperty_writeSubscriptMap (), var_selfTypeDefinition_11340.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_11340.readProperty_features (), var_selfTypeDefinition_11340.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_11340.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 286)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 286)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionSetTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_OptionSetTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                           GGS_StringSet & ioArgument_ioInclusionSet,
                                                                           GGS_String & outArgument_outImplementation,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionSetTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 308)) ;
  const GGS_OptionSetTypeForGeneration temp_1 = this ;
  const GGS_OptionSetTypeForGeneration temp_2 = this ;
  const GGS_OptionSetTypeForGeneration temp_3 = this ;
  const GGS_OptionSetTypeForGeneration temp_4 = this ;
  const GGS_OptionSetTypeForGeneration temp_5 = this ;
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
                                                         const GGS__5B_LocatedString_5D_ & constinArgument_slot_5F_list,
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
  UpEnumerator__5B_LocatedString_5D_ enumerator_15114 (constinArgument_slot_5F_list) ;
  GGS_U_33__32_ index_15100 (uint32_t (0)) ;
  while (enumerator_15114.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::class_func_") ;
  str0.plusAssignOperation (enumerator_15114.current (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-optionset.galgas4", 380)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (UNUSED_LOCATION_ARGS) {\n  return GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_15100.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 381)), inCompiler COMMA_HERE) ;
  str0.appendCString (") ;\n}\n\n") ;
    enumerator_15114.gotoNextObject () ;
    index_15100.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 377)) ;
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
  UpEnumerator__5B_LocatedString_5D_ enumerator_16388 (constinArgument_slot_5F_list) ;
  GGS_U_33__32_ index_16374 (uint32_t (0)) ;
  while (enumerator_16388.hasCurrentObject ()) {
  str0.appendCString ("    if ((mFlags & (uint64_t (1) << ") ;
  str0.plusAssignOperation (index_16374.getter_string (SOURCE_FILE ("declaration-type-optionset.galgas4", 413)), inCompiler COMMA_HERE) ;
  str0.appendCString (")) != 0) {\n      if (first) {\n        first = false ;\n      }else{\n        s.appendCString (\", \") ;\n      }\n      s.appendCString (\"") ;
  str0.plusAssignOperation (enumerator_16388.current (HERE).readProperty_string (), inCompiler COMMA_HERE) ;
  str0.appendCString ("\") ;\n    }\n\n") ;
    enumerator_16388.gotoNextObject () ;
    index_16374.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 412)) ;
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
//   Overriding extension proc @GraphDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_GraphDeclarationAST temp_0 = this ;
  const GGS_GraphDeclarationAST temp_1 = this ;
  const GGS_GraphDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 101)), GGS_Bool (false), GGS_String ("graph-").add_operation (temp_2.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 103)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 103)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 104)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @GraphDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_GraphDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_GraphDeclarationAST temp_0 = this ;
  result = GGS_String ("graph @").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 111)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GraphDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                               GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                               GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                               GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                               GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                               GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                               GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GraphDeclarationAST temp_0 = this ;
  const GGS_GraphDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_5438 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 124)), temp_1.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_GraphDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_5438, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 125)) ;
  }
  const GGS_GraphDeclarationAST temp_3 = this ;
  const GGS_GraphDeclarationAST temp_4 = this ;
  GGS_LocatedString var_arrayTypeKey_5581 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 126)), temp_4.readProperty_mAssociatedArrayTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5438, var_arrayTypeKey_5581 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 127)) ;
  }
  GGS_LocatedString var_lstringArrayTypeName_5773 = function_makeArrayTypeLName (GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 128)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 128)) ;
  GGS_LocatedString var_lstringArrayTypeKey_5849 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (var_lstringArrayTypeName_5773.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 129)), var_lstringArrayTypeName_5773.readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_key_5438, var_lstringArrayTypeKey_5849 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 130)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GraphDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                         const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                         const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                         const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                         const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                         GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                         GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_stringTypeEntry_6842 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringTypeEntry_6842, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 143)) ;
  }
  GGS_UnifiedTypeMapEntry var_lstringTypeEntry_6966 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("LocatedString"), var_lstringTypeEntry_6966, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 145)) ;
  }
  {
  const GGS_GraphDeclarationAST temp_0 = this ;
  GGS_UnifiedTypeMapEntry joker_7057 ; // Joker input parameter
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mGraphTypeName (), joker_7057, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 147)) ;
  }
  GGS_UnifiedTypeMapEntry var_associatedArrayType_7181 ;
  {
  const GGS_GraphDeclarationAST temp_1 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_1.readProperty_mAssociatedArrayTypeName (), var_associatedArrayType_7181, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 149)) ;
  }
  GGS_UnifiedTypeMapEntry var_associatedElementType_7326 ;
  {
  const GGS_GraphDeclarationAST temp_2 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_2.readProperty_mAssociatedElementTypeName (), var_associatedElementType_7326, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 151)) ;
  }
  GGS_UnifiedTypeMapEntry var_lstringArrayTypeEntry_7494 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 153)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 153)).readProperty_string (), var_lstringArrayTypeEntry_7494, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 153)) ;
  }
  GGS_GetterMap var_getterMap_7586 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_7586, inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 155)) ;
  }
  GGS_SetterMap var_setterMap_7617 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_7660 = GGS_InstanceMethodMap::init (HERE) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 161)), var_associatedArrayType_7181, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 163)), GGS_String ("outSortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 160)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 167)), var_lstringArrayTypeEntry_7494, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 169)), GGS_String ("outSortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 166)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 173)), var_associatedArrayType_7181, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 175)), GGS_String ("outUnsortedInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 172)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 179)), var_lstringArrayTypeEntry_7494, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 181)), GGS_String ("outUnsortedLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 178)) ;
  {
  var_instanceMethodMap_7660.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("topologicalSort"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 185)), inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 186)), var_formalParameterList_7755, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 188)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 184)) ;
  }
  {
  var_instanceMethodMap_7660.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("depthFirstTopologicalSort"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 193)), inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 194)), var_formalParameterList_7755, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 196)), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 192)) ;
  }
  var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 203)), var_associatedArrayType_7181, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 205)), GGS_String ("outInformationList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 202)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 209)), var_lstringArrayTypeEntry_7494, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-graph.galgas4", 211)), GGS_String ("outLKeyList"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 208)) ;
  {
  var_instanceMethodMap_7660.setter_insertKey (GGS_String ("circularities").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 215)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 216)), var_formalParameterList_7755, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 218)), GGS_Bool (false), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 214)) ;
  }
  {
  var_instanceMethodMap_7660.setter_insertKey (GGS_String ("nodesWithNoSuccessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 223)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 224)), var_formalParameterList_7755, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 226)), GGS_Bool (false), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 228)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 222)) ;
  }
  {
  var_instanceMethodMap_7660.setter_insertKey (GGS_String ("nodesWithNoPredecessor").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 231)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 232)), var_formalParameterList_7755, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 234)), GGS_Bool (false), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 236)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 230)) ;
  }
  {
  const GGS_GraphDeclarationAST temp_3 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("nodeList"), temp_3.readProperty_mAssociatedArrayTypeName ().readProperty_string (), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 239)) ;
  }
  {
  const GGS_GraphDeclarationAST temp_4 = this ;
  routine_enterBaseFinalGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("reversedGraph"), temp_4.readProperty_mGraphTypeName ().readProperty_string (), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 247)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("undefinedNodeCount"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 255)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("undefinedNodeKeyList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 263)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("undefinedNodeReferenceList"), GGS_String ("[LocatedString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 271)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("graphviz"), GGS_String ("String"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 279)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("isNodeDefined"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 287)) ;
  }
  {
  routine_enterInheritedGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("locationForKey"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 297)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("keyList"), GGS_String ("[String]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 307)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("lkeyList"), GGS_String ("[LocatedString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 315)) ;
  }
  {
  routine_enterInheritedGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("edges"), GGS_String ("[StringString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 323)) ;
  }
  {
  const GGS_GraphDeclarationAST temp_5 = this ;
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("subgraphFromNodes"), GGS_String::makeEmptyString (), GGS_String ("[LocatedString]"), GGS_String ("inStartNodeLStringList"), GGS_String::makeEmptyString (), GGS_String ("StringSet"), GGS_String ("inNodesToExclude"), temp_5.readProperty_mGraphTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 331)) ;
  }
  {
  routine_enterBaseGetterWith_32_Arguments_26__26__3F_getterName_3F_arg_31_Selector_3F_arg_31_TypeName_3F_arg_31_Name_3F_arg_32_Selector_3F_arg_32_TypeName_3F_arg_32_Name_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_7586, ioArgument_ioTypeMap, GGS_String ("accessibleNodesFrom"), GGS_String::makeEmptyString (), GGS_String ("[LocatedString]"), GGS_String ("inStartNodeStringList"), GGS_String::makeEmptyString (), GGS_String ("StringSet"), GGS_String ("inNodesToExclude"), GGS_String ("[LocatedString]"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 345)) ;
  }
  var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 357)), var_lstringTypeEntry_6966, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 359)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 356)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 363)), var_associatedElementType_7326, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 365)), GGS_String ("inElement"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 362)) ;
  const GGS_GraphDeclarationAST temp_6 = this ;
  UpEnumerator__5B_GraphInsertModifier_5D_ enumerator_13798 (temp_6.readProperty_mInsertModifierList ()) ;
  while (enumerator_13798.hasCurrentObject ()) {
    {
    var_setterMap_7617.setter_insertOrReplace (enumerator_13798.current (HERE).readProperty_mInsertModifierName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 371)), var_formalParameterList_7755, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-graph.galgas4", 374)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 369)) ;
    }
    enumerator_13798.gotoNextObject () ;
  }
  {
  var_setterMap_7617.setter_insertKey (GGS_String ("removeEdgesToDominators").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 379)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 380)), GGS__5B_FormalParameterSignatureElement_5D_::init (HERE), GGS_Bool (false), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 378)) ;
  }
  var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 387)), var_stringTypeEntry_6842, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 387)), GGS_String ("inNodeName"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 387)) ;
  {
  var_setterMap_7617.setter_insertKey (GGS_String ("removeEdgesToNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 389)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 390)), var_formalParameterList_7755, GGS_Bool (true), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 388)) ;
  }
  var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("from").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 397)), var_lstringTypeEntry_6966, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 397)), GGS_String ("inSourceNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 397)) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("to").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 398)), var_lstringTypeEntry_6966, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 398)), GGS_String ("inTargetNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 398)) ;
  {
  var_setterMap_7617.setter_insertKey (GGS_String ("addEdge").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 400)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 401)), var_formalParameterList_7755, GGS_Bool (false), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 399)) ;
  }
  var_formalParameterList_7755 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_formalParameterList_7755.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 409)), var_lstringTypeEntry_6966, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("declaration-type-graph.galgas4", 411)), GGS_String ("inNodeLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 408)) ;
  {
  var_setterMap_7617.setter_insertKey (GGS_String ("noteNode").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 415)), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-graph.galgas4", 416)), var_formalParameterList_7755, GGS_Bool (false), GGS_MethodQualifier::class_func_isInherited (SOURCE_FILE ("declaration-type-graph.galgas4", 419)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 414)) ;
  }
  GGS_InitializerMap var_initializerMap_15519 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_constructorPropertyTypeList_15576 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_GraphDeclarationAST temp_7 = this ;
  var_initializerMap_15519.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_constructorPropertyTypeList_15576, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 425)), temp_7.readProperty_mGraphTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_constructorPropertyTypeList_15576, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 424)) ;
  }
  {
  const GGS_GraphDeclarationAST temp_8 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_8.readProperty_mGraphTypeName (), GGS_Bool (false), var_initializerMap_15519, var_getterMap_7586, var_setterMap_7617, var_instanceMethodMap_7660, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 430)) ;
  }
  GGS_TypeFeatures var_features_16256 = GGS_TypeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-graph.galgas4", 445)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-graph.galgas4", 446)) COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 445)) ;
  {
  const GGS_GraphDeclarationAST temp_9 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_9.readProperty_mGraphTypeName (), var_features_16256, GGS_Bool (false), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 447)) ;
  }
  const GGS_GraphDeclarationAST temp_10 = this ;
  const GGS_GraphDeclarationAST temp_11 = this ;
  const GGS_GraphDeclarationAST temp_12 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_16582 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_10.readProperty_mGraphTypeName (), temp_11.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 460)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-graph.galgas4", 461)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_15519, GGS_ClassFunctionMap::init (HERE), var_getterMap_7586, var_setterMap_7617, var_instanceMethodMap_7660, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 473)), GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_16256, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-graph.galgas4", 479)), GGS_String ("graph-").add_operation (temp_12.readProperty_mGraphTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 480)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 480)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-graph.galgas4", 481)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_16582.readProperty_typeName (), var_typeDefinition_16582, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 483)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GraphDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                        GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                        const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                        const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                        GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                        const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                        GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GraphDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_18292 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 496)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_18292, var_nameForUsefulness_18292, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 497)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_GraphDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_18292  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 499)) ;
    }
  }
  const GGS_GraphDeclarationAST temp_3 = this ;
  GGS_LocatedString var_associatedTypeNameForUsefulness_18540 = function_typeNameForUsefulEntitiesGraph (temp_3.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 501)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_18292, var_associatedTypeNameForUsefulness_18540 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 502)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_GraphDeclarationAST temp_5 = this ;
    test_4 = temp_5.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_associatedTypeNameForUsefulness_18540  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 504)) ;
    }
  }
  const GGS_GraphDeclarationAST temp_6 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_18919 = function_initializerNameForUsefulEntitiesGraph (temp_6.readProperty_mGraphTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 509)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 507)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_18919, var_initializerNameForUsefulness_18919, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 511)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_GraphDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_18919  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 513)) ;
    }
  }
  const GGS_GraphDeclarationAST temp_9 = this ;
  GGS_UnifiedTypeMapEntry var_graphTypeEntry_19296 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_9.readProperty_mGraphTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 516)) ;
  const GGS_GraphDeclarationAST temp_10 = this ;
  GGS_UnifiedTypeMapEntry var_associatedArrayType_19373 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_10.readProperty_mAssociatedArrayTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 517)) ;
  const GGS_GraphDeclarationAST temp_11 = this ;
  GGS_UnifiedTypeMapEntry var_associatedListElementTypeEntry_19465 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_11.readProperty_mAssociatedElementTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 518)) ;
  GGS_UnifiedTypeMapEntry var_lstringArrayTypeEntry_19570 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 519)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 519)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 519)) ;
  GGS_UnifiedTypeMapEntry var_stringArrayTypeEntry_19679 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, function_makeArrayTypeLName (GGS_String ("String").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 520)), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 520)) ;
  GGS_StringSet temp_12 = GGS_StringSet::init (SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  temp_12.plusPlusAssignOperation (GGS_String ("noteNode")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  temp_12.plusPlusAssignOperation (GGS_String ("addArc")  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 522)) ;
  GGS_StringSet var_reservedModifierNames_19822 = temp_12 ;
  const GGS_GraphDeclarationAST temp_13 = this ;
  UpEnumerator__5B_GraphInsertModifier_5D_ enumerator_19898 (temp_13.readProperty_mInsertModifierList ()) ;
  while (enumerator_19898.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_reservedModifierNames_19822.getter_contains (enumerator_19898.current (HERE).readProperty_mInsertModifierName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 524)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_19898.current (HERE).readProperty_mInsertModifierName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_19898.current (HERE).readProperty_mInsertModifierName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 526)).add_operation (GGS_String ("' mutating proc name is reserved for a graph type"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 526)), fixItArray15  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 525)) ;
      }
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_19898.current (HERE).readProperty_mInsertErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 528)) ;
    }
    enumerator_19898.gotoNextObject () ;
  }
  const GGS_GraphDeclarationAST temp_16 = this ;
  const GGS_GraphDeclarationAST temp_17 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_GraphDeclarationForGeneration::init_21_infoMessage_21__21__21__21__21__21_ (GGS_String ("graph ").add_operation (temp_16.readProperty_mGraphTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 532)), var_graphTypeEntry_19296, var_associatedArrayType_19373, var_associatedListElementTypeEntry_19465, var_lstringArrayTypeEntry_19570, var_stringArrayTypeEntry_19679, temp_17.readProperty_mInsertModifierList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 531)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GraphDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                       GGS_String & outArgument_outHeader,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GraphDeclarationForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_21498 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 561)) ;
  const GGS_GraphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 562)) ;
  const GGS_GraphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_2.readProperty_mLStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 563)) ;
  const GGS_GraphDeclarationForGeneration temp_3 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_3.readProperty_mStringArrayType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 564)) ;
  const GGS_GraphDeclarationForGeneration temp_4 = this ;
  const GGS_GraphDeclarationForGeneration temp_5 = this ;
  const GGS_GraphDeclarationForGeneration temp_6 = this ;
  const GGS_GraphDeclarationForGeneration temp_7 = this ;
  const GGS_GraphDeclarationForGeneration temp_8 = this ;
  outArgument_outHeader = function_graphTypeHeader_31_ (var_selfTypeDefinition_21498.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 567)), temp_5.readProperty_mAssociatedArrayTypeEntry (), temp_6.readProperty_mAssociatedElementTypeEntry (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 565)) ;
  const GGS_GraphDeclarationForGeneration temp_9 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_9.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 574)), var_selfTypeDefinition_21498.readProperty_initializerMap (), var_selfTypeDefinition_21498.readProperty_classFunctionMap (), var_selfTypeDefinition_21498.readProperty_getterMap (), var_selfTypeDefinition_21498.readProperty_setterMap (), var_selfTypeDefinition_21498.readProperty_instanceMethodMap (), var_selfTypeDefinition_21498.readProperty_classMethodMap (), var_selfTypeDefinition_21498.readProperty_readSubscriptMap (), var_selfTypeDefinition_21498.readProperty_writeSubscriptMap (), var_selfTypeDefinition_21498.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_21498.readProperty_features (), var_selfTypeDefinition_21498.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_21498.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 573)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 573)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @GraphDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_GraphDeclarationForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                              GGS_StringSet & ioArgument_ioInclusionSet,
                                                                              GGS_String & outArgument_outImplementation,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_GraphDeclarationForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 595)) ;
  const GGS_GraphDeclarationForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mAssociatedArrayTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 596)) ;
  const GGS_GraphDeclarationForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mAssociatedElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 597)) ;
  const GGS_GraphDeclarationForGeneration temp_3 = this ;
  const GGS_GraphDeclarationForGeneration temp_4 = this ;
  const GGS_GraphDeclarationForGeneration temp_5 = this ;
  const GGS_GraphDeclarationForGeneration temp_6 = this ;
  const GGS_GraphDeclarationForGeneration temp_7 = this ;
  const GGS_GraphDeclarationForGeneration temp_8 = this ;
  outArgument_outImplementation = function_graphTypeSpecificImplementation (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 599)), temp_4.readProperty_mAssociatedArrayTypeEntry (), temp_5.readProperty_mAssociatedElementTypeEntry (), temp_6.readProperty_mInsertModifierList (), temp_7.readProperty_mLStringArrayType (), temp_8.readProperty_mStringArrayType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 598)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function graphTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_graphTypeHeader_31_ (const GGS_String & constinArgument_type_5F_name,
                                         const GGS_String & constinArgument_type_5F_identifier,
                                         const GGS_UnifiedTypeMapEntry & constinArgument_associated_5F_array_5F_type,
                                         const GGS_UnifiedTypeMapEntry & constinArgument_associated_5F_element_5F_type,
                                         const GGS_UnifiedTypeMapEntry & constinArgument_lstring_5F_array_5F_type,
                                         const GGS_UnifiedTypeMapEntry & constinArgument_string_5F_array_5F_type,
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
  str0.appendCString (" getter_lkeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_U_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;\n\n  public: class GGS__5B_String_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;\n\n  public: class GGS_Location getter_locationForKey (const GGS_String & inKey,\n                                                    Compiler * inCompiler\n                                                    COMMA_LOCATION_ARGS) const ;\n\n  public: GGS_String getter_graphviz (UNUSED_LOCATION_ARGS) const ;\n\n  public: GGS__5B_StringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;\n\n//--------------------------------- Setters\n  public: void setter_addEdge (const class GGS_LocatedString & inSourceNodeKey,\n                               const class GGS_LocatedString & inTargetNodeKey\n                               COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToNode (const GGS_String & inNodeName,\n                                         Compiler * inCompiler\n                                         COMMA_LOCATION_ARGS) ;\n\n  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;\n\n//--------------------------------- Comparison\n  public: ComparisonResult objectCompare (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inOperand) const ;\n\n//--- Internal methods for handling graph\n  protected: void reversedGraphFromGraph (const GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & inGraph\n                                          COMMA_LOCATION_ARGS) ;\n\n  protected: void subGraph (GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" & outResultingGraph,\n                            const class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 694)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inStartNodes,\n                            const class GGS_StringSet & inNodesToExclude,\n                            Compiler * inCompiler\n                            COMMA_LOCATION_ARGS) const ;\n\n\n  protected: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 700)), inCompiler COMMA_HERE) ;
  str0.appendCString (" graph (void) const ;\n\n  private: void insulateGraph (LOCATION_ARGS) ;\n\n  protected: void internalAddNode (const GGS_LocatedString & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 706)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) ;\n\n  public: void setter_noteNode (const GGS_LocatedString & inKey\n                                COMMA_LOCATION_ARGS) ;\n\n  public: GGS_") ;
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
                                                     const GGS_UnifiedTypeMapEntry & constinArgument_associated_5F_array_5F_type,
                                                     const GGS_UnifiedTypeMapEntry & constinArgument_associated_5F_element_5F_type,
                                                     const GGS__5B_GraphInsertModifier_5D_ & constinArgument_insert_5F_modifier_5F_list,
                                                     const GGS_UnifiedTypeMapEntry & constinArgument_lstring_5F_array_5F_type,
                                                     const GGS_UnifiedTypeMapEntry & constinArgument_string_5F_array_5F_type,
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
  str0.appendCString (" * & ioRootPtr,\n                                          const String & inKey,\n                                          bool & ioExtension) ;\n\n  public: void internalAddNode (const GGS_LocatedString & inKey,\n                                const char * inErrorMessage,\n                                const GGS_") ;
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
  str0.appendCString (" * p = mNodeArray (i COMMA_HERE) ;\n    GGS_Location loc = p->mDefinitionLocation ;\n    if (! loc.isValid ()) {\n      loc = GGS_Location::class_func_nowhere (HERE) ;\n    }\n    result.plusPlusAssignOperation (GGS_LocatedString (p->mKey, loc) COMMA_HERE) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_THERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_string = nodePtr->mKey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    outResultingGraph.internalAddNode (\n      lkey,\n      \"subgraphFromNodes Internal error\",\n      nodePtr->mElement,\n      inCompiler\n      COMMA_THERE\n    ) ;\n  }\n//--- Enter edges\n  GenericUniqueArray <GraphEdge> edgeArray ; theSubGraph.getEdges (edgeArray) ;\n  for (int32_t i=0 ; i<edgeArray.count () ; i++) {\n    const uint32_t sourceNodeIndex = edgeArray (i COMMA_HERE).mSource ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNodePtr = mNodeArray ((int32_t) sourceNodeIndex COMMA_THERE) ;\n    GGS_LocatedString source ;\n    source.mProperty_string = sourceNodePtr->mKey ;\n    source.mProperty_location = sourceNodePtr->mDefinitionLocation ;\n    const uint32_t targetNodeIndex = edgeArray (i COMMA_HERE).mTarget ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNodePtr = mNodeArray ((int32_t) targetNodeIndex COMMA_THERE) ;\n    GGS_LocatedString target ;\n    target.mProperty_string = targetNodePtr->mKey ;\n    target.mProperty_location = targetNodePtr->mDefinitionLocation ;\n    outResultingGraph.setter_addEdge (source, target COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString ("::internalAddNode (const GGS_LocatedString & inKey,\n                                   const char * inErrorMessage,\n                                   const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1575)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                   Compiler * inCompiler\n                                   COMMA_LOCATION_ARGS) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = findOrAddNodeForKey (inKey.mProperty_string.stringValue ()) ;\n  if (!node->mIsDefined) { // Node exists, but is undefined\n    node->mElement = inElement ;\n    node->mDefinitionLocation = inKey.mProperty_location ;\n    node->mIsDefined = true ;\n  }else{ // Error : node redefinition\n    GGS_LocatedString existingKey ;\n    existingKey.mProperty_location = node->mDefinitionLocation ;\n    existingKey.mProperty_string = GGS_String (node->mKey) ;\n    inCompiler->semanticErrorWith_K_L_message (existingKey, inErrorMessage, inKey.mProperty_location COMMA_THERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::internalAddNode (const GGS_LocatedString & inKey,\n                                       const char * inErrorMessage,\n                                       const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_associated_5F_element_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1595)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & inElement,\n                                       Compiler * inCompiler\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid () && inElement.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->internalAddNode (inKey, inErrorMessage, inElement, inCompiler COMMA_THERE) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark modifier noteNode\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_noteNode (const GGS_LocatedString & inKey\n                                       COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    insulateGraph (THERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * node = (nullptr == mSharedGraph)\n      ? nullptr\n      : mSharedGraph->findOrAddNodeForKey (inKey.mProperty_string.stringValue ())\n    ;\n    if (nullptr != node) {\n      node->mReferenceLocationArray.appendObject (inKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Modifier addEdge\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nvoid SharedGraph_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::addEdge (const String & inSourceNodeKey,\n                           const GGS_Location & inSourceNodeLocation,\n                           const String & inTargetNodeKey,\n                           const GGS_Location & inTargetNodeLocation) {\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * sourceNode = findOrAddNodeForKey (inSourceNodeKey) ;\n  macroValidPointer (sourceNode) ;\n  GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * targetNode = findOrAddNodeForKey (inTargetNodeKey) ;\n  macroValidPointer (targetNode) ;\n  sourceNode->mReferenceLocationArray.appendObject (inSourceNodeLocation) ;\n  targetNode->mReferenceLocationArray.appendObject (inTargetNodeLocation) ;\n  mDirectedGraph.addEdge (sourceNode->mNodeID, targetNode->mNodeID) ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_addEdge (const GGS_LocatedString & inSourceNodeKey,\n                                      const GGS_LocatedString & inTargetNodeKey\n                                      COMMA_UNUSED_LOCATION_ARGS) {\n  if (isValid () && inSourceNodeKey.isValid () && inTargetNodeKey.isValid ()) {\n    insulateGraph (HERE) ;\n    macroAssert (nullptr != mSharedGraph, \"mSharedGraph == nullptr\", 0, 0) ;\n    if (nullptr != mSharedGraph) {\n      mSharedGraph->addEdge (inSourceNodeKey.mProperty_string.stringValue (),\n                             inSourceNodeKey.mProperty_location,\n                             inTargetNodeKey.mProperty_string.stringValue (),\n                             inTargetNodeKey.mProperty_location) ;\n    }\n    #ifndef DO_NOT_GENERATE_CHECKINGS\n      mSharedGraph->checkGraph (HERE) ;\n    #endif\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\n#ifdef PRAGMA_MARK_ALLOWED\n  #pragma mark Output graphviz text\n#endif\n\n//--------------------------------------------------------------------------------------------------\n\nString SharedGraph_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outInfoList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 1932)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outSortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outSortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n//--- Add unsorted nodes\n  outUnsortedList.removeAll () ;\n  outUnsortedNodeKeyList = GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (constinArgument_lstring_5F_array_5F_type, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 2002)), inCompiler COMMA_HERE) ;
  str0.appendCString ("::init (HERE) ;\n  for (int32_t i=0 ; i<unsortedNodes.count () ; i++) {\n    const uint32_t nodeIndex = unsortedNodes (i COMMA_HERE) ;\n    const GraphNode_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" * nodePtr = mNodeArray ((int32_t) nodeIndex COMMA_HERE) ;\n    outUnsortedList.plusPlusAssignOperation (nodePtr->mElement COMMA_HERE) ;\n    GGS_LocatedString lkey ;\n    lkey.mProperty_location = nodePtr->mDefinitionLocation ;\n    lkey.mProperty_string = GGS_String (nodePtr->mKey) ;\n    outUnsortedNodeKeyList.plusPlusAssignOperation (lkey COMMA_HERE) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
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
  str0.appendCString (" & ioResult) {\n  if (nullptr != inNode) {\n    buildUndefinedNodeReferenceList (inNode->mInfPtr, ioResult) ;\n    if (!inNode->mIsDefined) {\n      GGS_LocatedString lkey ;\n      lkey.mProperty_string = GGS_String (inNode->mKey) ;\n      for (int32_t i=0 ; i < inNode->mReferenceLocationArray.count () ; i++) {\n        lkey.mProperty_location = inNode->mReferenceLocationArray (i COMMA_HERE) ;\n        ioResult.plusPlusAssignOperation (lkey COMMA_HERE) ;\n      }\n    }\n    buildUndefinedNodeReferenceList (inNode->mSupPtr, ioResult) ;\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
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
  UpEnumerator__5B_GraphInsertModifier_5D_ enumerator_90104 (constinArgument_insert_5F_modifier_5F_list) ;
  while (enumerator_90104.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_90104.current (HERE).readProperty_mInsertModifierName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-graph.galgas4", 2162)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_LocatedString inKey") ;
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
  str0.plusAssignOperation (enumerator_90104.current (HERE).readProperty_mInsertErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-graph.galgas4", 2166)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n  internalAddNode (inKey, kErrorMessage, inElement, inCompiler COMMA_THERE) ;\n}\n") ;
    enumerator_90104.gotoNextObject () ;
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
//   Overriding extension proc @OptionalTypeDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_OptionalTypeDeclarationAST temp_0 = this ;
  const GGS_OptionalTypeDeclarationAST temp_1 = this ;
  const GGS_OptionalTypeDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_optionalTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 33)), GGS_Bool (false), GGS_String ("optional-").add_operation (temp_2.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 35)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 35)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 28)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @OptionalTypeDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_OptionalTypeDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_OptionalTypeDeclarationAST temp_0 = this ;
  result = GGS_String ("optional @").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 43)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                                      GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                                      GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                                      GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                                      GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                                      GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                                      GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionalTypeDeclarationAST temp_0 = this ;
  const GGS_OptionalTypeDeclarationAST temp_1 = this ;
  GGS_LocatedString var_selfKey_2920 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 56)), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_OptionalTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_selfKey_2920, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 57)) ;
  }
  const GGS_OptionalTypeDeclarationAST temp_3 = this ;
  const GGS_OptionalTypeDeclarationAST temp_4 = this ;
  GGS_LocatedString var_unwrappedKey_3075 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_3.readProperty_unwrappedTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 58)), temp_4.readProperty_unwrappedTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addEdge (var_selfKey_2920, var_unwrappedKey_3075 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 59)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                                const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                                const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                                const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                                const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                                GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                                GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GetterMap var_getterMap_3962 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_3962, inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 72)) ;
  }
  GGS_UnifiedTypeMapEntry var_boolTypeEntry_4040 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, GGS_String ("Bool").getter_nowhere (SOURCE_FILE ("declaration-type-optional.galgas4", 74)), var_boolTypeEntry_4040, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 74)) ;
  }
  GGS_PropertyMap var_propertyMap_4076 = GGS_PropertyMap::init (HERE) ;
  {
  const GGS_OptionalTypeDeclarationAST temp_0 = this ;
  var_propertyMap_4076.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("isSome"), temp_0.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 78)), GGS_Bool (true), var_boolTypeEntry_4040, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 76)) ;
  }
  {
  const GGS_OptionalTypeDeclarationAST temp_1 = this ;
  var_propertyMap_4076.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("isNil"), temp_1.readProperty_optionalTypeName ().readProperty_location (), inCompiler COMMA_HERE), GGS_AccessControl::class_func_publicAccess (SOURCE_FILE ("declaration-type-optional.galgas4", 84)), GGS_Bool (true), var_boolTypeEntry_4040, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 82)) ;
  }
  GGS_InstanceMethodMap var_instanceMethodMap_4403 = GGS_InstanceMethodMap::init (HERE) ;
  GGS_SetterMap var_setterMap_4446 = GGS_SetterMap::init (HERE) ;
  GGS_InitializerMap var_initializerMap_4486 = GGS_InitializerMap::init (HERE) ;
  {
  const GGS_OptionalTypeDeclarationAST temp_2 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_2.readProperty_optionalTypeName (), GGS_Bool (false), var_initializerMap_4486, var_getterMap_3962, var_setterMap_4446, var_instanceMethodMap_4403, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 92)) ;
  }
  GGS_UnifiedTypeMapEntry var_unwrappedType_5021 ;
  {
  const GGS_OptionalTypeDeclarationAST temp_3 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_3.readProperty_unwrappedTypeName (), var_unwrappedType_5021, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 108)) ;
  }
  GGS_TypeFeatures var_features_5061 = GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-optional.galgas4", 110)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = extensionGetter_definition (var_unwrappedType_5021, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).readProperty_features ().getter_contains (GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_comparable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).operator_or (GGS_TypeFeatures::class_func_referenceEquatable (SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)) COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 111)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      var_features_5061.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-optional.galgas4", 112)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 112)) ;
    }
  }
  {
  const GGS_OptionalTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_optionalTypeName (), var_features_5061, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 114)) ;
  }
  const GGS_OptionalTypeDeclarationAST temp_6 = this ;
  const GGS_OptionalTypeDeclarationAST temp_7 = this ;
  const GGS_OptionalTypeDeclarationAST temp_8 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_5488 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_optionalTypeName (), temp_7.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 127)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-optional.galgas4", 128)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), var_propertyMap_4076, GGS__5B_TypedProperty_5D_::init (HERE), var_initializerMap_4486, GGS_ClassFunctionMap::init (HERE), var_getterMap_3962, var_setterMap_4446, var_instanceMethodMap_4403, GGS_ClassMethodMap::init (HERE), var_unwrappedType_5021, GGS_ReadSubscriptMap::init (HERE), GGS_WriteSubscriptMap::init (HERE), GGS__5B_EnumerationDescriptor_5D_::init (HERE), var_features_5061, GGS_Bool (false), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 146)), GGS_String ("optional-").add_operation (temp_8.readProperty_optionalTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-optional.galgas4", 147)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 147)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-optional.galgas4", 148)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_5488.readProperty_typeName (), var_typeDefinition_5488, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 150)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                               GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                               const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                               const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                               GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                               const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                               GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionalTypeDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_7264 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 169)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_7264, var_nameForUsefulness_7264, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 170)) ;
  }
  const GGS_OptionalTypeDeclarationAST temp_1 = this ;
  GGS_LocatedString var_unwrappedTypeNameForUsefulness_7422 = function_typeNameForUsefulEntitiesGraph (temp_1.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 171)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_7264, var_unwrappedTypeNameForUsefulness_7422 COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 172)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_OptionalTypeDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isUsefull ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_7264  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 174)) ;
    }
  }
  const GGS_OptionalTypeDeclarationAST temp_4 = this ;
  GGS_UnifiedTypeMapEntry var_optionalType_7715 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_4.readProperty_optionalTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 177)) ;
  const GGS_OptionalTypeDeclarationAST temp_5 = this ;
  GGS_UnifiedTypeMapEntry var_unwrappedType_7792 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_5.readProperty_unwrappedTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 178)) ;
  const GGS_OptionalTypeDeclarationAST temp_6 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_OptionalTypeForGeneration::init_21_infoMessage_21__21__21_ (GGS_String ("optional type ").add_operation (temp_6.readProperty_optionalTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 180)), var_optionalType_7715, var_unwrappedType_7792, GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 183)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 179)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & ioArgument_ioInclusionSet,
                                                                   GGS_String & outArgument_outHeader,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName_31_ (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 203)) ;
  const GGS_OptionalTypeForGeneration temp_1 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_8911 = extensionGetter_definition (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 204)) ;
  const GGS_OptionalTypeForGeneration temp_2 = this ;
  const GGS_OptionalTypeForGeneration temp_3 = this ;
  outArgument_outHeader = function_optionalTypeHeader_31_ (var_selfTypeDefinition_8911.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_2.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 207)), extensionGetter_identifierRepresentation (temp_3.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 205)) ;
  const GGS_OptionalTypeForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 211)), var_selfTypeDefinition_8911.readProperty_initializerMap (), var_selfTypeDefinition_8911.readProperty_classFunctionMap (), var_selfTypeDefinition_8911.readProperty_getterMap (), var_selfTypeDefinition_8911.readProperty_setterMap (), var_selfTypeDefinition_8911.readProperty_instanceMethodMap (), var_selfTypeDefinition_8911.readProperty_classMethodMap (), var_selfTypeDefinition_8911.readProperty_readSubscriptMap (), var_selfTypeDefinition_8911.readProperty_writeSubscriptMap (), var_selfTypeDefinition_8911.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_8911.readProperty_features (), var_selfTypeDefinition_8911.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_8911.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 210)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 210)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @OptionalTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_OptionalTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                          GGS_StringSet & ioArgument_ioInclusionSet,
                                                                          GGS_String & outArgument_outImplementation,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_OptionalTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_unwrappedType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 232)) ;
  const GGS_OptionalTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 233)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_OptionalTypeForGeneration temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_weakType ().objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-optional.galgas4", 234)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_OptionalTypeForGeneration temp_4 = this ;
      extensionMethod_addHeaderFileName (temp_4.readProperty_weakType (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 235)) ;
    }
  }
  const GGS_OptionalTypeForGeneration temp_5 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_10328 = extensionGetter_definition (temp_5.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 237)) ;
  const GGS_OptionalTypeForGeneration temp_6 = this ;
  const GGS_OptionalTypeForGeneration temp_7 = this ;
  outArgument_outImplementation = function_optionalTypeSpecificImplementation (var_selfTypeDefinition_10328.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_6.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 240)), extensionGetter_identifierRepresentation (temp_7.readProperty_unwrappedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 241)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_10328.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("declaration-type-optional.galgas4", 238)) ;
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

GGS_LocatedString function_makeEmbeddedTypeLName (const GGS_LocatedString & constinArgument_inOuterTypeName,
                                                  const GGS_LocatedString & constinArgument_inInnerTypeName,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (function_makeEmbeddedTypeName (constinArgument_inOuterTypeName.readProperty_string (), constinArgument_inInnerTypeName.readProperty_string ().getter_uppercased (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 25)), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 25)), constinArgument_inOuterTypeName.readProperty_location ().getter_union (constinArgument_inInnerTypeName.readProperty_location (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 26)), inCompiler COMMA_HERE) ;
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
  result = constinArgument_inOuterTypeName.add_operation (GGS_String ("-"), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 34)).add_operation (constinArgument_inInnerTypeName.getter_uppercased (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 34)) ;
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

GGS_LocatedString function_makeOptionalTypeLName (const GGS_LocatedString & constinArgument_inTypeName,
                                                  Compiler * inCompiler
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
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

GGS_LocatedString function_makeEmbeddedElementTypeLName (const GGS_LocatedString & constinArgument_inTypeName,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ; // Returned variable
  result = GGS_LocatedString::init_21__21_ (function_makeEmbeddedElementTypeName (constinArgument_inTypeName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 63)), constinArgument_inTypeName.readProperty_location (), inCompiler COMMA_HERE) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::method_declareType (GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_MapDeclarationAST temp_0 = this ;
  const GGS_MapDeclarationAST temp_1 = this ;
  const GGS_MapDeclarationAST temp_2 = this ;
  extensionSetter_declareNewType (ioArgument_ioTypeMap, temp_0.readProperty_mMapTypeName (), temp_1.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 207)), GGS_Bool (false), GGS_String ("map-").add_operation (temp_2.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 209)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 209)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 210)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 202)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @MapDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_MapDeclarationAST::getter_keyRepresentation (Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_MapDeclarationAST temp_0 = this ;
  result = GGS_String ("map @").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 217)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::method_addAssociatedElement (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_PropertyInCollectionAST_5D_ var_structAttributeList_8485 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  var_structAttributeList_8485.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-type-map.galgas4", 225)), GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 226)), GGS_String ("lkey").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 227)), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 228)), GGS_Bool (false), GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 230)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 224)) ;
  const GGS_MapDeclarationAST temp_0 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_8785 (temp_0.readProperty_mPropertyList ()) ;
  while (enumerator_8785.hasCurrentObject ()) {
    var_structAttributeList_8485.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-type-map.galgas4", 234)), enumerator_8785.current (HERE).readProperty_typeName (), enumerator_8785.current (HERE).readProperty_name (), GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("declaration-type-map.galgas4", 237)), enumerator_8785.current (HERE).readProperty_hasSelector (), enumerator_8785.current (HERE).readProperty_initialization (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 233)) ;
    enumerator_8785.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_1 = this ;
  GGS_LocatedString var_elementTypeName_9082 = function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 242)) ;
  const GGS_MapDeclarationAST temp_2 = this ;
  const GGS_MapDeclarationAST temp_3 = this ;
  GGS_StructComparison temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_equatable ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_StructComparison::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 248)) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_StructComparison::class_func_none (SOURCE_FILE ("declaration-type-map.galgas4", 248)) ;
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (temp_2.readProperty_isPredefined (), var_elementTypeName_9082, var_structAttributeList_8485, GGS_String::makeEmptyString (), temp_4, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 243)) ;
  {
  GGS_LocatedString joker_9516 ; // Joker input parameter
  extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, joker_9516, var_elementTypeName_9082, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 252)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::method_enterDeclarationInGraph (GGS_SemanticTypePrecedenceGraph & ioArgument_ioSemanticTypePrecedenceGraph,
                                                             GGS_EquatableExtensionMap & /* ioArgument__5F_ioEquatableExtensionMap */,
                                                             GGS_ExtensionInitializerForBuildingContext & /* ioArgument__5F_ioExtensionInitializerForBuildingContext */,
                                                             GGS_ExtensionMethodMapForBuildingContext & /* ioArgument__5F_ioExtensionMethodMapForBuildingContext */,
                                                             GGS_ExtensionGetterMapForBuildingContext & /* ioArgument__5F_ioExtensionGetterMapForBuildingContext */,
                                                             GGS_ExtensionSetterMapForBuildingContext & /* ioArgument__5F_ioExtensionSetterMapForBuildingContext */,
                                                             GGS__5B_SemanticDeclarationAST_5D_ & /* ioArgument__5F_ioExtensionOverrideDefinitionList */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MapDeclarationAST temp_0 = this ;
  const GGS_MapDeclarationAST temp_1 = this ;
  GGS_LocatedString var_key_10483 = GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (temp_0.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 264)), temp_1.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_MapDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_10483, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 265)) ;
  }
  const GGS_MapDeclarationAST temp_3 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_10639 (temp_3.readProperty_mPropertyList ()) ;
  while (enumerator_10639.hasCurrentObject ()) {
    {
    ioArgument_ioSemanticTypePrecedenceGraph.setter_noteNode (GGS_LocatedString::init_21__21_ (GGS_String ("@").add_operation (enumerator_10639.current (HERE).readProperty_typeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 267)), enumerator_10639.current (HERE).readProperty_typeName ().readProperty_location (), inCompiler COMMA_HERE) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 267)) ;
    }
    enumerator_10639.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::method_enterDeclarationInSemanticContext (GGS_EquatableExtensionMap & ioArgument_ioEquatableExtensionMap,
                                                                       const GGS_ExtensionInitializerForBuildingContext constinArgument_inExtensionInitializerMapForBuildingContext,
                                                                       const GGS_ExtensionMethodMapForBuildingContext constinArgument_inExtensionMethodMapForBuildingContext,
                                                                       const GGS_ExtensionGetterMapForBuildingContext constinArgument_inExtensionGetterMapForBuildingContext,
                                                                       const GGS_ExtensionSetterMapForBuildingContext constinArgument_inExtensionSetterMapForBuildingContext,
                                                                       GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                                       GGS_SemanticContext & ioArgument_ioSemanticContext,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry var_selfType_11497 ;
  {
  const GGS_MapDeclarationAST temp_0 = this ;
  extensionSetter_makeEntry (ioArgument_ioTypeMap, temp_0.readProperty_mMapTypeName (), var_selfType_11497, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 282)) ;
  }
  GGS_UnifiedTypeMapEntry var_stringTypeIndex_11585 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("String"), var_stringTypeIndex_11585, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 284)) ;
  }
  GGS_UnifiedTypeMapEntry var_lstringTypeIndex_11688 ;
  {
  extensionSetter_makeEntryFromString (ioArgument_ioTypeMap, GGS_String ("LocatedString"), var_lstringTypeIndex_11688, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 286)) ;
  }
  GGS__5B_EnumerationDescriptor_5D_ temp_1 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 288)) ;
  temp_1.plusPlusAssignOperation (GGS_EnumerationDescriptor::init_21__21_ (var_lstringTypeIndex_11688, GGS_String ("lkey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 288)) ;
  GGS__5B_EnumerationDescriptor_5D_ var_enumerationDescriptor_11771 = temp_1 ;
  GGS_ClassFunctionMap var_classFunctionMap_11859 = GGS_ClassFunctionMap::init (HERE) ;
  GGS_GetterMap var_getterMap_11943 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_11943, inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 291)) ;
  }
  GGS_SetterMap var_setterMap_11973 = GGS_SetterMap::init (HERE) ;
  GGS_InstanceMethodMap var_instanceMethodMap_12016 = GGS_InstanceMethodMap::init (HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_MapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      {
      routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("levels"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 296)) ;
      }
      {
      routine_enterBaseGetterWith_32_Arguments_26__26__3F__3F__3F__3F__3F__3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("containsAtLevel"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("U32"), GGS_String ("inLevel"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 303)) ;
      }
      {
      const GGS_MapDeclarationAST temp_4 = this ;
      routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("overriddenMap"), temp_4.readProperty_mMapTypeName ().readProperty_string (), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 314)) ;
      }
    }
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("keySet"), GGS_String ("StringSet"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 322)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("keyList"), GGS_String ("[LocatedString]"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 329)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("contains"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Bool"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 336)) ;
  }
  {
  routine_enterBaseGetterWithArgument_26__26__3F_getterName_3F_argumentTypeName_3F_argumentName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("locationForKey"), GGS_String ("String"), GGS_String ("inKey"), GGS_String ("Location"), GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 345)) ;
  }
  {
  routine_enterBaseGetterWithoutArgument_26__26__3F_getterName_3F_returnedTypeName_3F_hasCompilerArgument (var_getterMap_11943, ioArgument_ioTypeMap, GGS_String ("count"), GGS_String ("U32"), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 354)) ;
  }
  GGS__5B_FormalParameterSignatureElement_5D_ var_insertMethodFormalArgumentList_13819 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  GGS__5B_TypedProperty_5D_ var_typedPropertyList_13898 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS__5B_OptionalMethodSignatureElement_5D_ var_optionalMethodSignature_13980 = GGS__5B_OptionalMethodSignatureElement_5D_::init (HERE) ;
  var_optionalMethodSignature_13980.plusPlusAssignOperation (GGS_OptionalMethodSignatureElement::init_21__21__21__21_ (GGS_Bool (true), GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 367)), var_stringTypeIndex_11585, GGS_String ("inKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 365)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeListForAddAssignWithFieldExpressionList_14149 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  var_argumentTypeListForAddAssignWithFieldExpressionList_14149.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 372)), var_lstringTypeIndex_11688, GGS_String ("lkey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 371)) ;
  var_insertMethodFormalArgumentList_13819.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 377)), var_lstringTypeIndex_11688, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 379)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 376)) ;
  GGS__5B_FormalParameterSignatureElement_5D_ var_removeMethodFormalArgumentList_14537 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
  var_removeMethodFormalArgumentList_14537.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 383)), var_lstringTypeIndex_11688, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 385)), GGS_String ("inLKey"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 382)) ;
  GGS__5B_UnifiedTypeMapEntry_5D_ var_typesToIncludeInHeaderCompilation_14761 = GGS__5B_UnifiedTypeMapEntry_5D_::init (HERE) ;
  const GGS_MapDeclarationAST temp_5 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_14826 (temp_5.readProperty_mPropertyList ()) ;
  while (enumerator_14826.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = enumerator_14826.current (HERE).readProperty_initialization ().is (GGS_PropertyInCollectionInitializationAST::Enumeration::enum_some).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_14826.current (HERE).readProperty_name ().readProperty_location (), GGS_String ("property initialization is not handled for a map"), fixItArray7  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 390)) ;
      }
    }
    GGS_UnifiedTypeMapEntry var_attributeTypeIndex_15033 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_14826.current (HERE).readProperty_typeName (), var_attributeTypeIndex_15033, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 392)) ;
    }
    var_argumentTypeListForAddAssignWithFieldExpressionList_14149.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 393)), var_attributeTypeIndex_15033, enumerator_14826.current (HERE).readProperty_name ().readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 393)) ;
    var_typedPropertyList_13898.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_attributeTypeIndex_15033, enumerator_14826.current (HERE).readProperty_name (), enumerator_14826.current (HERE).readProperty_initialization (), GGS_Bool (true), enumerator_14826.current (HERE).readProperty_hasSelector (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 394)) ;
    var_typesToIncludeInHeaderCompilation_14761.plusPlusAssignOperation (var_attributeTypeIndex_15033  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 395)) ;
    var_enumerationDescriptor_11771.plusPlusAssignOperation (GGS_EnumerationDescriptor::init_21__21_ (var_attributeTypeIndex_15033, enumerator_14826.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 396)) ;
    GGS_LocatedString temp_8 ;
    const GalgasBool test_9 = enumerator_14826.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      temp_8 = enumerator_14826.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_9) {
      temp_8 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 398)) ;
    }
    var_insertMethodFormalArgumentList_13819.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (temp_8, var_attributeTypeIndex_15033, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 400)), enumerator_14826.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 397)) ;
    GGS_LocatedString temp_10 ;
    const GalgasBool test_11 = enumerator_14826.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      temp_10 = enumerator_14826.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_11) {
      temp_10 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 404)) ;
    }
    var_removeMethodFormalArgumentList_14537.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (temp_10, var_attributeTypeIndex_15033, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("declaration-type-map.galgas4", 406)), enumerator_14826.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 403)) ;
    GGS_LocatedString temp_12 ;
    const GalgasBool test_13 = enumerator_14826.current (HERE).readProperty_hasSelector ().boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      temp_12 = enumerator_14826.current (HERE).readProperty_name () ;
    }else if (GalgasBool::boolFalse == test_13) {
      temp_12 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 411)) ;
    }
    var_optionalMethodSignature_13980.plusPlusAssignOperation (GGS_OptionalMethodSignatureElement::init_21__21__21__21_ (GGS_Bool (false), temp_12, var_attributeTypeIndex_15033, enumerator_14826.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 409)) ;
    enumerator_14826.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_14 = this ;
  UpEnumerator__5B_InsertSetterAST_5D_ enumerator_16129 (temp_14.readProperty_mInsertSetterList ()) ;
  while (enumerator_16129.hasCurrentObject ()) {
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = var_setterMap_11973.getter_contains (enumerator_16129.current (HERE).readProperty_mInsertMethodName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 418)).boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_16129.current (HERE).readProperty_mInsertMethodName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_16129.current (HERE).readProperty_mInsertMethodName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)).add_operation (GGS_String ("' insert proc is already declared"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)), fixItArray16  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 419)) ;
      }
    }
    if (GalgasBool::boolFalse == test_15) {
      {
      var_setterMap_11973.setter_insertOrReplace (enumerator_16129.current (HERE).readProperty_mInsertMethodName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 423)), var_insertMethodFormalArgumentList_13819, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 426)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 421)) ;
      }
    }
    enumerator_16129.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_17 = this ;
  GGS_LocatedString var_elementTypeName_16606 = function_makeEmbeddedElementTypeLName (temp_17.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 431)) ;
  GGS_UnifiedTypeMapEntry var_elementTypeEntry_16756 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_elementTypeName_16606, var_elementTypeEntry_16756, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 432)) ;
  }
  const GGS_MapDeclarationAST temp_18 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_16832 (temp_18.readProperty_mReplaceSetterList ()) ;
  while (enumerator_16832.hasCurrentObject ()) {
    GGS__5B_FormalParameterSignatureElement_5D_ temp_19 = GGS__5B_FormalParameterSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 439)) ;
    temp_19.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String ("with").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 439)), var_elementTypeEntry_16756, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 439)), GGS_String ("inEntry"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 439)) ;
    GGS__5B_FormalParameterSignatureElement_5D_ var_replaceSetterFormalArgumentList_16899 = temp_19 ;
    {
    var_setterMap_11973.setter_insertOrReplace (enumerator_16832.current (HERE).readProperty_mName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 443)), var_replaceSetterFormalArgumentList_16899, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 446)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 441)) ;
    }
    enumerator_16832.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_20 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_17242 (temp_20.readProperty_mRemoveSetterList ()) ;
  while (enumerator_17242.hasCurrentObject ()) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = var_setterMap_11973.getter_contains (enumerator_17242.current (HERE).readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 451)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (enumerator_17242.current (HERE).readProperty_mName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_17242.current (HERE).readProperty_mName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 453)).add_operation (GGS_String ("' proc is already declared as an insert mutating proc or a remove mutating proc"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 453)), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 452)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      {
      var_setterMap_11973.setter_insertOrReplace (enumerator_17242.current (HERE).readProperty_mName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 458)), var_removeMethodFormalArgumentList_14537, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 461)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 456)) ;
      }
    }
    enumerator_17242.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_23 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_17741 (temp_23.readProperty_mSearchMethodList ()) ;
  while (enumerator_17741.hasCurrentObject ()) {
    {
    var_instanceMethodMap_12016.setter_insertKey (enumerator_17741.current (HERE).readProperty_mName (), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 469)), var_removeMethodFormalArgumentList_14537, enumerator_17741.current (HERE).readProperty_mName ().readProperty_location (), GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 473)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 467)) ;
    }
    enumerator_17741.gotoNextObject () ;
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    const GGS_MapDeclarationAST temp_25 = this ;
    test_24 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_25.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 477)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      const GGS_MapDeclarationAST temp_26 = this ;
      GGS_Location var_insertOrReplaceLocation_18104 = temp_26.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 478)) ;
      {
      var_setterMap_11973.setter_insertOrReplace (GGS_LocatedString::init_21__21_ (GGS_String ("insertOrReplace"), var_insertOrReplaceLocation_18104, inCompiler COMMA_HERE), GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 481)), var_insertMethodFormalArgumentList_13819, GGS_Bool (false), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 484)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 479)) ;
      }
    }
  }
  const GGS_MapDeclarationAST temp_27 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_18496 (temp_27.readProperty_mPropertyList ()) ;
  while (enumerator_18496.hasCurrentObject ()) {
    GGS_LocatedString var_accessorName_18523 = GGS_LocatedString::init_21__21_ (GGS_String ("set").add_operation (enumerator_18496.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 490)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 490)).add_operation (GGS_String ("ForKey"), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 490)), enumerator_18496.current (HERE).readProperty_name ().readProperty_location (), inCompiler COMMA_HERE) ;
    GGS_UnifiedTypeMapEntry var_attributeTypeIndex_18760 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_18496.current (HERE).readProperty_typeName (), var_attributeTypeIndex_18760, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 493)) ;
    }
    GGS__5B_FormalParameterSignatureElement_5D_ var_accessorFormalArgumentList_18832 = GGS__5B_FormalParameterSignatureElement_5D_::init (HERE) ;
    var_accessorFormalArgumentList_18832.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 498)), var_attributeTypeIndex_18760, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 498)), enumerator_18496.current (HERE).readProperty_name ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 498)) ;
    var_accessorFormalArgumentList_18832.plusPlusAssignOperation (GGS_FormalParameterSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 499)), var_stringTypeIndex_11585, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("declaration-type-map.galgas4", 499)), GGS_String ("key"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 499)) ;
    {
    var_setterMap_11973.setter_insertOrReplace (var_accessorName_18523, GGS_MethodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-map.galgas4", 502)), var_accessorFormalArgumentList_18832, GGS_Bool (true), GGS_MethodQualifier::class_func_isBasic (SOURCE_FILE ("declaration-type-map.galgas4", 505)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 500)) ;
    }
    enumerator_18496.gotoNextObject () ;
  }
  GGS_InitializerMap var_initializerMap_19318 = GGS_InitializerMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ var_emptyArgumentList_19375 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  {
  const GGS_MapDeclarationAST temp_28 = this ;
  var_initializerMap_19318.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_emptyArgumentList_19375, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 512)), temp_28.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_emptyArgumentList_19375, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 511)) ;
  }
  GalgasBool test_29 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_29) {
    const GGS_MapDeclarationAST temp_30 = this ;
    test_29 = temp_30.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_29) {
      GGS__5B_FunctionSignatureElement_5D_ temp_31 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 517)) ;
      temp_31.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String ("overridenMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 517)), var_selfType_11497, GGS_String ("inMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 517)).readProperty_string (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 517)) ;
      GGS__5B_FunctionSignatureElement_5D_ var_argumentList_19632 = temp_31 ;
      {
      const GGS_MapDeclarationAST temp_32 = this ;
      var_initializerMap_19318.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_initializerSignature (var_argumentList_19632, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 519)), temp_32.readProperty_mMapTypeName ().readProperty_location (), inCompiler COMMA_HERE), var_argumentList_19632, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 518)) ;
      }
    }
  }
  GGS_TypeFeatures var_features_19907 = GGS_TypeFeatures::class_func_doNotGenererateObjectCompare (SOURCE_FILE ("declaration-type-map.galgas4", 525)).operator_or (GGS_TypeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-map.galgas4", 525)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 525)) ;
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    const GGS_MapDeclarationAST temp_34 = this ;
    test_33 = temp_34.readProperty_equatable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      var_features_19907.orAssignOperation(GGS_TypeFeatures::class_func_equatable (SOURCE_FILE ("declaration-type-map.galgas4", 527)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 527)) ;
    }
  }
  {
  const GGS_MapDeclarationAST temp_35 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_35.readProperty_mMapTypeName (), var_features_19907, GGS_Bool (true), GGS_Bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 529)) ;
  }
  {
  const GGS_MapDeclarationAST temp_36 = this ;
  routine_addExtensions_3F__3F__3F__3F__26__26__3F__3F_isClass_26__26__26__26__3F_acceptSetters (constinArgument_inExtensionInitializerMapForBuildingContext, constinArgument_inExtensionMethodMapForBuildingContext, constinArgument_inExtensionGetterMapForBuildingContext, constinArgument_inExtensionSetterMapForBuildingContext, ioArgument_ioSemanticContext, ioArgument_ioTypeMap, temp_36.readProperty_mMapTypeName (), GGS_Bool (false), var_initializerMap_19318, var_getterMap_11943, var_setterMap_11973, var_instanceMethodMap_12016, GGS_Bool (true), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 537)) ;
  }
  GGS_LocatedString var_optionalElementTypeName_20741 = function_makeOptionalTypeLName (var_elementTypeName_16606, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 553)) ;
  GGS_UnifiedTypeMapEntry var_optionalElementTypeEntry_20913 ;
  {
  extensionSetter_makeEntry (ioArgument_ioTypeMap, var_optionalElementTypeName_20741, var_optionalElementTypeEntry_20913, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 554)) ;
  }
  GGS_ReadSubscriptMap var_readSubcriptMap_20993 = GGS_ReadSubscriptMap::init (HERE) ;
  GGS__5B_FunctionSignatureElement_5D_ temp_37 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 560)) ;
  temp_37.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 560)), var_stringTypeIndex_11585, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 560)) ;
  GGS__5B_FunctionSignatureElement_5D_ var_argumentTypeList_21051 = temp_37 ;
  {
  var_readSubcriptMap_20993.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_subcriptSignature (var_argumentTypeList_21051, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 562)), GGS_Location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 562)), inCompiler COMMA_HERE), var_argumentTypeList_21051, var_optionalElementTypeEntry_20913, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 561)) ;
  }
  const GGS_MapDeclarationAST temp_38 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_21299 (temp_38.readProperty_mSearchSubcriptList ()) ;
  while (enumerator_21299.hasCurrentObject ()) {
    GGS__5B_FunctionSignatureElement_5D_ temp_39 = GGS__5B_FunctionSignatureElement_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 567)) ;
    temp_39.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_21299.current (HERE).readProperty_mName (), var_lstringTypeIndex_11688, GGS_String ("inKey"), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 567)) ;
    GGS__5B_FunctionSignatureElement_5D_ var_subcriptArgumentTypeList_21361 = temp_39 ;
    {
    var_readSubcriptMap_20993.setter_insertKey (GGS_LocatedString::init_21__21_ (extensionGetter_subcriptSignature (var_subcriptArgumentTypeList_21361, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 569)), GGS_Location::class_func_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 569)), inCompiler COMMA_HERE), var_subcriptArgumentTypeList_21361, var_elementTypeEntry_16756, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 568)) ;
    }
    enumerator_21299.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_40 = this ;
  const GGS_MapDeclarationAST temp_41 = this ;
  const GGS_MapDeclarationAST temp_42 = this ;
  GGS_UnifiedTypeDefinition var_typeDefinition_21658 = GGS_UnifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_40.readProperty_mMapTypeName (), temp_41.readProperty_isPredefined (), GGS_Bool (true), GGS_Bool (true), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 580)), GGS_TypeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-map.galgas4", 581)), GGS_ConstantIndexMap::init (HERE), GGS_Bool (false), GGS__5B_TypedProperty_5D_::init (HERE), GGS_PropertyMap::init (HERE), var_typedPropertyList_13898, var_initializerMap_19318, var_classFunctionMap_11859, var_getterMap_11943, var_setterMap_11973, var_instanceMethodMap_12016, GGS_ClassMethodMap::init (HERE), GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 593)), var_readSubcriptMap_20993, GGS_WriteSubscriptMap::init (HERE), var_enumerationDescriptor_11771, var_features_19907, GGS_Bool (false), var_elementTypeEntry_16756, GGS_String ("map-").add_operation (temp_42.readProperty_mMapTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 600)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 600)), GGS_HeaderKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-map.galgas4", 601)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_21658.readProperty_typeName (), var_typeDefinition_21658, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 603)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void cPtr_MapDeclarationAST::method_semanticAnalysis (GGS__5B_LocatedString_5D_ & ioArgument_ioUsefulnessRootEntities,
                                                      GGS_UsefulEntitiesGraph & ioArgument_ioUsefulEntitiesGraph,
                                                      const GGS_String /* constinArgument__5F_inProductDirectory */,
                                                      const GGS_SemanticContext /* constinArgument__5F_inSemanticContext */,
                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      const GGS_PredefinedTypes /* constinArgument__5F_inPredefinedTypes */,
                                                      GGS__5B_SemanticDeclarationForGeneration_5D_ & ioArgument_ioSemanticDeclarationListForGeneration,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MapDeclarationAST temp_0 = this ;
  GGS_LocatedString var_nameForUsefulness_23418 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 616)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_23418, var_nameForUsefulness_23418, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 617)) ;
  }
  const GGS_MapDeclarationAST temp_1 = this ;
  GGS_LocatedString var_elementTypeNameForUsefulness_23572 = function_typeNameForUsefulEntitiesGraph (function_makeEmbeddedElementTypeLName (temp_1.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 618)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_23418, var_elementTypeNameForUsefulness_23572 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 621)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_MapDeclarationAST temp_3 = this ;
    test_2 = temp_3.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_23418  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 623)) ;
    }
  }
  const GGS_MapDeclarationAST temp_4 = this ;
  GGS_LocatedString var_initializerNameForUsefulness_30__23961 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mMapTypeName (), extensionGetter_initializerSignature (GGS__5B_FormalInputParameterAST_5D_::init (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 628)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 626)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_30__23961, var_initializerNameForUsefulness_30__23961, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 630)) ;
  }
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_30__23961, var_nameForUsefulness_23418 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 631)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_MapDeclarationAST temp_6 = this ;
    test_5 = temp_6.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_30__23961  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 633)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_MapDeclarationAST temp_8 = this ;
    test_7 = temp_8.readProperty_overridable ().boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS__5B_FormalInputParameterAST_5D_ temp_9 = GGS__5B_FormalInputParameterAST_5D_::init (SOURCE_FILE ("declaration-type-map.galgas4", 637)) ;
      const GGS_MapDeclarationAST temp_10 = this ;
      temp_9.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (GGS_String ("overridenMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 637)), temp_10.readProperty_mMapTypeName (), GGS_String ("inMap").getter_nowhere (SOURCE_FILE ("declaration-type-map.galgas4", 637)), GGS_Bool (false), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 637)) ;
      GGS__5B_FormalInputParameterAST_5D_ var_formalParameterList_24562 = temp_9 ;
      const GGS_MapDeclarationAST temp_11 = this ;
      GGS_LocatedString var_initializerNameForUsefulness_31__24672 = function_initializerNameForUsefulEntitiesGraph (temp_11.readProperty_mMapTypeName (), extensionGetter_initializerSignature (var_formalParameterList_24562, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 640)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 638)) ;
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_31__24672, var_initializerNameForUsefulness_31__24672, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 642)) ;
      }
      {
      ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_31__24672, var_nameForUsefulness_23418 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 643)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_MapDeclarationAST temp_13 = this ;
        test_12 = temp_13.readProperty_isPredefined ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_initializerNameForUsefulness_31__24672  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 645)) ;
        }
      }
    }
  }
  GGS__5B_TypedProperty_5D_ var_typedAttributeList_25197 = GGS__5B_TypedProperty_5D_::init (HERE) ;
  GGS_PropertyIndexMap var_attributeMap_25248 = GGS_PropertyIndexMap::init (HERE) ;
  const GGS_MapDeclarationAST temp_14 = this ;
  UpEnumerator__5B_PropertyInCollectionAST_5D_ enumerator_25292 (temp_14.readProperty_mPropertyList ()) ;
  while (enumerator_25292.hasCurrentObject ()) {
    GGS_LocatedString var_propertyTypeNameForUsefulness_25319 = function_typeNameForUsefulEntitiesGraph (enumerator_25292.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 652)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_nameForUsefulness_23418, var_propertyTypeNameForUsefulness_25319 COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 653)) ;
    }
    GGS_UnifiedTypeMapEntry var_t_25534 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_25292.current (HERE).readProperty_typeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 654)) ;
    GGS_Bool var_hasSelector_25598 = GGS_Bool (false) ;
    var_typedAttributeList_25197.plusPlusAssignOperation (GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (var_t_25534, enumerator_25292.current (HERE).readProperty_name (), enumerator_25292.current (HERE).readProperty_initialization (), GGS_Bool (true), var_hasSelector_25598, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 656)) ;
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = function_kForbiddenKeysForMap (inCompiler COMMA_HERE).getter_contains (enumerator_25292.current (HERE).readProperty_name ().readProperty_string () COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 662)).boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GGS_String var_m_25865 = GGS_String ("a property cannot be named:") ;
        UpEnumerator_StringSet enumerator_25916 (function_kForbiddenKeysForMap (inCompiler COMMA_HERE)) ;
        while (enumerator_25916.hasCurrentObject ()) {
          var_m_25865.plusAssignOperation(GGS_String (" ").add_operation (enumerator_25916.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 665)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 665)) ;
          enumerator_25916.gotoNextObject () ;
        }
        var_m_25865.plusAssignOperation(GGS_String ("; theses names are reserved"), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 667)) ;
        GenericArray <FixItDescription> fixItArray16 ;
        inCompiler->emitSemanticError (enumerator_25292.current (HERE).readProperty_name ().readProperty_location (), var_m_25865, fixItArray16  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 668)) ;
      }
    }
    {
    var_attributeMap_25248.setter_insertKey (enumerator_25292.current (HERE).readProperty_name (), var_t_25534, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 670)) ;
    }
    enumerator_25292.gotoNextObject () ;
  }
  GGS_InsertMethodMap var_insertMethodMap_26171 = GGS_InsertMethodMap::init (HERE) ;
  const GGS_MapDeclarationAST temp_17 = this ;
  UpEnumerator__5B_InsertSetterAST_5D_ enumerator_26222 (temp_17.readProperty_mInsertSetterList ()) ;
  while (enumerator_26222.hasCurrentObject ()) {
    {
    var_insertMethodMap_26171.setter_insertKey (enumerator_26222.current (HERE).readProperty_mInsertMethodName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 675)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_26222.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 676)) ;
    }
    {
    routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (enumerator_26222.current (HERE).readProperty_mShadowErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 677)) ;
    }
    enumerator_26222.gotoNextObject () ;
  }
  GGS_SearchMethodMap var_searchMethodMap_26504 = GGS_SearchMethodMap::init (HERE) ;
  const GGS_MapDeclarationAST temp_18 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_26555 (temp_18.readProperty_mSearchMethodList ()) ;
  while (enumerator_26555.hasCurrentObject ()) {
    {
    var_searchMethodMap_26504.setter_insertKey (enumerator_26555.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 682)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_26555.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 683)) ;
    }
    enumerator_26555.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_19 = this ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_26758 (temp_19.readProperty_mRemoveSetterList ()) ;
  while (enumerator_26758.hasCurrentObject ()) {
    {
    var_insertMethodMap_26171.setter_insertKey (enumerator_26758.current (HERE).readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 687)) ;
    }
    {
    routine_check_5F_K_5F_escapeCharacters_3F_ (enumerator_26758.current (HERE).readProperty_mErrorMessage (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 688)) ;
    }
    enumerator_26758.gotoNextObject () ;
  }
  const GGS_MapDeclarationAST temp_20 = this ;
  UpEnumerator__5B_Location_5D_ enumerator_27030 (temp_20.readProperty_mInsertOrReplaceDeclarationListAST ()) ;
  GGS_U_33__32_ index_26983 (uint32_t (0)) ;
  while (enumerator_27030.hasCurrentObject ()) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::greaterThan, index_26983.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticWarning (enumerator_27030.current (HERE), GGS_String ("the 'insertOrReplace' mutating proc is already declared"), fixItArray22  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 693)) ;
      }
    }
    enumerator_27030.gotoNextObject () ;
    index_26983.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 691)) ;
  }
  const GGS_MapDeclarationAST temp_23 = this ;
  GGS_Bool var_hasInsertOrReplaceModifier_27237 = GGS_Bool (ComparisonKind::greaterThan, temp_23.readProperty_mInsertOrReplaceDeclarationListAST ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 696)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = var_hasInsertOrReplaceModifier_27237.operator_and (var_insertMethodMap_26171.getter_contains (GGS_String ("insertOrReplace") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 697)) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 697)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      const GGS_MapDeclarationAST temp_25 = this ;
      GGS_Location var_insertOrReplaceDeclarationLocation_27412 = temp_25.readProperty_mInsertOrReplaceDeclarationListAST ().getter_first (inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 698)) ;
      GenericArray <FixItDescription> fixItArray26 ;
      inCompiler->emitSemanticError (var_insertOrReplaceDeclarationLocation_27412, GGS_String ("the insertOrReplace' mutating proc cannot be declared : an insert mutating proc or a remove mutating proc has been declared with this name"), fixItArray26  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 699)) ;
    }
  }
  const GGS_MapDeclarationAST temp_27 = this ;
  GGS_LocatedString var_elementTypeName_27743 = function_makeEmbeddedElementTypeLName (temp_27.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 703)) ;
  GGS_UnifiedTypeMapEntry var_elementTypeEntry_27818 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_elementTypeName_27743, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 704)) ;
  GGS_LocatedString var_optionalElementTypeName_27893 = function_makeOptionalTypeLName (var_elementTypeName_27743, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 705)) ;
  GGS_UnifiedTypeMapEntry var_optionalElementTypeEntry_27982 = extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, var_optionalElementTypeName_27893, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 706)) ;
  const GGS_MapDeclarationAST temp_28 = this ;
  const GGS_MapDeclarationAST temp_29 = this ;
  const GGS_MapDeclarationAST temp_30 = this ;
  const GGS_MapDeclarationAST temp_31 = this ;
  const GGS_MapDeclarationAST temp_32 = this ;
  const GGS_MapDeclarationAST temp_33 = this ;
  const GGS_MapDeclarationAST temp_34 = this ;
  const GGS_MapDeclarationAST temp_35 = this ;
  const GGS_MapDeclarationAST temp_36 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_MapTypeForGeneration::init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (GGS_String ("map ").add_operation (temp_28.readProperty_mMapTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 709)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_29.readProperty_mMapTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 710)), var_elementTypeEntry_27818, temp_30.readProperty_mMapTypeName (), var_typedAttributeList_25197, temp_31.readProperty_mInsertSetterList (), temp_32.readProperty_mSearchMethodList (), temp_33.readProperty_mSearchSubcriptList (), temp_34.readProperty_mRemoveSetterList (), temp_35.readProperty_mReplaceSetterList (), var_hasInsertOrReplaceModifier_27237, var_optionalElementTypeEntry_27982, temp_36.readProperty_overridable (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 708)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine check_K_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_escapeCharacters_3F_ (const GGS_LocatedString constinArgument_inString,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_String_5D_ enumerator_28983 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_String ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 732))) ;
  while (enumerator_28983.hasCurrentObject ()) {
    GGS__5B_String_5D_ var_explodedArray_29006 = enumerator_28983.current (HERE).getter_componentsSeparatedByString (GGS_String ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 733)) ;
    {
    GGS_String joker_29100 ; // Joker input parameter
    var_explodedArray_29006.setter_removeFirst (joker_29100, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 734)) ;
    }
    UpEnumerator__5B_String_5D_ enumerator_29121 (var_explodedArray_29006) ;
    while (enumerator_29121.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_29121.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 736)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_Char var_c_29186 = enumerator_29121.current (HERE).getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 737)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, var_c_29186.objectCompare (GGS_Char (utf32 (75)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_String ("only '%K' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 739)) ;
            }
          }
        }
      }
      enumerator_29121.gotoNextObject () ;
    }
    enumerator_28983.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine check_K_L_escapeCharacters?
//--------------------------------------------------------------------------------------------------

void routine_check_5F_K_5F_L_5F_escapeCharacters_3F_ (const GGS_LocatedString constinArgument_inString,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_String_5D_ enumerator_29665 (constinArgument_inString.readProperty_string ().getter_componentsSeparatedByString (GGS_String ("%%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 749))) ;
  while (enumerator_29665.hasCurrentObject ()) {
    GGS__5B_String_5D_ var_explodedArray_29688 = enumerator_29665.current (HERE).getter_componentsSeparatedByString (GGS_String ("%") COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 750)) ;
    {
    GGS_String joker_29782 ; // Joker input parameter
    var_explodedArray_29688.setter_removeFirst (joker_29782, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 751)) ;
    }
    UpEnumerator__5B_String_5D_ enumerator_29803 (var_explodedArray_29688) ;
    while (enumerator_29803.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_29803.current (HERE).getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 753)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GGS_Char var_c_29868 = enumerator_29803.current (HERE).getter_characterAtIndex (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 754)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, var_c_29868.objectCompare (GGS_Char (utf32 (75)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_c_29868.objectCompare (GGS_Char (utf32 (76)))) COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 755)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (constinArgument_inString.readProperty_location (), GGS_String ("only '%K', '%L' and '%%' escape sequences are allowed in this error message "), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 756)) ;
            }
          }
        }
      }
      enumerator_29803.gotoNextObject () ;
    }
    enumerator_29665.gotoNextObject () ;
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
//   Overriding extension proc @MapTypeForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_MapTypeForGeneration::method_appendDeclaration_31_ (GGS_StringSet & /* ioArgument__5F_ioInclusionSet */,
                                                              GGS_String & outArgument_outHeader,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MapTypeForGeneration temp_0 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_31332 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 789)) ;
  const GGS_MapTypeForGeneration temp_1 = this ;
  const GGS_MapTypeForGeneration temp_2 = this ;
  outArgument_outHeader = function_mapTypeHeader_31_ (extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 791)), var_selfTypeDefinition_31332.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_31332.readProperty_typeForEnumeratedElement (), extensionGetter_identifierRepresentation (temp_2.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 794)), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_31332.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 795)), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 790)) ;
  const GGS_MapTypeForGeneration temp_3 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 798)), var_selfTypeDefinition_31332.readProperty_initializerMap (), var_selfTypeDefinition_31332.readProperty_classFunctionMap (), var_selfTypeDefinition_31332.readProperty_getterMap (), var_selfTypeDefinition_31332.readProperty_setterMap (), var_selfTypeDefinition_31332.readProperty_instanceMethodMap (), var_selfTypeDefinition_31332.readProperty_classMethodMap (), var_selfTypeDefinition_31332.readProperty_readSubscriptMap (), var_selfTypeDefinition_31332.readProperty_writeSubscriptMap (), var_selfTypeDefinition_31332.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_31332.readProperty_features (), var_selfTypeDefinition_31332.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_31332.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 797)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 797)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @MapTypeForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void cPtr_MapTypeForGeneration::method_appendSpecificImplementation (const GGS_UnifiedTypeMap /* constinArgument__5F_inTypeMap */,
                                                                     GGS_StringSet & ioArgument_ioInclusionSet,
                                                                     GGS_String & outArgument_outImplementation,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_MapTypeForGeneration temp_0 = this ;
  extensionMethod_addHeaderFileName (temp_0.readProperty_mElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 819)) ;
  const GGS_MapTypeForGeneration temp_1 = this ;
  extensionMethod_addHeaderFileName (temp_1.readProperty_mOptionalElementTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 820)) ;
  const GGS_MapTypeForGeneration temp_2 = this ;
  extensionMethod_addHeaderFileName (temp_2.readProperty_mSelfTypeEntry (), ioArgument_ioInclusionSet, inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 821)) ;
  const GGS_MapTypeForGeneration temp_3 = this ;
  GGS_UnifiedTypeDefinition var_selfTypeDefinition_32851 = extensionGetter_definition (temp_3.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 822)) ;
  const GGS_MapTypeForGeneration temp_4 = this ;
  const GGS_MapTypeForGeneration temp_5 = this ;
  const GGS_MapTypeForGeneration temp_6 = this ;
  const GGS_MapTypeForGeneration temp_7 = this ;
  const GGS_MapTypeForGeneration temp_8 = this ;
  const GGS_MapTypeForGeneration temp_9 = this ;
  const GGS_MapTypeForGeneration temp_10 = this ;
  const GGS_MapTypeForGeneration temp_11 = this ;
  const GGS_MapTypeForGeneration temp_12 = this ;
  const GGS_MapTypeForGeneration temp_13 = this ;
  outArgument_outImplementation = function_mapTypeSpecificImplementation (var_selfTypeDefinition_32851.readProperty_typeName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 824)), temp_4.readProperty_mTypedAttributeList (), extensionGetter_identifierRepresentation (temp_5.readProperty_mElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 826)), temp_6.readProperty_mInsertSetterList (), extensionGetter_identifierRepresentation (temp_7.readProperty_mOptionalElementTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 828)), temp_8.readProperty_mSearchMethodList (), temp_9.readProperty_mSearchSubcriptList (), temp_10.readProperty_mRemoveSetterList (), temp_11.readProperty_mReplaceSetterList (), temp_12.readProperty_mHasInsertOrReplaceModifier (), extensionGetter_generateCppObjectComparison (var_selfTypeDefinition_32851.readProperty_features (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 834)), temp_13.readProperty_overridable (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 823)) ;
}

//--------------------------------------------------------------------------------------------------
//   Function mapTypeHeader1
//--------------------------------------------------------------------------------------------------

GGS_String function_mapTypeHeader_31_ (const GGS_String & constinArgument_type_5F_identifier,
                                       const GGS__5B_EnumerationDescriptor_5D_ & constinArgument_enumeration_5F_descriptor_5F_list,
                                       const GGS_UnifiedTypeMapEntry & constinArgument_enumerated_5F_object_5F_type,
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_34927 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_34927.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_34927.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_34927.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 871)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n\n") ;
    enumerator_34927.gotoNextObject () ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_enumerated_5F_object_5F_type.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 873)))).boolEnum () ;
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
  UpEnumerator__5B_EnumerationDescriptor_5D_ enumerator_36196 (constinArgument_enumeration_5F_descriptor_5F_list) ;
  while (enumerator_36196.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_36196.current (HERE).readProperty_mEnumeratedType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 899)), inCompiler COMMA_HERE) ;
  str0.appendCString (" current_") ;
  str0.plusAssignOperation (enumerator_36196.current (HERE).readProperty_mEnumerationName ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 899)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const ;\n") ;
    enumerator_36196.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, constinArgument_enumerated_5F_object_5F_type.objectCompare (GGS_UnifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-map.galgas4", 901)))).boolEnum () ;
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
                                                   const GGS__5B_TypedProperty_5D_ & constinArgument_property_5F_list,
                                                   const GGS_String & constinArgument_element_5F_type_5F_identifier,
                                                   const GGS__5B_InsertSetterAST_5D_ & constinArgument_insert_5F_setter_5F_list,
                                                   const GGS_String & constinArgument_optional_5F_element_5F_type_5F_identifier,
                                                   const GGS__5B_MapAccessorAST_5D_ & constinArgument_search_5F_method_5F_list,
                                                   const GGS__5B_MapAccessorAST_5D_ & constinArgument_search_5F_subcript_5F_list,
                                                   const GGS__5B_MapAccessorAST_5D_ & constinArgument_remove_5F_setter_5F_list,
                                                   const GGS__5B_MapAccessorAST_5D_ & constinArgument_replace_5F_setter_5F_list,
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
  str0.appendCString ("> info = infoForKey (inKey.stringValue ()) ;\n    if (info.isNil ()) {\n      String message = \"'locationForKey' map reader run-time error: the '\" ;\n      message.appendString (inKey.stringValue ()) ;\n      message.appendCString (\"' does not exist in map\") ;\n      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;\n    }else{\n      result = info->mProperty_lkey.mProperty_location ;\n    }\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS__5B_LocatedString_5D_ GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::getter_keyList (LOCATION_ARGS) const {\n  GGS__5B_LocatedString_5D_ result ;\n  if (isValid ()) {\n    result = GGS__5B_LocatedString_5D_::init (THERE) ;\n    mSharedRoot->populateKeyList (result) ;\n  }\n  return result ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nbool GGS_") ;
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
  str0.appendCString (">> existingNode ;\n    const bool allowReplacing = false ;\n    mSharedRoot.insulate (THERE) ;\n    mSharedRoot->insertOrReplaceInfo (\n      inElement,\n      allowReplacing,\n      existingNode\n      COMMA_THERE\n    ) ;\n    const GGS_LocatedString lkey = inElement.mProperty_lkey ;\n    if (existingNode.isNotNil ()) {\n      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;\n      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {\n      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;\n      if (existingInfo.isNotNil ()) {\n        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;\n        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;\n      }\n    }\n  }\n}\n\n//--------------------------------------------------------------------------------------------------\n\nconst SharedGenericPtrWithValueSemantics <GGS_") ;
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
  UpEnumerator__5B_TypedProperty_5D_ enumerator_50386 (constinArgument_property_5F_list) ;
  while (enumerator_50386.hasCurrentObject ()) {
  str0.appendCString ("      element.mProperty_") ;
  str0.plusAssignOperation (enumerator_50386.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1251)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_50386.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1251)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_50386.gotoNextObject () ;
  }
  str0.appendCString ("      result = element ;\n    }\n  }\n  return result ;\n}\n\n") ;
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_50640 (constinArgument_search_5F_subcript_5F_list) ;
  while (enumerator_50640.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readSubscript__3F_") ;
  str0.plusAssignOperation (enumerator_50640.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1262)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("const GGS_LocatedString & inLKey,\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n    ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" result ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    const SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info = infoForKey (key) ;\n    if (info.isNotNil ()) {\n      result = info.value () ;\n    }else{\n      const char * kErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_50640.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1272)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;\n    }\n  }\n  return result ;\n}\n\n") ;
    enumerator_50640.gotoNextObject () ;
  }
  UpEnumerator__5B_InsertSetterAST_5D_ enumerator_51690 (constinArgument_insert_5F_setter_5F_list) ;
  while (enumerator_51690.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_51690.current (HERE).readProperty_mInsertMethodName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1287)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_LocatedString inLKey") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_51965 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_51949 (uint32_t (0)) ;
  while (enumerator_51965.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_51965.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1289)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inArgument") ;
  str0.plusAssignOperation (index_51949.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1289)), inCompiler COMMA_HERE) ;
    enumerator_51965.gotoNextObject () ;
    index_51949.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1288)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n  ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" element (inLKey") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_52215 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_52206 (uint32_t (0)) ;
  while (enumerator_52215.hasCurrentObject ()) {
  str0.appendCString (", inArgument") ;
  str0.plusAssignOperation (index_52206.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1294)), inCompiler COMMA_HERE) ;
    enumerator_52215.gotoNextObject () ;
    index_52206.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1294)) ;
  }
  str0.appendCString (") ;\n  const char * kInsertErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_51690.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1295)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, enumerator_51690.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_count (SOURCE_FILE ("declaration-type-map.galgas4", 1297)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  const char * kShadowErrorMessage = nullptr ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  str0.appendCString ("  const char * kShadowErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_51690.current (HERE).readProperty_mShadowErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1300)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  }
  str0.appendCString ("  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;\n}\n\n") ;
    enumerator_51690.gotoNextObject () ;
  }
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_52739 (constinArgument_search_5F_method_5F_list) ;
  while (enumerator_52739.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::method_") ;
  str0.plusAssignOperation (enumerator_52739.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1310)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_LocatedString inLKey") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_53004 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_52988 (uint32_t (0)) ;
  while (enumerator_53004.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_53004.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1312)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_52988.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1312)), inCompiler COMMA_HERE) ;
    enumerator_53004.gotoNextObject () ;
    index_52988.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1311)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) const {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const String key = inLKey.mProperty_string.stringValue () ;\n    info = infoForKey (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      const char * kSearchErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_52739.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1323)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_53808 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_53799 (uint32_t (0)) ;
  while (enumerator_53808.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53799.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1329)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_53808.gotoNextObject () ;
    index_53799.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1328)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_53917 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_53901 (uint32_t (0)) ;
  while (enumerator_53917.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_53901.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_53917.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1333)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_53917.gotoNextObject () ;
    index_53901.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1332)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_52739.gotoNextObject () ;
  }
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_54087 (constinArgument_remove_5F_setter_5F_list) ;
  while (enumerator_54087.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("void GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_54087.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1342)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_LocatedString inLKey") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_54363 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_54347 (uint32_t (0)) ;
  while (enumerator_54363.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_54363.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1344)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & outArgument") ;
  str0.plusAssignOperation (index_54347.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1344)), inCompiler COMMA_HERE) ;
    enumerator_54363.gotoNextObject () ;
    index_54347.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1343)) ;
  }
  str0.appendCString (",\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler") ;
  str0.appendCString ("\n ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("> info ;\n  if (isValid () && inLKey.isValid ()) {\n    const char * kRemoveErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_54087.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1350)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inLKey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (THERE) ;\n    info = mSharedRoot->removeAndReturnRemovedInfo (key) ;\n    if (info.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kRemoveErrorMessage COMMA_THERE) ;\n    }\n  }\n  if (info.isNil ()) {\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_55225 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_55216 (uint32_t (0)) ;
  while (enumerator_55225.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_55216.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1362)), inCompiler COMMA_HERE) ;
  str0.appendCString (".drop () ;\n") ;
    enumerator_55225.gotoNextObject () ;
    index_55216.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1361)) ;
  }
  str0.appendCString ("  }else{\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_55334 (constinArgument_property_5F_list) ;
  GGS_U_33__32_ index_55318 (uint32_t (0)) ;
  while (enumerator_55334.hasCurrentObject ()) {
  str0.appendCString ("    outArgument") ;
  str0.plusAssignOperation (index_55318.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1366)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = info->mProperty_") ;
  str0.plusAssignOperation (enumerator_55334.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1366)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_55334.gotoNextObject () ;
    index_55318.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1365)) ;
  }
  str0.appendCString ("  }\n}\n") ;
    enumerator_54087.gotoNextObject () ;
  }
  UpEnumerator__5B_MapAccessorAST_5D_ enumerator_55505 (constinArgument_replace_5F_setter_5F_list) ;
  while (enumerator_55505.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_") ;
  str0.plusAssignOperation (enumerator_55505.current (HERE).readProperty_mName ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1377)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (" inElement,\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n       ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inElement.isValid ()) {\n    const char * kReplaceErrorMessage = ") ;
  str0.plusAssignOperation (enumerator_55505.current (HERE).readProperty_mErrorMessage ().readProperty_string ().getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("declaration-type-map.galgas4", 1381)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      GenericUniqueArray <String> nearestKeyArray ;\n      findNearestKey (key, nearestKeyArray) ;\n      inCompiler->semanticErrorWith_K_message (\n        inElement.mProperty_lkey,\n        nearestKeyArray,\n        kReplaceErrorMessage\n        COMMA_THERE\n      ) ;\n    }else{\n      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">::make (inElement COMMA_THERE) ;\n    }\n  }\n}\n") ;
    enumerator_55505.gotoNextObject () ;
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
    str0.appendCString ("GGS_LocatedString inLKey") ;
    UpEnumerator__5B_TypedProperty_5D_ enumerator_56928 (constinArgument_property_5F_list) ;
    GGS_U_33__32_ index_56912 (uint32_t (0)) ;
    while (enumerator_56928.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_56928.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1406)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inArgument") ;
    str0.plusAssignOperation (index_56912.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1406)), inCompiler COMMA_HERE) ;
      enumerator_56928.gotoNextObject () ;
      index_56912.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1405)) ;
    }
    str0.appendCString ("\n ") ;
    str0.appendSpacesUntilColumn (column0) ;
    str0.appendCString ("COMMA_LOCATION_ARGS) {\n  const GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (" element (inLKey") ;
    UpEnumerator__5B_TypedProperty_5D_ enumerator_57155 (constinArgument_property_5F_list) ;
    GGS_U_33__32_ index_57146 (uint32_t (0)) ;
    while (enumerator_57155.hasCurrentObject ()) {
    str0.appendCString (", inArgument") ;
    str0.plusAssignOperation (index_57146.getter_string (SOURCE_FILE ("declaration-type-map.galgas4", 1410)), inCompiler COMMA_HERE) ;
      enumerator_57155.gotoNextObject () ;
      index_57146.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1410)) ;
    }
    str0.appendCString (") ;\n  OptionalSharedRef <GenericMapNode <GGS_") ;
    str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
    str0.appendCString (">> unusedExistingNode ;\n  const bool allowReplacing = true ;\n  mSharedRoot.insulate (THERE) ;\n  mSharedRoot->insertOrReplaceInfo (element, allowReplacing, unusedExistingNode COMMA_THERE) ;\n}\n\n") ;
    }
  }
  UpEnumerator__5B_TypedProperty_5D_ enumerator_57500 (constinArgument_property_5F_list) ;
  while (enumerator_57500.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::setter_set") ;
  str0.plusAssignOperation (enumerator_57500.current (HERE).readProperty_name ().readProperty_string ().getter_capitalizingFirstCharacter (SOURCE_FILE ("declaration-type-map.galgas4", 1423)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1423)), inCompiler COMMA_HERE) ;
  str0.appendCString ("ForKey (") ;
  column0 = str0.currentColumn () ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_57500.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1423)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inValue,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("GGS_String inKey,\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("Compiler * inCompiler\n         ") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) {\n  if (isValid () && inKey.isValid ()) {\n    const String key = inKey.stringValue () ;\n    mSharedRoot.insulate (HERE) ;\n    OptionalSharedRef <GenericMapNode <GGS_") ;
  str0.plusAssignOperation (constinArgument_element_5F_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString (">> node = mSharedRoot->searchNode (key) ;\n    if (node.isNil ()) {\n      String message = \"cannot write property in map: the '\" ;\n      message.appendString (key) ;\n      message.appendCString (\"' key does not exist\") ;\n      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;\n    }else{\n      node->mSharedInfo->mProperty_") ;
  str0.plusAssignOperation (enumerator_57500.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1437)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = inValue ;\n    }\n  }\n}\n") ;
    enumerator_57500.gotoNextObject () ;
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
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_LocatedString DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_60639 (constinArgument_property_5F_list) ;
  while (enumerator_60639.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_60639.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1492)), inCompiler COMMA_HERE) ;
  str0.appendCString (" DownEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_60639.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1492)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_60639.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1493)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_60639.gotoNextObject () ;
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
  str0.appendCString ("::current (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE).value () ;\n}\n\n//--------------------------------------------------------------------------------------------------\n\nGGS_LocatedString UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_lkey (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;\n}\n\n") ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_62000 (constinArgument_property_5F_list) ;
  while (enumerator_62000.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nGGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_62000.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 1523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" UpEnumerator_") ;
  str0.plusAssignOperation (constinArgument_type_5F_identifier, inCompiler COMMA_HERE) ;
  str0.appendCString ("::current_") ;
  str0.plusAssignOperation (enumerator_62000.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1523)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (LOCATION_ARGS) const {\n  return mInfoArray (mIndex COMMA_THERE)->mProperty_") ;
  str0.plusAssignOperation (enumerator_62000.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-map.galgas4", 1524)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n}\n\n") ;
    enumerator_62000.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  result = str0 ;
//---
  return result ;
}


