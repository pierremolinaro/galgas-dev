#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-1.h"


//--------------------------------------------------------------------------------------------------
//   enum @headerKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_headerKind final {
//--------------------------------- Default constructor
  public: GGS_headerKind (void) ;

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
  public: static class GGS_headerKind class_func_noHeader (LOCATION_ARGS) ;

  public: static class GGS_headerKind class_func_oneHeader (LOCATION_ARGS) ;

  public: static class GGS_headerKind class_func_twoHeaders (LOCATION_ARGS) ;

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
// Phase 1: @unifiedTypeDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeDefinition final {
//--------------------------------- Properties
  public: GGS_lString mProperty_typeName ;
  public: inline GGS_lString readProperty_typeName (void) const {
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

  public: GGS_unifiedTypeMapEntry mProperty_superType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_superType (void) const {
    return mProperty_superType ;
  }

  public: GGS_typeKindEnum mProperty_typeKind ;
  public: inline GGS_typeKindEnum readProperty_typeKind (void) const {
    return mProperty_typeKind ;
  }

  public: GGS_constantIndexMap mProperty_enumConstantMap ;
  public: inline GGS_constantIndexMap readProperty_enumConstantMap (void) const {
    return mProperty_enumConstantMap ;
  }

  public: GGS_Bool mProperty_supportArrayLiteral ;
  public: inline GGS_Bool readProperty_supportArrayLiteral (void) const {
    return mProperty_supportArrayLiteral ;
  }

  public: GGS__5B_typedProperty_5D_ mProperty_allTypedPropertyList ;
  public: inline GGS__5B_typedProperty_5D_ readProperty_allTypedPropertyList (void) const {
    return mProperty_allTypedPropertyList ;
  }

  public: GGS_propertyMap mProperty_propertyMap ;
  public: inline GGS_propertyMap readProperty_propertyMap (void) const {
    return mProperty_propertyMap ;
  }

  public: GGS__5B_typedProperty_5D_ mProperty_currentTypedPropertyList ;
  public: inline GGS__5B_typedProperty_5D_ readProperty_currentTypedPropertyList (void) const {
    return mProperty_currentTypedPropertyList ;
  }

  public: GGS_initializerMap mProperty_initializerMap ;
  public: inline GGS_initializerMap readProperty_initializerMap (void) const {
    return mProperty_initializerMap ;
  }

  public: GGS_classFunctionMap mProperty_classFunctionMap ;
  public: inline GGS_classFunctionMap readProperty_classFunctionMap (void) const {
    return mProperty_classFunctionMap ;
  }

  public: GGS_getterMap mProperty_getterMap ;
  public: inline GGS_getterMap readProperty_getterMap (void) const {
    return mProperty_getterMap ;
  }

  public: GGS_setterMap mProperty_setterMap ;
  public: inline GGS_setterMap readProperty_setterMap (void) const {
    return mProperty_setterMap ;
  }

  public: GGS_instanceMethodMap mProperty_instanceMethodMap ;
  public: inline GGS_instanceMethodMap readProperty_instanceMethodMap (void) const {
    return mProperty_instanceMethodMap ;
  }

  public: GGS_classMethodMap mProperty_classMethodMap ;
  public: inline GGS_classMethodMap readProperty_classMethodMap (void) const {
    return mProperty_classMethodMap ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_unwrappedType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_unwrappedType (void) const {
    return mProperty_unwrappedType ;
  }

  public: GGS_readSubscriptMap mProperty_readSubscriptMap ;
  public: inline GGS_readSubscriptMap readProperty_readSubscriptMap (void) const {
    return mProperty_readSubscriptMap ;
  }

  public: GGS_writeSubscriptMap mProperty_writeSubscriptMap ;
  public: inline GGS_writeSubscriptMap readProperty_writeSubscriptMap (void) const {
    return mProperty_writeSubscriptMap ;
  }

  public: GGS__5B_enumerationDescriptor_5D_ mProperty_enumerationDescriptorList ;
  public: inline GGS__5B_enumerationDescriptor_5D_ readProperty_enumerationDescriptorList (void) const {
    return mProperty_enumerationDescriptorList ;
  }

  public: GGS_typeFeatures mProperty_features ;
  public: inline GGS_typeFeatures readProperty_features (void) const {
    return mProperty_features ;
  }

  public: GGS_Bool mProperty_generateHeaderInSeparateFile ;
  public: inline GGS_Bool readProperty_generateHeaderInSeparateFile (void) const {
    return mProperty_generateHeaderInSeparateFile ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_typeForEnumeratedElement ;
  public: inline GGS_unifiedTypeMapEntry readProperty_typeForEnumeratedElement (void) const {
    return mProperty_typeForEnumeratedElement ;
  }

  public: GGS_String mProperty_headerFileName ;
  public: inline GGS_String readProperty_headerFileName (void) const {
    return mProperty_headerFileName ;
  }

  public: GGS_headerKind mProperty_headerKind ;
  public: inline GGS_headerKind readProperty_headerKind (void) const {
    return mProperty_headerKind ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_unifiedTypeDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTypeName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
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

  public: inline void setter_setSuperType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_superType = inValue ;
  }

  public: inline void setter_setTypeKind (const GGS_typeKindEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeKind = inValue ;
  }

  public: inline void setter_setEnumConstantMap (const GGS_constantIndexMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumConstantMap = inValue ;
  }

  public: inline void setter_setSupportArrayLiteral (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_supportArrayLiteral = inValue ;
  }

  public: inline void setter_setAllTypedPropertyList (const GGS__5B_typedProperty_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_allTypedPropertyList = inValue ;
  }

  public: inline void setter_setPropertyMap (const GGS_propertyMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_propertyMap = inValue ;
  }

  public: inline void setter_setCurrentTypedPropertyList (const GGS__5B_typedProperty_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_currentTypedPropertyList = inValue ;
  }

  public: inline void setter_setInitializerMap (const GGS_initializerMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_initializerMap = inValue ;
  }

  public: inline void setter_setClassFunctionMap (const GGS_classFunctionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_classFunctionMap = inValue ;
  }

  public: inline void setter_setGetterMap (const GGS_getterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_getterMap = inValue ;
  }

  public: inline void setter_setSetterMap (const GGS_setterMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_setterMap = inValue ;
  }

  public: inline void setter_setInstanceMethodMap (const GGS_instanceMethodMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_instanceMethodMap = inValue ;
  }

  public: inline void setter_setClassMethodMap (const GGS_classMethodMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_classMethodMap = inValue ;
  }

  public: inline void setter_setUnwrappedType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_unwrappedType = inValue ;
  }

  public: inline void setter_setReadSubscriptMap (const GGS_readSubscriptMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_readSubscriptMap = inValue ;
  }

  public: inline void setter_setWriteSubscriptMap (const GGS_writeSubscriptMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_writeSubscriptMap = inValue ;
  }

  public: inline void setter_setEnumerationDescriptorList (const GGS__5B_enumerationDescriptor_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumerationDescriptorList = inValue ;
  }

  public: inline void setter_setFeatures (const GGS_typeFeatures & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_features = inValue ;
  }

  public: inline void setter_setGenerateHeaderInSeparateFile (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_generateHeaderInSeparateFile = inValue ;
  }

  public: inline void setter_setTypeForEnumeratedElement (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeForEnumeratedElement = inValue ;
  }

  public: inline void setter_setHeaderFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_headerFileName = inValue ;
  }

  public: inline void setter_setHeaderKind (const GGS_headerKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_headerKind = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_unifiedTypeDefinition (const GGS_lString & in_typeName,
                                     const GGS_Bool & in_isPredefined,
                                     const GGS_Bool & in_isConcrete,
                                     const GGS_Bool & in_isFinal,
                                     const GGS_unifiedTypeMapEntry & in_superType,
                                     const GGS_typeKindEnum & in_typeKind,
                                     const GGS_constantIndexMap & in_enumConstantMap,
                                     const GGS_Bool & in_supportArrayLiteral,
                                     const GGS__5B_typedProperty_5D_ & in_allTypedPropertyList,
                                     const GGS_propertyMap & in_propertyMap,
                                     const GGS__5B_typedProperty_5D_ & in_currentTypedPropertyList,
                                     const GGS_initializerMap & in_initializerMap,
                                     const GGS_classFunctionMap & in_classFunctionMap,
                                     const GGS_getterMap & in_getterMap,
                                     const GGS_setterMap & in_setterMap,
                                     const GGS_instanceMethodMap & in_instanceMethodMap,
                                     const GGS_classMethodMap & in_classMethodMap,
                                     const GGS_unifiedTypeMapEntry & in_unwrappedType,
                                     const GGS_readSubscriptMap & in_readSubscriptMap,
                                     const GGS_writeSubscriptMap & in_writeSubscriptMap,
                                     const GGS__5B_enumerationDescriptor_5D_ & in_enumerationDescriptorList,
                                     const GGS_typeFeatures & in_features,
                                     const GGS_Bool & in_generateHeaderInSeparateFile,
                                     const GGS_unifiedTypeMapEntry & in_typeForEnumeratedElement,
                                     const GGS_String & in_headerFileName,
                                     const GGS_headerKind & in_headerKind) ;

//--------------------------------- Copy constructor
  public: GGS_unifiedTypeDefinition (const GGS_unifiedTypeDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_unifiedTypeDefinition & operator = (const GGS_unifiedTypeDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_unifiedTypeDefinition init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_superType_21_typeKind_21_enumConstantMap_21_supportArrayLiteral_21_allTypedPropertyList_21_propertyMap_21_currentTypedPropertyList_21_initializerMap_21_classFunctionMap_21_getterMap_21_setterMap_21_instanceMethodMap_21_classMethodMap_21_unwrappedType_21_readSubscriptMap_21_writeSubscriptMap_21_enumerationDescriptorList_21_features_21_generateHeaderInSeparateFile_21_typeForEnumeratedElement_21_headerFileName_21_headerKind (const class GGS_lString & inOperand0,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand1,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand2,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand3,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_typeKindEnum & inOperand5,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_constantIndexMap & inOperand6,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand7,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_typedProperty_5D_ & inOperand8,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_propertyMap & inOperand9,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_typedProperty_5D_ & inOperand10,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_initializerMap & inOperand11,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_classFunctionMap & inOperand12,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_getterMap & inOperand13,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_setterMap & inOperand14,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_instanceMethodMap & inOperand15,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_classMethodMap & inOperand16,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_unifiedTypeMapEntry & inOperand17,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_readSubscriptMap & inOperand18,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_writeSubscriptMap & inOperand19,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS__5B_enumerationDescriptor_5D_ & inOperand20,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_typeFeatures & inOperand21,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_Bool & inOperand22,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_unifiedTypeMapEntry & inOperand23,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_String & inOperand24,
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  const class GGS_headerKind & inOperand25,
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
//  Extension func @typeKindEnum.string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_string (const class GGS_typeKindEnum & inObject,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @typeFeatures.generateCppObjectComparison (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_generateCppObjectComparison (const class GGS_typeFeatures & inObject,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @functionSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_functionSignatureElement final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mFormalSelector ;
  public: inline GGS_lString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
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
  public: GGS_functionSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_functionSignatureElement (const GGS_lString & in_mFormalSelector,
                                        const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                        const GGS_String & in_mFormalArgumentName,
                                        const GGS_Bool & in_isConstant) ;

//--------------------------------- Copy constructor
  public: GGS_functionSignatureElement (const GGS_functionSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_functionSignatureElement & operator = (const GGS_functionSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_functionSignatureElement init_21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                    const class GGS_unifiedTypeMapEntry & inOperand1,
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
// Phase 1: [nonTerminalLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_nonTerminalLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_nonTerminalLabelAST_5D_ (const class GGS__5B_nonTerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_nonTerminalLabelAST_5D_ (const DownEnumerator__5B_nonTerminalLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_nonTerminalLabelAST_5D_ & operator = (const DownEnumerator__5B_nonTerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_nonTerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_nonTerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_nonTerminalLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_nonTerminalLabelAST_5D_ (const class GGS__5B_nonTerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_nonTerminalLabelAST_5D_ (const UpEnumerator__5B_nonTerminalLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_nonTerminalLabelAST_5D_ & operator = (const UpEnumerator__5B_nonTerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_nonTerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_nonTerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_nonTerminalLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_nonTerminalLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_nonTerminalLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_nonTerminalLabelAST_5D_ (const GGS__5B_nonTerminalLabelAST_5D_ & inSource) ;
  public: GGS__5B_nonTerminalLabelAST_5D_ & operator = (const GGS__5B_nonTerminalLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_nonTerminalLabelAST_5D_ ;
 friend class DownEnumerator__5B_nonTerminalLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_nonTerminalLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_nonTerminalLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_nonTerminalLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_nonTerminalLabelAST_5D_ add_operation (const GGS__5B_nonTerminalLabelAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_nonTerminalLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_nonTerminalLabelAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_nonTerminalLabelAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_nonTerminalLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_nonTerminalLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_nonTerminalLabelAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_nonTerminalLabelAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_nonTerminalLabelAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_nonTerminalLabelAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_nonTerminalLabelAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                const class GGS_u_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_nonTerminalLabelAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_nonTerminalLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @nonTerminalLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_nonTerminalLabelAST final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mLabelName ;
  public: inline GGS_lString readProperty_mLabelName (void) const {
    return mProperty_mLabelName ;
  }

  public: GGS__5B_formalParameterAST_5D_ mProperty_mFormalArgumentList ;
  public: inline GGS__5B_formalParameterAST_5D_ readProperty_mFormalArgumentList (void) const {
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
  public: GGS_nonTerminalLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLabelName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelName = inValue ;
  }

  public: inline void setter_setMFormalArgumentList (const GGS__5B_formalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentList = inValue ;
  }

  public: inline void setter_setMEndOfArgumentLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfArgumentLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_nonTerminalLabelAST (const GGS_lString & in_mLabelName,
                                   const GGS__5B_formalParameterAST_5D_ & in_mFormalArgumentList,
                                   const GGS_Location & in_mEndOfArgumentLocation) ;

//--------------------------------- Copy constructor
  public: GGS_nonTerminalLabelAST (const GGS_nonTerminalLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_nonTerminalLabelAST & operator = (const GGS_nonTerminalLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_nonTerminalLabelAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                           const class GGS__5B_formalParameterAST_5D_ & inOperand1,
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
// Phase 1: [signatureElementForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ (const class GGS__5B_signatureElementForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ (const DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_signatureElementForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_signatureElementForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ (const class GGS__5B_signatureElementForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ (const UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_signatureElementForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_signatureElementForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_signatureElementForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_signatureElementForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_signatureElementForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_signatureElementForGrammarAnalysis_5D_ (const GGS__5B_signatureElementForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_signatureElementForGrammarAnalysis_5D_ & operator = (const GGS__5B_signatureElementForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_signatureElementForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_signatureElementForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_signatureElementForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_signatureElementForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_signatureElementForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_signatureElementForGrammarAnalysis_5D_ add_operation (const GGS__5B_signatureElementForGrammarAnalysis_5D_ & inOperand,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_signatureElementForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_signatureElementForGrammarAnalysis constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_signatureElementForGrammarAnalysis & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_signatureElementForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_signatureElementForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_signatureElementForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_signatureElementForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_signatureElementForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_signatureElementForGrammarAnalysis_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_signatureElementForGrammarAnalysis_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                               const class GGS_u_33__32_ & constinOperand1,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_signatureElementForGrammarAnalysis readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_signatureElementForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @signatureElementForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_signatureElementForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS_formalArgumentPassingModeAST mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  public: inline GGS_formalArgumentPassingModeAST readProperty_mFormalArgumentPassingModeForGrammarAnalysis (void) const {
    return mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  }

  public: GGS_lString mProperty_mGalgasTypeNameForGrammarAnalysis ;
  public: inline GGS_lString readProperty_mGalgasTypeNameForGrammarAnalysis (void) const {
    return mProperty_mGalgasTypeNameForGrammarAnalysis ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_signatureElementForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalArgumentPassingModeForGrammarAnalysis (const GGS_formalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingModeForGrammarAnalysis = inValue ;
  }

  public: inline void setter_setMGalgasTypeNameForGrammarAnalysis (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGalgasTypeNameForGrammarAnalysis = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_signatureElementForGrammarAnalysis (const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingModeForGrammarAnalysis,
                                                  const GGS_lString & in_mGalgasTypeNameForGrammarAnalysis) ;

//--------------------------------- Copy constructor
  public: GGS_signatureElementForGrammarAnalysis (const GGS_signatureElementForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_signatureElementForGrammarAnalysis & operator = (const GGS_signatureElementForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_signatureElementForGrammarAnalysis init_21__21_ (const class GGS_formalArgumentPassingModeAST & inOperand0,
                                                                      const class GGS_lString & inOperand1,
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
// Phase 1: [syntaxInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_syntaxInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_syntaxInstructionAST_5D_ (const class GGS__5B_syntaxInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_syntaxInstructionAST_5D_ (const DownEnumerator__5B_syntaxInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_syntaxInstructionAST_5D_ & operator = (const DownEnumerator__5B_syntaxInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_syntaxInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_syntaxInstructionAST_5D_ (const class GGS__5B_syntaxInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_syntaxInstructionAST_5D_ (const UpEnumerator__5B_syntaxInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_syntaxInstructionAST_5D_ & operator = (const UpEnumerator__5B_syntaxInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_syntaxInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_syntaxInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_syntaxInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_syntaxInstructionAST_5D_ (const GGS__5B_syntaxInstructionAST_5D_ & inSource) ;
  public: GGS__5B_syntaxInstructionAST_5D_ & operator = (const GGS__5B_syntaxInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_syntaxInstructionAST_5D_ ;
 friend class DownEnumerator__5B_syntaxInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_syntaxInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_syntaxInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_syntaxInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_syntaxInstructionAST_5D_ add_operation (const GGS__5B_syntaxInstructionAST_5D_ & inOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_syntaxInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_syntaxInstructionAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_syntaxInstructionAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_syntaxInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_syntaxInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_syntaxInstructionAST getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_syntaxInstructionAST getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxInstructionAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxInstructionAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxInstructionAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                 const class GGS_u_33__32_ & constinOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_syntaxInstructionAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_syntaxInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ruleDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ruleDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ruleDeclarationAST_5D_ (const class GGS__5B_ruleDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ruleDeclarationAST_5D_ (const DownEnumerator__5B_ruleDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ruleDeclarationAST_5D_ & operator = (const DownEnumerator__5B_ruleDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ruleDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ruleDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ruleDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ruleDeclarationAST_5D_ (const class GGS__5B_ruleDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ruleDeclarationAST_5D_ (const UpEnumerator__5B_ruleDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ruleDeclarationAST_5D_ & operator = (const UpEnumerator__5B_ruleDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ruleDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ruleDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ruleDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ruleDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ruleDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ruleDeclarationAST_5D_ (const GGS__5B_ruleDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_ruleDeclarationAST_5D_ & operator = (const GGS__5B_ruleDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ruleDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_ruleDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ruleDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ruleDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ruleDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ruleDeclarationAST_5D_ add_operation (const GGS__5B_ruleDeclarationAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ruleDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ruleDeclarationAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ruleDeclarationAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ruleDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ruleDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ruleDeclarationAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_ruleDeclarationAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleDeclarationAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleDeclarationAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleDeclarationAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                               const class GGS_u_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ruleDeclarationAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_ruleDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ruleLabelImplementationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ruleLabelImplementationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ruleLabelImplementationAST_5D_ (const class GGS__5B_ruleLabelImplementationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ruleLabelImplementationAST_5D_ (const DownEnumerator__5B_ruleLabelImplementationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ruleLabelImplementationAST_5D_ & operator = (const DownEnumerator__5B_ruleLabelImplementationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ruleLabelImplementationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ruleLabelImplementationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ruleLabelImplementationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ruleLabelImplementationAST_5D_ (const class GGS__5B_ruleLabelImplementationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ruleLabelImplementationAST_5D_ (const UpEnumerator__5B_ruleLabelImplementationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ruleLabelImplementationAST_5D_ & operator = (const UpEnumerator__5B_ruleLabelImplementationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ruleLabelImplementationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ruleLabelImplementationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ruleLabelImplementationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ruleLabelImplementationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ruleLabelImplementationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ruleLabelImplementationAST_5D_ (const GGS__5B_ruleLabelImplementationAST_5D_ & inSource) ;
  public: GGS__5B_ruleLabelImplementationAST_5D_ & operator = (const GGS__5B_ruleLabelImplementationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ruleLabelImplementationAST_5D_ ;
 friend class DownEnumerator__5B_ruleLabelImplementationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ruleLabelImplementationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ruleLabelImplementationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ruleLabelImplementationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ruleLabelImplementationAST_5D_ add_operation (const GGS__5B_ruleLabelImplementationAST_5D_ & inOperand,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ruleLabelImplementationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ruleLabelImplementationAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ruleLabelImplementationAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ruleLabelImplementationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ruleLabelImplementationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ruleLabelImplementationAST getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_ruleLabelImplementationAST getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleLabelImplementationAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleLabelImplementationAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ruleLabelImplementationAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                       const class GGS_u_33__32_ & constinOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ruleLabelImplementationAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_ruleLabelImplementationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ruleDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ruleDeclarationAST final {
//--------------------------------- Properties
  public: GGS_String mProperty_mNonterminalName ;
  public: inline GGS_String readProperty_mNonterminalName (void) const {
    return mProperty_mNonterminalName ;
  }

  public: GGS_u_33__32_ mProperty_mRuleIndex ;
  public: inline GGS_u_33__32_ readProperty_mRuleIndex (void) const {
    return mProperty_mRuleIndex ;
  }

  public: GGS__5B_ruleLabelImplementationAST_5D_ mProperty_mLabelImplementationList ;
  public: inline GGS__5B_ruleLabelImplementationAST_5D_ readProperty_mLabelImplementationList (void) const {
    return mProperty_mLabelImplementationList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ruleDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMNonterminalName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalName = inValue ;
  }

  public: inline void setter_setMRuleIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleIndex = inValue ;
  }

  public: inline void setter_setMLabelImplementationList (const GGS__5B_ruleLabelImplementationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelImplementationList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ruleDeclarationAST (const GGS_String & in_mNonterminalName,
                                  const GGS_u_33__32_ & in_mRuleIndex,
                                  const GGS__5B_ruleLabelImplementationAST_5D_ & in_mLabelImplementationList) ;

//--------------------------------- Copy constructor
  public: GGS_ruleDeclarationAST (const GGS_ruleDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ruleDeclarationAST & operator = (const GGS_ruleDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ruleDeclarationAST init_21__21__21_ (const class GGS_String & inOperand0,
                                                          const class GGS_u_33__32_ & inOperand1,
                                                          const class GGS__5B_ruleLabelImplementationAST_5D_ & inOperand2,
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
// Phase 1: [formalParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_formalParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_formalParameterForGeneration_5D_ (const class GGS__5B_formalParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_formalParameterForGeneration_5D_ (const DownEnumerator__5B_formalParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_formalParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_formalParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_formalParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_formalParameterForGeneration_5D_ (const class GGS__5B_formalParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_formalParameterForGeneration_5D_ (const UpEnumerator__5B_formalParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_formalParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_formalParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_formalParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_formalParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_formalParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_formalParameterForGeneration_5D_ (const GGS__5B_formalParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_formalParameterForGeneration_5D_ & operator = (const GGS__5B_formalParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_formalParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_formalParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_formalParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_formalParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_formalParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_formalParameterForGeneration_5D_ add_operation (const GGS__5B_formalParameterForGeneration_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_formalParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_formalParameterForGeneration constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_formalParameterForGeneration & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_formalParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_formalParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_formalParameterForGeneration getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_formalParameterForGeneration getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterForGeneration_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterForGeneration_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterForGeneration_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                         const class GGS_u_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_formalParameterForGeneration readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_formalParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @formalParameterForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_formalParameterForGeneration final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mFormalSelector ;
  public: inline GGS_lString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_formalArgumentPassingModeAST mProperty_mFormalArgumentPassingMode ;
  public: inline GGS_formalArgumentPassingModeAST readProperty_mFormalArgumentPassingMode (void) const {
    return mProperty_mFormalArgumentPassingMode ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_lString mProperty_mFormalArgumentName ;
  public: inline GGS_lString readProperty_mFormalArgumentName (void) const {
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
  public: GGS_formalParameterForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentPassingMode (const GGS_formalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingMode = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

  public: inline void setter_setMFormalArgumentCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_formalParameterForGeneration (const GGS_lString & in_mFormalSelector,
                                            const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                            const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                            const GGS_lString & in_mFormalArgumentName,
                                            const GGS_String & in_mFormalArgumentCppName) ;

//--------------------------------- Copy constructor
  public: GGS_formalParameterForGeneration (const GGS_formalParameterForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_formalParameterForGeneration & operator = (const GGS_formalParameterForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_formalParameterForGeneration init_21__21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                            const class GGS_formalArgumentPassingModeAST & inOperand1,
                                                                            const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                            const class GGS_lString & inOperand3,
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
// Phase 1: @nonterminalMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_nonterminalMap final {

  public: DownEnumerator_nonterminalMap (const class GGS_nonterminalMap & inMap) ;

  public: ~ DownEnumerator_nonterminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_nonterminalLabelMap current_mLabelMap (LOCATION_ARGS) const ;

  public: class GGS_nonterminalMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_nonterminalMap (const DownEnumerator_nonterminalMap &) = delete ;
  private: DownEnumerator_nonterminalMap & operator = (const DownEnumerator_nonterminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_nonterminalMap final {
  public: UpEnumerator_nonterminalMap (const class GGS_nonterminalMap & inMap)  ;

  public: ~ UpEnumerator_nonterminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_nonterminalLabelMap current_mLabelMap (LOCATION_ARGS) const ;
  public: class GGS_nonterminalMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_nonterminalMap (const UpEnumerator_nonterminalMap &) = delete ;
  private: UpEnumerator_nonterminalMap & operator = (const UpEnumerator_nonterminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_nonterminalMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_nonterminalMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_nonterminalMap (void) ;

//--- Destructor
  public: ~ GGS_nonterminalMap (void) ;

//--- Handle copy
  public: GGS_nonterminalMap (const GGS_nonterminalMap & inSource) ;
  public: GGS_nonterminalMap & operator = (const GGS_nonterminalMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_nonterminalMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_nonterminalMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_nonterminalMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_nonterminalLabelMap constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelMapForKey (class GGS_nonterminalLabelMap constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_nonterminalLabelMap & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_nonterminalMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_nonterminalMap ;
  friend class DownEnumerator_nonterminalMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @nonterminalLabelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_nonterminalLabelMap final {

  public: DownEnumerator_nonterminalLabelMap (const class GGS_nonterminalLabelMap & inMap) ;

  public: ~ DownEnumerator_nonterminalLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterForGeneration_5D_ current_mSignatureForGeneration (LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterSignatureElement_5D_ current_mSignature (LOCATION_ARGS) const ;

  public: class GGS_Location current_mEndOfArgumentLocation (LOCATION_ARGS) const ;

  public: class GGS_nonterminalLabelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalLabelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_nonterminalLabelMap (const DownEnumerator_nonterminalLabelMap &) = delete ;
  private: DownEnumerator_nonterminalLabelMap & operator = (const DownEnumerator_nonterminalLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_nonterminalLabelMap final {
  public: UpEnumerator_nonterminalLabelMap (const class GGS_nonterminalLabelMap & inMap)  ;

  public: ~ UpEnumerator_nonterminalLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_formalParameterForGeneration_5D_ current_mSignatureForGeneration (LOCATION_ARGS) const ;
  public: class GGS__5B_formalParameterSignatureElement_5D_ current_mSignature (LOCATION_ARGS) const ;
  public: class GGS_Location current_mEndOfArgumentLocation (LOCATION_ARGS) const ;
  public: class GGS_nonterminalLabelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalLabelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_nonterminalLabelMap (const UpEnumerator_nonterminalLabelMap &) = delete ;
  private: UpEnumerator_nonterminalLabelMap & operator = (const UpEnumerator_nonterminalLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_nonterminalLabelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_nonterminalLabelMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_nonterminalLabelMap (void) ;

//--- Destructor
  public: ~ GGS_nonterminalLabelMap (void) ;

//--- Handle copy
  public: GGS_nonterminalLabelMap (const GGS_nonterminalLabelMap & inSource) ;
  public: GGS_nonterminalLabelMap & operator = (const GGS_nonterminalLabelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_nonterminalLabelMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_nonterminalLabelMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_nonterminalLabelMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_nonterminalLabelMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS__5B_formalParameterForGeneration_5D_ constinArgument1,
                                 class GGS__5B_formalParameterSignatureElement_5D_ constinArgument2,
                                 class GGS_Location constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMEndOfArgumentLocationForKey (class GGS_Location constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMSignatureForGenerationForKey (class GGS__5B_formalParameterForGeneration_5D_ constinArgument0,
                                                        class GGS_String constinArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMSignatureForKey (class GGS__5B_formalParameterSignatureElement_5D_ constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS__5B_formalParameterForGeneration_5D_ & outArgument1,
                                 class GGS__5B_formalParameterSignatureElement_5D_ & outArgument2,
                                 class GGS_Location & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_nonterminalLabelMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_nonterminalLabelMap ;
  friend class DownEnumerator_nonterminalLabelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @nonterminalMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_nonterminalMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_nonterminalLabelMap mProperty_mLabelMap ;
  public: inline GGS_nonterminalLabelMap readProperty_mLabelMap (void) const {
    return mProperty_mLabelMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_nonterminalMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelMap (const GGS_nonterminalLabelMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_nonterminalMap_2D_element (const GGS_lString & in_lkey,
                                         const GGS_nonterminalLabelMap & in_mLabelMap) ;

//--------------------------------- Copy constructor
  public: GGS_nonterminalMap_2D_element (const GGS_nonterminalMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_nonterminalMap_2D_element & operator = (const GGS_nonterminalMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_nonterminalMap_2D_element init_21__21_ (const class GGS_lString & inOperand0,
                                                             const class GGS_nonterminalLabelMap & inOperand1,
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
// Phase 1: nonterminalMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_nonterminalMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_nonterminalMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_nonterminalMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_nonterminalMap_2D_element_3F_ (const GGS_nonterminalMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_nonterminalMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_nonterminalMap_2D_element unwrappedValue (void) const {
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
// Phase 1: [formalInputParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_formalInputParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_formalInputParameterForGeneration_5D_ (const class GGS__5B_formalInputParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_formalInputParameterForGeneration_5D_ (const DownEnumerator__5B_formalInputParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_formalInputParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_formalInputParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalInputParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalInputParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_formalInputParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_formalInputParameterForGeneration_5D_ (const class GGS__5B_formalInputParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_formalInputParameterForGeneration_5D_ (const UpEnumerator__5B_formalInputParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_formalInputParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_formalInputParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalInputParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalInputParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_formalInputParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_formalInputParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_formalInputParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_formalInputParameterForGeneration_5D_ (const GGS__5B_formalInputParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_formalInputParameterForGeneration_5D_ & operator = (const GGS__5B_formalInputParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_formalInputParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_formalInputParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_formalInputParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_formalInputParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_formalInputParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_formalInputParameterForGeneration_5D_ add_operation (const GGS__5B_formalInputParameterForGeneration_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_formalInputParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_formalInputParameterForGeneration constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_formalInputParameterForGeneration & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_formalInputParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_formalInputParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_formalInputParameterForGeneration getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_formalInputParameterForGeneration getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalInputParameterForGeneration_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalInputParameterForGeneration_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalInputParameterForGeneration_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                              const class GGS_u_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_formalInputParameterForGeneration readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_formalInputParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @formalInputParameterForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_formalInputParameterForGeneration final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mFormalSelector ;
  public: inline GGS_lString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_String mProperty_mFormalArgumentCppName ;
  public: inline GGS_String readProperty_mFormalArgumentCppName (void) const {
    return mProperty_mFormalArgumentCppName ;
  }

  public: GGS_lString mProperty_mFormalArgumentName ;
  public: inline GGS_lString readProperty_mFormalArgumentName (void) const {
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
  public: GGS_formalInputParameterForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentCppName = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

  public: inline void setter_setMIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsConstant = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_formalInputParameterForGeneration (const GGS_lString & in_mFormalSelector,
                                                 const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                                 const GGS_String & in_mFormalArgumentCppName,
                                                 const GGS_lString & in_mFormalArgumentName,
                                                 const GGS_Bool & in_mIsConstant) ;

//--------------------------------- Copy constructor
  public: GGS_formalInputParameterForGeneration (const GGS_formalInputParameterForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_formalInputParameterForGeneration & operator = (const GGS_formalInputParameterForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_formalInputParameterForGeneration init_21__21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                                 const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                 const class GGS_String & inOperand2,
                                                                                 const class GGS_lString & inOperand3,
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
// Phase 1: @semanticDeclarationWithHeaderForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticDeclarationWithHeaderForGeneration : public GGS_semanticDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_semanticDeclarationWithHeaderForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticDeclarationWithHeaderForGeneration (const class cPtr_semanticDeclarationWithHeaderForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_generateHeader (void) const ;

  public: class GGS_String readProperty_implementationCppFileName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticDeclarationWithHeaderForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName (const class GGS_String & inOperand0,
                                                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                                                    const class GGS_String & inOperand2,
                                                                                                                                    Compiler * inCompiler
                                                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticDeclarationWithHeaderForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticDeclarationWithHeaderForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticDeclarationWithHeaderForGeneration : public cPtr_semanticDeclarationForGeneration {

//--------------------------------- Initializers
  public: void semanticDeclarationWithHeaderForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName (const class GGS_String & inOperand0,
                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                              Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_headerKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;


//--- Properties
  public: GGS_Bool mProperty_generateHeader ;
  public: GGS_String mProperty_implementationCppFileName ;


//--- Default constructor
  public: cPtr_semanticDeclarationWithHeaderForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_semanticDeclarationWithHeaderForGeneration (const GGS_String & in_infoMessage,
                                                           const GGS_Bool & in_generateHeader,
                                                           const GGS_String & in_implementationCppFileName,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticTypeForGeneration : public GGS_semanticDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_semanticTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticTypeForGeneration (const class cPtr_semanticTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mSelfTypeEntry (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticTypeForGeneration init_21_infoMessage_21_ (const class GGS_String & inOperand0,
                                                                        const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticTypeForGeneration : public cPtr_semanticDeclarationForGeneration {

//--------------------------------- Initializers
  public: void semanticTypeForGeneration_init_21_infoMessage_21_ (const class GGS_String & inOperand0,
                                                                  const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_headerKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mSelfTypeEntry ;


//--- Default constructor
  public: cPtr_semanticTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_semanticTypeForGeneration (const GGS_String & in_infoMessage,
                                          const GGS_unifiedTypeMapEntry & in_mSelfTypeEntry,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [actualInputParameterAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_actualInputParameterAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_actualInputParameterAST_5D_ (const class GGS__5B_actualInputParameterAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_actualInputParameterAST_5D_ (const DownEnumerator__5B_actualInputParameterAST_5D_ &) = delete ;
  private: DownEnumerator__5B_actualInputParameterAST_5D_ & operator = (const DownEnumerator__5B_actualInputParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualInputParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualInputParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_actualInputParameterAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_actualInputParameterAST_5D_ (const class GGS__5B_actualInputParameterAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_actualInputParameterAST_5D_ (const UpEnumerator__5B_actualInputParameterAST_5D_ &) = delete ;
  private: UpEnumerator__5B_actualInputParameterAST_5D_ & operator = (const UpEnumerator__5B_actualInputParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualInputParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualInputParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_actualInputParameterAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_actualInputParameterAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_actualInputParameterAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_actualInputParameterAST_5D_ (const GGS__5B_actualInputParameterAST_5D_ & inSource) ;
  public: GGS__5B_actualInputParameterAST_5D_ & operator = (const GGS__5B_actualInputParameterAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_actualInputParameterAST_5D_ ;
 friend class DownEnumerator__5B_actualInputParameterAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_actualInputParameterAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_actualInputParameterAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_actualInputParameterAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_actualInputParameterAST_5D_ add_operation (const GGS__5B_actualInputParameterAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_actualInputParameterAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_actualInputParameterAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_actualInputParameterAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_actualInputParameterAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_actualInputParameterAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_actualInputParameterAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_actualInputParameterAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualInputParameterAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualInputParameterAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualInputParameterAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                    const class GGS_u_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_actualInputParameterAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_actualInputParameterAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractInputParameter reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractInputParameter : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractInputParameter (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractInputParameter (const class cPtr_abstractInputParameter * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractInputParameter init (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractInputParameter & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @actualInputParameterAST struct
//--------------------------------------------------------------------------------------------------

class GGS_actualInputParameterAST final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: inline GGS_lString readProperty_mActualSelector (void) const {
    return mProperty_mActualSelector ;
  }

  public: GGS_abstractInputParameter mProperty_mInputParameter ;
  public: inline GGS_abstractInputParameter readProperty_mInputParameter (void) const {
    return mProperty_mInputParameter ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_actualInputParameterAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMActualSelector (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mActualSelector = inValue ;
  }

  public: inline void setter_setMInputParameter (const GGS_abstractInputParameter & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputParameter = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_actualInputParameterAST (const GGS_lString & in_mActualSelector,
                                       const GGS_abstractInputParameter & in_mInputParameter) ;

//--------------------------------- Copy constructor
  public: GGS_actualInputParameterAST (const GGS_actualInputParameterAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_actualInputParameterAST & operator = (const GGS_actualInputParameterAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualInputParameterAST init_21__21_ (const class GGS_lString & inOperand0,
                                                           const class GGS_abstractInputParameter & inOperand1,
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
// Phase 1: [syntaxComponentForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ (const class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ (const DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxComponentForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxComponentForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ (const class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ (const UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxComponentForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxComponentForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_syntaxComponentForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_syntaxComponentForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_syntaxComponentForGrammarAnalysis_5D_ (const GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & operator = (const GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_syntaxComponentForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_syntaxComponentForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_syntaxComponentForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_syntaxComponentForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_syntaxComponentForGrammarAnalysis_5D_ add_operation (const GGS__5B_syntaxComponentForGrammarAnalysis_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_syntaxComponentForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_syntaxComponentForGrammarAnalysis constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_syntaxComponentForGrammarAnalysis & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_syntaxComponentForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_syntaxComponentForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_syntaxComponentForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_syntaxComponentForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentForGrammarAnalysis_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                              const class GGS_u_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_syntaxComponentForGrammarAnalysis readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_syntaxComponentForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [productionRuleForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ (const class GGS__5B_productionRuleForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ (const DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_productionRuleForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_productionRuleForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ (const class GGS__5B_productionRuleForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ (const UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_productionRuleForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_productionRuleForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_productionRuleForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_productionRuleForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_productionRuleForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_productionRuleForGrammarAnalysis_5D_ (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_productionRuleForGrammarAnalysis_5D_ & operator = (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_productionRuleForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_productionRuleForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_productionRuleForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_productionRuleForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_productionRuleForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_productionRuleForGrammarAnalysis_5D_ add_operation (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_productionRuleForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_productionRuleForGrammarAnalysis constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_productionRuleForGrammarAnalysis & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_productionRuleForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_productionRuleForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_productionRuleForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_productionRuleForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_productionRuleForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_productionRuleForGrammarAnalysis_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_productionRuleForGrammarAnalysis_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                             const class GGS_u_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_productionRuleForGrammarAnalysis readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_productionRuleForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxComponentForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_syntaxComponentForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS__5B_productionRuleForGrammarAnalysis_5D_ mProperty_mProductionRulesList ;
  public: inline GGS__5B_productionRuleForGrammarAnalysis_5D_ readProperty_mProductionRulesList (void) const {
    return mProperty_mProductionRulesList ;
  }

  public: GGS_lString mProperty_mSyntaxComponentName ;
  public: inline GGS_lString readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_syntaxComponentForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMProductionRulesList (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductionRulesList = inValue ;
  }

  public: inline void setter_setMSyntaxComponentName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_syntaxComponentForGrammarAnalysis (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & in_mProductionRulesList,
                                                 const GGS_lString & in_mSyntaxComponentName) ;

//--------------------------------- Copy constructor
  public: GGS_syntaxComponentForGrammarAnalysis (const GGS_syntaxComponentForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_syntaxComponentForGrammarAnalysis & operator = (const GGS_syntaxComponentForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxComponentForGrammarAnalysis init_21__21_ (const class GGS__5B_productionRuleForGrammarAnalysis_5D_ & inOperand0,
                                                                     const class GGS_lString & inOperand1,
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
// Phase 1: [row] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_row_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_row_5D_ (const class GGS__5B_row_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_row_5D_ (const DownEnumerator__5B_row_5D_ &) = delete ;
  private: DownEnumerator__5B_row_5D_ & operator = (const DownEnumerator__5B_row_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_row current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_row> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_row_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_row_5D_ (const class GGS__5B_row_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_row_5D_ (const UpEnumerator__5B_row_5D_ &) = delete ;
  private: UpEnumerator__5B_row_5D_ & operator = (const UpEnumerator__5B_row_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_row current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_row> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_row_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_row> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_row_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_row_5D_ (const GGS__5B_row_5D_ & inSource) ;
  public: GGS__5B_row_5D_ & operator = (const GGS__5B_row_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_row_5D_ ;
 friend class DownEnumerator__5B_row_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_row_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_row_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_row & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_row_5D_ add_operation (const GGS__5B_row_5D_ & inOperand,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_row constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_row constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_row & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_row & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_row & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_row getter_first (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_row getter_last (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_row_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_row_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_row_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                const class GGS_u_33__32_ & constinOperand1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_row readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_row inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @row struct
//--------------------------------------------------------------------------------------------------

class GGS_row final {
//--------------------------------- Properties
  public: GGS__5B_StringString_5D_ mProperty_columns ;
  public: inline GGS__5B_StringString_5D_ readProperty_columns (void) const {
    return mProperty_columns ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_row (void) ;

//--------------------------------- Property setters
  public: inline void setter_setColumns (const GGS__5B_StringString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_columns = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_row (const GGS__5B_StringString_5D_ & in_columns) ;

//--------------------------------- Copy constructor
  public: GGS_row (const GGS_row & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_row & operator = (const GGS_row & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_row init_21_ (const class GGS__5B_StringString_5D_ & inOperand0,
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
// Phase 1: @productionRuleForGrammarAnalysis struct
//--------------------------------------------------------------------------------------------------

class GGS_productionRuleForGrammarAnalysis final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mLeftNonterminalSymbol ;
  public: inline GGS_lString readProperty_mLeftNonterminalSymbol (void) const {
    return mProperty_mLeftNonterminalSymbol ;
  }

  public: GGS_u_33__32_ mProperty_mLeftNonterminalSymbolIndex ;
  public: inline GGS_u_33__32_ readProperty_mLeftNonterminalSymbolIndex (void) const {
    return mProperty_mLeftNonterminalSymbolIndex ;
  }

  public: GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_u_33__32_ mProperty_mProductionIndex ;
  public: inline GGS_u_33__32_ readProperty_mProductionIndex (void) const {
    return mProperty_mProductionIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_productionRuleForGrammarAnalysis (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLeftNonterminalSymbol (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLeftNonterminalSymbol = inValue ;
  }

  public: inline void setter_setMLeftNonterminalSymbolIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLeftNonterminalSymbolIndex = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMProductionIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProductionIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_productionRuleForGrammarAnalysis (const GGS_lString & in_mLeftNonterminalSymbol,
                                                const GGS_u_33__32_ & in_mLeftNonterminalSymbolIndex,
                                                const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & in_mInstructionList,
                                                const GGS_u_33__32_ & in_mProductionIndex) ;

//--------------------------------- Copy constructor
  public: GGS_productionRuleForGrammarAnalysis (const GGS_productionRuleForGrammarAnalysis & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_productionRuleForGrammarAnalysis & operator = (const GGS_productionRuleForGrammarAnalysis & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_productionRuleForGrammarAnalysis init_21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                            const class GGS_u_33__32_ & inOperand1,
                                                                            const class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand2,
                                                                            const class GGS_u_33__32_ & inOperand3,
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
//   Extension proc @productionRuleForGrammarAnalysis.displayRuleVertically
//--------------------------------------------------------------------------------------------------

void extensionMethod_displayRuleVertically (const class GGS_productionRuleForGrammarAnalysis inObject,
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
//   Extension mutating proc @[row].appendRow
//--------------------------------------------------------------------------------------------------

void extensionSetter_appendRow (class GGS__5B_row_5D_ & ioObject,
                                const class GGS_String constin_inNodeDefinition,
                                const class GGS_u_33__32_ constin_inRow,
                                const class GGS_u_33__32_ constin_inColumn,
                                class GGS_String & out_outNodeName,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractSyntaxInstructionForGrammarAnalysis.tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_tikzNodeForSyntaxInstruction (class cPtr_abstractSyntaxInstructionForGrammarAnalysis * inObject,
                                                       class GGS__5B_row_5D_ & io_ioRowList,
                                                       const class GGS_u_33__32_ constin_inRow,
                                                       class GGS_u_33__32_ & io_ioColumn,
                                                       class GGS_String & io_ioCurrentNode,
                                                       class GGS_String & io_ioArrowShape,
                                                       class GGS_String & io_ioArrows,
                                                       class GGS_u_33__32_ & io_ioMaxUsedRowIndex,
                                                       const class GGS_Bool constin_inDebug,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[abstractSyntaxInstructionForGrammarAnalysis].tikzNodeForSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void extensionMethod_tikzNodeForSyntaxInstruction (const class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ inObject,
                                                   class GGS__5B_row_5D_ & io_ioRowList,
                                                   const class GGS_u_33__32_ constin_inRow,
                                                   class GGS_u_33__32_ & io_ioColumn,
                                                   class GGS_String & io_ioCurrentNode,
                                                   class GGS_String & io_ioArrowShape,
                                                   class GGS_String & io_ioArrows,
                                                   class GGS_u_33__32_ & io_ioMaxUsedRowIndex,
                                                   const class GGS_Bool constin_inDebug,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[abstractSyntaxInstructionForGrammarAnalysis].displayVertically (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_displayVertically (const class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @abstractSyntaxInstructionForGrammarAnalysis.isLinear
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isLinear (const class cPtr_abstractSyntaxInstructionForGrammarAnalysis * inObject,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @uselessEntityLocationMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_uselessEntityLocationMap final {

  public: DownEnumerator_uselessEntityLocationMap (const class GGS_uselessEntityLocationMap & inMap) ;

  public: ~ DownEnumerator_uselessEntityLocationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mUnusedEntityName (LOCATION_ARGS) const ;

  public: class GGS_Location current_mLocation (LOCATION_ARGS) const ;

  public: class GGS_uselessEntityLocationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_uselessEntityLocationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_uselessEntityLocationMap (const DownEnumerator_uselessEntityLocationMap &) = delete ;
  private: DownEnumerator_uselessEntityLocationMap & operator = (const DownEnumerator_uselessEntityLocationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_uselessEntityLocationMap final {
  public: UpEnumerator_uselessEntityLocationMap (const class GGS_uselessEntityLocationMap & inMap)  ;

  public: ~ UpEnumerator_uselessEntityLocationMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mUnusedEntityName (LOCATION_ARGS) const ;
  public: class GGS_Location current_mLocation (LOCATION_ARGS) const ;
  public: class GGS_uselessEntityLocationMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_uselessEntityLocationMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_uselessEntityLocationMap (const UpEnumerator_uselessEntityLocationMap &) = delete ;
  private: UpEnumerator_uselessEntityLocationMap & operator = (const UpEnumerator_uselessEntityLocationMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_uselessEntityLocationMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_uselessEntityLocationMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_uselessEntityLocationMap (void) ;

//--- Destructor
  public: ~ GGS_uselessEntityLocationMap (void) ;

//--- Handle copy
  public: GGS_uselessEntityLocationMap (const GGS_uselessEntityLocationMap & inSource) ;
  public: GGS_uselessEntityLocationMap & operator = (const GGS_uselessEntityLocationMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_uselessEntityLocationMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_uselessEntityLocationMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_uselessEntityLocationMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_uselessEntityLocationMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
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

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_uselessEntityLocationMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_uselessEntityLocationMap ;
  friend class DownEnumerator_uselessEntityLocationMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @uselessEntityLocationMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_uselessEntityLocationMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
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
  public: GGS_uselessEntityLocationMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_uselessEntityLocationMap_2D_element (const GGS_lString & in_lkey,
                                                   const GGS_String & in_mUnusedEntityName,
                                                   const GGS_Location & in_mLocation) ;

//--------------------------------- Copy constructor
  public: GGS_uselessEntityLocationMap_2D_element (const GGS_uselessEntityLocationMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_uselessEntityLocationMap_2D_element & operator = (const GGS_uselessEntityLocationMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_uselessEntityLocationMap_2D_element init_21__21__21_ (const class GGS_lString & inOperand0,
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
// Phase 1: uselessEntityLocationMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_uselessEntityLocationMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_uselessEntityLocationMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_uselessEntityLocationMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_uselessEntityLocationMap_2D_element_3F_ (const GGS_uselessEntityLocationMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_uselessEntityLocationMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_uselessEntityLocationMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @headerCompositionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_headerCompositionMap final {

  public: DownEnumerator_headerCompositionMap (const class GGS_headerCompositionMap & inMap) ;

  public: ~ DownEnumerator_headerCompositionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_StringSet current_mInclusion (LOCATION_ARGS) const ;

  public: class GGS_String current_mHeaderString (LOCATION_ARGS) const ;

  public: class GGS_headerCompositionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerCompositionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_headerCompositionMap (const DownEnumerator_headerCompositionMap &) = delete ;
  private: DownEnumerator_headerCompositionMap & operator = (const DownEnumerator_headerCompositionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_headerCompositionMap final {
  public: UpEnumerator_headerCompositionMap (const class GGS_headerCompositionMap & inMap)  ;

  public: ~ UpEnumerator_headerCompositionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_StringSet current_mInclusion (LOCATION_ARGS) const ;
  public: class GGS_String current_mHeaderString (LOCATION_ARGS) const ;
  public: class GGS_headerCompositionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerCompositionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_headerCompositionMap (const UpEnumerator_headerCompositionMap &) = delete ;
  private: UpEnumerator_headerCompositionMap & operator = (const UpEnumerator_headerCompositionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_headerCompositionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_headerCompositionMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_headerCompositionMap (void) ;

//--- Destructor
  public: ~ GGS_headerCompositionMap (void) ;

//--- Handle copy
  public: GGS_headerCompositionMap (const GGS_headerCompositionMap & inSource) ;
  public: GGS_headerCompositionMap & operator = (const GGS_headerCompositionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_headerCompositionMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_headerCompositionMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerCompositionMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_headerCompositionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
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
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_StringSet & outArgument1,
                                 class GGS_String & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_headerCompositionMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_headerCompositionMap ;
  friend class DownEnumerator_headerCompositionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @headerCompositionMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_headerCompositionMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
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
  public: GGS_headerCompositionMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_headerCompositionMap_2D_element (const GGS_lString & in_lkey,
                                               const GGS_StringSet & in_mInclusion,
                                               const GGS_String & in_mHeaderString) ;

//--------------------------------- Copy constructor
  public: GGS_headerCompositionMap_2D_element (const GGS_headerCompositionMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_headerCompositionMap_2D_element & operator = (const GGS_headerCompositionMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_headerCompositionMap_2D_element init_21__21__21_ (const class GGS_lString & inOperand0,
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
// Phase 1: headerCompositionMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_headerCompositionMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_headerCompositionMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_headerCompositionMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_headerCompositionMap_2D_element_3F_ (const GGS_headerCompositionMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_headerCompositionMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_headerCompositionMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @headerRepartitionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_headerRepartitionMap final {

  public: DownEnumerator_headerRepartitionMap (const class GGS_headerRepartitionMap & inMap) ;

  public: ~ DownEnumerator_headerRepartitionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mHeaderFileName (LOCATION_ARGS) const ;

  public: class GGS_headerRepartitionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerRepartitionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_headerRepartitionMap (const DownEnumerator_headerRepartitionMap &) = delete ;
  private: DownEnumerator_headerRepartitionMap & operator = (const DownEnumerator_headerRepartitionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_headerRepartitionMap final {
  public: UpEnumerator_headerRepartitionMap (const class GGS_headerRepartitionMap & inMap)  ;

  public: ~ UpEnumerator_headerRepartitionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mHeaderFileName (LOCATION_ARGS) const ;
  public: class GGS_headerRepartitionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerRepartitionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_headerRepartitionMap (const UpEnumerator_headerRepartitionMap &) = delete ;
  private: UpEnumerator_headerRepartitionMap & operator = (const UpEnumerator_headerRepartitionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_headerRepartitionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_headerRepartitionMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_headerRepartitionMap (void) ;

//--- Destructor
  public: ~ GGS_headerRepartitionMap (void) ;

//--- Handle copy
  public: GGS_headerRepartitionMap (const GGS_headerRepartitionMap & inSource) ;
  public: GGS_headerRepartitionMap & operator = (const GGS_headerRepartitionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_headerRepartitionMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_headerRepartitionMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_headerRepartitionMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_headerRepartitionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_String constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMHeaderFileNameForKey (class GGS_String constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_String & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_headerRepartitionMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_headerRepartitionMap ;
  friend class DownEnumerator_headerRepartitionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @headerRepartitionMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_headerRepartitionMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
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
  public: GGS_headerRepartitionMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMHeaderFileName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHeaderFileName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_headerRepartitionMap_2D_element (const GGS_lString & in_lkey,
                                               const GGS_String & in_mHeaderFileName) ;

//--------------------------------- Copy constructor
  public: GGS_headerRepartitionMap_2D_element (const GGS_headerRepartitionMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_headerRepartitionMap_2D_element & operator = (const GGS_headerRepartitionMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_headerRepartitionMap_2D_element init_21__21_ (const class GGS_lString & inOperand0,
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
// Phase 1: headerRepartitionMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_headerRepartitionMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_headerRepartitionMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_headerRepartitionMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_headerRepartitionMap_2D_element_3F_ (const GGS_headerRepartitionMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_headerRepartitionMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_headerRepartitionMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @lexicalImplicitRuleAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalImplicitRuleAST : public GGS_abstractLexicalRuleAST {
//--------------------------------- Default constructor
  public: GGS_lexicalImplicitRuleAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalImplicitRuleAST (const class cPtr_lexicalImplicitRuleAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mListName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalImplicitRuleAST init_21_ (const class GGS_lString & inOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalImplicitRuleAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalImplicitRuleAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalImplicitRuleAST : public cPtr_abstractLexicalRuleAST {

//--------------------------------- Initializers
  public: void lexicalImplicitRuleAST_init_21_ (const class GGS_lString & inOperand0,
                                                Compiler * inCompiler) ;


//--- Extension func generateLexicalRuleCode
  public: virtual class GGS_String getter_generateLexicalRuleCode (const class GGS_String inScannerClassName,
           const class GGS_lexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaCode
  public: virtual class GGS_String getter_generateSwiftCocoaCode (const class GGS_String inScannerClassName,
           const class GGS_lexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalRuleUsesLoopLocalVar
  public: virtual class GGS_Bool getter_lexicalRuleUsesLoopLocalVar (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRule
  public: virtual void method_checkLexicalRule (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mListName ;


//--- Default constructor
  public: cPtr_lexicalImplicitRuleAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalImplicitRuleAST (const GGS_lString & in_mListName,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalImplicitRuleAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalExplicitTokenListMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalExplicitTokenListMap final {

  public: DownEnumerator_lexicalExplicitTokenListMap (const class GGS_lexicalExplicitTokenListMap & inMap) ;

  public: ~ DownEnumerator_lexicalExplicitTokenListMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lString current_mTerminal (LOCATION_ARGS) const ;

  public: class GGS_Bool current_atomicSelection (LOCATION_ARGS) const ;

  public: class GGS_lexicalExplicitTokenListMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalExplicitTokenListMap (const DownEnumerator_lexicalExplicitTokenListMap &) = delete ;
  private: DownEnumerator_lexicalExplicitTokenListMap & operator = (const DownEnumerator_lexicalExplicitTokenListMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalExplicitTokenListMap final {
  public: UpEnumerator_lexicalExplicitTokenListMap (const class GGS_lexicalExplicitTokenListMap & inMap)  ;

  public: ~ UpEnumerator_lexicalExplicitTokenListMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lString current_mTerminal (LOCATION_ARGS) const ;
  public: class GGS_Bool current_atomicSelection (LOCATION_ARGS) const ;
  public: class GGS_lexicalExplicitTokenListMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalExplicitTokenListMap (const UpEnumerator_lexicalExplicitTokenListMap &) = delete ;
  private: UpEnumerator_lexicalExplicitTokenListMap & operator = (const UpEnumerator_lexicalExplicitTokenListMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalExplicitTokenListMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalExplicitTokenListMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalExplicitTokenListMap (void) ;

//--- Handle copy
  public: GGS_lexicalExplicitTokenListMap (const GGS_lexicalExplicitTokenListMap & inSource) ;
  public: GGS_lexicalExplicitTokenListMap & operator = (const GGS_lexicalExplicitTokenListMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalExplicitTokenListMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalExplicitTokenListMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_lString constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setAtomicSelectionForKey (class GGS_Bool constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalForKey (class GGS_lString constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_lString & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalExplicitTokenListMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalExplicitTokenListMap ;
  friend class DownEnumerator_lexicalExplicitTokenListMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalExplicitTokenListMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lString mProperty_mTerminal ;
  public: inline GGS_lString readProperty_mTerminal (void) const {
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
  public: GGS_lexicalExplicitTokenListMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMTerminal (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminal = inValue ;
  }

  public: inline void setter_setAtomicSelection (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_atomicSelection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalExplicitTokenListMap_2D_element (const GGS_lString & in_lkey,
                                                      const GGS_lString & in_mTerminal,
                                                      const GGS_Bool & in_atomicSelection) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalExplicitTokenListMap_2D_element (const GGS_lexicalExplicitTokenListMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalExplicitTokenListMap_2D_element & operator = (const GGS_lexicalExplicitTokenListMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalExplicitTokenListMap_2D_element init_21__21__21_atomicSelection (const class GGS_lString & inOperand0,
                                                                                             const class GGS_lString & inOperand1,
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
// Phase 1: lexicalExplicitTokenListMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalExplicitTokenListMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalExplicitTokenListMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalExplicitTokenListMap_2D_element_3F_ (const GGS_lexicalExplicitTokenListMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalExplicitTokenListMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalExplicitTokenListMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @sortedToken struct
//--------------------------------------------------------------------------------------------------

class GGS_sortedToken final {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_mLength ;
  public: inline GGS_u_33__32_ readProperty_mLength (void) const {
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
  public: GGS_sortedToken (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLength (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_sortedToken (const GGS_u_33__32_ & in_mLength,
                           const GGS_String & in_mName,
                           const GGS_String & in_mTerminalName) ;

//--------------------------------- Copy constructor
  public: GGS_sortedToken (const GGS_sortedToken & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_sortedToken & operator = (const GGS_sortedToken & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_sortedToken init_21__21__21_ (const class GGS_u_33__32_ & inOperand0,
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
// Phase 1: sortedTokenArray array
//--------------------------------------------------------------------------------------------------

class DownEnumerator_sortedTokenArray final {
//--- Constructor
  public: DownEnumerator_sortedTokenArray (const class GGS_sortedTokenArray & inOperand) ;

//--- No copy
  private: DownEnumerator_sortedTokenArray (const DownEnumerator_sortedTokenArray &) = delete ;
  private: DownEnumerator_sortedTokenArray & operator = (const DownEnumerator_sortedTokenArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_sortedToken current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_sortedToken> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_sortedTokenArray final {
//--- Constructor
  public: UpEnumerator_sortedTokenArray (const class GGS_sortedTokenArray & inOperand) ;

//--- No copy
  private: UpEnumerator_sortedTokenArray (const UpEnumerator_sortedTokenArray &) = delete ;
  private: UpEnumerator_sortedTokenArray & operator = (const UpEnumerator_sortedTokenArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_sortedToken current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_sortedToken> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_sortedTokenArray final {
//--------------------------------- Private property
  private: GenericArray <GGS_sortedToken> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS_sortedTokenArray (void) ;

//--------------------------------- Handle copy
  public: GGS_sortedTokenArray (const GGS_sortedTokenArray & inSource) ;
  public: GGS_sortedTokenArray & operator = (const GGS_sortedTokenArray & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator_sortedTokenArray ;
 friend class DownEnumerator_sortedTokenArray ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--------------------------------- Methods that every type should implement
  public: inline bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_sortedTokenArray init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_sortedTokenArray inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_sortedToken & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS_sortedTokenArray add_operation (const GGS_sortedTokenArray & inOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_sortedToken constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_sortedToken & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_sortedToken & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_sortedToken & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_sortedToken getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_sortedToken getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_sortedTokenArray getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_sortedTokenArray getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                     const class GGS_u_33__32_ & constinOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_sortedToken readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalExplicitTokenListMapMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalExplicitTokenListMapMap final {

  public: DownEnumerator_lexicalExplicitTokenListMapMap (const class GGS_lexicalExplicitTokenListMapMap & inMap) ;

  public: ~ DownEnumerator_lexicalExplicitTokenListMapMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lexicalExplicitTokenListMap current_mExplicitTokenListMap (LOCATION_ARGS) const ;

  public: class GGS_sortedTokenArray current_mTokenSortedList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mShouldBeGenerated (LOCATION_ARGS) const ;

  public: class GGS_lexicalExplicitTokenListMapMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMapMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalExplicitTokenListMapMap (const DownEnumerator_lexicalExplicitTokenListMapMap &) = delete ;
  private: DownEnumerator_lexicalExplicitTokenListMapMap & operator = (const DownEnumerator_lexicalExplicitTokenListMapMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalExplicitTokenListMapMap final {
  public: UpEnumerator_lexicalExplicitTokenListMapMap (const class GGS_lexicalExplicitTokenListMapMap & inMap)  ;

  public: ~ UpEnumerator_lexicalExplicitTokenListMapMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lexicalExplicitTokenListMap current_mExplicitTokenListMap (LOCATION_ARGS) const ;
  public: class GGS_sortedTokenArray current_mTokenSortedList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mShouldBeGenerated (LOCATION_ARGS) const ;
  public: class GGS_lexicalExplicitTokenListMapMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMapMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalExplicitTokenListMapMap (const UpEnumerator_lexicalExplicitTokenListMapMap &) = delete ;
  private: UpEnumerator_lexicalExplicitTokenListMapMap & operator = (const UpEnumerator_lexicalExplicitTokenListMapMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMapMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalExplicitTokenListMapMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalExplicitTokenListMapMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalExplicitTokenListMapMap (void) ;

//--- Handle copy
  public: GGS_lexicalExplicitTokenListMapMap (const GGS_lexicalExplicitTokenListMapMap & inSource) ;
  public: GGS_lexicalExplicitTokenListMapMap & operator = (const GGS_lexicalExplicitTokenListMapMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalExplicitTokenListMapMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMapMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalExplicitTokenListMapMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalExplicitTokenListMapMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_lexicalExplicitTokenListMap constinArgument1,
                                 class GGS_sortedTokenArray constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMExplicitTokenListMapForKey (class GGS_lexicalExplicitTokenListMap constinArgument0,
                                                      class GGS_String constinArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMShouldBeGeneratedForKey (class GGS_Bool constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setMTokenSortedListForKey (class GGS_sortedTokenArray constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_lexicalExplicitTokenListMap & outArgument1,
                                 class GGS_sortedTokenArray & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalExplicitTokenListMapMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalExplicitTokenListMapMap ;
  friend class DownEnumerator_lexicalExplicitTokenListMapMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalExplicitTokenListMapMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMapMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lexicalExplicitTokenListMap mProperty_mExplicitTokenListMap ;
  public: inline GGS_lexicalExplicitTokenListMap readProperty_mExplicitTokenListMap (void) const {
    return mProperty_mExplicitTokenListMap ;
  }

  public: GGS_sortedTokenArray mProperty_mTokenSortedList ;
  public: inline GGS_sortedTokenArray readProperty_mTokenSortedList (void) const {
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
  public: GGS_lexicalExplicitTokenListMapMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExplicitTokenListMap (const GGS_lexicalExplicitTokenListMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExplicitTokenListMap = inValue ;
  }

  public: inline void setter_setMTokenSortedList (const GGS_sortedTokenArray & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTokenSortedList = inValue ;
  }

  public: inline void setter_setMShouldBeGenerated (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mShouldBeGenerated = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalExplicitTokenListMapMap_2D_element (const GGS_lString & in_lkey,
                                                         const GGS_lexicalExplicitTokenListMap & in_mExplicitTokenListMap,
                                                         const GGS_sortedTokenArray & in_mTokenSortedList,
                                                         const GGS_Bool & in_mShouldBeGenerated) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalExplicitTokenListMapMap_2D_element (const GGS_lexicalExplicitTokenListMapMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalExplicitTokenListMapMap_2D_element & operator = (const GGS_lexicalExplicitTokenListMapMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalExplicitTokenListMapMap_2D_element init_21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                                     const class GGS_lexicalExplicitTokenListMap & inOperand1,
                                                                                     const class GGS_sortedTokenArray & inOperand2,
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
// Phase 1: lexicalExplicitTokenListMapMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalExplicitTokenListMapMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalExplicitTokenListMapMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalExplicitTokenListMapMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalExplicitTokenListMapMap_2D_element_3F_ (const GGS_lexicalExplicitTokenListMapMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalExplicitTokenListMapMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalExplicitTokenListMapMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @lexicalMessageMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalMessageMap final {

  public: DownEnumerator_lexicalMessageMap (const class GGS_lexicalMessageMap & inMap) ;

  public: ~ DownEnumerator_lexicalMessageMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lString current_mLexicalMessage (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mMessageIsUsed (LOCATION_ARGS) const ;

  public: class GGS_lexicalMessageMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalMessageMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalMessageMap (const DownEnumerator_lexicalMessageMap &) = delete ;
  private: DownEnumerator_lexicalMessageMap & operator = (const DownEnumerator_lexicalMessageMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalMessageMap final {
  public: UpEnumerator_lexicalMessageMap (const class GGS_lexicalMessageMap & inMap)  ;

  public: ~ UpEnumerator_lexicalMessageMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lString current_mLexicalMessage (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mMessageIsUsed (LOCATION_ARGS) const ;
  public: class GGS_lexicalMessageMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalMessageMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalMessageMap (const UpEnumerator_lexicalMessageMap &) = delete ;
  private: UpEnumerator_lexicalMessageMap & operator = (const UpEnumerator_lexicalMessageMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalMessageMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalMessageMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalMessageMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalMessageMap (void) ;

//--- Handle copy
  public: GGS_lexicalMessageMap (const GGS_lexicalMessageMap & inSource) ;
  public: GGS_lexicalMessageMap & operator = (const GGS_lexicalMessageMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalMessageMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalMessageMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalMessageMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalMessageMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_lString constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_lexicalMessageMap_2D_element constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalMessageForKey (class GGS_lString constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMMessageIsUsedForKey (class GGS_Bool constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_lString & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalMessageMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalMessageMap_2D_element readSubscript__3F_searchKey (const class GGS_lString & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalMessageMap ;
  friend class DownEnumerator_lexicalMessageMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalMessageMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalMessageMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lString mProperty_mLexicalMessage ;
  public: inline GGS_lString readProperty_mLexicalMessage (void) const {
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
  public: GGS_lexicalMessageMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalMessage (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalMessage = inValue ;
  }

  public: inline void setter_setMMessageIsUsed (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMessageIsUsed = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalMessageMap_2D_element (const GGS_lString & in_lkey,
                                            const GGS_lString & in_mLexicalMessage,
                                            const GGS_Bool & in_mMessageIsUsed) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalMessageMap_2D_element (const GGS_lexicalMessageMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalMessageMap_2D_element & operator = (const GGS_lexicalMessageMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalMessageMap_2D_element init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                    const class GGS_lString & inOperand1,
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
// Phase 1: lexicalMessageMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalMessageMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalMessageMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalMessageMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalMessageMap_2D_element_3F_ (const GGS_lexicalMessageMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalMessageMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalMessageMap_2D_element unwrappedValue (void) const {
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
//   enum @lexicalArgumentModeAST (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_lexicalArgumentModeAST final {
//--------------------------------- Default constructor
  public: GGS_lexicalArgumentModeAST (void) ;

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
  public: static class GGS_lexicalArgumentModeAST class_func_lexicalInputMode (LOCATION_ARGS) ;

  public: static class GGS_lexicalArgumentModeAST class_func_lexicalInputOutputMode (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalArgumentModeAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalFunctionFormalArgumentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalFunctionFormalArgumentAST final {
//--------------------------------- Properties
  public: GGS_lexicalTypeEnum mProperty_mLexicalType ;
  public: inline GGS_lexicalTypeEnum readProperty_mLexicalType (void) const {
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
  public: GGS_lexicalFunctionFormalArgumentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexicalType (const GGS_lexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

  public: inline void setter_setMArgumentNameForComment (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentNameForComment = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalFunctionFormalArgumentAST (const GGS_lexicalTypeEnum & in_mLexicalType,
                                                const GGS_String & in_mArgumentNameForComment) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalFunctionFormalArgumentAST (const GGS_lexicalFunctionFormalArgumentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalFunctionFormalArgumentAST & operator = (const GGS_lexicalFunctionFormalArgumentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalFunctionFormalArgumentAST init_21__21_ (const class GGS_lexicalTypeEnum & inOperand0,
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
// Phase 1: [lexicalFunctionFormalArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ (const class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ (const DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ & operator = (const DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalFunctionFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalFunctionFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ (const class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ (const UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ & operator = (const UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalFunctionFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalFunctionFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalFunctionFormalArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalFunctionFormalArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalFunctionFormalArgumentAST_5D_ (const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inSource) ;
  public: GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & operator = (const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ ;
 friend class DownEnumerator__5B_lexicalFunctionFormalArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalFunctionFormalArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalFunctionFormalArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalFunctionFormalArgumentAST_5D_ add_operation (const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalFunctionFormalArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalFunctionFormalArgumentAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalFunctionFormalArgumentAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalFunctionFormalArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalFunctionFormalArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalFunctionFormalArgumentAST getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalFunctionFormalArgumentAST getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                             const class GGS_u_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalFunctionFormalArgumentAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lexicalFunctionFormalArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalFunctionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalFunctionMap final {

  public: DownEnumerator_lexicalFunctionMap (const class GGS_lexicalFunctionMap & inMap) ;

  public: ~ DownEnumerator_lexicalFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ current_mLexicalTypeList (LOCATION_ARGS) const ;

  public: class GGS_lexicalTypeEnum current_mReturnedLexicalType (LOCATION_ARGS) const ;

  public: class GGS_lexicalFunctionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalFunctionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalFunctionMap (const DownEnumerator_lexicalFunctionMap &) = delete ;
  private: DownEnumerator_lexicalFunctionMap & operator = (const DownEnumerator_lexicalFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalFunctionMap final {
  public: UpEnumerator_lexicalFunctionMap (const class GGS_lexicalFunctionMap & inMap)  ;

  public: ~ UpEnumerator_lexicalFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ current_mLexicalTypeList (LOCATION_ARGS) const ;
  public: class GGS_lexicalTypeEnum current_mReturnedLexicalType (LOCATION_ARGS) const ;
  public: class GGS_lexicalFunctionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalFunctionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalFunctionMap (const UpEnumerator_lexicalFunctionMap &) = delete ;
  private: UpEnumerator_lexicalFunctionMap & operator = (const UpEnumerator_lexicalFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalFunctionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalFunctionMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalFunctionMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalFunctionMap (void) ;

//--- Handle copy
  public: GGS_lexicalFunctionMap (const GGS_lexicalFunctionMap & inSource) ;
  public: GGS_lexicalFunctionMap & operator = (const GGS_lexicalFunctionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalFunctionMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalFunctionMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalFunctionMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalFunctionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ constinArgument1,
                                 class GGS_lexicalTypeEnum constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalTypeListForKey (class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedLexicalTypeForKey (class GGS_lexicalTypeEnum constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & outArgument1,
                                 class GGS_lexicalTypeEnum & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalFunctionMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalFunctionMap ;
  friend class DownEnumerator_lexicalFunctionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalFunctionMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalFunctionMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_lexicalFunctionFormalArgumentAST_5D_ mProperty_mLexicalTypeList ;
  public: inline GGS__5B_lexicalFunctionFormalArgumentAST_5D_ readProperty_mLexicalTypeList (void) const {
    return mProperty_mLexicalTypeList ;
  }

  public: GGS_lexicalTypeEnum mProperty_mReturnedLexicalType ;
  public: inline GGS_lexicalTypeEnum readProperty_mReturnedLexicalType (void) const {
    return mProperty_mReturnedLexicalType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalFunctionMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalTypeList (const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalTypeList = inValue ;
  }

  public: inline void setter_setMReturnedLexicalType (const GGS_lexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalFunctionMap_2D_element (const GGS_lString & in_lkey,
                                             const GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & in_mLexicalTypeList,
                                             const GGS_lexicalTypeEnum & in_mReturnedLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalFunctionMap_2D_element (const GGS_lexicalFunctionMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalFunctionMap_2D_element & operator = (const GGS_lexicalFunctionMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalFunctionMap_2D_element init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                     const class GGS__5B_lexicalFunctionFormalArgumentAST_5D_ & inOperand1,
                                                                     const class GGS_lexicalTypeEnum & inOperand2,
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
// Phase 1: lexicalFunctionMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalFunctionMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalFunctionMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalFunctionMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalFunctionMap_2D_element_3F_ (const GGS_lexicalFunctionMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalFunctionMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalFunctionMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @lexicalTagMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalTagMap final {

  public: DownEnumerator_lexicalTagMap (const class GGS_lexicalTagMap & inMap) ;

  public: ~ DownEnumerator_lexicalTagMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lexicalTagMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTagMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalTagMap (const DownEnumerator_lexicalTagMap &) = delete ;
  private: DownEnumerator_lexicalTagMap & operator = (const DownEnumerator_lexicalTagMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalTagMap final {
  public: UpEnumerator_lexicalTagMap (const class GGS_lexicalTagMap & inMap)  ;

  public: ~ UpEnumerator_lexicalTagMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lexicalTagMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTagMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalTagMap (const UpEnumerator_lexicalTagMap &) = delete ;
  private: UpEnumerator_lexicalTagMap & operator = (const UpEnumerator_lexicalTagMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalTagMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalTagMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalTagMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalTagMap (void) ;

//--- Handle copy
  public: GGS_lexicalTagMap (const GGS_lexicalTagMap & inSource) ;
  public: GGS_lexicalTagMap & operator = (const GGS_lexicalTagMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalTagMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalTagMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTagMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalTagMap init (LOCATION_ARGS) ;

  public: static GGS_lexicalTagMap init_21_overridenMap (const class GGS_lexicalTagMap & inOperand0
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_Bool getter_containsAtLevel (const class GGS_String & constinOperand0,
                                                 const class GGS_u_33__32_ & constinOperand1
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalTagMap getter_overriddenMap (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalTagMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalTagMap ;
  friend class DownEnumerator_lexicalTagMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalTagMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTagMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalTagMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalTagMap_2D_element (const GGS_lString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalTagMap_2D_element (const GGS_lexicalTagMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalTagMap_2D_element & operator = (const GGS_lexicalTagMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalTagMap_2D_element init_21_ (const class GGS_lString & inOperand0,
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
// Phase 1: lexicalTagMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTagMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalTagMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalTagMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalTagMap_2D_element_3F_ (const GGS_lexicalTagMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalTagMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalTagMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @lexicalRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalRoutineMap final {

  public: DownEnumerator_lexicalRoutineMap (const class GGS_lexicalRoutineMap & inMap) ;

  public: ~ DownEnumerator_lexicalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ current_mLexicalRoutineFormalArgumentList (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ current_mErrorMessageList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_tokenArgument (LOCATION_ARGS) const ;

  public: class GGS_lexicalRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalRoutineMap (const DownEnumerator_lexicalRoutineMap &) = delete ;
  private: DownEnumerator_lexicalRoutineMap & operator = (const DownEnumerator_lexicalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalRoutineMap final {
  public: UpEnumerator_lexicalRoutineMap (const class GGS_lexicalRoutineMap & inMap)  ;

  public: ~ UpEnumerator_lexicalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ current_mLexicalRoutineFormalArgumentList (LOCATION_ARGS) const ;
  public: class GGS__5B_String_5D_ current_mErrorMessageList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_tokenArgument (LOCATION_ARGS) const ;
  public: class GGS_lexicalRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalRoutineMap (const UpEnumerator_lexicalRoutineMap &) = delete ;
  private: UpEnumerator_lexicalRoutineMap & operator = (const UpEnumerator_lexicalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalRoutineMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalRoutineMap (void) ;

//--- Handle copy
  public: GGS_lexicalRoutineMap (const GGS_lexicalRoutineMap & inSource) ;
  public: GGS_lexicalRoutineMap & operator = (const GGS_lexicalRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalRoutineMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalRoutineMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalRoutineMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ constinArgument1,
                                 class GGS__5B_String_5D_ constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMErrorMessageListForKey (class GGS__5B_String_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalRoutineFormalArgumentListForKey (class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ constinArgument0,
                                                                  class GGS_String constinArgument1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setTokenArgumentForKey (class GGS_Bool constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & outArgument1,
                                 class GGS__5B_String_5D_ & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalRoutineMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalRoutineMap ;
  friend class DownEnumerator_lexicalRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [lexicalRoutineFormalArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ (const class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ (const DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ & operator = (const DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalRoutineFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalRoutineFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ (const class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ (const UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ & operator = (const UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalRoutineFormalArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalRoutineFormalArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalRoutineFormalArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalRoutineFormalArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalRoutineFormalArgumentAST_5D_ (const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inSource) ;
  public: GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & operator = (const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ ;
 friend class DownEnumerator__5B_lexicalRoutineFormalArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalRoutineFormalArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalRoutineFormalArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalRoutineFormalArgumentAST_5D_ add_operation (const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalRoutineFormalArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalRoutineFormalArgumentAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalRoutineFormalArgumentAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalRoutineFormalArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalRoutineFormalArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalRoutineFormalArgumentAST getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalRoutineFormalArgumentAST getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                            const class GGS_u_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalRoutineFormalArgumentAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lexicalRoutineFormalArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalRoutineMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalRoutineMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_lexicalRoutineFormalArgumentAST_5D_ mProperty_mLexicalRoutineFormalArgumentList ;
  public: inline GGS__5B_lexicalRoutineFormalArgumentAST_5D_ readProperty_mLexicalRoutineFormalArgumentList (void) const {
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
  public: GGS_lexicalRoutineMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalRoutineFormalArgumentList (const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_lexicalRoutineMap_2D_element (const GGS_lString & in_lkey,
                                            const GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & in_mLexicalRoutineFormalArgumentList,
                                            const GGS__5B_String_5D_ & in_mErrorMessageList,
                                            const GGS_Bool & in_tokenArgument) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalRoutineMap_2D_element (const GGS_lexicalRoutineMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalRoutineMap_2D_element & operator = (const GGS_lexicalRoutineMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalRoutineMap_2D_element init_21__21__21__21_tokenArgument (const class GGS_lString & inOperand0,
                                                                                     const class GGS__5B_lexicalRoutineFormalArgumentAST_5D_ & inOperand1,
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
// Phase 1: lexicalRoutineMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalRoutineMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalRoutineMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalRoutineMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalRoutineMap_2D_element_3F_ (const GGS_lexicalRoutineMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalRoutineMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalRoutineMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @terminalMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_terminalMap final {

  public: DownEnumerator_terminalMap (const class GGS_terminalMap & inMap) ;

  public: ~ DownEnumerator_terminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSentValue_5D_ current_mSentAttributeList (LOCATION_ARGS) const ;

  public: class GGS_terminalMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_terminalMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_terminalMap (const DownEnumerator_terminalMap &) = delete ;
  private: DownEnumerator_terminalMap & operator = (const DownEnumerator_terminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_terminalMap final {
  public: UpEnumerator_terminalMap (const class GGS_terminalMap & inMap)  ;

  public: ~ UpEnumerator_terminalMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_lexicalSentValue_5D_ current_mSentAttributeList (LOCATION_ARGS) const ;
  public: class GGS_terminalMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_terminalMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_terminalMap (const UpEnumerator_terminalMap &) = delete ;
  private: UpEnumerator_terminalMap & operator = (const UpEnumerator_terminalMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_terminalMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_terminalMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_terminalMap (void) ;

//--- Destructor
  public: ~ GGS_terminalMap (void) ;

//--- Handle copy
  public: GGS_terminalMap (const GGS_terminalMap & inSource) ;
  public: GGS_terminalMap & operator = (const GGS_terminalMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_terminalMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_terminalMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_terminalMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_terminalMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalSentValue_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMSentAttributeListForKey (class GGS__5B_lexicalSentValue_5D_ constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS__5B_lexicalSentValue_5D_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_terminalMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_terminalMap ;
  friend class DownEnumerator_terminalMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @terminalMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_terminalMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_lexicalSentValue_5D_ mProperty_mSentAttributeList ;
  public: inline GGS__5B_lexicalSentValue_5D_ readProperty_mSentAttributeList (void) const {
    return mProperty_mSentAttributeList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_terminalMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMSentAttributeList (const GGS__5B_lexicalSentValue_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSentAttributeList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_terminalMap_2D_element (const GGS_lString & in_lkey,
                                      const GGS__5B_lexicalSentValue_5D_ & in_mSentAttributeList) ;

//--------------------------------- Copy constructor
  public: GGS_terminalMap_2D_element (const GGS_terminalMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_terminalMap_2D_element & operator = (const GGS_terminalMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_terminalMap_2D_element init_21__21_ (const class GGS_lString & inOperand0,
                                                          const class GGS__5B_lexicalSentValue_5D_ & inOperand1,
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
// Phase 1: terminalMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_terminalMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_terminalMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_terminalMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_terminalMap_2D_element_3F_ (const GGS_terminalMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_terminalMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_terminalMap_2D_element unwrappedValue (void) const {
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
// Phase 1: @lexicalAttributeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalAttributeMap final {

  public: DownEnumerator_lexicalAttributeMap (const class GGS_lexicalAttributeMap & inMap) ;

  public: ~ DownEnumerator_lexicalAttributeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;

  public: class GGS_lexicalAttributeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalAttributeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalAttributeMap (const DownEnumerator_lexicalAttributeMap &) = delete ;
  private: DownEnumerator_lexicalAttributeMap & operator = (const DownEnumerator_lexicalAttributeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalAttributeMap final {
  public: UpEnumerator_lexicalAttributeMap (const class GGS_lexicalAttributeMap & inMap)  ;

  public: ~ UpEnumerator_lexicalAttributeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;
  public: class GGS_lexicalAttributeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalAttributeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalAttributeMap (const UpEnumerator_lexicalAttributeMap &) = delete ;
  private: UpEnumerator_lexicalAttributeMap & operator = (const UpEnumerator_lexicalAttributeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalAttributeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalAttributeMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalAttributeMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalAttributeMap (void) ;

//--- Handle copy
  public: GGS_lexicalAttributeMap (const GGS_lexicalAttributeMap & inSource) ;
  public: GGS_lexicalAttributeMap & operator = (const GGS_lexicalAttributeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalAttributeMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalAttributeMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalAttributeMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalAttributeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lString constinArgument0,
                                 class GGS_lexicalTypeEnum constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalTypeForKey (class GGS_lexicalTypeEnum constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lString constinArgument0,
                                 class GGS_lexicalTypeEnum & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalAttributeMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalAttributeMap ;
  friend class DownEnumerator_lexicalAttributeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalAttributeMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalAttributeMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lString mProperty_lkey ;
  public: inline GGS_lString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lexicalTypeEnum mProperty_mLexicalType ;
  public: inline GGS_lexicalTypeEnum readProperty_mLexicalType (void) const {
    return mProperty_mLexicalType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalAttributeMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalType (const GGS_lexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalAttributeMap_2D_element (const GGS_lString & in_lkey,
                                              const GGS_lexicalTypeEnum & in_mLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalAttributeMap_2D_element (const GGS_lexicalAttributeMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalAttributeMap_2D_element & operator = (const GGS_lexicalAttributeMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalAttributeMap_2D_element init_21__21_ (const class GGS_lString & inOperand0,
                                                                  const class GGS_lexicalTypeEnum & inOperand1,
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
// Phase 1: lexicalAttributeMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalAttributeMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalAttributeMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalAttributeMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalAttributeMap_2D_element_3F_ (const GGS_lexicalAttributeMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalAttributeMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalAttributeMap_2D_element unwrappedValue (void) const {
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
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeGroup & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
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
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeGroup getter_first (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeGroup getter_last (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeGroup_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                       const class GGS_u_33__32_ & constinOperand1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeGroup readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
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
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeToolTarget & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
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
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeToolTarget getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeToolTarget getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeToolTarget_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                            const class GGS_u_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeToolTarget readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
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
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_XCodeAppTarget & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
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
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_XCodeAppTarget getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_XCodeAppTarget getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_XCodeAppTarget_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                           const class GGS_u_33__32_ & constinOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_XCodeAppTarget readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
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
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_BuildFile & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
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
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_BuildFile getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_BuildFile getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildFile_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                      const class GGS_u_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_BuildFile readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_BuildFile inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[actualParameterAST].analyzeRoutineArguments
//--------------------------------------------------------------------------------------------------

void extensionMethod_analyzeRoutineArguments (const class GGS__5B_actualParameterAST_5D_ inObject,
                                              const class GGS_lString constin_inUsefulnessCallerEntityName,
                                              class GGS_usefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                              const class GGS_analysisContext constin_inAnalysisContext,
                                              class GGS_unifiedTypeMap & io_ioTypeMap,
                                              const class GGS_lString constin_inRoutineName,
                                              const class GGS_String constin_inInvokedEntityName,
                                              const class GGS__5B_formalParameterSignatureElement_5D_ constin_inRoutineSignature,
                                              class GGS_localVarManager & io_ioVariableMap,
                                              class GGS__5B_semanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                              class GGS__5B_actualParameterForGeneration_5D_ & out_outActualParameterListForGeneration,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @actualParameterAST.checkAgainstFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkAgainstFormalArgument (class cPtr_actualParameterAST * inObject,
                                                     const class GGS_lString constin_inUsefulnessCallerEntityName,
                                                     class GGS_usefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                     const class GGS_analysisContext constin_inAnalysisContext,
                                                     class GGS_unifiedTypeMap & io_ioTypeMap,
                                                     const class GGS_lString constin_inFormalSelector,
                                                     const class GGS_unifiedTypeMapEntry constin_inFormalArgumentType,
                                                     const class GGS_formalArgumentPassingModeAST constin_inFormalArgumentPassingMode,
                                                     class GGS_localVarManager & io_ioVariableMap,
                                                     class GGS__5B_actualParameterForGeneration_5D_ & io_ioActualParameterListForGeneration,
                                                     class GGS_StringSet & io_ioExclusiveVariableSet,
                                                     class GGS__5B_semanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @actualParameterAST.enterParameterInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterParameterInSemanticContext (class cPtr_actualParameterAST * inObject,
                                                          class GGS_unifiedTypeMap & io_ioTypeMap,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @actualParameterAST.isCompatibleWith
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isCompatibleWith (const class cPtr_actualParameterAST * inObject,
                                                     const class GGS_formalArgumentPassingModeAST constin__5F_inFormalPassingMode,
                                                     const class GGS_String constin__5F_inSelector,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @actualParameterAST.enterInActualOutputParameterList
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInActualOutputParameterList (class cPtr_actualParameterAST * inObject,
                                                           class GGS__5B_actualOutputArgumentAST_5D_ & io_ioActualOutputArgumentList,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @outputActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_outputActualParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_outputActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_outputActualParameterAST (const class cPtr_outputActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mOutputActualParameterExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfExpressionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_outputActualParameterAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                const class GGS_semanticExpressionAST & inOperand1,
                                                                const class GGS_Location & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_outputActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @outputActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_outputActualParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void outputActualParameterAST_init_21__21__21_ (const class GGS_lString & inOperand0,
                                                          const class GGS_semanticExpressionAST & inOperand1,
                                                          const class GGS_Location & inOperand2,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_semanticExpressionAST mProperty_mOutputActualParameterExpression ;
  public: GGS_Location mProperty_mEndOfExpressionLocation ;


//--- Default constructor
  public: cPtr_outputActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_outputActualParameterAST (const GGS_lString & in_mActualSelector,
                                         const GGS_semanticExpressionAST & in_mOutputActualParameterExpression,
                                         const GGS_Location & in_mEndOfExpressionLocation,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@outputActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [unifiedTypeMapEntry] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_unifiedTypeMapEntry_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_unifiedTypeMapEntry_5D_ (const class GGS__5B_unifiedTypeMapEntry_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_unifiedTypeMapEntry_5D_ (const DownEnumerator__5B_unifiedTypeMapEntry_5D_ &) = delete ;
  private: DownEnumerator__5B_unifiedTypeMapEntry_5D_ & operator = (const DownEnumerator__5B_unifiedTypeMapEntry_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_unifiedTypeMapEntry current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_unifiedTypeMapEntry> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_unifiedTypeMapEntry_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_unifiedTypeMapEntry_5D_ (const class GGS__5B_unifiedTypeMapEntry_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_unifiedTypeMapEntry_5D_ (const UpEnumerator__5B_unifiedTypeMapEntry_5D_ &) = delete ;
  private: UpEnumerator__5B_unifiedTypeMapEntry_5D_ & operator = (const UpEnumerator__5B_unifiedTypeMapEntry_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_unifiedTypeMapEntry current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_unifiedTypeMapEntry> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_unifiedTypeMapEntry_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_unifiedTypeMapEntry> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_unifiedTypeMapEntry_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_unifiedTypeMapEntry_5D_ (const GGS__5B_unifiedTypeMapEntry_5D_ & inSource) ;
  public: GGS__5B_unifiedTypeMapEntry_5D_ & operator = (const GGS__5B_unifiedTypeMapEntry_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_unifiedTypeMapEntry_5D_ ;
 friend class DownEnumerator__5B_unifiedTypeMapEntry_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_unifiedTypeMapEntry_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_unifiedTypeMapEntry_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_unifiedTypeMapEntry & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_unifiedTypeMapEntry_5D_ add_operation (const GGS__5B_unifiedTypeMapEntry_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_unifiedTypeMapEntry constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_unifiedTypeMapEntry constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_unifiedTypeMapEntry & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_unifiedTypeMapEntry & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_unifiedTypeMapEntry & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapEntry getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapEntry getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_unifiedTypeMapEntry_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_unifiedTypeMapEntry_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_unifiedTypeMapEntry_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                const class GGS_u_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_unifiedTypeMapEntry readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_unifiedTypeMapEntry inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @outputInputActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_outputInputActualParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_outputInputActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_outputInputActualParameterAST (const class cPtr_outputInputActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_lString readProperty_mOutputInputActualParameterName (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mStructAttributeList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_outputInputActualParameterAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                     const class GGS_lString & inOperand1,
                                                                     const class GGS__5B_lString_5D_ & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_outputInputActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @outputInputActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_outputInputActualParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void outputInputActualParameterAST_init_21__21__21_ (const class GGS_lString & inOperand0,
                                                               const class GGS_lString & inOperand1,
                                                               const class GGS__5B_lString_5D_ & inOperand2,
                                                               Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_lString mProperty_mOutputInputActualParameterName ;
  public: GGS__5B_lString_5D_ mProperty_mStructAttributeList ;


//--- Default constructor
  public: cPtr_outputInputActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_outputInputActualParameterAST (const GGS_lString & in_mActualSelector,
                                              const GGS_lString & in_mOutputInputActualParameterName,
                                              const GGS__5B_lString_5D_ & in_mStructAttributeList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@outputInputActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @outputInputJokerParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_outputInputJokerParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_outputInputJokerParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_outputInputJokerParameterAST (const class cPtr_outputInputJokerParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_semanticExpressionAST readProperty_expression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_outputInputJokerParameterAST init_21__21_ (const class GGS_lString & inOperand0,
                                                                const class GGS_semanticExpressionAST & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_outputInputJokerParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @outputInputJokerParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_outputInputJokerParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void outputInputJokerParameterAST_init_21__21_ (const class GGS_lString & inOperand0,
                                                          const class GGS_semanticExpressionAST & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_semanticExpressionAST mProperty_expression ;


//--- Default constructor
  public: cPtr_outputInputJokerParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_outputInputJokerParameterAST (const GGS_lString & in_mActualSelector,
                                             const GGS_semanticExpressionAST & in_expression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@outputInputJokerParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @outputInputSelfParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_outputInputSelfParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_outputInputSelfParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_outputInputSelfParameterAST (const class cPtr_outputInputSelfParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_outputInputSelfParameterAST init_21_ (const class GGS_lString & inOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_outputInputSelfParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @outputInputSelfParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_outputInputSelfParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void outputInputSelfParameterAST_init_21_ (const class GGS_lString & inOperand0,
                                                     Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;


//--- Default constructor
  public: cPtr_outputInputSelfParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_outputInputSelfParameterAST (const GGS_lString & in_mActualSelector,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@outputInputSelfParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputActualExistingVariableParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputActualExistingVariableParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputActualExistingVariableParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputActualExistingVariableParameterAST (const class cPtr_inputActualExistingVariableParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_lString readProperty_mInputActualParameterName (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputActualExistingVariableParameterAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                               const class GGS_lString & inOperand1,
                                                                               const class GGS__5B_lString_5D_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputActualExistingVariableParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputActualExistingVariableParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputActualExistingVariableParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputActualExistingVariableParameterAST_init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                         const class GGS_lString & inOperand1,
                                                                         const class GGS__5B_lString_5D_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_lString mProperty_mInputActualParameterName ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputActualExistingVariableParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputActualExistingVariableParameterAST (const GGS_lString & in_mActualSelector,
                                                        const GGS_lString & in_mInputActualParameterName,
                                                        const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputActualExistingVariableParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputActualSelfPropertyParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputActualSelfPropertyParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputActualSelfPropertyParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputActualSelfPropertyParameterAST (const class cPtr_inputActualSelfPropertyParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_lString readProperty_mInputActualSelfPropertyName (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputActualSelfPropertyParameterAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                           const class GGS_lString & inOperand1,
                                                                           const class GGS__5B_lString_5D_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputActualSelfPropertyParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputActualSelfPropertyParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputActualSelfPropertyParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputActualSelfPropertyParameterAST_init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                     const class GGS_lString & inOperand1,
                                                                     const class GGS__5B_lString_5D_ & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_lString mProperty_mInputActualSelfPropertyName ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputActualSelfPropertyParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputActualSelfPropertyParameterAST (const GGS_lString & in_mActualSelector,
                                                    const GGS_lString & in_mInputActualSelfPropertyName,
                                                    const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputActualSelfPropertyParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputActualSelfParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputActualSelfParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputActualSelfParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputActualSelfParameterAST (const class cPtr_inputActualSelfParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_Location readProperty_mSelfLocation (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputActualSelfParameterAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   const class GGS__5B_lString_5D_ & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputActualSelfParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputActualSelfParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputActualSelfParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputActualSelfParameterAST_init_21__21__21_ (const class GGS_lString & inOperand0,
                                                             const class GGS_Location & inOperand1,
                                                             const class GGS__5B_lString_5D_ & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_Location mProperty_mSelfLocation ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputActualSelfParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputActualSelfParameterAST (const GGS_lString & in_mActualSelector,
                                            const GGS_Location & in_mSelfLocation,
                                            const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputActualSelfParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputActualNewVariableParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputActualNewVariableParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputActualNewVariableParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputActualNewVariableParameterAST (const class cPtr_inputActualNewVariableParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_lString readProperty_mInputOptionalActualTypeName (void) const ;

  public: class GGS_lString readProperty_mInputActualParameterName (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputActualNewVariableParameterAST init_21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                              const class GGS_lString & inOperand1,
                                                                              const class GGS_lString & inOperand2,
                                                                              const class GGS__5B_lString_5D_ & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputActualNewVariableParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputActualNewVariableParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputActualNewVariableParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputActualNewVariableParameterAST_init_21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                        const class GGS_lString & inOperand1,
                                                                        const class GGS_lString & inOperand2,
                                                                        const class GGS__5B_lString_5D_ & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_lString mProperty_mInputOptionalActualTypeName ;
  public: GGS_lString mProperty_mInputActualParameterName ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputActualNewVariableParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputActualNewVariableParameterAST (const GGS_lString & in_mActualSelector,
                                                   const GGS_lString & in_mInputOptionalActualTypeName,
                                                   const GGS_lString & in_mInputActualParameterName,
                                                   const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputActualNewVariableParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputActualNewConstantParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputActualNewConstantParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputActualNewConstantParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputActualNewConstantParameterAST (const class cPtr_inputActualNewConstantParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS_lString readProperty_mInputOptionalActualTypeName (void) const ;

  public: class GGS_lString readProperty_mInputActualParameterName (void) const ;

  public: class GGS_Bool readProperty_mMarkedAsUnused (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputActualNewConstantParameterAST init_21__21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                                  const class GGS_lString & inOperand1,
                                                                                  const class GGS_lString & inOperand2,
                                                                                  const class GGS_Bool & inOperand3,
                                                                                  const class GGS__5B_lString_5D_ & inOperand4,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputActualNewConstantParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputActualNewConstantParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputActualNewConstantParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputActualNewConstantParameterAST_init_21__21__21__21__21_ (const class GGS_lString & inOperand0,
                                                                            const class GGS_lString & inOperand1,
                                                                            const class GGS_lString & inOperand2,
                                                                            const class GGS_Bool & inOperand3,
                                                                            const class GGS__5B_lString_5D_ & inOperand4,
                                                                            Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS_lString mProperty_mInputOptionalActualTypeName ;
  public: GGS_lString mProperty_mInputActualParameterName ;
  public: GGS_Bool mProperty_mMarkedAsUnused ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputActualNewConstantParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputActualNewConstantParameterAST (const GGS_lString & in_mActualSelector,
                                                   const GGS_lString & in_mInputOptionalActualTypeName,
                                                   const GGS_lString & in_mInputActualParameterName,
                                                   const GGS_Bool & in_mMarkedAsUnused,
                                                   const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputActualNewConstantParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputSingleJokerActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputSingleJokerActualParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputSingleJokerActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputSingleJokerActualParameterAST (const class cPtr_inputSingleJokerActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lString readProperty_mActualSelector (void) const ;

  public: class GGS__5B_lString_5D_ readProperty_mPoisonedVarNameList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputSingleJokerActualParameterAST init_21__21_ (const class GGS_lString & inOperand0,
                                                                      const class GGS__5B_lString_5D_ & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputSingleJokerActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputSingleJokerActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputSingleJokerActualParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputSingleJokerActualParameterAST_init_21__21_ (const class GGS_lString & inOperand0,
                                                                const class GGS__5B_lString_5D_ & inOperand1,
                                                                Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lString mProperty_mActualSelector ;
  public: GGS__5B_lString_5D_ mProperty_mPoisonedVarNameList ;


//--- Default constructor
  public: cPtr_inputSingleJokerActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputSingleJokerActualParameterAST (const GGS_lString & in_mActualSelector,
                                                   const GGS__5B_lString_5D_ & in_mPoisonedVarNameList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputSingleJokerActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @inputJokerActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_inputJokerActualParameterAST : public GGS_actualParameterAST {
//--------------------------------- Default constructor
  public: GGS_inputJokerActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_inputJokerActualParameterAST (const class cPtr_inputJokerActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mQualifierLocation (void) const ;

  public: class GGS_u_33__32_ readProperty_mJokerIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_inputJokerActualParameterAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_u_33__32_ & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_inputJokerActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @inputJokerActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_inputJokerActualParameterAST : public cPtr_actualParameterAST {

//--------------------------------- Initializers
  public: void inputJokerActualParameterAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_u_33__32_ & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_lString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_lString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mQualifierLocation ;
  public: GGS_u_33__32_ mProperty_mJokerIndex ;


//--- Default constructor
  public: cPtr_inputJokerActualParameterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_inputJokerActualParameterAST (const GGS_Location & in_mQualifierLocation,
                                             const GGS_u_33__32_ & in_mJokerIndex,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@inputJokerActualParameterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractLexicalRuleAST.checkLexicalRule
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRule (class cPtr_abstractLexicalRuleAST * inObject,
                                           class GGS_lexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexiqueAnalysisContext struct
//--------------------------------------------------------------------------------------------------

class GGS_lexiqueAnalysisContext final {
//--------------------------------- Properties
  public: GGS_String mProperty_mLexiqueName ;
  public: inline GGS_String readProperty_mLexiqueName (void) const {
    return mProperty_mLexiqueName ;
  }

  public: GGS_lexicalRoutineMap mProperty_mLexicalRoutineMap ;
  public: inline GGS_lexicalRoutineMap readProperty_mLexicalRoutineMap (void) const {
    return mProperty_mLexicalRoutineMap ;
  }

  public: GGS_lexicalFunctionMap mProperty_mLexicalFunctionMap ;
  public: inline GGS_lexicalFunctionMap readProperty_mLexicalFunctionMap (void) const {
    return mProperty_mLexicalFunctionMap ;
  }

  public: GGS_lexicalMessageMap mProperty_mLexicalMessageMap ;
  public: inline GGS_lexicalMessageMap readProperty_mLexicalMessageMap (void) const {
    return mProperty_mLexicalMessageMap ;
  }

  public: GGS_terminalMap mProperty_mTerminalMap ;
  public: inline GGS_terminalMap readProperty_mTerminalMap (void) const {
    return mProperty_mTerminalMap ;
  }

  public: GGS__5B_terminalAST_5D_ mProperty_mTerminalList ;
  public: inline GGS__5B_terminalAST_5D_ readProperty_mTerminalList (void) const {
    return mProperty_mTerminalList ;
  }

  public: GGS_lexicalAttributeMap mProperty_mLexicalAttributeMap ;
  public: inline GGS_lexicalAttributeMap readProperty_mLexicalAttributeMap (void) const {
    return mProperty_mLexicalAttributeMap ;
  }

  public: GGS_lexicalExplicitTokenListMapMap mProperty_mLexicalTokenListMap ;
  public: inline GGS_lexicalExplicitTokenListMapMap readProperty_mLexicalTokenListMap (void) const {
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
  public: GGS_lexiqueAnalysisContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexiqueName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueName = inValue ;
  }

  public: inline void setter_setMLexicalRoutineMap (const GGS_lexicalRoutineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalRoutineMap = inValue ;
  }

  public: inline void setter_setMLexicalFunctionMap (const GGS_lexicalFunctionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalFunctionMap = inValue ;
  }

  public: inline void setter_setMLexicalMessageMap (const GGS_lexicalMessageMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalMessageMap = inValue ;
  }

  public: inline void setter_setMTerminalMap (const GGS_terminalMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalMap = inValue ;
  }

  public: inline void setter_setMTerminalList (const GGS__5B_terminalAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalList = inValue ;
  }

  public: inline void setter_setMLexicalAttributeMap (const GGS_lexicalAttributeMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalAttributeMap = inValue ;
  }

  public: inline void setter_setMLexicalTokenListMap (const GGS_lexicalExplicitTokenListMapMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_lexiqueAnalysisContext (const GGS_String & in_mLexiqueName,
                                      const GGS_lexicalRoutineMap & in_mLexicalRoutineMap,
                                      const GGS_lexicalFunctionMap & in_mLexicalFunctionMap,
                                      const GGS_lexicalMessageMap & in_mLexicalMessageMap,
                                      const GGS_terminalMap & in_mTerminalMap,
                                      const GGS__5B_terminalAST_5D_ & in_mTerminalList,
                                      const GGS_lexicalAttributeMap & in_mLexicalAttributeMap,
                                      const GGS_lexicalExplicitTokenListMapMap & in_mLexicalTokenListMap,
                                      const GGS_StringSet & in_mUnicodeStringToGenerate,
                                      const GGS_StringSet & in_mUnicodeTestFunctions) ;

//--------------------------------- Copy constructor
  public: GGS_lexiqueAnalysisContext (const GGS_lexiqueAnalysisContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexiqueAnalysisContext & operator = (const GGS_lexiqueAnalysisContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexiqueAnalysisContext init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_lexicalRoutineMap & inOperand1,
                                                                                          const class GGS_lexicalFunctionMap & inOperand2,
                                                                                          const class GGS_lexicalMessageMap & inOperand3,
                                                                                          const class GGS_terminalMap & inOperand4,
                                                                                          const class GGS__5B_terminalAST_5D_ & inOperand5,
                                                                                          const class GGS_lexicalAttributeMap & inOperand6,
                                                                                          const class GGS_lexicalExplicitTokenListMapMap & inOperand7,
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
//   Abstract extension func @abstractLexicalRuleAST.generateLexicalRuleCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateLexicalRuleCode (const class cPtr_abstractLexicalRuleAST * inObject,
                                                              const class GGS_String constin_inScannerClassName,
                                                              const class GGS_lexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @abstractLexicalRuleAST.lexicalRuleUsesLoopLocalVar
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_lexicalRuleUsesLoopLocalVar (const class cPtr_abstractLexicalRuleAST * inObject,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @abstractLexicalRuleAST.generateSwiftCocoaCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftCocoaCode (const class cPtr_abstractLexicalRuleAST * inObject,
                                                             const class GGS_String constin_inScannerClassName,
                                                             const class GGS_lexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[abstractLexicalRuleAST].useLoopLocalVar (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_useLoopLocalVar (const class GGS__5B_abstractLexicalRuleAST_5D_ & inObject,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @guiSimpleAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_guiSimpleAttributeAST final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mKey ;
  public: inline GGS_lString readProperty_mKey (void) const {
    return mProperty_mKey ;
  }

  public: GGS_lString mProperty_mValue ;
  public: inline GGS_lString readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_guiSimpleAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMKey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKey = inValue ;
  }

  public: inline void setter_setMValue (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_guiSimpleAttributeAST (const GGS_lString & in_mKey,
                                     const GGS_lString & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_guiSimpleAttributeAST (const GGS_guiSimpleAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_guiSimpleAttributeAST & operator = (const GGS_guiSimpleAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_guiSimpleAttributeAST init_21__21_ (const class GGS_lString & inOperand0,
                                                         const class GGS_lString & inOperand1,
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
// Phase 1: @guiCompoundAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_guiCompoundAttributeAST final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mKey ;
  public: inline GGS_lString readProperty_mKey (void) const {
    return mProperty_mKey ;
  }

  public: GGS_lString mProperty_mAttributeName ;
  public: inline GGS_lString readProperty_mAttributeName (void) const {
    return mProperty_mAttributeName ;
  }

  public: GGS_lString mProperty_mValue ;
  public: inline GGS_lString readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_guiCompoundAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMKey (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKey = inValue ;
  }

  public: inline void setter_setMAttributeName (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributeName = inValue ;
  }

  public: inline void setter_setMValue (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_guiCompoundAttributeAST (const GGS_lString & in_mKey,
                                       const GGS_lString & in_mAttributeName,
                                       const GGS_lString & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_guiCompoundAttributeAST (const GGS_guiCompoundAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_guiCompoundAttributeAST & operator = (const GGS_guiCompoundAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_guiCompoundAttributeAST init_21__21__21_ (const class GGS_lString & inOperand0,
                                                               const class GGS_lString & inOperand1,
                                                               const class GGS_lString & inOperand2,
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
// Phase 1: @terminalLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_terminalLabelAST final {
//--------------------------------- Properties
  public: GGS_lString mProperty_mTerminal ;
  public: inline GGS_lString readProperty_mTerminal (void) const {
    return mProperty_mTerminal ;
  }

  public: GGS_u_33__32_ mProperty_mDisplayFlags ;
  public: inline GGS_u_33__32_ readProperty_mDisplayFlags (void) const {
    return mProperty_mDisplayFlags ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_terminalLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTerminal (const GGS_lString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminal = inValue ;
  }

  public: inline void setter_setMDisplayFlags (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDisplayFlags = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_terminalLabelAST (const GGS_lString & in_mTerminal,
                                const GGS_u_33__32_ & in_mDisplayFlags) ;

//--------------------------------- Copy constructor
  public: GGS_terminalLabelAST (const GGS_terminalLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_terminalLabelAST & operator = (const GGS_terminalLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_terminalLabelAST init_21__21_ (const class GGS_lString & inOperand0,
                                                    const class GGS_u_33__32_ & inOperand1,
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
// Phase 1: [terminalLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_terminalLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_terminalLabelAST_5D_ (const class GGS__5B_terminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_terminalLabelAST_5D_ (const DownEnumerator__5B_terminalLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_terminalLabelAST_5D_ & operator = (const DownEnumerator__5B_terminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_terminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_terminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_terminalLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_terminalLabelAST_5D_ (const class GGS__5B_terminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_terminalLabelAST_5D_ (const UpEnumerator__5B_terminalLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_terminalLabelAST_5D_ & operator = (const UpEnumerator__5B_terminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_terminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_terminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_terminalLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_terminalLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_terminalLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_terminalLabelAST_5D_ (const GGS__5B_terminalLabelAST_5D_ & inSource) ;
  public: GGS__5B_terminalLabelAST_5D_ & operator = (const GGS__5B_terminalLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_terminalLabelAST_5D_ ;
 friend class DownEnumerator__5B_terminalLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_terminalLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_terminalLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_terminalLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_terminalLabelAST_5D_ add_operation (const GGS__5B_terminalLabelAST_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_terminalLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_terminalLabelAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_terminalLabelAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_terminalLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_terminalLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_terminalLabelAST getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_terminalLabelAST getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_terminalLabelAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_terminalLabelAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_terminalLabelAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                             const class GGS_u_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_terminalLabelAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_terminalLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

