#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-1.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: optionset @TypeFeatures
//--------------------------------------------------------------------------------------------------

class GGS_TypeFeatures final {
//--------------------------------- Properties
  private: uint64_t mFlags ;
  private: bool mIsValid ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_TypeFeatures (void) ;

//--------------------------------- Private constructor
  private: GGS_TypeFeatures (const uint64_t inFlags) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypeFeatures init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_TypeFeatures class_func_andAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_clonable (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_comparable (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_divAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_doNotGenererateObjectCompare (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_equatable (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_generateDescriptionGetterDeclaration (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_generateSynthetizedInitializer (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixAddOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixAddOperatorNoOVF (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixAndOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixDivOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixDivOperatorNoOVF (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixModOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixMulOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixMulOperatorNoOVF (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixOrOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixShiftOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixSubOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixSubOperatorNoOVF (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_infixXorOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_minusAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_mulAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_orAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_plusAssignOperatorWithExpression (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_prefixMinusOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_prefixMinusOperatorNoOVF (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_prefixNotOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_prefixPlusOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_prefixTildeOperator (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_referenceEquatable (LOCATION_ARGS) ;

  public: static class GGS_TypeFeatures class_func_xorAssignOperatorWithExpression (LOCATION_ARGS) ;

//--------------------------------- &= operator
  public: void andAssignOperation (const GGS_TypeFeatures inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- |= operator
  public: void orAssignOperation (const GGS_TypeFeatures inOperand,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- ^= operator
  public: void xorAssignOperation (const GGS_TypeFeatures inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_TypeFeatures inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_TypeFeatures operator_and (const GGS_TypeFeatures & inOperand
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_TypeFeatures operator_or (const GGS_TypeFeatures & inOperand
                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_TypeFeatures operator_xor (const GGS_TypeFeatures & inOperand
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_TypeFeatures operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_TypeFeatures subtract_operation (const GGS_TypeFeatures & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_TypeFeatures & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @HeaderKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_HeaderKind final {
//--------------------------------- Default constructor
  public: GGS_HeaderKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_noHeader = 1,
    enum_oneHeader = 2,
    enum_twoHeaders = 3
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_HeaderKind class_func_noHeader (LOCATION_ARGS) ;

  public: static class GGS_HeaderKind class_func_oneHeader (LOCATION_ARGS) ;

  public: static class GGS_HeaderKind class_func_twoHeaders (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnifiedTypeDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeDefinition final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_typeName ;
  public: inline GGS_LocatedString readProperty_typeName (void) const {
    return mProperty_typeName ;
  }

  public: GGS_Bool mProperty_isPredefined ;
  public: inline GGS_Bool readProperty_isPredefined (void) const {
    return mProperty_isPredefined ;
  }

  public: GGS_Bool mProperty_isConcrete ;
  public: inline GGS_Bool readProperty_isConcrete (void) const {
    return mProperty_isConcrete ;
  }

  public: GGS_Bool mProperty_isFinal ;
  public: inline GGS_Bool readProperty_isFinal (void) const {
    return mProperty_isFinal ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_superType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_superType (void) const {
    return mProperty_superType ;
  }

  public: GGS_TypeKindEnum mProperty_typeKind ;
  public: inline GGS_TypeKindEnum readProperty_typeKind (void) const {
    return mProperty_typeKind ;
  }

  public: GGS_ConstantIndexMap mProperty_enumConstantMap ;
  public: inline GGS_ConstantIndexMap readProperty_enumConstantMap (void) const {
    return mProperty_enumConstantMap ;
  }

  public: GGS_Bool mProperty_supportArrayLiteral ;
  public: inline GGS_Bool readProperty_supportArrayLiteral (void) const {
    return mProperty_supportArrayLiteral ;
  }

  public: GGS__5B_TypedProperty_5D_ mProperty_allTypedPropertyList ;
  public: inline GGS__5B_TypedProperty_5D_ readProperty_allTypedPropertyList (void) const {
    return mProperty_allTypedPropertyList ;
  }

  public: GGS_PropertyMap mProperty_propertyMap ;
  public: inline GGS_PropertyMap readProperty_propertyMap (void) const {
    return mProperty_propertyMap ;
  }

  public: GGS__5B_TypedProperty_5D_ mProperty_currentTypedPropertyList ;
  public: inline GGS__5B_TypedProperty_5D_ readProperty_currentTypedPropertyList (void) const {
    return mProperty_currentTypedPropertyList ;
  }

  public: GGS_InitializerMap mProperty_initializerMap ;
  public: inline GGS_InitializerMap readProperty_initializerMap (void) const {
    return mProperty_initializerMap ;
  }

  public: GGS_ClassFunctionMap mProperty_classFunctionMap ;
  public: inline GGS_ClassFunctionMap readProperty_classFunctionMap (void) const {
    return mProperty_classFunctionMap ;
  }

  public: GGS_GetterMap mProperty_getterMap ;
  public: inline GGS_GetterMap readProperty_getterMap (void) const {
    return mProperty_getterMap ;
  }

  public: GGS_SetterMap mProperty_setterMap ;
  public: inline GGS_SetterMap readProperty_setterMap (void) const {
    return mProperty_setterMap ;
  }

  public: GGS_InstanceMethodMap mProperty_instanceMethodMap ;
  public: inline GGS_InstanceMethodMap readProperty_instanceMethodMap (void) const {
    return mProperty_instanceMethodMap ;
  }

  public: GGS_ClassMethodMap mProperty_classMethodMap ;
  public: inline GGS_ClassMethodMap readProperty_classMethodMap (void) const {
    return mProperty_classMethodMap ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_unwrappedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_unwrappedType (void) const {
    return mProperty_unwrappedType ;
  }

  public: GGS_ReadSubscriptMap mProperty_readSubscriptMap ;
  public: inline GGS_ReadSubscriptMap readProperty_readSubscriptMap (void) const {
    return mProperty_readSubscriptMap ;
  }

  public: GGS_WriteSubscriptMap mProperty_writeSubscriptMap ;
  public: inline GGS_WriteSubscriptMap readProperty_writeSubscriptMap (void) const {
    return mProperty_writeSubscriptMap ;
  }

  public: GGS__5B_EnumerationDescriptor_5D_ mProperty_enumerationDescriptorList ;
  public: inline GGS__5B_EnumerationDescriptor_5D_ readProperty_enumerationDescriptorList (void) const {
    return mProperty_enumerationDescriptorList ;
  }

  public: GGS_TypeFeatures mProperty_features ;
  public: inline GGS_TypeFeatures readProperty_features (void) const {
    return mProperty_features ;
  }

  public: GGS_Bool mProperty_generateHeaderInSeparateFile ;
  public: inline GGS_Bool readProperty_generateHeaderInSeparateFile (void) const {
    return mProperty_generateHeaderInSeparateFile ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_typeForEnumeratedElement ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_typeForEnumeratedElement (void) const {
    return mProperty_typeForEnumeratedElement ;
  }

  public: GGS_String mProperty_headerFileName ;
  public: inline GGS_String readProperty_headerFileName (void) const {
    return mProperty_headerFileName ;
  }

  public: GGS_HeaderKind mProperty_headerKind ;
  public: inline GGS_HeaderKind readProperty_headerKind (void) const {
    return mProperty_headerKind ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_UnifiedTypeDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeName = inValue ;
  }

  public: inline void setter_setIsPredefined (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isPredefined = inValue ;
  }

  public: inline void setter_setIsConcrete (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConcrete = inValue ;
  }

  public: inline void setter_setIsFinal (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isFinal = inValue ;
  }

  public: inline void setter_setSuperType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_superType = inValue ;
  }

  public: inline void setter_setTypeKind (const GGS_TypeKindEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeKind = inValue ;
  }

  public: inline void setter_setEnumConstantMap (const GGS_ConstantIndexMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumConstantMap = inValue ;
  }

  public: inline void setter_setSupportArrayLiteral (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_supportArrayLiteral = inValue ;
  }

  public: inline void setter_setAllTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_allTypedPropertyList = inValue ;
  }

  public: inline void setter_setPropertyMap (const GGS_PropertyMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_propertyMap = inValue ;
  }

  public: inline void setter_setCurrentTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_currentTypedPropertyList = inValue ;
  }

  public: inline void setter_setInitializerMap (const GGS_InitializerMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_initializerMap = inValue ;
  }

  public: inline void setter_setClassFunctionMap (const GGS_ClassFunctionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_classFunctionMap = inValue ;
  }

  public: inline void setter_setGetterMap (const GGS_GetterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_getterMap = inValue ;
  }

  public: inline void setter_setSetterMap (const GGS_SetterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_setterMap = inValue ;
  }

  public: inline void setter_setInstanceMethodMap (const GGS_InstanceMethodMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_instanceMethodMap = inValue ;
  }

  public: inline void setter_setClassMethodMap (const GGS_ClassMethodMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_classMethodMap = inValue ;
  }

  public: inline void setter_setUnwrappedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_unwrappedType = inValue ;
  }

  public: inline void setter_setReadSubscriptMap (const GGS_ReadSubscriptMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_readSubscriptMap = inValue ;
  }

  public: inline void setter_setWriteSubscriptMap (const GGS_WriteSubscriptMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_writeSubscriptMap = inValue ;
  }

  public: inline void setter_setEnumerationDescriptorList (const GGS__5B_EnumerationDescriptor_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumerationDescriptorList = inValue ;
  }

  public: inline void setter_setFeatures (const GGS_TypeFeatures & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_features = inValue ;
  }

  public: inline void setter_setGenerateHeaderInSeparateFile (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_generateHeaderInSeparateFile = inValue ;
  }

  public: inline void setter_setTypeForEnumeratedElement (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeForEnumeratedElement = inValue ;
  }

  public: inline void setter_setHeaderFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_headerFileName = inValue ;
  }

  public: inline void setter_setHeaderKind (const GGS_HeaderKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_headerKind = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_UnifiedTypeDefinition (const GGS_LocatedString & in_typeName,
                                     const GGS_Bool & in_isPredefined,
                                     const GGS_Bool & in_isConcrete,
                                     const GGS_Bool & in_isFinal,
                                     const GGS_UnifiedTypeMapEntry & in_superType,
                                     const GGS_TypeKindEnum & in_typeKind,
                                     const GGS_ConstantIndexMap & in_enumConstantMap,
                                     const GGS_Bool & in_supportArrayLiteral,
                                     const GGS__5B_TypedProperty_5D_ & in_allTypedPropertyList,
                                     const GGS_PropertyMap & in_propertyMap,
                                     const GGS__5B_TypedProperty_5D_ & in_currentTypedPropertyList,
                                     const GGS_InitializerMap & in_initializerMap,
                                     const GGS_ClassFunctionMap & in_classFunctionMap,
                                     const GGS_GetterMap & in_getterMap,
                                     const GGS_SetterMap & in_setterMap,
                                     const GGS_InstanceMethodMap & in_instanceMethodMap,
                                     const GGS_ClassMethodMap & in_classMethodMap,
                                     const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                     const GGS_ReadSubscriptMap & in_readSubscriptMap,
                                     const GGS_WriteSubscriptMap & in_writeSubscriptMap,
                                     const GGS__5B_EnumerationDescriptor_5D_ & in_enumerationDescriptorList,
                                     const GGS_TypeFeatures & in_features,
                                     const GGS_Bool & in_generateHeaderInSeparateFile,
                                     const GGS_UnifiedTypeMapEntry & in_typeForEnumeratedElement,
                                     const GGS_String & in_headerFileName,
                                     const GGS_HeaderKind & in_headerKind) ;

//--------------------------------- Copy constructor
  public: GGS_UnifiedTypeDefinition (const GGS_UnifiedTypeDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_UnifiedTypeDefinition & operator = (const GGS_UnifiedTypeDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnifiedTypeDefinition init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (const class GGS_LocatedString & inOperand0,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand1,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand2,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand3,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_TypeKindEnum & inOperand5,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_ConstantIndexMap & inOperand6,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand7,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_TypedProperty_5D_ & inOperand8,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_PropertyMap & inOperand9,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_TypedProperty_5D_ & inOperand10,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_InitializerMap & inOperand11,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_ClassFunctionMap & inOperand12,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_GetterMap & inOperand13,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_SetterMap & inOperand14,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_InstanceMethodMap & inOperand15,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_ClassMethodMap & inOperand16,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand17,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_ReadSubscriptMap & inOperand18,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_WriteSubscriptMap & inOperand19,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_EnumerationDescriptor_5D_ & inOperand20,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_TypeFeatures & inOperand21,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand22,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand23,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_String & inOperand24,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_HeaderKind & inOperand25,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  Compiler * inCompiler
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @TypeKindEnum.string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_string (const class GGS_TypeKindEnum & inObject,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @TypeFeatures.generateCppObjectComparison (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_generateCppObjectComparison (const class GGS_TypeFeatures & inObject,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_FunctionSignatureElement final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_String mProperty_mFormalArgumentName ;
  public: inline GGS_String readProperty_mFormalArgumentName (void) const {
    return mProperty_mFormalArgumentName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FunctionSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FunctionSignatureElement (const GGS_LocatedString & in_mFormalSelector,
                                        const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                        const GGS_String & in_mFormalArgumentName,
                                        const GGS_Bool & in_isConstant) ;

//--------------------------------- Copy constructor
  public: GGS_FunctionSignatureElement (const GGS_FunctionSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FunctionSignatureElement & operator = (const GGS_FunctionSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionSignatureElement init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                    const class GGS_String & inOperand2,
                                                                    const class GGS_Bool & inOperand3,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [NonTerminalLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_NonTerminalLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_NonTerminalLabelAST_5D_ (const class GGS__5B_NonTerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_NonTerminalLabelAST_5D_ (const DownEnumerator__5B_NonTerminalLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_NonTerminalLabelAST_5D_ & operator = (const DownEnumerator__5B_NonTerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonTerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonTerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_NonTerminalLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_NonTerminalLabelAST_5D_ (const class GGS__5B_NonTerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_NonTerminalLabelAST_5D_ (const UpEnumerator__5B_NonTerminalLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_NonTerminalLabelAST_5D_ & operator = (const UpEnumerator__5B_NonTerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonTerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonTerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_NonTerminalLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_NonTerminalLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_NonTerminalLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_NonTerminalLabelAST_5D_ (const GGS__5B_NonTerminalLabelAST_5D_ & inSource) ;
  public: GGS__5B_NonTerminalLabelAST_5D_ & operator = (const GGS__5B_NonTerminalLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_NonTerminalLabelAST_5D_ ;
 friend class DownEnumerator__5B_NonTerminalLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_NonTerminalLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_NonTerminalLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_NonTerminalLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_NonTerminalLabelAST_5D_ add_operation (const GGS__5B_NonTerminalLabelAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_NonTerminalLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_NonTerminalLabelAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_NonTerminalLabelAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_NonTerminalLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_NonTerminalLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_NonTerminalLabelAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_NonTerminalLabelAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalLabelAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalLabelAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalLabelAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NonTerminalLabelAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_NonTerminalLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonTerminalLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalLabelAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLabelName ;
  public: inline GGS_LocatedString readProperty_mLabelName (void) const {
    return mProperty_mLabelName ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalArgumentList ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalArgumentList (void) const {
    return mProperty_mFormalArgumentList ;
  }

  public: GGS_Location mProperty_mEndOfArgumentLocation ;
  public: inline GGS_Location readProperty_mEndOfArgumentLocation (void) const {
    return mProperty_mEndOfArgumentLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonTerminalLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLabelName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelName = inValue ;
  }

  public: inline void setter_setMFormalArgumentList (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentList = inValue ;
  }

  public: inline void setter_setMEndOfArgumentLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfArgumentLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonTerminalLabelAST (const GGS_LocatedString & in_mLabelName,
                                   const GGS__5B_FormalParameterAST_5D_ & in_mFormalArgumentList,
                                   const GGS_Location & in_mEndOfArgumentLocation) ;

//--------------------------------- Copy constructor
  public: GGS_NonTerminalLabelAST (const GGS_NonTerminalLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonTerminalLabelAST & operator = (const GGS_NonTerminalLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalLabelAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                           const class GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                                           const class GGS_Location & inOperand2,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SignatureElementForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ (const class GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ (const DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SignatureElementForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SignatureElementForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ (const class GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ (const UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SignatureElementForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SignatureElementForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SignatureElementForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SignatureElementForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SignatureElementForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SignatureElementForGrammarAnalysis_5D_ (const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_SignatureElementForGrammarAnalysis_5D_ & operator = (const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_SignatureElementForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SignatureElementForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SignatureElementForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SignatureElementForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SignatureElementForGrammarAnalysis_5D_ add_operation (const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inOperand,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SignatureElementForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SignatureElementForGrammarAnalysis constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SignatureElementForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SignatureElementForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SignatureElementForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SignatureElementForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_SignatureElementForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SignatureElementForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SignatureElementForGrammarAnalysis_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SignatureElementForGrammarAnalysis_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                               const class GGS_U_33__32_ & constinOperand1,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SignatureElementForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SignatureElementForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SignatureElementForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_SignatureElementForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS_FormalArgumentPassingModeAST mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  public: inline GGS_FormalArgumentPassingModeAST readProperty_mFormalArgumentPassingModeForGrammarAnalysis (void) const {
    return mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  }

  public: GGS_LocatedString mProperty_mGalgasTypeNameForGrammarAnalysis ;
  public: inline GGS_LocatedString readProperty_mGalgasTypeNameForGrammarAnalysis (void) const {
    return mProperty_mGalgasTypeNameForGrammarAnalysis ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SignatureElementForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalArgumentPassingModeForGrammarAnalysis (const GGS_FormalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingModeForGrammarAnalysis = inValue ;
  }

  public: inline void setter_setMGalgasTypeNameForGrammarAnalysis (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGalgasTypeNameForGrammarAnalysis = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SignatureElementForGrammarAnalysis (const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingModeForGrammarAnalysis,
                                                  const GGS_LocatedString & in_mGalgasTypeNameForGrammarAnalysis) ;

//--------------------------------- Copy constructor
  public: GGS_SignatureElementForGrammarAnalysis (const GGS_SignatureElementForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SignatureElementForGrammarAnalysis & operator = (const GGS_SignatureElementForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SignatureElementForGrammarAnalysis init_21__21_ (const class GGS_FormalArgumentPassingModeAST & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SyntaxInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxInstructionAST_5D_ (const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxInstructionAST_5D_ (const DownEnumerator__5B_SyntaxInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxInstructionAST_5D_ & operator = (const DownEnumerator__5B_SyntaxInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxInstructionAST_5D_ (const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxInstructionAST_5D_ (const UpEnumerator__5B_SyntaxInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxInstructionAST_5D_ & operator = (const UpEnumerator__5B_SyntaxInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxInstructionAST_5D_ (const GGS__5B_SyntaxInstructionAST_5D_ & inSource) ;
  public: GGS__5B_SyntaxInstructionAST_5D_ & operator = (const GGS__5B_SyntaxInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxInstructionAST_5D_ ;
 friend class DownEnumerator__5B_SyntaxInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxInstructionAST_5D_ add_operation (const GGS__5B_SyntaxInstructionAST_5D_ & inOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxInstructionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxInstructionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxInstructionAST getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxInstructionAST getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                 const class GGS_U_33__32_ & constinOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxInstructionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [RuleDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_RuleDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_RuleDeclarationAST_5D_ (const class GGS__5B_RuleDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_RuleDeclarationAST_5D_ (const DownEnumerator__5B_RuleDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_RuleDeclarationAST_5D_ & operator = (const DownEnumerator__5B_RuleDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_RuleDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_RuleDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_RuleDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_RuleDeclarationAST_5D_ (const class GGS__5B_RuleDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_RuleDeclarationAST_5D_ (const UpEnumerator__5B_RuleDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_RuleDeclarationAST_5D_ & operator = (const UpEnumerator__5B_RuleDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_RuleDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_RuleDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_RuleDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_RuleDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_RuleDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_RuleDeclarationAST_5D_ (const GGS__5B_RuleDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_RuleDeclarationAST_5D_ & operator = (const GGS__5B_RuleDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_RuleDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_RuleDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_RuleDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_RuleDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_RuleDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_RuleDeclarationAST_5D_ add_operation (const GGS__5B_RuleDeclarationAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_RuleDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_RuleDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_RuleDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_RuleDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_RuleDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_RuleDeclarationAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_RuleDeclarationAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_RuleDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_RuleDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [RuleLabelImplementationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_RuleLabelImplementationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_RuleLabelImplementationAST_5D_ (const class GGS__5B_RuleLabelImplementationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_RuleLabelImplementationAST_5D_ (const DownEnumerator__5B_RuleLabelImplementationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_RuleLabelImplementationAST_5D_ & operator = (const DownEnumerator__5B_RuleLabelImplementationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_RuleLabelImplementationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_RuleLabelImplementationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_RuleLabelImplementationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_RuleLabelImplementationAST_5D_ (const class GGS__5B_RuleLabelImplementationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_RuleLabelImplementationAST_5D_ (const UpEnumerator__5B_RuleLabelImplementationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_RuleLabelImplementationAST_5D_ & operator = (const UpEnumerator__5B_RuleLabelImplementationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_RuleLabelImplementationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_RuleLabelImplementationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_RuleLabelImplementationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_RuleLabelImplementationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_RuleLabelImplementationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_RuleLabelImplementationAST_5D_ (const GGS__5B_RuleLabelImplementationAST_5D_ & inSource) ;
  public: GGS__5B_RuleLabelImplementationAST_5D_ & operator = (const GGS__5B_RuleLabelImplementationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_RuleLabelImplementationAST_5D_ ;
 friend class DownEnumerator__5B_RuleLabelImplementationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_RuleLabelImplementationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_RuleLabelImplementationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_RuleLabelImplementationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_RuleLabelImplementationAST_5D_ add_operation (const GGS__5B_RuleLabelImplementationAST_5D_ & inOperand,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_RuleLabelImplementationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_RuleLabelImplementationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_RuleLabelImplementationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_RuleLabelImplementationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_RuleLabelImplementationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_RuleLabelImplementationAST getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_RuleLabelImplementationAST getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleLabelImplementationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleLabelImplementationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_RuleLabelImplementationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                       const class GGS_U_33__32_ & constinOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_RuleLabelImplementationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_RuleLabelImplementationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @RuleDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_RuleDeclarationAST final {
//--------------------------------- Properties
  public: GGS_String mProperty_mNonterminalName ;
  public: inline GGS_String readProperty_mNonterminalName (void) const {
    return mProperty_mNonterminalName ;
  }

  public: GGS_U_33__32_ mProperty_mRuleIndex ;
  public: inline GGS_U_33__32_ readProperty_mRuleIndex (void) const {
    return mProperty_mRuleIndex ;
  }

  public: GGS__5B_RuleLabelImplementationAST_5D_ mProperty_mLabelImplementationList ;
  public: inline GGS__5B_RuleLabelImplementationAST_5D_ readProperty_mLabelImplementationList (void) const {
    return mProperty_mLabelImplementationList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RuleDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMNonterminalName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalName = inValue ;
  }

  public: inline void setter_setMRuleIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleIndex = inValue ;
  }

  public: inline void setter_setMLabelImplementationList (const GGS__5B_RuleLabelImplementationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelImplementationList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RuleDeclarationAST (const GGS_String & in_mNonterminalName,
                                  const GGS_U_33__32_ & in_mRuleIndex,
                                  const GGS__5B_RuleLabelImplementationAST_5D_ & in_mLabelImplementationList) ;

//--------------------------------- Copy constructor
  public: GGS_RuleDeclarationAST (const GGS_RuleDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RuleDeclarationAST & operator = (const GGS_RuleDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RuleDeclarationAST init_21__21__21_ (const class GGS_String & inOperand0,
                                                          const class GGS_U_33__32_ & inOperand1,
                                                          const class GGS__5B_RuleLabelImplementationAST_5D_ & inOperand2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [FormalParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FormalParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FormalParameterForGeneration_5D_ (const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FormalParameterForGeneration_5D_ (const DownEnumerator__5B_FormalParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_FormalParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_FormalParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FormalParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FormalParameterForGeneration_5D_ (const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FormalParameterForGeneration_5D_ (const UpEnumerator__5B_FormalParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_FormalParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_FormalParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FormalParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FormalParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FormalParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FormalParameterForGeneration_5D_ (const GGS__5B_FormalParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_FormalParameterForGeneration_5D_ & operator = (const GGS__5B_FormalParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FormalParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_FormalParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FormalParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FormalParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FormalParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FormalParameterForGeneration_5D_ add_operation (const GGS__5B_FormalParameterForGeneration_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FormalParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FormalParameterForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FormalParameterForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FormalParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FormalParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FormalParameterForGeneration getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_FormalParameterForGeneration getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FormalParameterForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FormalParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FormalParameterForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_FormalParameterForGeneration final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_FormalArgumentPassingModeAST mProperty_mFormalArgumentPassingMode ;
  public: inline GGS_FormalArgumentPassingModeAST readProperty_mFormalArgumentPassingMode (void) const {
    return mProperty_mFormalArgumentPassingMode ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_LocatedString mProperty_mFormalArgumentName ;
  public: inline GGS_LocatedString readProperty_mFormalArgumentName (void) const {
    return mProperty_mFormalArgumentName ;
  }

  public: GGS_String mProperty_mFormalArgumentCppName ;
  public: inline GGS_String readProperty_mFormalArgumentCppName (void) const {
    return mProperty_mFormalArgumentCppName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FormalParameterForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentPassingMode (const GGS_FormalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingMode = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

  public: inline void setter_setMFormalArgumentCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FormalParameterForGeneration (const GGS_LocatedString & in_mFormalSelector,
                                            const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                            const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                            const GGS_LocatedString & in_mFormalArgumentName,
                                            const GGS_String & in_mFormalArgumentCppName) ;

//--------------------------------- Copy constructor
  public: GGS_FormalParameterForGeneration (const GGS_FormalParameterForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FormalParameterForGeneration & operator = (const GGS_FormalParameterForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FormalParameterForGeneration init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_FormalArgumentPassingModeAST & inOperand1,
                                                                            const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                            const class GGS_LocatedString & inOperand3,
                                                                            const class GGS_String & inOperand4,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_NonterminalMap final {

  public: DownEnumerator_NonterminalMap (const class GGS_NonterminalMap & inMap) ;

  public: ~ DownEnumerator_NonterminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_NonterminalLabelMap current_mLabelMap (LOCATION_ARGS) const ;

  public: class GGS_NonterminalMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_NonterminalMap (const DownEnumerator_NonterminalMap &) = delete ;
  private: DownEnumerator_NonterminalMap & operator = (const DownEnumerator_NonterminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NonterminalMap final {
  public: UpEnumerator_NonterminalMap (const class GGS_NonterminalMap & inMap)  ;

  public: ~ UpEnumerator_NonterminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_NonterminalLabelMap current_mLabelMap (LOCATION_ARGS) const ;
  public: class GGS_NonterminalMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_NonterminalMap (const UpEnumerator_NonterminalMap &) = delete ;
  private: UpEnumerator_NonterminalMap & operator = (const UpEnumerator_NonterminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NonterminalMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_NonterminalMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_NonterminalMap (void) ;

//--- Destructor
  public: ~ GGS_NonterminalMap (void) ;

//--- Handle copy
  public: GGS_NonterminalMap (const GGS_NonterminalMap & inSource) ;
  public: GGS_NonterminalMap & operator = (const GGS_NonterminalMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_NonterminalMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_NonterminalMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_NonterminalLabelMap constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelMapForKey (class GGS_NonterminalLabelMap constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_NonterminalLabelMap & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NonterminalMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_NonterminalMap ;
  friend class DownEnumerator_NonterminalMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalLabelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_NonterminalLabelMap final {

  public: DownEnumerator_NonterminalLabelMap (const class GGS_NonterminalLabelMap & inMap) ;

  public: ~ DownEnumerator_NonterminalLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ current_mSignatureForGeneration (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mSignature (LOCATION_ARGS) const ;

  public: class GGS_Location current_mEndOfArgumentLocation (LOCATION_ARGS) const ;

  public: class GGS_NonterminalLabelMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_NonterminalLabelMap (const DownEnumerator_NonterminalLabelMap &) = delete ;
  private: DownEnumerator_NonterminalLabelMap & operator = (const DownEnumerator_NonterminalLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NonterminalLabelMap final {
  public: UpEnumerator_NonterminalLabelMap (const class GGS_NonterminalLabelMap & inMap)  ;

  public: ~ UpEnumerator_NonterminalLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterForGeneration_5D_ current_mSignatureForGeneration (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mSignature (LOCATION_ARGS) const ;
  public: class GGS_Location current_mEndOfArgumentLocation (LOCATION_ARGS) const ;
  public: class GGS_NonterminalLabelMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_NonterminalLabelMap (const UpEnumerator_NonterminalLabelMap &) = delete ;
  private: UpEnumerator_NonterminalLabelMap & operator = (const UpEnumerator_NonterminalLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NonterminalLabelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_NonterminalLabelMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_NonterminalLabelMap (void) ;

//--- Destructor
  public: ~ GGS_NonterminalLabelMap (void) ;

//--- Handle copy
  public: GGS_NonterminalLabelMap (const GGS_NonterminalLabelMap & inSource) ;
  public: GGS_NonterminalLabelMap & operator = (const GGS_NonterminalLabelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_NonterminalLabelMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalLabelMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalLabelMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterForGeneration_5D_ constinArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument2,
                                 class GGS_Location constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMEndOfArgumentLocationForKey (class GGS_Location constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMSignatureForGenerationForKey (class GGS__5B_FormalParameterForGeneration_5D_ constinArgument0,
                                                        class GGS_String constinArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMSignatureForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterForGeneration_5D_ & outArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument2,
                                 class GGS_Location & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NonterminalLabelMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_NonterminalLabelMap ;
  friend class DownEnumerator_NonterminalLabelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_NonterminalLabelMap mProperty_mLabelMap ;
  public: inline GGS_NonterminalLabelMap readProperty_mLabelMap (void) const {
    return mProperty_mLabelMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonterminalMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelMap (const GGS_NonterminalLabelMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonterminalMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                         const GGS_NonterminalLabelMap & in_mLabelMap) ;

//--------------------------------- Copy constructor
  public: GGS_NonterminalMap_2D_ELEMENT (const GGS_NonterminalMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonterminalMap_2D_ELEMENT & operator = (const GGS_NonterminalMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalMap_2D_ELEMENT init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS_NonterminalLabelMap & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: NonterminalMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_NonterminalMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_NonterminalMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_NonterminalMap_2D_ELEMENT_3F_ (const GGS_NonterminalMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_NonterminalMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_NonterminalMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [FormalInputParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FormalInputParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FormalInputParameterForGeneration_5D_ (const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FormalInputParameterForGeneration_5D_ (const DownEnumerator__5B_FormalInputParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_FormalInputParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_FormalInputParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalInputParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalInputParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FormalInputParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FormalInputParameterForGeneration_5D_ (const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FormalInputParameterForGeneration_5D_ (const UpEnumerator__5B_FormalInputParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_FormalInputParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_FormalInputParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalInputParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalInputParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FormalInputParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FormalInputParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FormalInputParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FormalInputParameterForGeneration_5D_ (const GGS__5B_FormalInputParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ & operator = (const GGS__5B_FormalInputParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FormalInputParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_FormalInputParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FormalInputParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FormalInputParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FormalInputParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FormalInputParameterForGeneration_5D_ add_operation (const GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FormalInputParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FormalInputParameterForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FormalInputParameterForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FormalInputParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FormalInputParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FormalInputParameterForGeneration getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_FormalInputParameterForGeneration getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                              const class GGS_U_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FormalInputParameterForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FormalInputParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FormalInputParameterForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_FormalInputParameterForGeneration final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_String mProperty_mFormalArgumentCppName ;
  public: inline GGS_String readProperty_mFormalArgumentCppName (void) const {
    return mProperty_mFormalArgumentCppName ;
  }

  public: GGS_LocatedString mProperty_mFormalArgumentName ;
  public: inline GGS_LocatedString readProperty_mFormalArgumentName (void) const {
    return mProperty_mFormalArgumentName ;
  }

  public: GGS_Bool mProperty_mIsConstant ;
  public: inline GGS_Bool readProperty_mIsConstant (void) const {
    return mProperty_mIsConstant ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FormalInputParameterForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentCppName = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

  public: inline void setter_setMIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsConstant = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FormalInputParameterForGeneration (const GGS_LocatedString & in_mFormalSelector,
                                                 const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                 const GGS_String & in_mFormalArgumentCppName,
                                                 const GGS_LocatedString & in_mFormalArgumentName,
                                                 const GGS_Bool & in_mIsConstant) ;

//--------------------------------- Copy constructor
  public: GGS_FormalInputParameterForGeneration (const GGS_FormalInputParameterForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FormalInputParameterForGeneration & operator = (const GGS_FormalInputParameterForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FormalInputParameterForGeneration init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                 const class GGS_String & inOperand2,
                                                                                 const class GGS_LocatedString & inOperand3,
                                                                                 const class GGS_Bool & inOperand4,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticDeclarationWithHeaderForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticDeclarationWithHeaderForGeneration : public GGS_SemanticDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_SemanticDeclarationWithHeaderForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticDeclarationWithHeaderForGeneration (const class cPtr_SemanticDeclarationWithHeaderForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_generateHeader (void) const ;

  public: class GGS_String readProperty_implementationCppFileName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticDeclarationWithHeaderForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName (const class GGS_String & inOperand0,
                                                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                                                    const class GGS_String & inOperand2,
                                                                                                                                    Compiler * inCompiler
                                                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticDeclarationWithHeaderForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticDeclarationWithHeaderForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticDeclarationWithHeaderForGeneration : public cPtr_SemanticDeclarationForGeneration {

//--------------------------------- Initializers
  public: void SemanticDeclarationWithHeaderForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName (const class GGS_String & inOperand0,
                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                              Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;


//--- Properties
  public: GGS_Bool mProperty_generateHeader ;
  public: GGS_String mProperty_implementationCppFileName ;


//--- Default constructor
  public: cPtr_SemanticDeclarationWithHeaderForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticDeclarationWithHeaderForGeneration (const GGS_String & in_infoMessage,
                                                           const GGS_Bool & in_generateHeader,
                                                           const GGS_String & in_implementationCppFileName,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticTypeForGeneration : public GGS_SemanticDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_SemanticTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticTypeForGeneration (const class cPtr_SemanticTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mSelfTypeEntry (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticTypeForGeneration init_21_infoMessage_21_ (const class GGS_String & inOperand0,
                                                                        const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticTypeForGeneration : public cPtr_SemanticDeclarationForGeneration {

//--------------------------------- Initializers
  public: void SemanticTypeForGeneration_init_21_infoMessage_21_ (const class GGS_String & inOperand0,
                                                                  const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mSelfTypeEntry ;


//--- Default constructor
  public: cPtr_SemanticTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticTypeForGeneration (const GGS_String & in_infoMessage,
                                          const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ActualInputParameterAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ActualInputParameterAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ActualInputParameterAST_5D_ (const class GGS__5B_ActualInputParameterAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ActualInputParameterAST_5D_ (const DownEnumerator__5B_ActualInputParameterAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ActualInputParameterAST_5D_ & operator = (const DownEnumerator__5B_ActualInputParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualInputParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualInputParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ActualInputParameterAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ActualInputParameterAST_5D_ (const class GGS__5B_ActualInputParameterAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ActualInputParameterAST_5D_ (const UpEnumerator__5B_ActualInputParameterAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ActualInputParameterAST_5D_ & operator = (const UpEnumerator__5B_ActualInputParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualInputParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualInputParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ActualInputParameterAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ActualInputParameterAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ActualInputParameterAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ActualInputParameterAST_5D_ (const GGS__5B_ActualInputParameterAST_5D_ & inSource) ;
  public: GGS__5B_ActualInputParameterAST_5D_ & operator = (const GGS__5B_ActualInputParameterAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ActualInputParameterAST_5D_ ;
 friend class DownEnumerator__5B_ActualInputParameterAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ActualInputParameterAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ActualInputParameterAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ActualInputParameterAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ActualInputParameterAST_5D_ add_operation (const GGS__5B_ActualInputParameterAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ActualInputParameterAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ActualInputParameterAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ActualInputParameterAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ActualInputParameterAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ActualInputParameterAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ActualInputParameterAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_ActualInputParameterAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualInputParameterAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualInputParameterAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualInputParameterAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ActualInputParameterAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ActualInputParameterAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractInputParameter reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractInputParameter : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractInputParameter (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractInputParameter (const class cPtr_AbstractInputParameter * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractInputParameter init (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractInputParameter & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ActualInputParameterAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ActualInputParameterAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: inline GGS_LocatedString readProperty_mActualSelector (void) const {
    return mProperty_mActualSelector ;
  }

  public: GGS_AbstractInputParameter mProperty_mInputParameter ;
  public: inline GGS_AbstractInputParameter readProperty_mInputParameter (void) const {
    return mProperty_mInputParameter ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ActualInputParameterAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMActualSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mActualSelector = inValue ;
  }

  public: inline void setter_setMInputParameter (const GGS_AbstractInputParameter & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputParameter = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ActualInputParameterAST (const GGS_LocatedString & in_mActualSelector,
                                       const GGS_AbstractInputParameter & in_mInputParameter) ;

//--------------------------------- Copy constructor
  public: GGS_ActualInputParameterAST (const GGS_ActualInputParameterAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ActualInputParameterAST & operator = (const GGS_ActualInputParameterAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualInputParameterAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                           const class GGS_AbstractInputParameter & inOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SyntaxComponentForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ (const class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ (const DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxComponentForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxComponentForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ (const class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ (const UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxComponentForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxComponentForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxComponentForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ (const GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & operator = (const GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_SyntaxComponentForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxComponentForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ add_operation (const GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxComponentForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxComponentForGrammarAnalysis constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxComponentForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxComponentForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxComponentForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxComponentForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxComponentForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentForGrammarAnalysis_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                              const class GGS_U_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxComponentForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxComponentForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ProductionRuleForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProductionRuleForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProductionRuleForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProductionRuleForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProductionRuleForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ProductionRuleForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ProductionRuleForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ProductionRuleForGrammarAnalysis_5D_ (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & operator = (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ProductionRuleForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ProductionRuleForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ProductionRuleForGrammarAnalysis_5D_ add_operation (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ProductionRuleForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ProductionRuleForGrammarAnalysis constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ProductionRuleForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ProductionRuleForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ProductionRuleForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ProductionRuleForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ProductionRuleForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ProductionRuleForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ProductionRuleForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxComponentForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxComponentForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS__5B_ProductionRuleForGrammarAnalysis_5D_ mProperty_mProductionRulesList ;
  public: inline GGS__5B_ProductionRuleForGrammarAnalysis_5D_ readProperty_mProductionRulesList (void) const {
    return mProperty_mProductionRulesList ;
  }

  public: GGS_LocatedString mProperty_mSyntaxComponentName ;
  public: inline GGS_LocatedString readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxComponentForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMProductionRulesList (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductionRulesList = inValue ;
  }

  public: inline void setter_setMSyntaxComponentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxComponentForGrammarAnalysis (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & in_mProductionRulesList,
                                                 const GGS_LocatedString & in_mSyntaxComponentName) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxComponentForGrammarAnalysis (const GGS_SyntaxComponentForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxComponentForGrammarAnalysis & operator = (const GGS_SyntaxComponentForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxComponentForGrammarAnalysis init_21__21_ (const class GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Row] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Row_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Row_5D_ (const class GGS__5B_Row_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Row_5D_ (const DownEnumerator__5B_Row_5D_ &) = delete ;
  private: DownEnumerator__5B_Row_5D_ & operator = (const DownEnumerator__5B_Row_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Row current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Row> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Row_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Row_5D_ (const class GGS__5B_Row_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Row_5D_ (const UpEnumerator__5B_Row_5D_ &) = delete ;
  private: UpEnumerator__5B_Row_5D_ & operator = (const UpEnumerator__5B_Row_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Row current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Row> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Row_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Row> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Row_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Row_5D_ (const GGS__5B_Row_5D_ & inSource) ;
  public: GGS__5B_Row_5D_ & operator = (const GGS__5B_Row_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Row_5D_ ;
 friend class DownEnumerator__5B_Row_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Row_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Row_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Row & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Row_5D_ add_operation (const GGS__5B_Row_5D_ & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Row constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Row constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Row & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Row & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Row & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Row getter_first (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_Row getter_last (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Row_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Row_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Row_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                const class GGS_U_33__32_ & constinOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Row readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Row inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @Row struct
//--------------------------------------------------------------------------------------------------

class GGS_Row final {
//--------------------------------- Properties
  public: GGS__5B_StringString_5D_ mProperty_columns ;
  public: inline GGS__5B_StringString_5D_ readProperty_columns (void) const {
    return mProperty_columns ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Row (void) ;

//--------------------------------- Property setters
  public: inline void setter_setColumns (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_columns = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Row (const GGS__5B_StringString_5D_ & in_columns) ;

//--------------------------------- Copy constructor
  public: GGS_Row (const GGS_Row & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Row & operator = (const GGS_Row & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Row init_21_ (const class GGS__5B_StringString_5D_ & inOperand0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ProductionRuleForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_ProductionRuleForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLeftNonterminalSymbol ;
  public: inline GGS_LocatedString readProperty_mLeftNonterminalSymbol (void) const {
    return mProperty_mLeftNonterminalSymbol ;
  }

  public: GGS_U_33__32_ mProperty_mLeftNonterminalSymbolIndex ;
  public: inline GGS_U_33__32_ readProperty_mLeftNonterminalSymbolIndex (void) const {
    return mProperty_mLeftNonterminalSymbolIndex ;
  }

  public: GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_U_33__32_ mProperty_mProductionIndex ;
  public: inline GGS_U_33__32_ readProperty_mProductionIndex (void) const {
    return mProperty_mProductionIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ProductionRuleForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLeftNonterminalSymbol (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLeftNonterminalSymbol = inValue ;
  }

  public: inline void setter_setMLeftNonterminalSymbolIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLeftNonterminalSymbolIndex = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMProductionIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductionIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ProductionRuleForGrammarAnalysis (const GGS_LocatedString & in_mLeftNonterminalSymbol,
                                                const GGS_U_33__32_ & in_mLeftNonterminalSymbolIndex,
                                                const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & in_mInstructionList,
                                                const GGS_U_33__32_ & in_mProductionIndex) ;

//--------------------------------- Copy constructor
  public: GGS_ProductionRuleForGrammarAnalysis (const GGS_ProductionRuleForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ProductionRuleForGrammarAnalysis & operator = (const GGS_ProductionRuleForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProductionRuleForGrammarAnalysis init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_U_33__32_ & inOperand1,
                                                                            const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand2,
                                                                            const class GGS_U_33__32_ & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ProductionRuleForGrammarAnalysis.displayRuleVertically
//--------------------------------------------------------------------------------------------------

void extensionMethod_displayRuleVertically (const class GGS_ProductionRuleForGrammarAnalysis inObject,
                                            const class GGS_String constin_inSyntaxComponentName,
                                            class GGS_String & io_ioGeneratedCode,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function escapeForTex
//--------------------------------------------------------------------------------------------------

class GGS_String function_escapeForTex (const class GGS_String & constinArgument0,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @[Row].appendRow
//--------------------------------------------------------------------------------------------------

void extensionSetter_appendRow (class GGS__5B_Row_5D_ & ioObject,
                                const class GGS_String constin_inNodeDefinition,
                                const class GGS_U_33__32_ constin_inRow,
                                const class GGS_U_33__32_ constin_inColumn,
                                class GGS_String & out_outNodeName,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractSyntaxInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_tikzNodeForSyntaxInstruction (class cPtr_AbstractSyntaxInstructionForGrammarAnalysis * inObject,
                                                       class GGS__5B_Row_5D_ & io_ioRowList,
                                                       const class GGS_U_33__32_ constin_inRow,
                                                       class GGS_U_33__32_ & io_ioColumn,
                                                       class GGS_String & io_ioCurrentNode,
                                                       class GGS_String & io_ioArrowShape,
                                                       class GGS_String & io_ioArrows,
                                                       class GGS_U_33__32_ & io_ioMaxUsedRowIndex,
                                                       const class GGS_Bool constin_inDebug,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[AbstractSyntaxInstructionForGrammarAnalysis].tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void extensionMethod_tikzNodeForSyntaxInstruction (const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inObject,
                                                   class GGS__5B_Row_5D_ & io_ioRowList,
                                                   const class GGS_U_33__32_ constin_inRow,
                                                   class GGS_U_33__32_ & io_ioColumn,
                                                   class GGS_String & io_ioCurrentNode,
                                                   class GGS_String & io_ioArrowShape,
                                                   class GGS_String & io_ioArrows,
                                                   class GGS_U_33__32_ & io_ioMaxUsedRowIndex,
                                                   const class GGS_Bool constin_inDebug,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[AbstractSyntaxInstructionForGrammarAnalysis].displayVertically (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_displayVertically (const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractSyntaxInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isLinear (const class cPtr_AbstractSyntaxInstructionForGrammarAnalysis * inObject,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UselessEntityLocationMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_UselessEntityLocationMap final {

  public: DownEnumerator_UselessEntityLocationMap (const class GGS_UselessEntityLocationMap & inMap) ;

  public: ~ DownEnumerator_UselessEntityLocationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mUnusedEntityName (LOCATION_ARGS) const ;

  public: class GGS_Location current_mLocation (LOCATION_ARGS) const ;

  public: class GGS_UselessEntityLocationMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UselessEntityLocationMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_UselessEntityLocationMap (const DownEnumerator_UselessEntityLocationMap &) = delete ;
  private: DownEnumerator_UselessEntityLocationMap & operator = (const DownEnumerator_UselessEntityLocationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_UselessEntityLocationMap final {
  public: UpEnumerator_UselessEntityLocationMap (const class GGS_UselessEntityLocationMap & inMap)  ;

  public: ~ UpEnumerator_UselessEntityLocationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mUnusedEntityName (LOCATION_ARGS) const ;
  public: class GGS_Location current_mLocation (LOCATION_ARGS) const ;
  public: class GGS_UselessEntityLocationMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UselessEntityLocationMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_UselessEntityLocationMap (const UpEnumerator_UselessEntityLocationMap &) = delete ;
  private: UpEnumerator_UselessEntityLocationMap & operator = (const UpEnumerator_UselessEntityLocationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_UselessEntityLocationMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_UselessEntityLocationMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_UselessEntityLocationMap (void) ;

//--- Destructor
  public: ~ GGS_UselessEntityLocationMap (void) ;

//--- Handle copy
  public: GGS_UselessEntityLocationMap (const GGS_UselessEntityLocationMap & inSource) ;
  public: GGS_UselessEntityLocationMap & operator = (const GGS_UselessEntityLocationMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_UselessEntityLocationMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_UselessEntityLocationMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UselessEntityLocationMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UselessEntityLocationMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String constinArgument1,
                                 class GGS_Location constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLocationForKey (class GGS_Location constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMUnusedEntityNameForKey (class GGS_String constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_UselessEntityLocationMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_UselessEntityLocationMap ;
  friend class DownEnumerator_UselessEntityLocationMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UselessEntityLocationMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_UselessEntityLocationMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_String mProperty_mUnusedEntityName ;
  public: inline GGS_String readProperty_mUnusedEntityName (void) const {
    return mProperty_mUnusedEntityName ;
  }

  public: GGS_Location mProperty_mLocation ;
  public: inline GGS_Location readProperty_mLocation (void) const {
    return mProperty_mLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_UselessEntityLocationMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMUnusedEntityName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnusedEntityName = inValue ;
  }

  public: inline void setter_setMLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_UselessEntityLocationMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                                   const GGS_String & in_mUnusedEntityName,
                                                   const GGS_Location & in_mLocation) ;

//--------------------------------- Copy constructor
  public: GGS_UselessEntityLocationMap_2D_ELEMENT (const GGS_UselessEntityLocationMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_UselessEntityLocationMap_2D_ELEMENT & operator = (const GGS_UselessEntityLocationMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UselessEntityLocationMap_2D_ELEMENT init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_String & inOperand1,
                                                                           const class GGS_Location & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: UselessEntityLocationMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_UselessEntityLocationMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_UselessEntityLocationMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_UselessEntityLocationMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_UselessEntityLocationMap_2D_ELEMENT_3F_ (const GGS_UselessEntityLocationMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_UselessEntityLocationMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_UselessEntityLocationMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @HeaderCompositionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_HeaderCompositionMap final {

  public: DownEnumerator_HeaderCompositionMap (const class GGS_HeaderCompositionMap & inMap) ;

  public: ~ DownEnumerator_HeaderCompositionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_StringSet current_mInclusion (LOCATION_ARGS) const ;

  public: class GGS_String current_mHeaderString (LOCATION_ARGS) const ;

  public: class GGS_HeaderCompositionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderCompositionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_HeaderCompositionMap (const DownEnumerator_HeaderCompositionMap &) = delete ;
  private: DownEnumerator_HeaderCompositionMap & operator = (const DownEnumerator_HeaderCompositionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_HeaderCompositionMap final {
  public: UpEnumerator_HeaderCompositionMap (const class GGS_HeaderCompositionMap & inMap)  ;

  public: ~ UpEnumerator_HeaderCompositionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_StringSet current_mInclusion (LOCATION_ARGS) const ;
  public: class GGS_String current_mHeaderString (LOCATION_ARGS) const ;
  public: class GGS_HeaderCompositionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderCompositionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_HeaderCompositionMap (const UpEnumerator_HeaderCompositionMap &) = delete ;
  private: UpEnumerator_HeaderCompositionMap & operator = (const UpEnumerator_HeaderCompositionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_HeaderCompositionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_HeaderCompositionMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_HeaderCompositionMap (void) ;

//--- Destructor
  public: ~ GGS_HeaderCompositionMap (void) ;

//--- Handle copy
  public: GGS_HeaderCompositionMap (const GGS_HeaderCompositionMap & inSource) ;
  public: GGS_HeaderCompositionMap & operator = (const GGS_HeaderCompositionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_HeaderCompositionMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_HeaderCompositionMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderCompositionMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_HeaderCompositionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_StringSet constinArgument1,
                                 class GGS_String constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMHeaderStringForKey (class GGS_String constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMInclusionForKey (class GGS_StringSet constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_StringSet & outArgument1,
                                 class GGS_String & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_HeaderCompositionMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_HeaderCompositionMap ;
  friend class DownEnumerator_HeaderCompositionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @HeaderCompositionMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_HeaderCompositionMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_StringSet mProperty_mInclusion ;
  public: inline GGS_StringSet readProperty_mInclusion (void) const {
    return mProperty_mInclusion ;
  }

  public: GGS_String mProperty_mHeaderString ;
  public: inline GGS_String readProperty_mHeaderString (void) const {
    return mProperty_mHeaderString ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_HeaderCompositionMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMInclusion (const GGS_StringSet & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInclusion = inValue ;
  }

  public: inline void setter_setMHeaderString (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHeaderString = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_HeaderCompositionMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                               const GGS_StringSet & in_mInclusion,
                                               const GGS_String & in_mHeaderString) ;

//--------------------------------- Copy constructor
  public: GGS_HeaderCompositionMap_2D_ELEMENT (const GGS_HeaderCompositionMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_HeaderCompositionMap_2D_ELEMENT & operator = (const GGS_HeaderCompositionMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_HeaderCompositionMap_2D_ELEMENT init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                       const class GGS_StringSet & inOperand1,
                                                                       const class GGS_String & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: HeaderCompositionMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_HeaderCompositionMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_HeaderCompositionMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_HeaderCompositionMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_HeaderCompositionMap_2D_ELEMENT_3F_ (const GGS_HeaderCompositionMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_HeaderCompositionMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_HeaderCompositionMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @HeaderRepartitionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_HeaderRepartitionMap final {

  public: DownEnumerator_HeaderRepartitionMap (const class GGS_HeaderRepartitionMap & inMap) ;

  public: ~ DownEnumerator_HeaderRepartitionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mHeaderFileName (LOCATION_ARGS) const ;

  public: class GGS_HeaderRepartitionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderRepartitionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_HeaderRepartitionMap (const DownEnumerator_HeaderRepartitionMap &) = delete ;
  private: DownEnumerator_HeaderRepartitionMap & operator = (const DownEnumerator_HeaderRepartitionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_HeaderRepartitionMap final {
  public: UpEnumerator_HeaderRepartitionMap (const class GGS_HeaderRepartitionMap & inMap)  ;

  public: ~ UpEnumerator_HeaderRepartitionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mHeaderFileName (LOCATION_ARGS) const ;
  public: class GGS_HeaderRepartitionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderRepartitionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_HeaderRepartitionMap (const UpEnumerator_HeaderRepartitionMap &) = delete ;
  private: UpEnumerator_HeaderRepartitionMap & operator = (const UpEnumerator_HeaderRepartitionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_HeaderRepartitionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_HeaderRepartitionMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_HeaderRepartitionMap (void) ;

//--- Destructor
  public: ~ GGS_HeaderRepartitionMap (void) ;

//--- Handle copy
  public: GGS_HeaderRepartitionMap (const GGS_HeaderRepartitionMap & inSource) ;
  public: GGS_HeaderRepartitionMap & operator = (const GGS_HeaderRepartitionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_HeaderRepartitionMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_HeaderRepartitionMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_HeaderRepartitionMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_HeaderRepartitionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMHeaderFileNameForKey (class GGS_String constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_HeaderRepartitionMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_HeaderRepartitionMap ;
  friend class DownEnumerator_HeaderRepartitionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @HeaderRepartitionMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_HeaderRepartitionMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_String mProperty_mHeaderFileName ;
  public: inline GGS_String readProperty_mHeaderFileName (void) const {
    return mProperty_mHeaderFileName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_HeaderRepartitionMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMHeaderFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHeaderFileName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_HeaderRepartitionMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                               const GGS_String & in_mHeaderFileName) ;

//--------------------------------- Copy constructor
  public: GGS_HeaderRepartitionMap_2D_ELEMENT (const GGS_HeaderRepartitionMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_HeaderRepartitionMap_2D_ELEMENT & operator = (const GGS_HeaderRepartitionMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_HeaderRepartitionMap_2D_ELEMENT init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_String & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: HeaderRepartitionMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_HeaderRepartitionMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_HeaderRepartitionMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_HeaderRepartitionMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_HeaderRepartitionMap_2D_ELEMENT_3F_ (const GGS_HeaderRepartitionMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_HeaderRepartitionMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_HeaderRepartitionMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalImplicitRuleAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalImplicitRuleAST : public GGS_AbstractLexicalRuleAST {
//--------------------------------- Default constructor
  public: GGS_LexicalImplicitRuleAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalImplicitRuleAST (const class cPtr_LexicalImplicitRuleAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mListName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalImplicitRuleAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalImplicitRuleAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalImplicitRuleAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalImplicitRuleAST : public cPtr_AbstractLexicalRuleAST {

//--------------------------------- Initializers
  public: void LexicalImplicitRuleAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                Compiler * inCompiler) ;


//--- Extension func generateLexicalRuleCode
  public: virtual class GGS_String getter_generateLexicalRuleCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaCode
  public: virtual class GGS_String getter_generateSwiftCocoaCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalRuleUsesLoopLocalVar
  public: virtual class GGS_Bool getter_lexicalRuleUsesLoopLocalVar (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRule
  public: virtual void method_checkLexicalRule (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mListName ;


//--- Default constructor
  public: cPtr_LexicalImplicitRuleAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalImplicitRuleAST (const GGS_LocatedString & in_mListName,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalImplicitRuleAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExplicitTokenListMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalExplicitTokenListMap final {

  public: DownEnumerator_LexicalExplicitTokenListMap (const class GGS_LexicalExplicitTokenListMap & inMap) ;

  public: ~ DownEnumerator_LexicalExplicitTokenListMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mTerminal (LOCATION_ARGS) const ;

  public: class GGS_Bool current_atomicSelection (LOCATION_ARGS) const ;

  public: class GGS_LexicalExplicitTokenListMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalExplicitTokenListMap (const DownEnumerator_LexicalExplicitTokenListMap &) = delete ;
  private: DownEnumerator_LexicalExplicitTokenListMap & operator = (const DownEnumerator_LexicalExplicitTokenListMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalExplicitTokenListMap final {
  public: UpEnumerator_LexicalExplicitTokenListMap (const class GGS_LexicalExplicitTokenListMap & inMap)  ;

  public: ~ UpEnumerator_LexicalExplicitTokenListMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mTerminal (LOCATION_ARGS) const ;
  public: class GGS_Bool current_atomicSelection (LOCATION_ARGS) const ;
  public: class GGS_LexicalExplicitTokenListMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalExplicitTokenListMap (const UpEnumerator_LexicalExplicitTokenListMap &) = delete ;
  private: UpEnumerator_LexicalExplicitTokenListMap & operator = (const UpEnumerator_LexicalExplicitTokenListMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalExplicitTokenListMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalExplicitTokenListMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalExplicitTokenListMap (void) ;

//--- Handle copy
  public: GGS_LexicalExplicitTokenListMap (const GGS_LexicalExplicitTokenListMap & inSource) ;
  public: GGS_LexicalExplicitTokenListMap & operator = (const GGS_LexicalExplicitTokenListMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalExplicitTokenListMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExplicitTokenListMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setAtomicSelectionForKey (class GGS_Bool constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalForKey (class GGS_LocatedString constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalExplicitTokenListMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalExplicitTokenListMap ;
  friend class DownEnumerator_LexicalExplicitTokenListMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExplicitTokenListMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mTerminal ;
  public: inline GGS_LocatedString readProperty_mTerminal (void) const {
    return mProperty_mTerminal ;
  }

  public: GGS_Bool mProperty_atomicSelection ;
  public: inline GGS_Bool readProperty_atomicSelection (void) const {
    return mProperty_atomicSelection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMTerminal (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminal = inValue ;
  }

  public: inline void setter_setAtomicSelection (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_atomicSelection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                                      const GGS_LocatedString & in_mTerminal,
                                                      const GGS_Bool & in_atomicSelection) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT (const GGS_LexicalExplicitTokenListMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT & operator = (const GGS_LexicalExplicitTokenListMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExplicitTokenListMap_2D_ELEMENT init_21__21__21_atomicSelection (const class GGS_LocatedString & inOperand0,
                                                                                             const class GGS_LocatedString & inOperand1,
                                                                                             const class GGS_Bool & inOperand2,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalExplicitTokenListMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalExplicitTokenListMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalExplicitTokenListMap_2D_ELEMENT_3F_ (const GGS_LexicalExplicitTokenListMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalExplicitTokenListMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalExplicitTokenListMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedToken struct
//--------------------------------------------------------------------------------------------------

class GGS_SortedToken final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_mLength ;
  public: inline GGS_U_33__32_ readProperty_mLength (void) const {
    return mProperty_mLength ;
  }

  public: GGS_String mProperty_mName ;
  public: inline GGS_String readProperty_mName (void) const {
    return mProperty_mName ;
  }

  public: GGS_String mProperty_mTerminalName ;
  public: inline GGS_String readProperty_mTerminalName (void) const {
    return mProperty_mTerminalName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SortedToken (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLength (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLength = inValue ;
  }

  public: inline void setter_setMName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

  public: inline void setter_setMTerminalName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SortedToken (const GGS_U_33__32_ & in_mLength,
                           const GGS_String & in_mName,
                           const GGS_String & in_mTerminalName) ;

//--------------------------------- Copy constructor
  public: GGS_SortedToken (const GGS_SortedToken & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SortedToken & operator = (const GGS_SortedToken & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedToken init_21__21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                   const class GGS_String & inOperand1,
                                                   const class GGS_String & inOperand2,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: SortedTokenArray array
//--------------------------------------------------------------------------------------------------

class DownEnumerator_SortedTokenArray final {
//--- Constructor
  public: DownEnumerator_SortedTokenArray (const class GGS_SortedTokenArray & inOperand) ;

//--- No copy
  private: DownEnumerator_SortedTokenArray (const DownEnumerator_SortedTokenArray &) = delete ;
  private: DownEnumerator_SortedTokenArray & operator = (const DownEnumerator_SortedTokenArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedToken current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedToken> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SortedTokenArray final {
//--- Constructor
  public: UpEnumerator_SortedTokenArray (const class GGS_SortedTokenArray & inOperand) ;

//--- No copy
  private: UpEnumerator_SortedTokenArray (const UpEnumerator_SortedTokenArray &) = delete ;
  private: UpEnumerator_SortedTokenArray & operator = (const UpEnumerator_SortedTokenArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedToken current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedToken> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SortedTokenArray final {
//--------------------------------- Private property
  private: GenericArray <GGS_SortedToken> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS_SortedTokenArray (void) ;

//--------------------------------- Handle copy
  public: GGS_SortedTokenArray (const GGS_SortedTokenArray & inSource) ;
  public: GGS_SortedTokenArray & operator = (const GGS_SortedTokenArray & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator_SortedTokenArray ;
 friend class DownEnumerator_SortedTokenArray ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--------------------------------- Methods that every type should implement
  public: inline bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedTokenArray init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_SortedTokenArray inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SortedToken & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS_SortedTokenArray add_operation (const GGS_SortedTokenArray & inOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SortedToken constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SortedToken & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SortedToken & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SortedToken & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SortedToken getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedToken getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedTokenArray getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedTokenArray getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                     const class GGS_U_33__32_ & constinOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SortedToken readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExplicitTokenListMapMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalExplicitTokenListMapMap final {

  public: DownEnumerator_LexicalExplicitTokenListMapMap (const class GGS_LexicalExplicitTokenListMapMap & inMap) ;

  public: ~ DownEnumerator_LexicalExplicitTokenListMapMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LexicalExplicitTokenListMap current_mExplicitTokenListMap (LOCATION_ARGS) const ;

  public: class GGS_SortedTokenArray current_mTokenSortedList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mShouldBeGenerated (LOCATION_ARGS) const ;

  public: class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalExplicitTokenListMapMap (const DownEnumerator_LexicalExplicitTokenListMapMap &) = delete ;
  private: DownEnumerator_LexicalExplicitTokenListMapMap & operator = (const DownEnumerator_LexicalExplicitTokenListMapMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalExplicitTokenListMapMap final {
  public: UpEnumerator_LexicalExplicitTokenListMapMap (const class GGS_LexicalExplicitTokenListMapMap & inMap)  ;

  public: ~ UpEnumerator_LexicalExplicitTokenListMapMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LexicalExplicitTokenListMap current_mExplicitTokenListMap (LOCATION_ARGS) const ;
  public: class GGS_SortedTokenArray current_mTokenSortedList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mShouldBeGenerated (LOCATION_ARGS) const ;
  public: class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalExplicitTokenListMapMap (const UpEnumerator_LexicalExplicitTokenListMapMap &) = delete ;
  private: UpEnumerator_LexicalExplicitTokenListMapMap & operator = (const UpEnumerator_LexicalExplicitTokenListMapMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMapMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalExplicitTokenListMapMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalExplicitTokenListMapMap (void) ;

//--- Handle copy
  public: GGS_LexicalExplicitTokenListMapMap (const GGS_LexicalExplicitTokenListMapMap & inSource) ;
  public: GGS_LexicalExplicitTokenListMapMap & operator = (const GGS_LexicalExplicitTokenListMapMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExplicitTokenListMapMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LexicalExplicitTokenListMap constinArgument1,
                                 class GGS_SortedTokenArray constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMExplicitTokenListMapForKey (class GGS_LexicalExplicitTokenListMap constinArgument0,
                                                      class GGS_String constinArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMShouldBeGeneratedForKey (class GGS_Bool constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setMTokenSortedListForKey (class GGS_SortedTokenArray constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LexicalExplicitTokenListMap & outArgument1,
                                 class GGS_SortedTokenArray & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalExplicitTokenListMapMap ;
  friend class DownEnumerator_LexicalExplicitTokenListMapMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExplicitTokenListMapMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LexicalExplicitTokenListMap mProperty_mExplicitTokenListMap ;
  public: inline GGS_LexicalExplicitTokenListMap readProperty_mExplicitTokenListMap (void) const {
    return mProperty_mExplicitTokenListMap ;
  }

  public: GGS_SortedTokenArray mProperty_mTokenSortedList ;
  public: inline GGS_SortedTokenArray readProperty_mTokenSortedList (void) const {
    return mProperty_mTokenSortedList ;
  }

  public: GGS_Bool mProperty_mShouldBeGenerated ;
  public: inline GGS_Bool readProperty_mShouldBeGenerated (void) const {
    return mProperty_mShouldBeGenerated ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExplicitTokenListMap (const GGS_LexicalExplicitTokenListMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExplicitTokenListMap = inValue ;
  }

  public: inline void setter_setMTokenSortedList (const GGS_SortedTokenArray & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTokenSortedList = inValue ;
  }

  public: inline void setter_setMShouldBeGenerated (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mShouldBeGenerated = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                                         const GGS_LexicalExplicitTokenListMap & in_mExplicitTokenListMap,
                                                         const GGS_SortedTokenArray & in_mTokenSortedList,
                                                         const GGS_Bool & in_mShouldBeGenerated) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT (const GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT & operator = (const GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                     const class GGS_LexicalExplicitTokenListMap & inOperand1,
                                                                                     const class GGS_SortedTokenArray & inOperand2,
                                                                                     const class GGS_Bool & inOperand3,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalExplicitTokenListMapMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT_3F_ (const GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalExplicitTokenListMapMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalMessageMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalMessageMap final {

  public: DownEnumerator_LexicalMessageMap (const class GGS_LexicalMessageMap & inMap) ;

  public: ~ DownEnumerator_LexicalMessageMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mLexicalMessage (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mMessageIsUsed (LOCATION_ARGS) const ;

  public: class GGS_LexicalMessageMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalMessageMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalMessageMap (const DownEnumerator_LexicalMessageMap &) = delete ;
  private: DownEnumerator_LexicalMessageMap & operator = (const DownEnumerator_LexicalMessageMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalMessageMap final {
  public: UpEnumerator_LexicalMessageMap (const class GGS_LexicalMessageMap & inMap)  ;

  public: ~ UpEnumerator_LexicalMessageMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mLexicalMessage (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mMessageIsUsed (LOCATION_ARGS) const ;
  public: class GGS_LexicalMessageMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalMessageMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalMessageMap (const UpEnumerator_LexicalMessageMap &) = delete ;
  private: UpEnumerator_LexicalMessageMap & operator = (const UpEnumerator_LexicalMessageMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalMessageMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalMessageMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalMessageMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalMessageMap (void) ;

//--- Handle copy
  public: GGS_LexicalMessageMap (const GGS_LexicalMessageMap & inSource) ;
  public: GGS_LexicalMessageMap & operator = (const GGS_LexicalMessageMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalMessageMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalMessageMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalMessageMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalMessageMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_LexicalMessageMap_2D_ELEMENT constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalMessageForKey (class GGS_LocatedString constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMMessageIsUsedForKey (class GGS_Bool constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalMessageMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalMessageMap_2D_ELEMENT readSubscript__3F_searchKey (const class GGS_LocatedString & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalMessageMap ;
  friend class DownEnumerator_LexicalMessageMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalMessageMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalMessageMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mLexicalMessage ;
  public: inline GGS_LocatedString readProperty_mLexicalMessage (void) const {
    return mProperty_mLexicalMessage ;
  }

  public: GGS_Bool mProperty_mMessageIsUsed ;
  public: inline GGS_Bool readProperty_mMessageIsUsed (void) const {
    return mProperty_mMessageIsUsed ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalMessageMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalMessage = inValue ;
  }

  public: inline void setter_setMMessageIsUsed (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMessageIsUsed = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalMessageMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                            const GGS_LocatedString & in_mLexicalMessage,
                                            const GGS_Bool & in_mMessageIsUsed) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalMessageMap_2D_ELEMENT (const GGS_LexicalMessageMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalMessageMap_2D_ELEMENT & operator = (const GGS_LexicalMessageMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalMessageMap_2D_ELEMENT init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    const class GGS_Bool & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalMessageMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalMessageMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalMessageMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalMessageMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalMessageMap_2D_ELEMENT_3F_ (const GGS_LexicalMessageMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalMessageMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalMessageMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @LexicalArgumentModeAST (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_LexicalArgumentModeAST final {
//--------------------------------- Default constructor
  public: GGS_LexicalArgumentModeAST (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_lexicalInputMode = 1,
    enum_lexicalInputOutputMode = 2
  } ;
  
//--------------------------------- Private properties
  private: Enumeration mEnumerationValue ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const {
    return Enumeration::invalid != mEnumerationValue ;
  }

  public: inline void drop (void) {
    mEnumerationValue = Enumeration::invalid ;
  }

  public: inline Enumeration enumValue (void) const {
    return mEnumerationValue ;
  }

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_LexicalArgumentModeAST class_func_lexicalInputMode (LOCATION_ARGS) ;

  public: static class GGS_LexicalArgumentModeAST class_func_lexicalInputOutputMode (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalArgumentModeAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalFunctionFormalArgumentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalFunctionFormalArgumentAST final {
//--------------------------------- Properties
  public: GGS_LexicalTypeEnum mProperty_mLexicalType ;
  public: inline GGS_LexicalTypeEnum readProperty_mLexicalType (void) const {
    return mProperty_mLexicalType ;
  }

  public: GGS_String mProperty_mArgumentNameForComment ;
  public: inline GGS_String readProperty_mArgumentNameForComment (void) const {
    return mProperty_mArgumentNameForComment ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalFunctionFormalArgumentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexicalType (const GGS_LexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

  public: inline void setter_setMArgumentNameForComment (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentNameForComment = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalFunctionFormalArgumentAST (const GGS_LexicalTypeEnum & in_mLexicalType,
                                                const GGS_String & in_mArgumentNameForComment) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalFunctionFormalArgumentAST (const GGS_LexicalFunctionFormalArgumentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalFunctionFormalArgumentAST & operator = (const GGS_LexicalFunctionFormalArgumentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalFunctionFormalArgumentAST init_21__21_ (const class GGS_LexicalTypeEnum & inOperand0,
                                                                    const class GGS_String & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalFunctionFormalArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ (const class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ (const DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ & operator = (const DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalFunctionFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalFunctionFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ (const class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ (const UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ & operator = (const UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalFunctionFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalFunctionFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalFunctionFormalArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalFunctionFormalArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalFunctionFormalArgumentAST_5D_ (const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inSource) ;
  public: GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & operator = (const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ ;
 friend class DownEnumerator__5B_LexicalFunctionFormalArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalFunctionFormalArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalFunctionFormalArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalFunctionFormalArgumentAST_5D_ add_operation (const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalFunctionFormalArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalFunctionFormalArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalFunctionFormalArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalFunctionFormalArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalFunctionFormalArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalFunctionFormalArgumentAST getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalFunctionFormalArgumentAST getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalFunctionFormalArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalFunctionFormalArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalFunctionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalFunctionMap final {

  public: DownEnumerator_LexicalFunctionMap (const class GGS_LexicalFunctionMap & inMap) ;

  public: ~ DownEnumerator_LexicalFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ current_mLexicalTypeList (LOCATION_ARGS) const ;

  public: class GGS_LexicalTypeEnum current_mReturnedLexicalType (LOCATION_ARGS) const ;

  public: class GGS_LexicalFunctionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalFunctionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalFunctionMap (const DownEnumerator_LexicalFunctionMap &) = delete ;
  private: DownEnumerator_LexicalFunctionMap & operator = (const DownEnumerator_LexicalFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalFunctionMap final {
  public: UpEnumerator_LexicalFunctionMap (const class GGS_LexicalFunctionMap & inMap)  ;

  public: ~ UpEnumerator_LexicalFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ current_mLexicalTypeList (LOCATION_ARGS) const ;
  public: class GGS_LexicalTypeEnum current_mReturnedLexicalType (LOCATION_ARGS) const ;
  public: class GGS_LexicalFunctionMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalFunctionMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalFunctionMap (const UpEnumerator_LexicalFunctionMap &) = delete ;
  private: UpEnumerator_LexicalFunctionMap & operator = (const UpEnumerator_LexicalFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalFunctionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalFunctionMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalFunctionMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalFunctionMap (void) ;

//--- Handle copy
  public: GGS_LexicalFunctionMap (const GGS_LexicalFunctionMap & inSource) ;
  public: GGS_LexicalFunctionMap & operator = (const GGS_LexicalFunctionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalFunctionMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalFunctionMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalFunctionMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalFunctionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ constinArgument1,
                                 class GGS_LexicalTypeEnum constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalTypeListForKey (class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedLexicalTypeForKey (class GGS_LexicalTypeEnum constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & outArgument1,
                                 class GGS_LexicalTypeEnum & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalFunctionMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalFunctionMap ;
  friend class DownEnumerator_LexicalFunctionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalFunctionMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalFunctionMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_LexicalFunctionFormalArgumentAST_5D_ mProperty_mLexicalTypeList ;
  public: inline GGS__5B_LexicalFunctionFormalArgumentAST_5D_ readProperty_mLexicalTypeList (void) const {
    return mProperty_mLexicalTypeList ;
  }

  public: GGS_LexicalTypeEnum mProperty_mReturnedLexicalType ;
  public: inline GGS_LexicalTypeEnum readProperty_mReturnedLexicalType (void) const {
    return mProperty_mReturnedLexicalType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalFunctionMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalTypeList (const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalTypeList = inValue ;
  }

  public: inline void setter_setMReturnedLexicalType (const GGS_LexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalFunctionMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                             const GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & in_mLexicalTypeList,
                                             const GGS_LexicalTypeEnum & in_mReturnedLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalFunctionMap_2D_ELEMENT (const GGS_LexicalFunctionMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalFunctionMap_2D_ELEMENT & operator = (const GGS_LexicalFunctionMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalFunctionMap_2D_ELEMENT init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS__5B_LexicalFunctionFormalArgumentAST_5D_ & inOperand1,
                                                                     const class GGS_LexicalTypeEnum & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalFunctionMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalFunctionMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalFunctionMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalFunctionMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalFunctionMap_2D_ELEMENT_3F_ (const GGS_LexicalFunctionMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalFunctionMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalFunctionMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalTagMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalTagMap final {

  public: DownEnumerator_LexicalTagMap (const class GGS_LexicalTagMap & inMap) ;

  public: ~ DownEnumerator_LexicalTagMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LexicalTagMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTagMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalTagMap (const DownEnumerator_LexicalTagMap &) = delete ;
  private: DownEnumerator_LexicalTagMap & operator = (const DownEnumerator_LexicalTagMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalTagMap final {
  public: UpEnumerator_LexicalTagMap (const class GGS_LexicalTagMap & inMap)  ;

  public: ~ UpEnumerator_LexicalTagMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LexicalTagMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTagMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalTagMap (const UpEnumerator_LexicalTagMap &) = delete ;
  private: UpEnumerator_LexicalTagMap & operator = (const UpEnumerator_LexicalTagMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalTagMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalTagMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalTagMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalTagMap (void) ;

//--- Handle copy
  public: GGS_LexicalTagMap (const GGS_LexicalTagMap & inSource) ;
  public: GGS_LexicalTagMap & operator = (const GGS_LexicalTagMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalTagMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalTagMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTagMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalTagMap init (LOCATION_ARGS) ;

  public: static GGS_LexicalTagMap init_21_overridenMap (const class GGS_LexicalTagMap & inOperand0
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_containsAtLevel (const class GGS_String & constinOperand0,
                                                 const class GGS_U_33__32_ & constinOperand1
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalTagMap getter_overriddenMap (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalTagMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalTagMap ;
  friend class DownEnumerator_LexicalTagMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalTagMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTagMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalTagMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalTagMap_2D_ELEMENT (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalTagMap_2D_ELEMENT (const GGS_LexicalTagMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalTagMap_2D_ELEMENT & operator = (const GGS_LexicalTagMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalTagMap_2D_ELEMENT init_21_ (const class GGS_LocatedString & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalTagMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTagMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalTagMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalTagMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalTagMap_2D_ELEMENT_3F_ (const GGS_LexicalTagMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalTagMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalTagMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalRoutineMap final {

  public: DownEnumerator_LexicalRoutineMap (const class GGS_LexicalRoutineMap & inMap) ;

  public: ~ DownEnumerator_LexicalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ current_mLexicalRoutineFormalArgumentList (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ current_mErrorMessageList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_tokenArgument (LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalRoutineMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalRoutineMap (const DownEnumerator_LexicalRoutineMap &) = delete ;
  private: DownEnumerator_LexicalRoutineMap & operator = (const DownEnumerator_LexicalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalRoutineMap final {
  public: UpEnumerator_LexicalRoutineMap (const class GGS_LexicalRoutineMap & inMap)  ;

  public: ~ UpEnumerator_LexicalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ current_mLexicalRoutineFormalArgumentList (LOCATION_ARGS) const ;
  public: class GGS__5B_String_5D_ current_mErrorMessageList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_tokenArgument (LOCATION_ARGS) const ;
  public: class GGS_LexicalRoutineMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalRoutineMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalRoutineMap (const UpEnumerator_LexicalRoutineMap &) = delete ;
  private: UpEnumerator_LexicalRoutineMap & operator = (const UpEnumerator_LexicalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalRoutineMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalRoutineMap (void) ;

//--- Handle copy
  public: GGS_LexicalRoutineMap (const GGS_LexicalRoutineMap & inSource) ;
  public: GGS_LexicalRoutineMap & operator = (const GGS_LexicalRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalRoutineMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalRoutineMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalRoutineMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ constinArgument1,
                                 class GGS__5B_String_5D_ constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMErrorMessageListForKey (class GGS__5B_String_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalRoutineFormalArgumentListForKey (class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ constinArgument0,
                                                                  class GGS_String constinArgument1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setTokenArgumentForKey (class GGS_Bool constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & outArgument1,
                                 class GGS__5B_String_5D_ & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalRoutineMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalRoutineMap ;
  friend class DownEnumerator_LexicalRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalRoutineFormalArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ & operator = (const DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ (const UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ & operator = (const UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalRoutineFormalArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalRoutineFormalArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalRoutineFormalArgumentAST_5D_ (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inSource) ;
  public: GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & operator = (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ ;
 friend class DownEnumerator__5B_LexicalRoutineFormalArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalRoutineFormalArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalRoutineFormalArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalRoutineFormalArgumentAST_5D_ add_operation (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalRoutineFormalArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalRoutineFormalArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalRoutineFormalArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalRoutineFormalArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalRoutineFormalArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineFormalArgumentAST getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineFormalArgumentAST getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalRoutineFormalArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalRoutineFormalArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_LexicalRoutineFormalArgumentAST_5D_ mProperty_mLexicalRoutineFormalArgumentList ;
  public: inline GGS__5B_LexicalRoutineFormalArgumentAST_5D_ readProperty_mLexicalRoutineFormalArgumentList (void) const {
    return mProperty_mLexicalRoutineFormalArgumentList ;
  }

  public: GGS__5B_String_5D_ mProperty_mErrorMessageList ;
  public: inline GGS__5B_String_5D_ readProperty_mErrorMessageList (void) const {
    return mProperty_mErrorMessageList ;
  }

  public: GGS_Bool mProperty_tokenArgument ;
  public: inline GGS_Bool readProperty_tokenArgument (void) const {
    return mProperty_tokenArgument ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalRoutineMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalRoutineFormalArgumentList (const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalRoutineFormalArgumentList = inValue ;
  }

  public: inline void setter_setMErrorMessageList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorMessageList = inValue ;
  }

  public: inline void setter_setTokenArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_tokenArgument = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalRoutineMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                            const GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & in_mLexicalRoutineFormalArgumentList,
                                            const GGS__5B_String_5D_ & in_mErrorMessageList,
                                            const GGS_Bool & in_tokenArgument) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalRoutineMap_2D_ELEMENT (const GGS_LexicalRoutineMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalRoutineMap_2D_ELEMENT & operator = (const GGS_LexicalRoutineMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineMap_2D_ELEMENT init_21__21__21__21_tokenArgument (const class GGS_LocatedString & inOperand0,
                                                                                     const class GGS__5B_LexicalRoutineFormalArgumentAST_5D_ & inOperand1,
                                                                                     const class GGS__5B_String_5D_ & inOperand2,
                                                                                     const class GGS_Bool & inOperand3,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalRoutineMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalRoutineMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalRoutineMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalRoutineMap_2D_ELEMENT_3F_ (const GGS_LexicalRoutineMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalRoutineMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalRoutineMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_TerminalMap final {

  public: DownEnumerator_TerminalMap (const class GGS_TerminalMap & inMap) ;

  public: ~ DownEnumerator_TerminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSentValue_5D_ current_mSentAttributeList (LOCATION_ARGS) const ;

  public: class GGS_TerminalMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_TerminalMap (const DownEnumerator_TerminalMap &) = delete ;
  private: DownEnumerator_TerminalMap & operator = (const DownEnumerator_TerminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_TerminalMap final {
  public: UpEnumerator_TerminalMap (const class GGS_TerminalMap & inMap)  ;

  public: ~ UpEnumerator_TerminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_LexicalSentValue_5D_ current_mSentAttributeList (LOCATION_ARGS) const ;
  public: class GGS_TerminalMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_TerminalMap (const UpEnumerator_TerminalMap &) = delete ;
  private: UpEnumerator_TerminalMap & operator = (const UpEnumerator_TerminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_TerminalMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_TerminalMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_TerminalMap (void) ;

//--- Destructor
  public: ~ GGS_TerminalMap (void) ;

//--- Handle copy
  public: GGS_TerminalMap (const GGS_TerminalMap & inSource) ;
  public: GGS_TerminalMap & operator = (const GGS_TerminalMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_TerminalMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_TerminalMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalSentValue_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMSentAttributeListForKey (class GGS__5B_LexicalSentValue_5D_ constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_LexicalSentValue_5D_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TerminalMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_TerminalMap ;
  friend class DownEnumerator_TerminalMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_LexicalSentValue_5D_ mProperty_mSentAttributeList ;
  public: inline GGS__5B_LexicalSentValue_5D_ readProperty_mSentAttributeList (void) const {
    return mProperty_mSentAttributeList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMSentAttributeList (const GGS__5B_LexicalSentValue_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSentAttributeList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                      const GGS__5B_LexicalSentValue_5D_ & in_mSentAttributeList) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalMap_2D_ELEMENT (const GGS_TerminalMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalMap_2D_ELEMENT & operator = (const GGS_TerminalMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalMap_2D_ELEMENT init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS__5B_LexicalSentValue_5D_ & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: TerminalMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_TerminalMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_TerminalMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_TerminalMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_TerminalMap_2D_ELEMENT_3F_ (const GGS_TerminalMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_TerminalMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_TerminalMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalAttributeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalAttributeMap final {

  public: DownEnumerator_LexicalAttributeMap (const class GGS_LexicalAttributeMap & inMap) ;

  public: ~ DownEnumerator_LexicalAttributeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;

  public: class GGS_LexicalAttributeMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalAttributeMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalAttributeMap (const DownEnumerator_LexicalAttributeMap &) = delete ;
  private: DownEnumerator_LexicalAttributeMap & operator = (const DownEnumerator_LexicalAttributeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalAttributeMap final {
  public: UpEnumerator_LexicalAttributeMap (const class GGS_LexicalAttributeMap & inMap)  ;

  public: ~ UpEnumerator_LexicalAttributeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;
  public: class GGS_LexicalAttributeMap_2D_ELEMENT current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalAttributeMap_2D_ELEMENT>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalAttributeMap (const UpEnumerator_LexicalAttributeMap &) = delete ;
  private: UpEnumerator_LexicalAttributeMap & operator = (const UpEnumerator_LexicalAttributeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalAttributeMap_2D_ELEMENT>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalAttributeMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalAttributeMap (void) ;

//--- Handle copy
  public: GGS_LexicalAttributeMap (const GGS_LexicalAttributeMap & inSource) ;
  public: GGS_LexicalAttributeMap & operator = (const GGS_LexicalAttributeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalAttributeMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalAttributeMap_2D_ELEMENT> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalAttributeMap_2D_ELEMENT>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalAttributeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LexicalTypeEnum constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalTypeForKey (class GGS_LexicalTypeEnum constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LexicalTypeEnum & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalAttributeMap_2D_ELEMENT_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalAttributeMap ;
  friend class DownEnumerator_LexicalAttributeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalAttributeMap-ELEMENT struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeMap_2D_ELEMENT final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LexicalTypeEnum mProperty_mLexicalType ;
  public: inline GGS_LexicalTypeEnum readProperty_mLexicalType (void) const {
    return mProperty_mLexicalType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalAttributeMap_2D_ELEMENT (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalType (const GGS_LexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalAttributeMap_2D_ELEMENT (const GGS_LocatedString & in_lkey,
                                              const GGS_LexicalTypeEnum & in_mLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalAttributeMap_2D_ELEMENT (const GGS_LexicalAttributeMap_2D_ELEMENT & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalAttributeMap_2D_ELEMENT & operator = (const GGS_LexicalAttributeMap_2D_ELEMENT & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalAttributeMap_2D_ELEMENT init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_LexicalTypeEnum & inOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LexicalAttributeMap-ELEMENT? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeMap_2D_ELEMENT_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalAttributeMap_2D_ELEMENT mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalAttributeMap_2D_ELEMENT_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalAttributeMap_2D_ELEMENT_3F_ (const GGS_LexicalAttributeMap_2D_ELEMENT & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalAttributeMap_2D_ELEMENT_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalAttributeMap_2D_ELEMENT unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @XCodeGroup struct
//--------------------------------------------------------------------------------------------------

class GGS_XCodeGroup final {
//--------------------------------- Properties
  public: GGS_String mProperty_mGroupReference ;
  public: inline GGS_String readProperty_mGroupReference (void) const {
    return mProperty_mGroupReference ;
  }

  public: GGS_String mProperty_mGroupName ;
  public: inline GGS_String readProperty_mGroupName (void) const {
    return mProperty_mGroupName ;
  }

  public: GGS_String mProperty_mGroupPath ;
  public: inline GGS_String readProperty_mGroupPath (void) const {
    return mProperty_mGroupPath ;
  }

  public: GGS__5B_String_5D_ mProperty_mChildrenRefs ;
  public: inline GGS__5B_String_5D_ readProperty_mChildrenRefs (void) const {
    return mProperty_mChildrenRefs ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_XCodeGroup (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMGroupReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGroupReference = inValue ;
  }

  public: inline void setter_setMGroupName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGroupName = inValue ;
  }

  public: inline void setter_setMGroupPath (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGroupPath = inValue ;
  }

  public: inline void setter_setMChildrenRefs (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mChildrenRefs = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_XCodeGroup (const GGS_String & in_mGroupReference,
                          const GGS_String & in_mGroupName,
                          const GGS_String & in_mGroupPath,
                          const GGS__5B_String_5D_ & in_mChildrenRefs) ;

//--------------------------------- Copy constructor
  public: GGS_XCodeGroup (const GGS_XCodeGroup & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_XCodeGroup & operator = (const GGS_XCodeGroup & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_XCodeGroup init_21__21__21__21_ (const class GGS_String & inOperand0,
                                                      const class GGS_String & inOperand1,
                                                      const class GGS_String & inOperand2,
                                                      const class GGS__5B_String_5D_ & inOperand3,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @XCodeToolTarget struct
//--------------------------------------------------------------------------------------------------

class GGS_XCodeToolTarget final {
//--------------------------------- Properties
  public: GGS_String mProperty_mTargetRef ;
  public: inline GGS_String readProperty_mTargetRef (void) const {
    return mProperty_mTargetRef ;
  }

  public: GGS_String mProperty_mTargetName ;
  public: inline GGS_String readProperty_mTargetName (void) const {
    return mProperty_mTargetName ;
  }

  public: GGS_String mProperty_mProductFileReference ;
  public: inline GGS_String readProperty_mProductFileReference (void) const {
    return mProperty_mProductFileReference ;
  }

  public: GGS_String mProperty_mProductFileName ;
  public: inline GGS_String readProperty_mProductFileName (void) const {
    return mProperty_mProductFileName ;
  }

  public: GGS__5B_String_5D_ mProperty_mBuildPhaseRefList ;
  public: inline GGS__5B_String_5D_ readProperty_mBuildPhaseRefList (void) const {
    return mProperty_mBuildPhaseRefList ;
  }

  public: GGS_String mProperty_mBuildPhaseRef ;
  public: inline GGS_String readProperty_mBuildPhaseRef (void) const {
    return mProperty_mBuildPhaseRef ;
  }

  public: GGS_String mProperty_mBuildConfigurationListRef ;
  public: inline GGS_String readProperty_mBuildConfigurationListRef (void) const {
    return mProperty_mBuildConfigurationListRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mBuildConfigurationSettingList ;
  public: inline GGS__5B_String_5D_ readProperty_mBuildConfigurationSettingList (void) const {
    return mProperty_mBuildConfigurationSettingList ;
  }

  public: GGS_String mProperty_mBuildConfigurationRef ;
  public: inline GGS_String readProperty_mBuildConfigurationRef (void) const {
    return mProperty_mBuildConfigurationRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mFrameworksFileRefList ;
  public: inline GGS__5B_String_5D_ readProperty_mFrameworksFileRefList (void) const {
    return mProperty_mFrameworksFileRefList ;
  }

  public: GGS_String mProperty_mFrameworkBuildPhaseRef ;
  public: inline GGS_String readProperty_mFrameworkBuildPhaseRef (void) const {
    return mProperty_mFrameworkBuildPhaseRef ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_XCodeToolTarget (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTargetRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetRef = inValue ;
  }

  public: inline void setter_setMTargetName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetName = inValue ;
  }

  public: inline void setter_setMProductFileReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductFileReference = inValue ;
  }

  public: inline void setter_setMProductFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductFileName = inValue ;
  }

  public: inline void setter_setMBuildPhaseRefList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildPhaseRefList = inValue ;
  }

  public: inline void setter_setMBuildPhaseRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildPhaseRef = inValue ;
  }

  public: inline void setter_setMBuildConfigurationListRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationListRef = inValue ;
  }

  public: inline void setter_setMBuildConfigurationSettingList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationSettingList = inValue ;
  }

  public: inline void setter_setMBuildConfigurationRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationRef = inValue ;
  }

  public: inline void setter_setMFrameworksFileRefList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFrameworksFileRefList = inValue ;
  }

  public: inline void setter_setMFrameworkBuildPhaseRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFrameworkBuildPhaseRef = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_XCodeToolTarget (const GGS_String & in_mTargetRef,
                               const GGS_String & in_mTargetName,
                               const GGS_String & in_mProductFileReference,
                               const GGS_String & in_mProductFileName,
                               const GGS__5B_String_5D_ & in_mBuildPhaseRefList,
                               const GGS_String & in_mBuildPhaseRef,
                               const GGS_String & in_mBuildConfigurationListRef,
                               const GGS__5B_String_5D_ & in_mBuildConfigurationSettingList,
                               const GGS_String & in_mBuildConfigurationRef,
                               const GGS__5B_String_5D_ & in_mFrameworksFileRefList,
                               const GGS_String & in_mFrameworkBuildPhaseRef) ;

//--------------------------------- Copy constructor
  public: GGS_XCodeToolTarget (const GGS_XCodeToolTarget & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_XCodeToolTarget & operator = (const GGS_XCodeToolTarget & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_XCodeToolTarget init_21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                       const class GGS_String & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS_String & inOperand3,
                                                                                       const class GGS__5B_String_5D_ & inOperand4,
                                                                                       const class GGS_String & inOperand5,
                                                                                       const class GGS_String & inOperand6,
                                                                                       const class GGS__5B_String_5D_ & inOperand7,
                                                                                       const class GGS_String & inOperand8,
                                                                                       const class GGS__5B_String_5D_ & inOperand9,
                                                                                       const class GGS_String & inOperand10,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @XCodeAppTarget struct
//--------------------------------------------------------------------------------------------------

class GGS_XCodeAppTarget final {
//--------------------------------- Properties
  public: GGS_String mProperty_mTargetRef ;
  public: inline GGS_String readProperty_mTargetRef (void) const {
    return mProperty_mTargetRef ;
  }

  public: GGS_String mProperty_mTargetName ;
  public: inline GGS_String readProperty_mTargetName (void) const {
    return mProperty_mTargetName ;
  }

  public: GGS_String mProperty_mProductFileReference ;
  public: inline GGS_String readProperty_mProductFileReference (void) const {
    return mProperty_mProductFileReference ;
  }

  public: GGS_String mProperty_mProductFileName ;
  public: inline GGS_String readProperty_mProductFileName (void) const {
    return mProperty_mProductFileName ;
  }

  public: GGS__5B_String_5D_ mProperty_mBuildPhaseRefList ;
  public: inline GGS__5B_String_5D_ readProperty_mBuildPhaseRefList (void) const {
    return mProperty_mBuildPhaseRefList ;
  }

  public: GGS_String mProperty_mBuildPhaseRef ;
  public: inline GGS_String readProperty_mBuildPhaseRef (void) const {
    return mProperty_mBuildPhaseRef ;
  }

  public: GGS_String mProperty_mBuildConfigurationListRef ;
  public: inline GGS_String readProperty_mBuildConfigurationListRef (void) const {
    return mProperty_mBuildConfigurationListRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mBuildConfigurationSettingList ;
  public: inline GGS__5B_String_5D_ readProperty_mBuildConfigurationSettingList (void) const {
    return mProperty_mBuildConfigurationSettingList ;
  }

  public: GGS_String mProperty_mBuildConfigurationRef ;
  public: inline GGS_String readProperty_mBuildConfigurationRef (void) const {
    return mProperty_mBuildConfigurationRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mFrameworksFileRefList ;
  public: inline GGS__5B_String_5D_ readProperty_mFrameworksFileRefList (void) const {
    return mProperty_mFrameworksFileRefList ;
  }

  public: GGS_String mProperty_mFrameworkBuildPhaseRef ;
  public: inline GGS_String readProperty_mFrameworkBuildPhaseRef (void) const {
    return mProperty_mFrameworkBuildPhaseRef ;
  }

  public: GGS__5B_StringString_5D_ mProperty_mDependentTargets ;
  public: inline GGS__5B_StringString_5D_ readProperty_mDependentTargets (void) const {
    return mProperty_mDependentTargets ;
  }

  public: GGS_String mProperty_mResourceBuildRef ;
  public: inline GGS_String readProperty_mResourceBuildRef (void) const {
    return mProperty_mResourceBuildRef ;
  }

  public: GGS__5B_String_5D_ mProperty_mResourceFileBuildRefs ;
  public: inline GGS__5B_String_5D_ readProperty_mResourceFileBuildRefs (void) const {
    return mProperty_mResourceFileBuildRefs ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_XCodeAppTarget (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTargetRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetRef = inValue ;
  }

  public: inline void setter_setMTargetName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetName = inValue ;
  }

  public: inline void setter_setMProductFileReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductFileReference = inValue ;
  }

  public: inline void setter_setMProductFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductFileName = inValue ;
  }

  public: inline void setter_setMBuildPhaseRefList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildPhaseRefList = inValue ;
  }

  public: inline void setter_setMBuildPhaseRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildPhaseRef = inValue ;
  }

  public: inline void setter_setMBuildConfigurationListRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationListRef = inValue ;
  }

  public: inline void setter_setMBuildConfigurationSettingList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationSettingList = inValue ;
  }

  public: inline void setter_setMBuildConfigurationRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildConfigurationRef = inValue ;
  }

  public: inline void setter_setMFrameworksFileRefList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFrameworksFileRefList = inValue ;
  }

  public: inline void setter_setMFrameworkBuildPhaseRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFrameworkBuildPhaseRef = inValue ;
  }

  public: inline void setter_setMDependentTargets (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDependentTargets = inValue ;
  }

  public: inline void setter_setMResourceBuildRef (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResourceBuildRef = inValue ;
  }

  public: inline void setter_setMResourceFileBuildRefs (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResourceFileBuildRefs = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_XCodeAppTarget (const GGS_String & in_mTargetRef,
                              const GGS_String & in_mTargetName,
                              const GGS_String & in_mProductFileReference,
                              const GGS_String & in_mProductFileName,
                              const GGS__5B_String_5D_ & in_mBuildPhaseRefList,
                              const GGS_String & in_mBuildPhaseRef,
                              const GGS_String & in_mBuildConfigurationListRef,
                              const GGS__5B_String_5D_ & in_mBuildConfigurationSettingList,
                              const GGS_String & in_mBuildConfigurationRef,
                              const GGS__5B_String_5D_ & in_mFrameworksFileRefList,
                              const GGS_String & in_mFrameworkBuildPhaseRef,
                              const GGS__5B_StringString_5D_ & in_mDependentTargets,
                              const GGS_String & in_mResourceBuildRef,
                              const GGS__5B_String_5D_ & in_mResourceFileBuildRefs) ;

//--------------------------------- Copy constructor
  public: GGS_XCodeAppTarget (const GGS_XCodeAppTarget & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_XCodeAppTarget & operator = (const GGS_XCodeAppTarget & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_XCodeAppTarget init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                  const class GGS_String & inOperand1,
                                                                                                  const class GGS_String & inOperand2,
                                                                                                  const class GGS_String & inOperand3,
                                                                                                  const class GGS__5B_String_5D_ & inOperand4,
                                                                                                  const class GGS_String & inOperand5,
                                                                                                  const class GGS_String & inOperand6,
                                                                                                  const class GGS__5B_String_5D_ & inOperand7,
                                                                                                  const class GGS_String & inOperand8,
                                                                                                  const class GGS__5B_String_5D_ & inOperand9,
                                                                                                  const class GGS_String & inOperand10,
                                                                                                  const class GGS__5B_StringString_5D_ & inOperand11,
                                                                                                  const class GGS_String & inOperand12,
                                                                                                  const class GGS__5B_String_5D_ & inOperand13,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @BuildFile struct
//--------------------------------------------------------------------------------------------------

class GGS_BuildFile final {
//--------------------------------- Properties
  public: GGS_String mProperty_mFileReference ;
  public: inline GGS_String readProperty_mFileReference (void) const {
    return mProperty_mFileReference ;
  }

  public: GGS_String mProperty_mFileName ;
  public: inline GGS_String readProperty_mFileName (void) const {
    return mProperty_mFileName ;
  }

  public: GGS_String mProperty_mBuildReference ;
  public: inline GGS_String readProperty_mBuildReference (void) const {
    return mProperty_mBuildReference ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_BuildFile (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFileReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFileReference = inValue ;
  }

  public: inline void setter_setMFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFileName = inValue ;
  }

  public: inline void setter_setMBuildReference (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildReference = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_BuildFile (const GGS_String & in_mFileReference,
                         const GGS_String & in_mFileName,
                         const GGS_String & in_mBuildReference) ;

//--------------------------------- Copy constructor
  public: GGS_BuildFile (const GGS_BuildFile & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_BuildFile & operator = (const GGS_BuildFile & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildFile init_21__21__21_ (const class GGS_String & inOperand0,
                                                 const class GGS_String & inOperand1,
                                                 const class GGS_String & inOperand2,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [XCodeGroup] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_XCodeGroup_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_XCodeGroup_5D_ (const class GGS__5B_XCodeGroup_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_XCodeGroup_5D_ (const DownEnumerator__5B_XCodeGroup_5D_ &) = delete ;
  private: DownEnumerator__5B_XCodeGroup_5D_ & operator = (const DownEnumerator__5B_XCodeGroup_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeGroup current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeGroup> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_XCodeGroup_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_XCodeGroup_5D_ (const class GGS__5B_XCodeGroup_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_XCodeGroup_5D_ (const UpEnumerator__5B_XCodeGroup_5D_ &) = delete ;
  private: UpEnumerator__5B_XCodeGroup_5D_ & operator = (const UpEnumerator__5B_XCodeGroup_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeGroup current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeGroup> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_XCodeGroup_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_XCodeGroup> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_XCodeGroup_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_XCodeGroup_5D_ (const GGS__5B_XCodeGroup_5D_ & inSource) ;
  public: GGS__5B_XCodeGroup_5D_ & operator = (const GGS__5B_XCodeGroup_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_XCodeGroup_5D_ ;
 friend class DownEnumerator__5B_XCodeGroup_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_XCodeGroup_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_XCodeGroup_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_XCodeGroup & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_XCodeGroup_5D_ add_operation (const GGS__5B_XCodeGroup_5D_ & inOperand,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_XCodeGroup constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_XCodeGroup constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeGroup & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_XCodeGroup & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_XCodeGroup & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeGroup getter_first (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeGroup getter_last (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                       const class GGS_U_33__32_ & constinOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeGroup readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_XCodeGroup inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [XCodeToolTarget] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_XCodeToolTarget_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_XCodeToolTarget_5D_ (const class GGS__5B_XCodeToolTarget_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_XCodeToolTarget_5D_ (const DownEnumerator__5B_XCodeToolTarget_5D_ &) = delete ;
  private: DownEnumerator__5B_XCodeToolTarget_5D_ & operator = (const DownEnumerator__5B_XCodeToolTarget_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeToolTarget current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeToolTarget> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_XCodeToolTarget_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_XCodeToolTarget_5D_ (const class GGS__5B_XCodeToolTarget_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_XCodeToolTarget_5D_ (const UpEnumerator__5B_XCodeToolTarget_5D_ &) = delete ;
  private: UpEnumerator__5B_XCodeToolTarget_5D_ & operator = (const UpEnumerator__5B_XCodeToolTarget_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeToolTarget current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeToolTarget> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_XCodeToolTarget_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_XCodeToolTarget> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_XCodeToolTarget_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_XCodeToolTarget_5D_ (const GGS__5B_XCodeToolTarget_5D_ & inSource) ;
  public: GGS__5B_XCodeToolTarget_5D_ & operator = (const GGS__5B_XCodeToolTarget_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_XCodeToolTarget_5D_ ;
 friend class DownEnumerator__5B_XCodeToolTarget_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_XCodeToolTarget_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_XCodeToolTarget_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_XCodeToolTarget & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_XCodeToolTarget_5D_ add_operation (const GGS__5B_XCodeToolTarget_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_XCodeToolTarget constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_XCodeToolTarget constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeToolTarget & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_XCodeToolTarget & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_XCodeToolTarget & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeToolTarget getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeToolTarget getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeToolTarget readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_XCodeToolTarget inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [XCodeAppTarget] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_XCodeAppTarget_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_XCodeAppTarget_5D_ (const class GGS__5B_XCodeAppTarget_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_XCodeAppTarget_5D_ (const DownEnumerator__5B_XCodeAppTarget_5D_ &) = delete ;
  private: DownEnumerator__5B_XCodeAppTarget_5D_ & operator = (const DownEnumerator__5B_XCodeAppTarget_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeAppTarget current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeAppTarget> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_XCodeAppTarget_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_XCodeAppTarget_5D_ (const class GGS__5B_XCodeAppTarget_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_XCodeAppTarget_5D_ (const UpEnumerator__5B_XCodeAppTarget_5D_ &) = delete ;
  private: UpEnumerator__5B_XCodeAppTarget_5D_ & operator = (const UpEnumerator__5B_XCodeAppTarget_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_XCodeAppTarget current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_XCodeAppTarget> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_XCodeAppTarget_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_XCodeAppTarget> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_XCodeAppTarget_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_XCodeAppTarget_5D_ (const GGS__5B_XCodeAppTarget_5D_ & inSource) ;
  public: GGS__5B_XCodeAppTarget_5D_ & operator = (const GGS__5B_XCodeAppTarget_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_XCodeAppTarget_5D_ ;
 friend class DownEnumerator__5B_XCodeAppTarget_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_XCodeAppTarget_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_XCodeAppTarget_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_XCodeAppTarget & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_XCodeAppTarget_5D_ add_operation (const GGS__5B_XCodeAppTarget_5D_ & inOperand,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_XCodeAppTarget constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_XCodeAppTarget constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeAppTarget & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_XCodeAppTarget & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_XCodeAppTarget & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeAppTarget getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeAppTarget getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                           const class GGS_U_33__32_ & constinOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeAppTarget readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_XCodeAppTarget inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [BuildFile] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_BuildFile_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_BuildFile_5D_ (const class GGS__5B_BuildFile_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_BuildFile_5D_ (const DownEnumerator__5B_BuildFile_5D_ &) = delete ;
  private: DownEnumerator__5B_BuildFile_5D_ & operator = (const DownEnumerator__5B_BuildFile_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_BuildFile current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_BuildFile> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_BuildFile_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_BuildFile_5D_ (const class GGS__5B_BuildFile_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_BuildFile_5D_ (const UpEnumerator__5B_BuildFile_5D_ &) = delete ;
  private: UpEnumerator__5B_BuildFile_5D_ & operator = (const UpEnumerator__5B_BuildFile_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_BuildFile current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_BuildFile> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_BuildFile_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_BuildFile> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_BuildFile_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_BuildFile_5D_ (const GGS__5B_BuildFile_5D_ & inSource) ;
  public: GGS__5B_BuildFile_5D_ & operator = (const GGS__5B_BuildFile_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_BuildFile_5D_ ;
 friend class DownEnumerator__5B_BuildFile_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_BuildFile_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_BuildFile_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_BuildFile & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_BuildFile_5D_ add_operation (const GGS__5B_BuildFile_5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_BuildFile constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_BuildFile constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_BuildFile & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_BuildFile & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_BuildFile & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_BuildFile getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_BuildFile getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                      const class GGS_U_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_BuildFile readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_BuildFile inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[ActualParameterAST].analyzeRoutineArguments
//--------------------------------------------------------------------------------------------------

void extensionMethod_analyzeRoutineArguments (const class GGS__5B_ActualParameterAST_5D_ inObject,
                                              const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                              class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                              const class GGS_AnalysisContext constin_inAnalysisContext,
                                              class GGS_UnifiedTypeMap & io_ioTypeMap,
                                              const class GGS_LocatedString constin_inRoutineName,
                                              const class GGS_String constin_inInvokedEntityName,
                                              const class GGS__5B_FormalParameterSignatureElement_5D_ constin_inRoutineSignature,
                                              class GGS_LocalVarManager & io_ioVariableMap,
                                              class GGS__5B_SemanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                              class GGS__5B_ActualParameterForGeneration_5D_ & out_outActualParameterListForGeneration,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ActualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkAgainstFormalArgument (class cPtr_ActualParameterAST * inObject,
                                                     const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                     class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                     const class GGS_AnalysisContext constin_inAnalysisContext,
                                                     class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                     const class GGS_LocatedString constin_inFormalSelector,
                                                     const class GGS_UnifiedTypeMapEntry constin_inFormalArgumentType,
                                                     const class GGS_FormalArgumentPassingModeAST constin_inFormalArgumentPassingMode,
                                                     class GGS_LocalVarManager & io_ioVariableMap,
                                                     class GGS__5B_ActualParameterForGeneration_5D_ & io_ioActualParameterListForGeneration,
                                                     class GGS_StringSet & io_ioExclusiveVariableSet,
                                                     class GGS__5B_SemanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ActualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterParameterInSemanticContext (class cPtr_ActualParameterAST * inObject,
                                                          class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @ActualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isCompatibleWith (const class cPtr_ActualParameterAST * inObject,
                                                     const class GGS_FormalArgumentPassingModeAST constin__5F_inFormalPassingMode,
                                                     const class GGS_String constin__5F_inSelector,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @ActualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInActualOutputParameterList (class cPtr_ActualParameterAST * inObject,
                                                           class GGS__5B_ActualOutputArgumentAST_5D_ & io_ioActualOutputArgumentList,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputActualParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_OutputActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputActualParameterAST (const class cPtr_OutputActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mOutputActualParameterExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfExpressionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputActualParameterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                const class GGS_SemanticExpressionAST & inOperand1,
                                                                const class GGS_Location & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputActualParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void OutputActualParameterAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                          const class GGS_Location & inOperand2,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_SemanticExpressionAST mProperty_mOutputActualParameterExpression ;
  public: GGS_Location mProperty_mEndOfExpressionLocation ;


//--- Default constructor
  public: cPtr_OutputActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputActualParameterAST (const GGS_LocatedString & in_mActualSelector,
                                         const GGS_SemanticExpressionAST & in_mOutputActualParameterExpression,
                                         const GGS_Location & in_mEndOfExpressionLocation,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [UnifiedTypeMapEntry] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_UnifiedTypeMapEntry_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_UnifiedTypeMapEntry_5D_ (const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_UnifiedTypeMapEntry_5D_ (const DownEnumerator__5B_UnifiedTypeMapEntry_5D_ &) = delete ;
  private: DownEnumerator__5B_UnifiedTypeMapEntry_5D_ & operator = (const DownEnumerator__5B_UnifiedTypeMapEntry_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_UnifiedTypeMapEntry current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_UnifiedTypeMapEntry> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_UnifiedTypeMapEntry_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_UnifiedTypeMapEntry_5D_ (const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_UnifiedTypeMapEntry_5D_ (const UpEnumerator__5B_UnifiedTypeMapEntry_5D_ &) = delete ;
  private: UpEnumerator__5B_UnifiedTypeMapEntry_5D_ & operator = (const UpEnumerator__5B_UnifiedTypeMapEntry_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_UnifiedTypeMapEntry current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_UnifiedTypeMapEntry> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_UnifiedTypeMapEntry_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_UnifiedTypeMapEntry> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_UnifiedTypeMapEntry_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_UnifiedTypeMapEntry_5D_ (const GGS__5B_UnifiedTypeMapEntry_5D_ & inSource) ;
  public: GGS__5B_UnifiedTypeMapEntry_5D_ & operator = (const GGS__5B_UnifiedTypeMapEntry_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_UnifiedTypeMapEntry_5D_ ;
 friend class DownEnumerator__5B_UnifiedTypeMapEntry_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_UnifiedTypeMapEntry_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_UnifiedTypeMapEntry_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_UnifiedTypeMapEntry & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_UnifiedTypeMapEntry_5D_ add_operation (const GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_UnifiedTypeMapEntry constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_UnifiedTypeMapEntry constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_UnifiedTypeMapEntry & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_UnifiedTypeMapEntry & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_UnifiedTypeMapEntry & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_UnifiedTypeMapEntry readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_UnifiedTypeMapEntry inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputInputActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputInputActualParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_OutputInputActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputInputActualParameterAST (const class cPtr_OutputInputActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_LocatedString readProperty_mOutputInputActualParameterName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputInputActualParameterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputInputActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputInputActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputInputActualParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void OutputInputActualParameterAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_LocatedString & inOperand1,
                                                               const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                               Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_LocatedString mProperty_mOutputInputActualParameterName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;


//--- Default constructor
  public: cPtr_OutputInputActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputInputActualParameterAST (const GGS_LocatedString & in_mActualSelector,
                                              const GGS_LocatedString & in_mOutputInputActualParameterName,
                                              const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputInputActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputInputJokerParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputInputJokerParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_OutputInputJokerParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputInputJokerParameterAST (const class cPtr_OutputInputJokerParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_expression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputInputJokerParameterAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                const class GGS_SemanticExpressionAST & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputInputJokerParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputInputJokerParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputInputJokerParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void OutputInputJokerParameterAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_SemanticExpressionAST mProperty_expression ;


//--- Default constructor
  public: cPtr_OutputInputJokerParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputInputJokerParameterAST (const GGS_LocatedString & in_mActualSelector,
                                             const GGS_SemanticExpressionAST & in_expression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputInputJokerParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OutputInputSelfParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OutputInputSelfParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_OutputInputSelfParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OutputInputSelfParameterAST (const class cPtr_OutputInputSelfParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OutputInputSelfParameterAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OutputInputSelfParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OutputInputSelfParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OutputInputSelfParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void OutputInputSelfParameterAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                     Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;


//--- Default constructor
  public: cPtr_OutputInputSelfParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OutputInputSelfParameterAST (const GGS_LocatedString & in_mActualSelector,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OutputInputSelfParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualExistingVariableParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualExistingVariableParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputActualExistingVariableParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualExistingVariableParameterAST (const class cPtr_InputActualExistingVariableParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_LocatedString readProperty_mInputActualParameterName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualExistingVariableParameterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS_LocatedString & inOperand1,
                                                                               const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualExistingVariableParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualExistingVariableParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualExistingVariableParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputActualExistingVariableParameterAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                         const class GGS_LocatedString & inOperand1,
                                                                         const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_LocatedString mProperty_mInputActualParameterName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualExistingVariableParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualExistingVariableParameterAST (const GGS_LocatedString & in_mActualSelector,
                                                        const GGS_LocatedString & in_mInputActualParameterName,
                                                        const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualExistingVariableParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualSelfPropertyParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualSelfPropertyParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputActualSelfPropertyParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualSelfPropertyParameterAST (const class cPtr_InputActualSelfPropertyParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_LocatedString readProperty_mInputActualSelfPropertyName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualSelfPropertyParameterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualSelfPropertyParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualSelfPropertyParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualSelfPropertyParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputActualSelfPropertyParameterAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_LocatedString mProperty_mInputActualSelfPropertyName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualSelfPropertyParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualSelfPropertyParameterAST (const GGS_LocatedString & in_mActualSelector,
                                                    const GGS_LocatedString & in_mInputActualSelfPropertyName,
                                                    const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualSelfPropertyParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualSelfParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualSelfParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputActualSelfParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualSelfParameterAST (const class cPtr_InputActualSelfParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_Location readProperty_mSelfLocation (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualSelfParameterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualSelfParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualSelfParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualSelfParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputActualSelfParameterAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS_Location & inOperand1,
                                                             const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_Location mProperty_mSelfLocation ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualSelfParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualSelfParameterAST (const GGS_LocatedString & in_mActualSelector,
                                            const GGS_Location & in_mSelfLocation,
                                            const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualSelfParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualNewVariableParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualNewVariableParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputActualNewVariableParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualNewVariableParameterAST (const class cPtr_InputActualNewVariableParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_LocatedString readProperty_mInputOptionalActualTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mInputActualParameterName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualNewVariableParameterAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                              const class GGS_LocatedString & inOperand1,
                                                                              const class GGS_LocatedString & inOperand2,
                                                                              const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualNewVariableParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualNewVariableParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualNewVariableParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputActualNewVariableParameterAST_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                        const class GGS_LocatedString & inOperand1,
                                                                        const class GGS_LocatedString & inOperand2,
                                                                        const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_LocatedString mProperty_mInputOptionalActualTypeName ;
  public: GGS_LocatedString mProperty_mInputActualParameterName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualNewVariableParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualNewVariableParameterAST (const GGS_LocatedString & in_mActualSelector,
                                                   const GGS_LocatedString & in_mInputOptionalActualTypeName,
                                                   const GGS_LocatedString & in_mInputActualParameterName,
                                                   const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualNewVariableParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputActualNewConstantParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputActualNewConstantParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputActualNewConstantParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputActualNewConstantParameterAST (const class cPtr_InputActualNewConstantParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS_LocatedString readProperty_mInputOptionalActualTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mInputActualParameterName (void) const ;

  public: class GGS_Bool readProperty_mMarkedAsUnused (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputActualNewConstantParameterAST init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS_LocatedString & inOperand2,
                                                                                  const class GGS_Bool & inOperand3,
                                                                                  const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputActualNewConstantParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputActualNewConstantParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputActualNewConstantParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputActualNewConstantParameterAST_init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS_Bool & inOperand3,
                                                                            const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                            Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS_LocatedString mProperty_mInputOptionalActualTypeName ;
  public: GGS_LocatedString mProperty_mInputActualParameterName ;
  public: GGS_Bool mProperty_mMarkedAsUnused ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputActualNewConstantParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputActualNewConstantParameterAST (const GGS_LocatedString & in_mActualSelector,
                                                   const GGS_LocatedString & in_mInputOptionalActualTypeName,
                                                   const GGS_LocatedString & in_mInputActualParameterName,
                                                   const GGS_Bool & in_mMarkedAsUnused,
                                                   const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputActualNewConstantParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputSingleJokerActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputSingleJokerActualParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputSingleJokerActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputSingleJokerActualParameterAST (const class cPtr_InputSingleJokerActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualSelector (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputSingleJokerActualParameterAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                      const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputSingleJokerActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputSingleJokerActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputSingleJokerActualParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputSingleJokerActualParameterAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                                Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: GGS__5B_LocatedString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_InputSingleJokerActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputSingleJokerActualParameterAST (const GGS_LocatedString & in_mActualSelector,
                                                   const GGS__5B_LocatedString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputSingleJokerActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputJokerActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputJokerActualParameterAST : public GGS_ActualParameterAST {
//--------------------------------- Default constructor
  public: GGS_InputJokerActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputJokerActualParameterAST (const class cPtr_InputJokerActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mQualifierLocation (void) const ;

  public: class GGS_U_33__32_ readProperty_mJokerIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputJokerActualParameterAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_U_33__32_ & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputJokerActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputJokerActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InputJokerActualParameterAST : public cPtr_ActualParameterAST {

//--------------------------------- Initializers
  public: void InputJokerActualParameterAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_U_33__32_ & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_UnifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_FormalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_ActualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mQualifierLocation ;
  public: GGS_U_33__32_ mProperty_mJokerIndex ;


//--- Default constructor
  public: cPtr_InputJokerActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputJokerActualParameterAST (const GGS_Location & in_mQualifierLocation,
                                             const GGS_U_33__32_ & in_mJokerIndex,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputJokerActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractLexicalRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRule (class cPtr_AbstractLexicalRuleAST * inObject,
                                           class GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexiqueAnalysisContext struct
//--------------------------------------------------------------------------------------------------

class GGS_LexiqueAnalysisContext final {
//--------------------------------- Properties
  public: GGS_String mProperty_mLexiqueName ;
  public: inline GGS_String readProperty_mLexiqueName (void) const {
    return mProperty_mLexiqueName ;
  }

  public: GGS_LexicalRoutineMap mProperty_mLexicalRoutineMap ;
  public: inline GGS_LexicalRoutineMap readProperty_mLexicalRoutineMap (void) const {
    return mProperty_mLexicalRoutineMap ;
  }

  public: GGS_LexicalFunctionMap mProperty_mLexicalFunctionMap ;
  public: inline GGS_LexicalFunctionMap readProperty_mLexicalFunctionMap (void) const {
    return mProperty_mLexicalFunctionMap ;
  }

  public: GGS_LexicalMessageMap mProperty_mLexicalMessageMap ;
  public: inline GGS_LexicalMessageMap readProperty_mLexicalMessageMap (void) const {
    return mProperty_mLexicalMessageMap ;
  }

  public: GGS_TerminalMap mProperty_mTerminalMap ;
  public: inline GGS_TerminalMap readProperty_mTerminalMap (void) const {
    return mProperty_mTerminalMap ;
  }

  public: GGS__5B_TerminalAST_5D_ mProperty_mTerminalList ;
  public: inline GGS__5B_TerminalAST_5D_ readProperty_mTerminalList (void) const {
    return mProperty_mTerminalList ;
  }

  public: GGS_LexicalAttributeMap mProperty_mLexicalAttributeMap ;
  public: inline GGS_LexicalAttributeMap readProperty_mLexicalAttributeMap (void) const {
    return mProperty_mLexicalAttributeMap ;
  }

  public: GGS_LexicalExplicitTokenListMapMap mProperty_mLexicalTokenListMap ;
  public: inline GGS_LexicalExplicitTokenListMapMap readProperty_mLexicalTokenListMap (void) const {
    return mProperty_mLexicalTokenListMap ;
  }

  public: GGS_StringSet mProperty_mUnicodeStringToGenerate ;
  public: inline GGS_StringSet readProperty_mUnicodeStringToGenerate (void) const {
    return mProperty_mUnicodeStringToGenerate ;
  }

  public: GGS_StringSet mProperty_mUnicodeTestFunctions ;
  public: inline GGS_StringSet readProperty_mUnicodeTestFunctions (void) const {
    return mProperty_mUnicodeTestFunctions ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexiqueAnalysisContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexiqueName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueName = inValue ;
  }

  public: inline void setter_setMLexicalRoutineMap (const GGS_LexicalRoutineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalRoutineMap = inValue ;
  }

  public: inline void setter_setMLexicalFunctionMap (const GGS_LexicalFunctionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalFunctionMap = inValue ;
  }

  public: inline void setter_setMLexicalMessageMap (const GGS_LexicalMessageMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalMessageMap = inValue ;
  }

  public: inline void setter_setMTerminalMap (const GGS_TerminalMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalMap = inValue ;
  }

  public: inline void setter_setMTerminalList (const GGS__5B_TerminalAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalList = inValue ;
  }

  public: inline void setter_setMLexicalAttributeMap (const GGS_LexicalAttributeMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalAttributeMap = inValue ;
  }

  public: inline void setter_setMLexicalTokenListMap (const GGS_LexicalExplicitTokenListMapMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalTokenListMap = inValue ;
  }

  public: inline void setter_setMUnicodeStringToGenerate (const GGS_StringSet & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnicodeStringToGenerate = inValue ;
  }

  public: inline void setter_setMUnicodeTestFunctions (const GGS_StringSet & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUnicodeTestFunctions = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexiqueAnalysisContext (const GGS_String & in_mLexiqueName,
                                      const GGS_LexicalRoutineMap & in_mLexicalRoutineMap,
                                      const GGS_LexicalFunctionMap & in_mLexicalFunctionMap,
                                      const GGS_LexicalMessageMap & in_mLexicalMessageMap,
                                      const GGS_TerminalMap & in_mTerminalMap,
                                      const GGS__5B_TerminalAST_5D_ & in_mTerminalList,
                                      const GGS_LexicalAttributeMap & in_mLexicalAttributeMap,
                                      const GGS_LexicalExplicitTokenListMapMap & in_mLexicalTokenListMap,
                                      const GGS_StringSet & in_mUnicodeStringToGenerate,
                                      const GGS_StringSet & in_mUnicodeTestFunctions) ;

//--------------------------------- Copy constructor
  public: GGS_LexiqueAnalysisContext (const GGS_LexiqueAnalysisContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexiqueAnalysisContext & operator = (const GGS_LexiqueAnalysisContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexiqueAnalysisContext init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_LexicalRoutineMap & inOperand1,
                                                                                          const class GGS_LexicalFunctionMap & inOperand2,
                                                                                          const class GGS_LexicalMessageMap & inOperand3,
                                                                                          const class GGS_TerminalMap & inOperand4,
                                                                                          const class GGS__5B_TerminalAST_5D_ & inOperand5,
                                                                                          const class GGS_LexicalAttributeMap & inOperand6,
                                                                                          const class GGS_LexicalExplicitTokenListMapMap & inOperand7,
                                                                                          const class GGS_StringSet & inOperand8,
                                                                                          const class GGS_StringSet & inOperand9,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractLexicalRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateLexicalRuleCode (const class cPtr_AbstractLexicalRuleAST * inObject,
                                                              const class GGS_String constin_inScannerClassName,
                                                              const class GGS_LexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractLexicalRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_lexicalRuleUsesLoopLocalVar (const class cPtr_AbstractLexicalRuleAST * inObject,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractLexicalRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftCocoaCode (const class cPtr_AbstractLexicalRuleAST * inObject,
                                                             const class GGS_String constin_inScannerClassName,
                                                             const class GGS_LexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

