#include "all-declarations-17.h"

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
  str0.plusAssignOperation (GGS_string (" Phase 1: @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 726)), inCompiler COMMA_HERE) ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_29977 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_29977.hasCurrentObject ()) {
  str0.appendCString ("  public: class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_29977.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 743)), inCompiler COMMA_HERE) ;
  str0.appendCString (" readProperty_") ;
  str0.plusAssignOperation (enumerator_29977.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 743)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const ;\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_29977.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("  public: void setProperty_") ;
    str0.plusAssignOperation (enumerator_29977.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 745)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_29977.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 745)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inValue) ;\n") ;
    }
  }
  str0.appendCString ("\n") ;
    enumerator_29977.gotoNextObject () ;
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
  str0.plusAssignOperation (GGS_string (" Phase 2: pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 763)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 763)), inCompiler COMMA_HERE) ;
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
  str0.appendCString (" {\n\n//--------------------------------- Initializers\n") ;
  UpEnumerator_initializerMap enumerator_31445 (constinArgument_INITIALIZER_5F_MAP) ;
  while (enumerator_31445.hasCurrentObject ()) {
  str0.appendCString ("  public: void ") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("_") ;
  str0.plusAssignOperation (enumerator_31445.current_lkey (HERE).readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 770)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (") ;
  column0 = str0.currentColumn () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = enumerator_31445.current_hasCompilerArgument (HERE).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    UpEnumerator__5B_functionSignatureElement_5D_ enumerator_31622 (enumerator_31445.current_mArgumentTypeList (HERE)) ;
    GGS_u_33__32_ index_31608 (uint32_t (0)) ;
    while (enumerator_31622.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = enumerator_31622.current (HERE).readProperty_isConstant ().boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
      str0.appendCString ("const class GGS_") ;
      str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31622.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 774)), inCompiler COMMA_HERE) ;
      str0.appendCString (" & inOperand") ;
      str0.plusAssignOperation (index_31608.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 774)), inCompiler COMMA_HERE) ;
      str0.appendCString (",\n") ;
      str0.appendSpacesUntilColumn (column0) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
    str0.appendCString ("class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31622.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 776)), inCompiler COMMA_HERE) ;
    str0.appendCString (" inOperand") ;
    str0.plusAssignOperation (index_31608.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 776)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
      enumerator_31622.gotoNextObject () ;
      index_31608.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 772)) ;
    }
    str0.appendCString ("Compiler * inCompiler) ;\n") ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
  UpEnumerator__5B_functionSignatureElement_5D_ enumerator_31997 (enumerator_31445.current_mArgumentTypeList (HERE)) ;
  GGS_u_33__32_ index_31983 (uint32_t (0)) ;
  while (enumerator_31997.hasCurrentObject ()) {
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = enumerator_31997.current (HERE).readProperty_isConstant ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
    str0.appendCString ("const class GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31997.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 783)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & inOperand") ;
    str0.plusAssignOperation (index_31983.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 783)), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
  str0.appendCString ("class GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_31997.current (HERE).readProperty_mFormalArgumentType (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 785)), inCompiler COMMA_HERE) ;
  str0.appendCString (" inOperand") ;
  str0.plusAssignOperation (index_31983.getter_string (SOURCE_FILE ("declaration-type-class.galgas4", 785)), inCompiler COMMA_HERE) ;
  }
    enumerator_31997.gotoNextObject () ;
    if (enumerator_31997.hasCurrentObject ()) {
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
    }
    index_31983.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 781)) ;
  }
  str0.appendCString (") ;\n") ;
  }
    enumerator_31445.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  UpEnumerator_getterMap enumerator_32416 (constinArgument_GETTER_5F_MAP) ;
  while (enumerator_32416.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassGetterDeclaration (enumerator_32416.current_lkey (HERE), enumerator_32416.current_mArgumentTypeList (HERE), enumerator_32416.current_mHasCompilerArgument (HERE), enumerator_32416.current_mReturnedType (HERE), enumerator_32416.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 795)), inCompiler COMMA_HERE) ;
    enumerator_32416.gotoNextObject () ;
  }
  UpEnumerator_instanceMethodMap enumerator_32609 (constinArgument_INSTANCE_5F_METHOD_5F_MAP) ;
  while (enumerator_32609.hasCurrentObject ()) {
  str0.plusAssignOperation (function_generateClassInstanceMethodDeclaration (enumerator_32609.current_lkey (HERE), enumerator_32609.current_mParameterList (HERE), enumerator_32609.current_mHasCompilerArgument (HERE), enumerator_32609.current_mQualifier (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 798)), inCompiler COMMA_HERE) ;
    enumerator_32609.gotoNextObject () ;
  }
  str0.appendCString ("\n") ;
  result = str0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function referenceClassTypeHeader2part2
//--------------------------------------------------------------------------------------------------

GGS_string function_referenceClassTypeHeader_32_part_32_ (const GGS_string & constinArgument_TYPE_5F_NAME,
                                                          const GGS_string & constinArgument_TYPE_5F_IDENTIFIER,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_CURRENT_5F_PROPERTY_5F_LIST,
                                                          const GGS_bool & constinArgument_IS_5F_ABSTRACT,
                                                          const GGS__5B_typedProperty_5D_ & constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string result ; // Returned variable
  uint32_t column0 = 0 ; 
  GGS_string str0 ("//--- Properties\n") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_33299 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_33299.hasCurrentObject ()) {
  str0.appendCString ("  public: GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33299.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 815)), inCompiler COMMA_HERE) ;
  str0.appendCString (" mProperty_") ;
  str0.plusAssignOperation (enumerator_33299.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 815)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_33299.gotoNextObject () ;
  }
  str0.appendCString ("\n\n") ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 819)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_33711 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_33711.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_33711.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 825)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_33711.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 825)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_33711.gotoNextObject () ;
  }
  str0.appendCString ("Compiler * inCompiler\n") ;
  str0.appendSpacesUntilColumn (column0) ;
  str0.appendCString ("COMMA_LOCATION_ARGS) ;\n\n") ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 830)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
    str0.appendCString ("//--- Duplication\n  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;\n\n//--- Description\n  public: virtual const char * internalDescription (void) const override { return \"@") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_HERE) ;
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
  str0.plusAssignOperation (GGS_string (" @").add_operation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 861)), inCompiler COMMA_HERE) ;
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
    UpEnumerator__5B_typedProperty_5D_ enumerator_37072 (constinArgument_ALL_5F_PROPERTY_5F_LIST) ;
    while (enumerator_37072.hasCurrentObject ()) {
    str0.appendCString ("    ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) result.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37072.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 901)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = ((cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" *) inObject.mObjectPtr)->mProperty_") ;
    str0.plusAssignOperation (enumerator_37072.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 901)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_37072.gotoNextObject () ;
    }
    str0.appendCString ("  }\n  return result ;\n}\n") ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 908)).operator_and (constinArgument_GENERATE_5F_SYNTHETIZED_5F_INITIALIZER COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 908)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
    str0.appendCString ("//--- Synthetized initializer ----------------------------------------------------------------------\n\nGGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::\n") ;
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 912)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 912)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_37694 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_37694.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_37694.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 914)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_37694.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 914)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_37694.gotoNextObject () ;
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
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 920)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 920)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38185 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38185.hasCurrentObject ()) {
    str0.appendCString ("in_") ;
    str0.plusAssignOperation (enumerator_38185.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 922)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_38185.gotoNextObject () ;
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
    str0.plusAssignOperation (extensionGetter_initializerSignature (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 935)).getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 935)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    column0 = str0.currentColumn () ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38716 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38716.hasCurrentObject ()) {
    str0.appendCString ("const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_38716.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 937)), inCompiler COMMA_HERE) ;
    str0.appendCString (" & in_") ;
    str0.plusAssignOperation (enumerator_38716.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 937)), inCompiler COMMA_HERE) ;
    str0.appendCString (",\n") ;
    str0.appendSpacesUntilColumn (column0) ;
      enumerator_38716.gotoNextObject () ;
    }
    str0.appendCString ("Compiler * /* inCompiler */) {\n") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_38943 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_38943.hasCurrentObject ()) {
    str0.appendCString ("  mProperty_") ;
    str0.plusAssignOperation (enumerator_38943.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 942)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = in_") ;
    str0.plusAssignOperation (enumerator_38943.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 942)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ;\n") ;
      enumerator_38943.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_39553 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_39553.hasCurrentObject ()) {
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\n") ;
  str0.appendCString ("GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39553.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 959)), inCompiler COMMA_HERE) ;
  str0.appendCString (" GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString ("::readProperty_") ;
  str0.plusAssignOperation (enumerator_39553.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 959)), inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) const {\n") ;
  str0.appendCString ("  if (nullptr == mObjectPtr) {\n") ;
  str0.appendCString ("    return GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39553.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 961)), inCompiler COMMA_HERE) ;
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
  str0.plusAssignOperation (enumerator_39553.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 965)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
  str0.appendCString ("  }\n") ;
  str0.appendCString ("}\n\n") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = enumerator_39553.current (HERE).readProperty_hasSetter ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nvoid GGS_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::setProperty_") ;
    str0.plusAssignOperation (enumerator_39553.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 970)), inCompiler COMMA_HERE) ;
    str0.appendCString (" (const GGS_") ;
    str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_39553.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 970)), inCompiler COMMA_HERE) ;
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
    str0.plusAssignOperation (enumerator_39553.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 974)), inCompiler COMMA_HERE) ;
    str0.appendCString (" = inValue ;\n") ;
    str0.appendCString ("  }\n") ;
    str0.appendCString ("}\n\n") ;
    }
  }
    enumerator_39553.gotoNextObject () ;
  }
  str0.appendCString ("//--------------------------------------------------------------------------------------------------\n//") ;
  str0.plusAssignOperation (GGS_string ("Pointer class for @").add_operation (constinArgument_TYPE_5F_NAME, inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 981)).add_operation (GGS_string (" class"), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 981)), inCompiler COMMA_HERE) ;
  str0.appendCString ("\n//--------------------------------------------------------------------------------------------------\n\n") ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_bool (ComparisonKind::notEqual, constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST.getter_count (SOURCE_FILE ("declaration-type-class.galgas4", 984)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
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
    UpEnumerator__5B_typedProperty_5D_ enumerator_41481 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
    while (enumerator_41481.hasCurrentObject ()) {
    str0.appendCString (",\nmProperty_") ;
    str0.plusAssignOperation (enumerator_41481.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 992)), inCompiler COMMA_HERE) ;
    str0.appendCString (" ()") ;
      enumerator_41481.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_41817 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_41817.hasCurrentObject ()) {
  str0.appendCString ("const GGS_") ;
  str0.plusAssignOperation (extensionGetter_identifierRepresentation (enumerator_41817.current (HERE).readProperty_typeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 1001)), inCompiler COMMA_HERE) ;
  str0.appendCString (" & in_") ;
  str0.plusAssignOperation (enumerator_41817.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1001)), inCompiler COMMA_HERE) ;
  str0.appendCString (",\n") ;
  str0.appendSpacesUntilColumn (column0) ;
    enumerator_41817.gotoNextObject () ;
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
  UpEnumerator__5B_typedProperty_5D_ enumerator_42186 (constinArgument_INHERITED_5F_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_42186.hasCurrentObject ()) {
  str0.appendCString ("in_") ;
  str0.plusAssignOperation (enumerator_42186.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1009)), inCompiler COMMA_HERE) ;
  str0.appendCString (", ") ;
    enumerator_42186.gotoNextObject () ;
  }
  str0.appendCString ("inCompiler COMMA_THERE)") ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42343 (constinArgument_CURRENT_5F_PROPERTY_5F_LIST) ;
  while (enumerator_42343.hasCurrentObject ()) {
  str0.appendCString (",\n") ;
  str0.appendCString ("mProperty_") ;
  str0.plusAssignOperation (enumerator_42343.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1013)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ()") ;
    enumerator_42343.gotoNextObject () ;
  }
  str0.appendCString (" {\n") ;
  str0.plusAssignOperation (constinArgument_CONSTRUCTOR_5F_INITIALIZATION_5F_CODE, inCompiler COMMA_HERE) ;
  UpEnumerator__5B_typedProperty_5D_ enumerator_42512 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
  while (enumerator_42512.hasCurrentObject ()) {
  str0.appendCString ("  mProperty_") ;
  str0.plusAssignOperation (enumerator_42512.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1018)), inCompiler COMMA_HERE) ;
  str0.appendCString (" = in_") ;
  str0.plusAssignOperation (enumerator_42512.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1018)), inCompiler COMMA_HERE) ;
  str0.appendCString (" ;\n") ;
    enumerator_42512.gotoNextObject () ;
  }
  str0.appendCString ("}\n\n") ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = constinArgument_IS_5F_ABSTRACT.operator_not (SOURCE_FILE ("declaration-type-class.galgas4", 1023)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
    str0.appendCString ("//--------------------------------------------------------------------------------------------------\n\nAbstractStrongPtrClass * cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString ("::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {\n  AbstractStrongPtrClass * ptr = nullptr ;\n  macroMyNew (ptr, cPtr_") ;
    str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
    str0.appendCString (" (") ;
    UpEnumerator__5B_typedProperty_5D_ enumerator_43038 (constinArgument_INITIALIZER_5F_ARGUMENT_5F_LIST) ;
    while (enumerator_43038.hasCurrentObject ()) {
    str0.appendCString ("mProperty_") ;
    str0.plusAssignOperation (enumerator_43038.current (HERE).readProperty_name ().readProperty_string ().getter_identifierRepresentation (SOURCE_FILE ("declaration-type-class.galgas4", 1030)), inCompiler COMMA_HERE) ;
    str0.appendCString (", ") ;
      enumerator_43038.gotoNextObject () ;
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
  GGS_lstring var_key_9567 = GGS_lstring::init_21__21_ (GGS_string ("@").add_operation (temp_0.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 244)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
  {
  const GGS_externTypeDeclarationAST temp_2 = this ;
  ioArgument_ioSemanticTypePrecedenceGraph.setter_addNode (var_key_9567, temp_2, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 245)) ;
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
  GGS_getterMap var_getterMap_10615 ;
  {
  routine_commonGetterMapForAllTypes_26__21_ (ioArgument_ioTypeMap, var_getterMap_10615, inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 265)) ;
  }
  GGS_setterMap var_setterMap_10697 = GGS_setterMap::init (HERE) ;
  GGS_instanceMethodMap var_instanceMethodMap_10740 = GGS_instanceMethodMap::init (HERE) ;
  GGS_initializerMap var_initializerMap_10809 = GGS_initializerMap::init (HERE) ;
  const GGS_externTypeDeclarationAST temp_0 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_10858 (temp_0.readProperty_externTypeInitializerList ()) ;
  while (enumerator_10858.hasCurrentObject ()) {
    GGS__5B_functionSignatureElement_5D_ var_arguments_10935 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_10974 (enumerator_10858.current (HERE)) ;
    while (enumerator_10974.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11061 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_10974.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11061, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 275)) ;
      }
      var_arguments_10935.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_10974.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11061, enumerator_10974.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 276)) ;
      enumerator_10974.gotoNextObject () ;
    }
    const GGS_externTypeDeclarationAST temp_1 = this ;
    GGS_lstring var_initializerName_11225 = GGS_lstring::init_21__21_ (extensionGetter_initializerSignature (enumerator_10858.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 279)), temp_1.readProperty_mExternTypeName ().readProperty_location (), inCompiler COMMA_HERE) ;
    {
    var_initializerMap_10809.setter_insertKey (var_initializerName_11225, var_arguments_10935, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 280)) ;
    }
    enumerator_10858.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_2 = this ;
  UpEnumerator__5B_externTypeGetter_5D_ enumerator_11447 (temp_2.readProperty_mExternTypeGetterList ()) ;
  while (enumerator_11447.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_returnedTypeEntry_11531 ;
    {
    extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11447.current (HERE).readProperty_mResultTypeName (), var_returnedTypeEntry_11531, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 284)) ;
    }
    GGS__5B_functionSignatureElement_5D_ var_arguments_11598 = GGS__5B_functionSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_typeNameFormalParameterName_5D_ enumerator_11645 (enumerator_11447.current (HERE).readProperty_mParameterList ()) ;
    while (enumerator_11645.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_argumentTypeEntry_11735 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_11645.current (HERE).readProperty_mFormalParameterTypeName (), var_argumentTypeEntry_11735, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 288)) ;
      }
      var_arguments_11598.plusPlusAssignOperation (GGS_functionSignatureElement::init_21__21__21__21_ (enumerator_11645.current (HERE).readProperty_mFormalSelector (), var_argumentTypeEntry_11735, enumerator_11645.current (HERE).readProperty_mFormalParameterName ().readProperty_string (), GGS_bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 289)) ;
      enumerator_11645.gotoNextObject () ;
    }
    {
    var_getterMap_10615.setter_insertKey (enumerator_11447.current (HERE).readProperty_mGetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 294)), var_arguments_11598, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 296)), GGS_bool (true), var_returnedTypeEntry_11531, GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 299)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 292)) ;
    }
    enumerator_11447.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B_externTypeSetter_5D_ enumerator_12200 (temp_3.readProperty_mExternTypeSetterList ()) ;
  while (enumerator_12200.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_12270 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_12324 (enumerator_12200.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_12324.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_12461 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_12324.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_12461, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 306)) ;
      }
      var_routineSignature_12270.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_12324.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_12461, enumerator_12324.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_12324.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 310)) ;
      enumerator_12324.gotoNextObject () ;
    }
    {
    var_setterMap_10697.setter_insertKey (enumerator_12200.current (HERE).readProperty_mSetterName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 315)), var_routineSignature_12270, GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 313)) ;
    }
    enumerator_12200.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_4 = this ;
  UpEnumerator__5B_externTypeMethod_5D_ enumerator_12913 (temp_4.readProperty_mExternTypeMethodList ()) ;
  while (enumerator_12913.hasCurrentObject ()) {
    GGS__5B_formalParameterSignatureElement_5D_ var_routineSignature_12948 = GGS__5B_formalParameterSignatureElement_5D_::init (HERE) ;
    UpEnumerator__5B_formalParameterAST_5D_ enumerator_13036 (enumerator_12913.current (HERE).readProperty_mFormalParameterList ()) ;
    while (enumerator_13036.hasCurrentObject ()) {
      GGS_unifiedTypeMapEntry var_parameterTypeIndex_13152 ;
      {
      extensionSetter_makeEntry (ioArgument_ioTypeMap, enumerator_13036.current (HERE).readProperty_mFormalArgumentTypeName (), var_parameterTypeIndex_13152, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 325)) ;
      }
      var_routineSignature_12948.plusPlusAssignOperation (GGS_formalParameterSignatureElement::init_21__21__21__21_ (enumerator_13036.current (HERE).readProperty_mFormalSelector (), var_parameterTypeIndex_13152, enumerator_13036.current (HERE).readProperty_mFormalArgumentPassingMode (), enumerator_13036.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 329)) ;
      enumerator_13036.gotoNextObject () ;
    }
    {
    var_instanceMethodMap_10740.setter_insertKey (enumerator_12913.current (HERE).readProperty_mMethodName (), GGS_methodKind::class_func_definedAsMember (SOURCE_FILE ("declaration-type-extern.galgas4", 334)), var_routineSignature_12948, enumerator_12913.current (HERE).readProperty_mDeclarationLocation (), GGS_bool (true), GGS_methodQualifier::class_func_isBasicFinal (SOURCE_FILE ("declaration-type-extern.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 332)) ;
    }
    enumerator_12913.gotoNextObject () ;
  }
  GGS_typeFeatures var_features_13634 = GGS_typeFeatures::class_func_generateDescriptionGetterDeclaration (SOURCE_FILE ("declaration-type-extern.galgas4", 341)) ;
  {
  const GGS_externTypeDeclarationAST temp_5 = this ;
  routine_handleEquatableComparableExtension_26__3F__26__3F_acceptEquatable_3F_acceptComparable (ioArgument_ioEquatableExtensionMap, temp_5.readProperty_mExternTypeName (), var_features_13634, GGS_bool (false), GGS_bool (false), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 342)) ;
  }
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  GGS_unifiedTypeDefinition var_typeDefinition_13923 = GGS_unifiedTypeDefinition::init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (temp_6.readProperty_mExternTypeName (), temp_7.readProperty_isPredefined (), GGS_bool (true), GGS_bool (true), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 355)), GGS_typeKindEnum::class_func_valueType (SOURCE_FILE ("declaration-type-extern.galgas4", 356)), GGS_constantIndexMap::init (HERE), GGS_bool (false), GGS__5B_typedProperty_5D_::init (HERE), GGS_propertyMap::init (HERE), GGS__5B_typedProperty_5D_::init (HERE), var_initializerMap_10809, GGS_classFunctionMap::init (HERE), var_getterMap_10615, var_setterMap_10697, var_instanceMethodMap_10740, GGS_classMethodMap::init (HERE), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 368)), GGS_readSubscriptMap::init (HERE), GGS_writeSubscriptMap::init (HERE), GGS__5B_enumerationDescriptor_5D_::init (HERE), var_features_13634, GGS_bool (false), GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("declaration-type-extern.galgas4", 374)), GGS_string ("externtype-").add_operation (temp_8.readProperty_mExternTypeName ().readProperty_string ().getter_fileNameRepresentation (SOURCE_FILE ("declaration-type-extern.galgas4", 375)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 375)), GGS_headerKind::class_func_oneHeader (SOURCE_FILE ("declaration-type-extern.galgas4", 376)), inCompiler COMMA_HERE) ;
  {
  extensionSetter_insertType (ioArgument_ioTypeMap, var_typeDefinition_13923.readProperty_typeName (), var_typeDefinition_13923, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 378)) ;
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
  GGS_lstring var_nameForUsefulness_15634 = function_typeNameForUsefulEntitiesGraph (temp_0.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 391)) ;
  {
  ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_nameForUsefulness_15634, var_nameForUsefulness_15634, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 392)) ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_externTypeDeclarationAST temp_2 = this ;
    test_1 = temp_2.readProperty_isPredefined ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioUsefulnessRootEntities.plusPlusAssignOperation (var_nameForUsefulness_15634  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 394)) ;
    }
  }
  const GGS_externTypeDeclarationAST temp_3 = this ;
  UpEnumerator__5B__5B_typeNameFormalParameterName_5D__5D_ enumerator_15924 (temp_3.readProperty_externTypeInitializerList ()) ;
  while (enumerator_15924.hasCurrentObject ()) {
    const GGS_externTypeDeclarationAST temp_4 = this ;
    GGS_lstring var_initializerNameForUsefulness_15963 = function_initializerNameForUsefulEntitiesGraph (temp_4.readProperty_mExternTypeName (), extensionGetter_initializerSignature (enumerator_15924.current (HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 400)), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 398)) ;
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addNode (var_initializerNameForUsefulness_15963, var_initializerNameForUsefulness_15963, inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 402)) ;
    }
    {
    ioArgument_ioUsefulEntitiesGraph.setter_addEdge (var_initializerNameForUsefulness_15963, var_nameForUsefulness_15634 COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 403)) ;
    }
    enumerator_15924.gotoNextObject () ;
  }
  const GGS_externTypeDeclarationAST temp_5 = this ;
  const GGS_externTypeDeclarationAST temp_6 = this ;
  const GGS_externTypeDeclarationAST temp_7 = this ;
  const GGS_externTypeDeclarationAST temp_8 = this ;
  const GGS_externTypeDeclarationAST temp_9 = this ;
  ioArgument_ioSemanticDeclarationListForGeneration.plusPlusAssignOperation (GGS_externTypeDeclarationForGeneration::init_21_infoMessage_21__21__21__21_ (GGS_string ("extern type ").add_operation (temp_5.readProperty_mExternTypeName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 407)), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, temp_6.readProperty_mExternTypeName (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 408)), temp_7.readProperty_mExternTypeName ().readProperty_string (), temp_8.readProperty_mCppPreDeclarationCode (), temp_9.readProperty_mCppClassCode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 406)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @externTypeDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void cPtr_externTypeDeclarationForGeneration::method_appendDeclaration_31_ (GGS_stringset & /* ioArgument__5F_ioInclusionSet */,
                                                                            GGS_string & outArgument_outHeader,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_externTypeDeclarationForGeneration temp_0 = this ;
  GGS_unifiedTypeDefinition var_selfTypeDefinition_17400 = extensionGetter_definition (temp_0.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 432)) ;
  const GGS_externTypeDeclarationForGeneration temp_1 = this ;
  const GGS_externTypeDeclarationForGeneration temp_2 = this ;
  const GGS_externTypeDeclarationForGeneration temp_3 = this ;
  outArgument_outHeader = function_externTypeHeader_31_ (var_selfTypeDefinition_17400.readProperty_typeName ().readProperty_string (), extensionGetter_identifierRepresentation (temp_1.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 435)), temp_2.readProperty_mCppPreDeclarationCode (), temp_3.readProperty_mCppClassCode (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 433)) ;
  const GGS_externTypeDeclarationForGeneration temp_4 = this ;
  outArgument_outHeader.plusAssignOperation(function_unifiedClassBodyForType (extensionGetter_identifierRepresentation (temp_4.readProperty_mSelfTypeEntry (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 440)), var_selfTypeDefinition_17400.readProperty_initializerMap (), var_selfTypeDefinition_17400.readProperty_classFunctionMap (), var_selfTypeDefinition_17400.readProperty_getterMap (), var_selfTypeDefinition_17400.readProperty_setterMap (), var_selfTypeDefinition_17400.readProperty_instanceMethodMap (), var_selfTypeDefinition_17400.readProperty_classMethodMap (), var_selfTypeDefinition_17400.readProperty_readSubscriptMap (), var_selfTypeDefinition_17400.readProperty_writeSubscriptMap (), var_selfTypeDefinition_17400.readProperty_enumerationDescriptorList (), var_selfTypeDefinition_17400.readProperty_features (), var_selfTypeDefinition_17400.readProperty_typeForEnumeratedElement (), var_selfTypeDefinition_17400.readProperty_supportArrayLiteral (), inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 439)), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 439)) ;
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
  str0.appendCString (" {\n//--------------------------------- Default constructor\n  public: GGS_") ;
  str0.plusAssignOperation (constinArgument_TYPE_5F_IDENTIFIER, inCompiler COMMA_HERE) ;
  str0.appendCString (" (void) ;\n\n//---\n  public: bool isValid (void) const ;\n  public: void drop (void) ;\n\n//--- Code (from GALGAS extern type declaration)\n") ;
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
  UpEnumerator_internalTypeMap enumerator_11566 (ioArgument_ioTypeMap.readProperty_mMap ()) ;
  while (enumerator_11566.hasCurrentObject ()) {
    GGS_unifiedTypeMapEntry var_superType_11583 = callExtensionGetter_definition ((const cPtr_unifiedTypeMapElementClass *) enumerator_11566.current (HERE).readProperty_mElement ().ptr (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 267)).readProperty_superType () ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, var_superType_11583.objectCompare (GGS_unifiedTypeMapEntry::class_func_null (SOURCE_FILE ("projectGlobalCheckings.galgas4", 268)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        extensionSetter_insertKey (var_descendantClassListMap_11513, extensionGetter_definition (var_superType_11583, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 270)).readProperty_typeName ().readProperty_string (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_11566.current (HERE).readProperty_lkey (), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 269)) ;
        }
      }
    }
    enumerator_11566.gotoNextObject () ;
  }
  GGS_genericExtensionMethodListMap var_abstractExtensionMethodListMap_11901 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionMethodListMap_11975 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionMethodListMap_12041 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionMethodListMap_12117 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionGetterListMap_12201 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionReaderListMap_12275 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionGetterListMap_12341 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionGetterListMap_12417 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_abstractExtensionSetterListMap_12501 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_extensionSetterListMap_12575 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingExtensionSetterListMap_12641 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  GGS_genericExtensionMethodListMap var_overridingAbstractExtensionSetterListMap_12717 = GGS_genericExtensionMethodListMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_semanticDeclarationAST_5D_ enumerator_12785 (constinArgument_inSemanticDeclarationList) ;
  while (enumerator_12785.hasCurrentObject ()) {
    callExtensionMethod_buildExtensionListMaps ((cPtr_semanticDeclarationAST *) enumerator_12785.current (HERE).ptr (), var_abstractExtensionSetterListMap_12501, var_extensionSetterListMap_12575, var_overridingExtensionSetterListMap_12641, var_overridingAbstractExtensionSetterListMap_12717, var_abstractExtensionMethodListMap_11901, var_extensionMethodListMap_11975, var_overridingExtensionMethodListMap_12041, var_overridingAbstractExtensionMethodListMap_12117, var_abstractExtensionGetterListMap_12201, var_extensionReaderListMap_12275, var_overridingExtensionGetterListMap_12341, var_overridingAbstractExtensionGetterListMap_12417, inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 289)) ;
    enumerator_12785.gotoNextObject () ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("projectGlobalCheckings.galgas4", 305)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_13515 (var_abstractExtensionSetterListMap_12501.readProperty_dictionary ()) ;
      while (enumerator_13515.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13623 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_13667 (enumerator_13515.current_value (HERE)) ;
        while (enumerator_13667.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13623.setter_insertKey (enumerator_13667.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 310)) ;
          }
          enumerator_13667.gotoNextObject () ;
        }
        enumerator_13515.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_13836 (var_extensionSetterListMap_12575.readProperty_dictionary ()) ;
      while (enumerator_13836.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_13936 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_13980 (enumerator_13836.current_value (HERE)) ;
        while (enumerator_13980.hasCurrentObject ()) {
          {
          var_extensionSetterMap_13936.setter_insertKey (enumerator_13980.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 317)) ;
          }
          enumerator_13980.gotoNextObject () ;
        }
        enumerator_13836.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14155 (var_overridingExtensionSetterListMap_12641.readProperty_dictionary ()) ;
      while (enumerator_14155.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14265 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_14309 (enumerator_14155.current_value (HERE)) ;
        while (enumerator_14309.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14265.setter_insertKey (enumerator_14309.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 324)) ;
          }
          enumerator_14309.gotoNextObject () ;
        }
        enumerator_14155.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14493 (var_overridingAbstractExtensionMethodListMap_12117.readProperty_dictionary ()) ;
      while (enumerator_14493.hasCurrentObject ()) {
        GGS_extensionSetterMapForGlobalCheckings var_extensionSetterMap_14611 = GGS_extensionSetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_14655 (enumerator_14493.current_value (HERE)) ;
        while (enumerator_14655.hasCurrentObject ()) {
          {
          var_extensionSetterMap_14611.setter_insertKey (enumerator_14655.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 331)) ;
          }
          enumerator_14655.gotoNextObject () ;
        }
        enumerator_14493.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_14883 (var_abstractExtensionSetterListMap_12501.readProperty_dictionary ()) ;
      while (enumerator_14883.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_14960 (enumerator_14883.current_value (HERE)) ;
        while (enumerator_14960.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_14883.current_key (HERE), enumerator_14883.current_key (HERE), enumerator_14960.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12641, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 337)) ;
          }
          enumerator_14960.gotoNextObject () ;
        }
        enumerator_14883.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_15354 (var_overridingAbstractExtensionSetterListMap_12717.readProperty_dictionary ()) ;
      while (enumerator_15354.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_15443 (enumerator_15354.current_value (HERE)) ;
        while (enumerator_15443.hasCurrentObject ()) {
          {
          routine_checkextensionSetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_15354.current_key (HERE), enumerator_15354.current_key (HERE), enumerator_15443.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionSetterListMap_12641, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 350)) ;
          }
          enumerator_15443.gotoNextObject () ;
        }
        enumerator_15354.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_15764 (var_abstractExtensionMethodListMap_11901.readProperty_dictionary ()) ;
      while (enumerator_15764.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_15870 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_15914 (enumerator_15764.current_value (HERE)) ;
        while (enumerator_15914.hasCurrentObject ()) {
          {
          var_extensionMethodMap_15870.setter_insertKey (enumerator_15914.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 364)) ;
          }
          enumerator_15914.gotoNextObject () ;
        }
        enumerator_15764.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16072 (var_extensionMethodListMap_11975.readProperty_dictionary ()) ;
      while (enumerator_16072.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16170 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16214 (enumerator_16072.current_value (HERE)) ;
        while (enumerator_16214.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16170.setter_insertKey (enumerator_16214.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 371)) ;
          }
          enumerator_16214.gotoNextObject () ;
        }
        enumerator_16072.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16378 (var_overridingExtensionMethodListMap_12041.readProperty_dictionary ()) ;
      while (enumerator_16378.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16486 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16530 (enumerator_16378.current_value (HERE)) ;
        while (enumerator_16530.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16486.setter_insertKey (enumerator_16530.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 378)) ;
          }
          enumerator_16530.gotoNextObject () ;
        }
        enumerator_16378.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_16703 (var_overridingAbstractExtensionMethodListMap_12117.readProperty_dictionary ()) ;
      while (enumerator_16703.hasCurrentObject ()) {
        GGS_extensionMethodMapForGlobalCheckings var_extensionMethodMap_16819 = GGS_extensionMethodMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_16863 (enumerator_16703.current_value (HERE)) ;
        while (enumerator_16863.hasCurrentObject ()) {
          {
          var_extensionMethodMap_16819.setter_insertKey (enumerator_16863.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 385)) ;
          }
          enumerator_16863.gotoNextObject () ;
        }
        enumerator_16703.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_17071 (var_abstractExtensionMethodListMap_11901.readProperty_dictionary ()) ;
      while (enumerator_17071.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_17148 (enumerator_17071.current_value (HERE)) ;
        while (enumerator_17148.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17071.current_key (HERE), enumerator_17071.current_key (HERE), enumerator_17148.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12041, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 391)) ;
          }
          enumerator_17148.gotoNextObject () ;
        }
        enumerator_17071.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_17513 (var_overridingAbstractExtensionMethodListMap_12117.readProperty_dictionary ()) ;
      while (enumerator_17513.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_17600 (enumerator_17513.current_value (HERE)) ;
        while (enumerator_17600.hasCurrentObject ()) {
          {
          routine_checkExtensionMethodDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_17513.current_key (HERE), enumerator_17513.current_key (HERE), enumerator_17600.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionMethodListMap_12041, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 404)) ;
          }
          enumerator_17600.gotoNextObject () ;
        }
        enumerator_17513.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18068 (var_abstractExtensionGetterListMap_12201.readProperty_dictionary ()) ;
      while (enumerator_18068.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18176 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18220 (enumerator_18068.current_value (HERE)) ;
        while (enumerator_18220.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18176.setter_insertKey (enumerator_18220.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 420)) ;
          }
          enumerator_18220.gotoNextObject () ;
        }
        enumerator_18068.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18380 (var_extensionReaderListMap_12275.readProperty_dictionary ()) ;
      while (enumerator_18380.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18480 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18524 (enumerator_18380.current_value (HERE)) ;
        while (enumerator_18524.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18480.setter_insertKey (enumerator_18524.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 427)) ;
          }
          enumerator_18524.gotoNextObject () ;
        }
        enumerator_18380.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_18690 (var_overridingExtensionGetterListMap_12341.readProperty_dictionary ()) ;
      while (enumerator_18690.hasCurrentObject ()) {
        GGS_extensionGetterMapForGlobalCheckings var_ExtensionGetterMap_18800 = GGS_extensionGetterMapForGlobalCheckings::init (HERE) ;
        UpEnumerator__5B_lstring_5D_ enumerator_18844 (enumerator_18690.current_value (HERE)) ;
        while (enumerator_18844.hasCurrentObject ()) {
          {
          var_ExtensionGetterMap_18800.setter_insertKey (enumerator_18844.current (HERE), inCompiler COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 434)) ;
          }
          enumerator_18844.gotoNextObject () ;
        }
        enumerator_18690.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_19029 (var_abstractExtensionGetterListMap_12201.readProperty_dictionary ()) ;
      while (enumerator_19029.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_19108 (enumerator_19029.current_value (HERE)) ;
        while (enumerator_19108.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19029.current_key (HERE), enumerator_19029.current_key (HERE), enumerator_19108.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12341, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 440)) ;
          }
          enumerator_19108.gotoNextObject () ;
        }
        enumerator_19029.gotoNextObject () ;
      }
      UpEnumerator__5B_string_3A__5B_lstring_5D__5D_ enumerator_19450 (var_overridingAbstractExtensionGetterListMap_12417.readProperty_dictionary ()) ;
      while (enumerator_19450.hasCurrentObject ()) {
        UpEnumerator__5B_lstring_5D_ enumerator_19539 (enumerator_19450.current_value (HERE)) ;
        while (enumerator_19539.hasCurrentObject ()) {
          {
          routine_checkExtensionGetterDefinitionForClass_3F__3F__3F__3F__3F__3F_ (enumerator_19450.current_key (HERE), enumerator_19450.current_key (HERE), enumerator_19539.current (HERE), var_descendantClassListMap_11513, var_overridingExtensionGetterListMap_12341, ioArgument_ioTypeMap, inCompiler  COMMA_SOURCE_FILE ("projectGlobalCheckings.galgas4", 453)) ;
          }
          enumerator_19539.gotoNextObject () ;
        }
        enumerator_19450.gotoNextObject () ;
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
                                                                              GGS_stringset & ioArgument_ioInclusionSet,
                                                                              GGS_string & outArgument_outImplementation,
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

